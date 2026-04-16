# Function: `IsPointBehindOccluder`

> **Qualified Name:** `CActiveOccluder::IsPointBehindOccluder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4ad4` |
| **Signature** | `bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos, float Radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CActiveOccluder` |
| **Class** | `CActiveOccluder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7d4ad4` .. `0x7d4b7f` |

## Function Metadata

**Comment:**

occlusion.cpp:938
DWARF DIE: 124874a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos, float Radius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d4ad4
 * Qualified namespace: CActiveOccluder
 * Class / struct (namespace): CActiveOccluder
 * Signature: bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwReal * | RwReal
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CActiveOccluder * | CActiveOccluder
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:938
   DWARF DIE: 124874a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos, float
   Radius) */

bool __thiscall
CActiveOccluder::IsPointBehindOccluder(CActiveOccluder *this,CVector Pos,float Radius)

{
  CSimpleTransform *pCVar1;
  long lVar2;
  RwReal *pRVar3;
  float fVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Face@[???] */
  if ((long)this->FacesUsed < 1) {
    return true;
  }
  lVar2 = 0;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  pRVar3 = &this->FaceNormals[0].super_RwV3d.z;
  while( true ) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar4 = (Pos.super_RwV3d.y * pRVar3[-1] + ((RwV3d *)(pRVar3 + -2))->x * Pos.super_RwV3d.x +
            *pRVar3 * Pos.super_RwV3d.z) - this->FaceOffset[lVar2];
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if ((ABS(fVar4) < Radius) ||
       (0.0 <= fVar4 * ((pRVar3[-1] * (pCVar1->m_translate).super_RwV3d.y +
                         (pCVar1->m_translate).super_RwV3d.x * ((RwV3d *)(pRVar3 + -2))->x +
                        (pCVar1->m_translate).super_RwV3d.z * *pRVar3) - this->FaceOffset[lVar2])))
    break;
    lVar2 = lVar2 + 1;
    pRVar3 = pRVar3 + 3;
    if (this->FacesUsed <= lVar2) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d4ad4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7d4ad4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7d4ad4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d4ad4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7d4ad4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7d4ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d4adc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 7 | `0x7d4adc` | **CBRANCH** | `` | `(ram, 0x7d4b74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7d4ae8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x7d4af0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7d4af0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7d4af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7d4af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7d4af8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7d4afc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7d4afc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000144, 8), (unique, 0x1000014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7d4afc` | **COPY** | `(unique, 0x10000144, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x7d4afc` | **COPY** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000154, 8)` | Direct copy/assignment of a value |
| 18 | `0x7d4afc` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7d4b00` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 20 | `0x7d4b00` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x7d4b00` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d4b00` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d4b00` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d4b00` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7d4b00` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d4b00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7d4b04` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7d4b04` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7d4b04` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7d4b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7d4b0c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d4b0c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d4b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7d4b10` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 35 | `0x7d4b10` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x7d4b10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7d4b10` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7d4b10` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7d4b10` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7d4b10` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7d4b10` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 42 | `0x7d4b14` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 43 | `0x7d4b1c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7d4b1c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7d4b1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7d4b20` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 47 | `0x7d4b24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x7d4b24` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x7d4b28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x7d4b28` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7d4b2c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 52 | `0x7d4b30` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5260, 4)` | Floating-point absolute value |
| 53 | `0x7d4b34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 54 | `0x7d4b3c` | **CBRANCH** | `` | `(ram, 0x7d4b7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7d4b40` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 56 | `0x7d4b44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 57 | `0x7d4b44` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x7d4b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 59 | `0x7d4b48` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x7d4b4c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 61 | `0x7d4b50` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 62 | `0x7d4b54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 63 | `0x7d4b58` | **CBRANCH** | `` | `(ram, 0x7d4b7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7d4b5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x7d4b64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7d4b68` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 67 | `0x7d4b68` | **CBRANCH** | `` | `(ram, 0x7d4b10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7d4b70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x7d4b70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x7d4b70` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 71 | `0x7d4b78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x7d4b78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x7d4b78` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 74 | `0x7d4b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 75 | `0x7d4b7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x7d4b7c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5260, 4) | ? | — | 122 | 162 | 40 |
| Radius | (register, 0x5060, 4) | ? | — | 315 | 315 | 0 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 269 | 363 | 94 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 269 | 348 | 79 |
| pRVar3 | (register, 0x4058, 8) | ? | — | 94 | 348 | 254 |
| Pos | (VARIABLE, 0x0, 12) | ? | — | 215 | 218 | 3 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 185 | 268 | 83 |
| lVar2 | (register, 0x4048, 8) | ? | — | 185 | 357 | 172 |
| lVar2 | (register, 0x4048, 8) | ? | — | 18 | 268 | 250 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 240 | 353 | 113 |
| pCVar1 | (unique, 0x10000144, 8) | ? | — | 240 | 367 | 127 |
| pCVar1 | (unique, 0x1000014c, 8) | ? | — | 240 | 368 | 128 |
| this | (register, 0x4000, 8) | ? | — | 333 | 346 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CActiveOccluder * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4058, 8) | 0x7d4b10 | PTRADD@0x7d4b10, PTRADD@0x7d4b10, LOAD@0x7d4b14, PTRADD@0x7d4b64 |
| lVar2 | (register, 0x4048, 8) | 0x7d4b10 | PTRADD@0x7d4b1c, INT_ADD@0x7d4b5c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d4afc | PTRSUB@0x7d4b00, PTRSUB@0x7d4b00, PTRSUB@0x7d4b04 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 35

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d4ad4 | — |
| block_1 | BlockNode | B1 | 0x7d4b74 | — |
| block_2 | BlockNode | B2 | 0x7d4ae0 | — |
| block_3 | BlockNode | B3 | 0x7d4afc | — |
| block_4 | BlockNode | B4 | 0x7d4afc | — |
| block_5 | BlockNode | B5 | 0x7d4b10 | — |
| block_6 | BlockNode | B6 | 0x7d4b40 | — |
| block_7 | BlockNode | B7 | 0x7d4b7c | — |
| block_8 | BlockNode | B8 | 0x7d4b5c | — |
| block_9 | BlockNode | B9 | 0x7d4b6c | — |
| stmt_0 | StmtNode | load | 0x7d4ad4 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d4ad4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d4ad4 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d4ad4 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d4ad4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d4ad4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d4adc | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7d4adc | 7 |
| expr_15 | ExprNode | None (ram, 0x7d4b74, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d4ae8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d4af0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d4af0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d4af0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d4af4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d4af8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7d4afc | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d4afc | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d4afc | 16 |
| expr_33 | ExprNode | (unique, 0x10000144, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d4afc | 17 |
| expr_35 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000154, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d4afc | 18 |
| expr_37 | ExprNode | (unique, 0x10000154, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7d4b00 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7d4b00 | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d4b00 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d4b00 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d4b00 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d4b00 | 24 |
| expr_49 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d4b00 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d4b00 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7d4b04 | 27 |
| expr_55 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d4b04 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d4b04 | 29 |
| expr_59 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d4b04 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d4b0c | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d4b0c | 32 |
| expr_65 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d4b0c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7d4b10 | 34 |
| expr_69 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7d4b10 | 35 |
| expr_71 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d4b10 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d4b10 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d4b10 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x7d4b10 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d4b10 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_82 | StmtNode | assignment | 0x7d4b10 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7d4b14 | 42 |
| expr_85 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7d4b1c | 43 |
| expr_87 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d4b1c | 44 |
| expr_89 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d4b1c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x7d4b20 | 46 |
| expr_93 | ExprNode | (register, 0x5260, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d4b24 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d4b24 | 48 |
| expr_97 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d4b28 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d4b28 | 50 |
| expr_101 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d4b2c | 51 |
| expr_103 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5240, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d4b30 | 52 |
| expr_105 | ExprNode | (register, 0x5280, 4) (register, 0x5260, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d4b34 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5280, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7d4b3c | 54 |
| expr_109 | ExprNode | None (ram, 0x7d4b7c, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d4b40 | 55 |
| expr_111 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d4b44 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d4b44 | 57 |
| expr_115 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d4b48 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d4b48 | 59 |
| expr_119 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d4b4c | 60 |
| expr_121 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d4b50 | 61 |
| expr_123 | ExprNode | (register, 0x50e0, 4) (register, 0x5260, 4), (register, 0x50e0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d4b54 | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7d4b58 | 63 |
| expr_127 | ExprNode | None (ram, 0x7d4b7c, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d4b5c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d4b64 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d4b68 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7d4b68 | 67 |
| expr_135 | ExprNode | None (ram, 0x7d4b10, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | return | 0x7d4b70 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d4b70 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d4b70 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_142 | StmtNode | return | 0x7d4b78 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d4b78 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d4b78 | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_148 | StmtNode | return | 0x7d4b7c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d4b7c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d4b7c | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d4ad4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7d4ad4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x7d4ad4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x7d4ad4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x7d4ad4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x7d4ad4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7b, 8) | inferred |
| 6 | 0x7d4adc | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7d4adc | if ((unique, 0x2400, 1)) goto (ram, 0x7d4b74, 1) |  | (ram, 0x7d4b74, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x7d4ae8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x7d4af0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x7d4af0 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7d4af0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7d4af4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7d4af8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7d4afc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7d4afc | (unique, 0x3b500, 8) = phi((unique, 0x10000144, 8), (unique, 0x1000014c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | inferred |
| 16 | 0x7d4afc | (unique, 0x10000144, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000144, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7d4afc | (unique, 0x1000014c, 8) = copy((unique, 0x10000154, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000154, 8) | inferred |
| 18 | 0x7d4afc | (unique, 0x10000154, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000154, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7d4b00 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 20 | 0x7d4b00 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x7d4b00 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7d4b00 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7d4b00 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7d4b00 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7d4b00 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7d4b00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7d4b04 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7d4b04 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7d4b04 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7d4b04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7d4b0c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 32 | 0x7d4b0c | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7d4b0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7d4b10 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 35 | 0x7d4b10 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x7d4b10 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x7d4b10 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x7d4b10 | (unique, 0x1000015c, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000015c, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7d4b10 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7d4b10 | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 41 | 0x7d4b10 | (unique, 0xef00, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015c, 8) | inferred |
| 42 | 0x7d4b14 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 43 | 0x7d4b1c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7d4b1c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 45 | 0x7d4b1c | (unique, 0xc000, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7d4b20 | (register, 0x5260, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 47 | 0x7d4b24 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x7d4b24 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x7d4b28 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x7d4b28 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7d4b2c | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5240, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 52 | 0x7d4b30 | (register, 0x5280, 4) = float_abs((register, 0x5260, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4) | inferred |
| 53 | 0x7d4b34 | (register, 0x100, 1) = float_less((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x7d4b3c | if ((register, 0x100, 1)) goto (ram, 0x7d4b7c, 1) |  | (ram, 0x7d4b7c, 1), (register, 0x100, 1) | inferred |
| 55 | 0x7d4b40 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 56 | 0x7d4b44 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 57 | 0x7d4b44 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x7d4b48 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 59 | 0x7d4b48 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x7d4b4c | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 61 | 0x7d4b50 | (register, 0x50e0, 4) = float_mult((register, 0x5260, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50e0, 4) | inferred |
| 62 | 0x7d4b54 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 63 | 0x7d4b58 | if ((register, 0x100, 1)) goto (ram, 0x7d4b7c, 1) |  | (ram, 0x7d4b7c, 1), (register, 0x100, 1) | inferred |
| 64 | 0x7d4b5c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 65 | 0x7d4b64 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 66 | 0x7d4b68 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x7d4b68 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4b10, 1) |  | (ram, 0x7d4b10, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x7d4b70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x7d4b70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x7d4b70 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 71 | 0x7d4b78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x7d4b78 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x7d4b78 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 74 | 0x7d4b7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 75 | 0x7d4b7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x7d4b7c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4ad4\n0x7d4adc"]
    BB1["Block 1\n0x7d4b74\n0x7d4b78"]
    BB2["Block 2\n0x7d4ae0\n0x7d4afc"]
    BB3["Block 3\n0x7d4afc\n0x7d4afc"]
    BB4["Block 4\n0x7d4afc\n0x7d4b0c"]
    BB5["Block 5\n0x7d4b10\n0x7d4b3c"]
    BB6["Block 6\n0x7d4b40\n0x7d4b58"]
    BB7["Block 7\n0x7d4b7c\n0x7d4b7c"]
    BB8["Block 8\n0x7d4b5c\n0x7d4b68"]
    BB9["Block 9\n0x7d4b6c\n0x7d4b70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB5
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4ad4 | 0x7d4adc | 0 | 2 |
| 1 | 0x7d4b74 | 0x7d4b78 | 1 | 0 |
| 2 | 0x7d4ae0 | 0x7d4afc | 1 | 2 |
| 3 | 0x7d4afc | 0x7d4afc | 1 | 1 |
| 4 | 0x7d4afc | 0x7d4b0c | 2 | 1 |
| 5 | 0x7d4b10 | 0x7d4b3c | 2 | 2 |
| 6 | 0x7d4b40 | 0x7d4b58 | 1 | 2 |
| 7 | 0x7d4b7c | 0x7d4b7c | 2 | 0 |
| 8 | 0x7d4b5c | 0x7d4b68 | 1 | 2 |
| 9 | 0x7d4b6c | 0x7d4b70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4ad4\n0x7d4adf"]
    BB1["Block 1\n0x7d4ae0\n0x7d4b0f"]
    BB2["Block 2\n0x7d4b10\n0x7d4b3f"]
    BB3["Block 3\n0x7d4b40\n0x7d4b5b"]
    BB4["Block 4\n0x7d4b5c\n0x7d4b6b"]
    BB5["Block 5\n0x7d4b6c\n0x7d4b73"]
    BB6["Block 6\n0x7d4b74\n0x7d4b7b"]
    BB7["Block 7\n0x7d4b7c\n0x7d4b7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d4ad4 | 0x7d4adf | 3 |
| 1 | 0x7d4ae0 | 0x7d4b0f | 12 |
| 2 | 0x7d4b10 | 0x7d4b3f | 12 |
| 3 | 0x7d4b40 | 0x7d4b5b | 7 |
| 4 | 0x7d4b5c | 0x7d4b6b | 4 |
| 5 | 0x7d4b6c | 0x7d4b73 | 2 |
| 6 | 0x7d4b74 | 0x7d4b7b | 2 |
| 7 | 0x7d4b7c | 0x7d4b7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CActiveOccluder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886670` | — | — | INDIRECTION | No | Yes |
| `0x90a9c0` | — | — | DATA | No | Yes |

## Class Context: `CActiveOccluder`

```mermaid
classDiagram
    class CActiveOccluder {
        COcclusionLine[6] Lines
        Int16 DistToCam
        Int8 LinesUsed
        Int8 FacesUsed
        CVector[3] FaceNormals
        IsPointWithinOcclusionArea()
        IsPointBehindOccluder()
    }
    note "No inheritance relations found"
```

