# Function: `GetDotProductWithCameraVector`

> **Qualified Name:** `CVisibilityPlugins::GetDotProductWithCameraVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa2a8` |
| **Signature** | `float GetDotProductWithCameraVector(RwMatrix * pMatrix, RwMatrix * pCarMatrix, uint32 atomicId)` |
| **Return Type** | `float` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7fa2a8` .. `0x7fa3ab` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:988
DWARF DIE: 12ede38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa2a8
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: float GetDotProductWithCameraVector(RwMatrix * pMatrix, RwMatrix * pCarMatrix, uint32 atomicId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* VisibilityPlugins.cpp:988
   DWARF DIE: 12ede38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CVisibilityPlugins::GetDotProductWithCameraVector
                (RwMatrix *pMatrix,RwMatrix *pCarMatrix,uint32 atomicId)

{
  RwV3d *pRVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: RwV3d result@[???]
                       Unresolved local var: float dotProduct@[???]
                       Unresolved local var: float doorsMul@[???]
                       Unresolved local var: float tailgatMul@[???]
                       Unresolved local var: float dotProduct2@[???] */
  fVar6 = (pMatrix->pos).x - ms_pCameraPosn->x;
  fVar8 = (pMatrix->pos).y - ms_pCameraPosn->y;
  fVar7 = (pMatrix->pos).z - ms_pCameraPosn->z;
  if ((atomicId & 0x30) == 0) {
    if ((atomicId & 0xc) == 0) {
      fVar5 = 0.0;
      goto LAB_007fa304;
    }
    fVar9 = (pCarMatrix->right).x;
    fVar5 = (pCarMatrix->right).y;
    pRVar1 = &pCarMatrix->right;
  }
  else {
    fVar9 = (pCarMatrix->up).x;
    fVar5 = (pCarMatrix->up).y;
    pRVar1 = &pCarMatrix->up;
  }
  fVar5 = fVar8 * fVar5 + fVar9 * fVar6 + pRVar1->z * fVar7;
LAB_007fa304:
  fVar9 = -fVar5;
  if ((atomicId & 0x24) != 0) {
    fVar5 = fVar9;
  }
  if ((atomicId >> 0xf & 1) != 0) {
    fVar9 = 2.5;
    if ((atomicId & 0x300) != 0) {
      fVar9 = 0.25;
    }
    fVar5 = fVar5 + (fVar8 * (pCarMatrix->at).y + (pCarMatrix->at).x * fVar6 +
                    (pCarMatrix->at).z * fVar7) * fVar9;
  }
  if ((atomicId & 0x300) != 0) {
    if ((atomicId >> 8 & 1) == 0) {
      if ((atomicId >> 9 & 1) != 0) {
        fVar9 = fVar8 * (pCarMatrix->up).y + (pCarMatrix->up).x * fVar6 + (pCarMatrix->up).z * fVar7
        ;
      }
    }
    else {
      fVar9 = -(fVar7 * (pCarMatrix->up).z) -
              (fVar8 * (pCarMatrix->up).y + (pCarMatrix->up).x * fVar6);
    }
    bVar2 = false;
    bVar3 = false;
    if (fVar9 < 0.0) {
      bVar2 = false;
      bVar3 = true;
      if (!NAN(fVar5)) {
        bVar2 = fVar5 < 0.0;
        bVar3 = false;
      }
    }
    fVar6 = fVar5 + fVar9;
    if (bVar2 == bVar3) {
      fVar6 = fVar5;
    }
    bVar2 = false;
    bVar3 = true;
    bVar4 = false;
    if (0.0 < fVar6) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fVar9)) {
        bVar2 = fVar9 < 0.0;
        bVar3 = fVar9 == 0.0;
        bVar4 = false;
      }
    }
    fVar5 = fVar9 + fVar6;
    if (bVar3 || bVar2 != bVar4) {
      fVar5 = fVar6;
    }
  }
  return fVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa2b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 1 | `0x7fa2b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7fa2b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fa2b0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fa2b0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fa2b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fa2b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7fa2b4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fa2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7fa2bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 10 | `0x7fa2bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x7fa2bc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fa2bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fa2c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7fa2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fa2c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x30, 4)` | Bitwise AND |
| 16 | `0x7fa2c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 17 | `0x7fa2cc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 18 | `0x7fa2d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 19 | `0x7fa2d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x7fa2d4` | **CBRANCH** | `` | `(ram, 0x7fa2e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7fa2d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 22 | `0x7fa2d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x7fa2d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fa2d8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fa2d8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fa2d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000076, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fa2dc` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fa2dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fa2e0` | **BRANCH** | `` | `(ram, 0x7fa2f4, 1)` | Unconditional jump to target address |
| 30 | `0x7fa2e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xc, 4)` | Bitwise AND |
| 31 | `0x7fa2e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x7fa2e8` | **CBRANCH** | `` | `(ram, 0x7fa3a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7fa2ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 34 | `0x7fa2ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x7fa2ec` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fa2ec` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fa2ec` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7fa2ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fa2f0` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fa2f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x7fa2f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7fa2f4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7fa2f4` | **MULTIEQUAL** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000086, 8), (unique, 0x100000ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7fa2f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 45 | `0x7fa2f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x7fa2fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 47 | `0x7fa300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 48 | `0x7fa300` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x7fa304` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7fa308` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 51 | `0x7fa30c` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4010, 4), (const, 0x24, 4)` | Bitwise AND |
| 52 | `0x7fa30c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x7fa310` | **CBRANCH** | `` | `(ram, 0x7fa314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7fa310` | **COPY** | `(unique, 0x100001ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x7fa310` | **COPY** | `(unique, 0x100001ce, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 56 | `0x7fa314` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x300, 4)` | Bitwise AND |
| 57 | `0x7fa314` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7fa318` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x7fa318` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x7fa318` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7fa318` | **CBRANCH** | `` | `(ram, 0x7fa344, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7fa31c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 63 | `0x7fa31c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x7fa31c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7fa31c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7fa31c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7fa31c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7fa320` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7fa320` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7fa320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fa324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x7fa32c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 73 | `0x7fa334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x7fa334` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x7fa338` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 76 | `0x7fa338` | **CBRANCH** | `` | `(ram, 0x7fa33c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7fa338` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 78 | `0x7fa33c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 79 | `0x7fa33c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x7fa33c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7fa340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 82 | `0x7fa340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x7fa344` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x7fa344` | **CBRANCH** | `` | `(ram, 0x7fa3a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7fa344` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7fa344` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7fa344` | **COPY** | `(unique, 0x100001b6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 88 | `0x7fa348` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x7fa348` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 90 | `0x7fa348` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x7fa348` | **CBRANCH** | `` | `(ram, 0x7fa368, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7fa34c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x7fa34c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x7fa34c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x7fa34c` | **CBRANCH** | `` | `(ram, 0x7fa37c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7fa350` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 97 | `0x7fa350` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 98 | `0x7fa350` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7fa350` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7fa350` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7fa350` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7fa354` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x7fa354` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7fa354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7fa358` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 106 | `0x7fa35c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 107 | `0x7fa35c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x7fa360` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 109 | `0x7fa360` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x7fa364` | **BRANCH** | `` | `(ram, 0x7fa37c, 1)` | Unconditional jump to target address |
| 111 | `0x7fa368` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 112 | `0x7fa368` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x7fa368` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7fa368` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7fa368` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7fa368` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7fa36c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x7fa36c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7fa36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7fa370` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 121 | `0x7fa374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x7fa374` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x7fa378` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 124 | `0x7fa378` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 125 | `0x7fa378` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 126 | `0x7fa37c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7fa37c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 128 | `0x7fa384` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 129 | `0x7fa388` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x7fa388` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x7fa388` | **CBRANCH** | `` | `(ram, 0x7fa38c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7fa388` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x7fa388` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 134 | `0x7fa388` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 135 | `0x7fa388` | **CBRANCH** | `` | `(ram, 0x7fa38c, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7fa388` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 137 | `0x7fa388` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 138 | `0x7fa388` | **BOOL_NEGATE** | `(unique, 0x10000016, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 139 | `0x7fa38c` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 140 | `0x7fa38c` | **CBRANCH** | `` | `(ram, 0x7fa390, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7fa38c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7fa38c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7fa38c` | **COPY** | `(unique, 0x100001c2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 144 | `0x7fa38c` | **COPY** | `(unique, 0x100001c6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 145 | `0x7fa390` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7fa394` | **FLOAT_LESS** | `(unique, 0x138c00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 147 | `0x7fa394` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x7fa394` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 149 | `0x7fa394` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x7fa394` | **CBRANCH** | `` | `(ram, 0x7fa398, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7fa394` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x7fa394` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x7fa394` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 154 | `0x7fa394` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5080, 4)` | Test whether floating-point value is NaN |
| 155 | `0x7fa394` | **CBRANCH** | `` | `(ram, 0x7fa398, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7fa394` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 157 | `0x7fa394` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 158 | `0x7fa394` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 159 | `0x7fa394` | **BOOL_NEGATE** | `(unique, 0x1000001a, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 160 | `0x7fa398` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 161 | `0x7fa398` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7fa398` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7fa398` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7fa39c` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 165 | `0x7fa39c` | **CBRANCH** | `` | `(ram, 0x7fa3a0, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7fa39c` | **BOOL_OR** | `(unique, 0x1000001b, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 167 | `0x7fa39c` | **COPY** | `(unique, 0x100001ba, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 168 | `0x7fa39c` | **COPY** | `(unique, 0x100001be, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 169 | `0x7fa3a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 170 | `0x7fa3a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001b6, 4), (unique, 0x100001ba, 4), (unique, 0x100001be...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7fa3a0` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 172 | `0x7fa3a4` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x7fa3a8` | **BRANCH** | `` | `(ram, 0x7fa304, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5040, 4) | ? | — | 53 | 373 | 320 |
| fVar8 | (register, 0x5060, 4) | ? | — | 48 | 366 | 318 |
| fVar5 | (unique, 0x300, 4) | ? | — | 403 | 532 | 129 |
| fVar5 | (unique, 0x100001b6, 4) | ? | — | 529 | 732 | 203 |
| fVar5 | (unique, 0x100001ba, 4) | ? | — | 529 | 733 | 204 |
| fVar5 | (unique, 0x100001be, 4) | ? | — | 529 | 734 | 205 |
| fVar5 | (unique, 0x100001ca, 4) | ? | — | 533 | 737 | 204 |
| fVar5 | (unique, 0x100001ce, 4) | ? | — | 533 | 738 | 205 |
| fVar5 | (register, 0x5000, 4) | ? | — | 347 | 529 | 182 |
| fVar5 | (register, 0x5000, 4) | ? | — | 247 | 736 | 489 |
| fVar5 | (register, 0x5000, 4) | ? | — | 187 | 533 | 346 |
| fVar5 | (register, 0x5000, 4) | ? | — | 187 | 531 | 344 |
| fVar5 | (register, 0x5000, 4) | ? | — | 96 | 737 | 641 |
| fVar5 | (register, 0x5000, 4) | ? | — | 94 | 532 | 438 |
| fVar5 | (register, 0x5000, 4) | ? | — | 80 | 534 | 454 |
| fVar5 | (register, 0x5000, 4) | ? | — | 67 | 534 | 467 |
| fVar5 | (register, 0x5000, 4) | ? | — | 391 | 534 | 143 |
| fVar6 | (unique, 0x100001c2, 4) | ? | — | 530 | 735 | 205 |
| fVar6 | (unique, 0x100001c6, 4) | ? | — | 530 | 736 | 206 |
| fVar6 | (register, 0x5000, 4) | ? | — | 304 | 734 | 430 |
| fVar6 | (register, 0x5020, 4) | ? | — | 43 | 371 | 328 |
| bVar3 | (register, 0x101, 1) | ? | — | 482 | 677 | 195 |
| bVar3 | (register, 0x101, 1) | ? | — | 308 | 482 | 174 |
| bVar3 | (register, 0x101, 1) | ? | — | 315 | 482 | 167 |
| bVar3 | (register, 0x101, 1) | ? | — | 323 | 482 | 159 |
| bVar3 | (register, 0x103, 1) | ? | — | 275 | 497 | 222 |
| bVar3 | (register, 0x103, 1) | ? | — | 261 | 497 | 236 |
| bVar3 | (register, 0x103, 1) | ? | — | 266 | 497 | 231 |
| bVar3 | (register, 0x103, 1) | ? | — | 274 | 497 | 223 |
| bVar4 | (register, 0x103, 1) | ? | — | 332 | 494 | 162 |
| bVar4 | (register, 0x103, 1) | ? | — | 312 | 494 | 182 |
| bVar4 | (register, 0x103, 1) | ? | — | 317 | 494 | 177 |
| bVar4 | (register, 0x103, 1) | ? | — | 325 | 494 | 169 |
| pRVar1 | (unique, 0x10000086, 8) | ? | — | 694 | 719 | 25 |
| pRVar1 | (unique, 0x100000ae, 8) | ? | — | 699 | 719 | 20 |
| pRVar1 | (unique, 0x1000014e, 8) | ? | — | 719 | 731 | 12 |
| bVar2 | (register, 0x100, 1) | ? | — | 275 | 479 | 204 |
| bVar2 | (register, 0x100, 1) | ? | — | 255 | 479 | 224 |
| bVar2 | (register, 0x100, 1) | ? | — | 263 | 479 | 216 |
| bVar2 | (register, 0x100, 1) | ? | — | 271 | 479 | 208 |
| bVar2 | (register, 0x100, 1) | ? | — | 332 | 476 | 144 |
| bVar2 | (register, 0x100, 1) | ? | — | 306 | 476 | 170 |
| bVar2 | (register, 0x100, 1) | ? | — | 314 | 476 | 162 |
| bVar2 | (register, 0x100, 1) | ? | — | 322 | 476 | 154 |
| pCarMatrix | (register, 0x4008, 8) | ? | — | 690 | 717 | 27 |
| pMatrix | (register, 0x4000, 8) | ? | — | 681 | 685 | 4 |
| atomicId | (register, 0x4010, 4) | ? | — | 41 | 380 | 339 |
| fVar9 | (register, 0x5080, 4) | ? | — | 85 | 580 | 495 |
| fVar9 | (register, 0x5080, 4) | ? | — | 61 | 580 | 519 |
| fVar9 | (register, 0x5080, 4) | ? | — | 385 | 580 | 195 |
| fVar9 | (register, 0x5080, 4) | ? | — | 247 | 652 | 405 |
| fVar9 | (register, 0x5080, 4) | ? | — | 576 | 579 | 3 |
| fVar9 | (register, 0x5080, 4) | ? | — | 226 | 576 | 350 |
| fVar9 | (register, 0x5080, 4) | ? | — | 375 | 576 | 201 |
| fVar9 | (register, 0x5080, 4) | ? | — | 96 | 738 | 642 |
| fVar9 | (register, 0x5080, 4) | ? | — | 186 | 579 | 393 |
| fVar9 | (register, 0x5080, 4) | ? | — | 173 | 578 | 405 |
| fVar9 | (register, 0x5080, 4) | ? | — | 179 | 578 | 399 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCarMatrix | RwMatrix * | 1 |
| pMatrix | RwMatrix * | 1 |
| atomicId | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x7fa3a0 | RETURN@0x7fa3a0 |
| fVar5 | (register, 0x5000, 4) | 0x7fa344 | COPY@0x7fa344, FLOAT_ADD@0x7fa384, FLOAT_NAN@0x7fa388, FLOAT_LESS@0x7fa388, COPY@0x7fa38c |
| fVar5 | (register, 0x5000, 4) | 0x7fa314 | FLOAT_ADD@0x7fa340, MULTIEQUAL@0x7fa344 |
| fVar5 | (register, 0x5000, 4) | 0x7fa304 | FLOAT_NEG@0x7fa308, COPY@0x7fa310 |
| fVar5 | (register, 0x5000, 4) | 0x7fa2f4 | FLOAT_MULT@0x7fa2f4 |
| fVar6 | (register, 0x5000, 4) | 0x7fa390 | FLOAT_LESS@0x7fa394, FLOAT_ADD@0x7fa398, COPY@0x7fa39c |
| bVar3 | (register, 0x101, 1) | 0x7fa398 | BOOL_OR@0x7fa39c |
| bVar3 | (register, 0x103, 1) | 0x7fa38c | INT_EQUAL@0x7fa38c |
| bVar4 | (register, 0x103, 1) | 0x7fa398 | INT_NOTEQUAL@0x7fa39c |
| pRVar1 | (unique, 0x1000014e, 8) | 0x7fa2f4 | PTRSUB@0x7fa2dc |
| bVar2 | (register, 0x100, 1) | 0x7fa38c | INT_EQUAL@0x7fa38c |
| bVar2 | (register, 0x100, 1) | 0x7fa398 | INT_NOTEQUAL@0x7fa39c |
| fVar9 | (register, 0x5080, 4) | 0x7fa2f4 | FLOAT_MULT@0x7fa2f8 |
| fVar9 | (register, 0x5080, 4) | 0x7fa37c | FLOAT_LESS@0x7fa37c, FLOAT_ADD@0x7fa384, FLOAT_NAN@0x7fa394, FLOAT_LESS@0x7fa394, FLOAT... |
| fVar9 | (register, 0x5080, 4) | 0x7fa344 | MULTIEQUAL@0x7fa37c |
| fVar9 | (register, 0x5080, 4) | 0x7fa33c | FLOAT_MULT@0x7fa340, MULTIEQUAL@0x7fa344 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 159

## Decompiler AST

Nodes: 377 | Edges: 376

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa2a8 | — |
| block_1 | BlockNode | B1 | 0x7fa2e4 | — |
| block_2 | BlockNode | B2 | 0x7fa3a4 | — |
| block_3 | BlockNode | B3 | 0x7fa2ec | — |
| block_4 | BlockNode | B4 | 0x7fa2d8 | — |
| block_5 | BlockNode | B5 | 0x7fa2f4 | — |
| block_6 | BlockNode | B6 | 0x7fa304 | — |
| block_7 | BlockNode | B7 | 0x7fa310 | — |
| block_8 | BlockNode | B8 | 0x7fa314 | — |
| block_9 | BlockNode | B9 | 0x7fa31c | — |
| block_10 | BlockNode | B10 | 0x7fa338 | — |
| block_11 | BlockNode | B11 | 0x7fa33c | — |
| block_12 | BlockNode | B12 | 0x7fa344 | — |
| block_13 | BlockNode | B13 | 0x7fa348 | — |
| block_14 | BlockNode | B14 | 0x7fa368 | — |
| block_15 | BlockNode | B15 | 0x7fa34c | — |
| block_16 | BlockNode | B16 | 0x7fa350 | — |
| block_17 | BlockNode | B17 | 0x7fa37c | — |
| block_18 | BlockNode | B18 | 0x7fa388 | — |
| block_19 | BlockNode | B19 | 0x7fa388 | — |
| block_20 | BlockNode | B20 | 0x7fa38c | — |
| block_21 | BlockNode | B21 | 0x7fa38c | — |
| block_22 | BlockNode | B22 | 0x7fa390 | — |
| block_23 | BlockNode | B23 | 0x7fa394 | — |
| block_24 | BlockNode | B24 | 0x7fa394 | — |
| block_25 | BlockNode | B25 | 0x7fa398 | — |
| block_26 | BlockNode | B26 | 0x7fa39c | — |
| block_27 | BlockNode | B27 | 0x7fa3a0 | — |
| stmt_0 | StmtNode | load | 0x7fa2b0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7fa2b0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fa2b0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa2b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fa2b0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa2b0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002e, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7fa2b4 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fa2b4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fa2b4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7fa2bc | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7fa2bc | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fa2bc | 11 |
| expr_23 | ExprNode | (unique, 0x1000004e, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fa2bc | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7fa2c0 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa2c0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fa2c4 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fa2c8 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fa2cc | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fa2d0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa2d4 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7fa2d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x7fa2e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7fa2d8 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7fa2d8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa2d8 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fa2d8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fa2d8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fa2d8 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000076, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fa2dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fa2dc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7fa2e0 | 29 |
| expr_59 | ExprNode | None (ram, 0x7fa2f4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fa2e4 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fa2e8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7fa2e8 | 32 |
| expr_65 | ExprNode | None (ram, 0x7fa3a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7fa2ec | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7fa2ec | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fa2ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fa2ec | 36 |
| expr_73 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fa2ec | 37 |
| expr_75 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fa2ec | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000009e, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fa2f0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fa2f4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fa2f4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fa2f4 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fa2f4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000086, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fa2f8 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fa2f8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | load | 0x7fa2fc | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fa300 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fa300 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fa304 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fa308 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fa30c | 51 |
| expr_103 | ExprNode | (unique, 0x7e800, 4) (register, 0x4010, 4), (const, 0x24, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fa30c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7fa310 | 53 |
| expr_107 | ExprNode | None (ram, 0x7fa314, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fa310 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ca, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fa310 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ce, 4) (register, 0x5080, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fa314 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fa314 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ca, 4), (unique, 0x100001ce, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fa318 | 58 |
| expr_117 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fa318 | 59 |
| expr_119 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fa318 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7fa318 | 61 |
| expr_123 | ExprNode | None (ram, 0x7fa344, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7fa31c | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7fa31c | 63 |
| expr_127 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fa31c | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fa31c | 65 |
| expr_131 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fa31c | 66 |
| expr_133 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fa31c | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7fa320 | 68 |
| expr_137 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fa320 | 69 |
| expr_139 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fa320 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fa324 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fa32c | 72 |
| expr_145 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fa334 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fa334 | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fa338 | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (const, 0x40200000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7fa338 | 76 |
| expr_153 | ExprNode | None (ram, 0x7fa33c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fa338 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (const, 0x3e800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fa33c | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fa33c | 79 |
| expr_159 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fa33c | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fa340 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fa340 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fa344 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7fa344 | 84 |
| expr_169 | ExprNode | None (ram, 0x7fa3a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fa344 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fa344 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fa344 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b6, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fa348 | 88 |
| expr_177 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fa348 | 89 |
| expr_179 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fa348 | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7fa348 | 91 |
| expr_183 | ExprNode | None (ram, 0x7fa368, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fa34c | 92 |
| expr_185 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fa34c | 93 |
| expr_187 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fa34c | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7fa34c | 95 |
| expr_191 | ExprNode | None (ram, 0x7fa37c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | load | 0x7fa350 | 96 |
| expr_193 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7fa350 | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fa350 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fa350 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fa350 | 100 |
| expr_201 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fa350 | 101 |
| expr_203 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7fa354 | 102 |
| expr_205 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fa354 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fa354 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fa358 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fa35c | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fa35c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fa360 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fa360 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7fa364 | 110 |
| expr_221 | ExprNode | None (ram, 0x7fa37c, 1) | — | — |
| stmt_222 | StmtNode | load | 0x7fa368 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7fa368 | 112 |
| expr_225 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fa368 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fa368 | 114 |
| expr_229 | ExprNode | (unique, 0x10000126, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fa368 | 115 |
| expr_231 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fa368 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012e, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7fa36c | 117 |
| expr_235 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fa36c | 118 |
| expr_237 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fa36c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7fa370 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fa374 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fa374 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fa378 | 123 |
| expr_247 | ExprNode | (unique, 0x199400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fa378 | 124 |
| expr_249 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fa378 | 125 |
| expr_251 | ExprNode | (register, 0x5080, 4) (unique, 0x199500, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fa37c | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_254 | StmtNode | assignment | 0x7fa37c | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fa384 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fa388 | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7fa388 | 130 |
| expr_261 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x7fa388 | 131 |
| expr_263 | ExprNode | None (ram, 0x7fa38c, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fa388 | 132 |
| expr_265 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fa388 | 133 |
| expr_267 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fa388 | 134 |
| expr_269 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7fa388 | 135 |
| expr_271 | ExprNode | None (ram, 0x7fa38c, 1), (unique, 0x10000016, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fa388 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fa388 | 137 |
| expr_275 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fa388 | 138 |
| expr_277 | ExprNode | (unique, 0x10000016, 1) (unique, 0x1b500, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fa38c | 139 |
| expr_279 | ExprNode | (unique, 0x3d00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x7fa38c | 140 |
| expr_281 | ExprNode | None (ram, 0x7fa390, 1), (unique, 0x3d00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fa38c | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x7fa38c | 142 |
| expr_285 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x7fa38c | 143 |
| expr_287 | ExprNode | (unique, 0x100001c2, 4) (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fa38c | 144 |
| expr_289 | ExprNode | (unique, 0x100001c6, 4) (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fa390 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (unique, 0x100001c2, 4), (unique, 0x100001c6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fa394 | 146 |
| expr_293 | ExprNode | (unique, 0x138c00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fa394 | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fa394 | 148 |
| expr_297 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fa394 | 149 |
| expr_299 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x7fa394 | 150 |
| expr_301 | ExprNode | None (ram, 0x7fa398, 1), (unique, 0x138c00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fa394 | 151 |
| expr_303 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fa394 | 152 |
| expr_305 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fa394 | 153 |
| expr_307 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fa394 | 154 |
| expr_309 | ExprNode | (unique, 0x1b500, 1) (register, 0x5080, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x7fa394 | 155 |
| expr_311 | ExprNode | None (ram, 0x7fa398, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fa394 | 156 |
| expr_313 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fa394 | 157 |
| expr_315 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fa394 | 158 |
| expr_317 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7fa394 | 159 |
| expr_319 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x1b500, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fa398 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fa398 | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x7fa398 | 162 |
| expr_325 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_326 | StmtNode | assignment | 0x7fa398 | 163 |
| expr_327 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_328 | StmtNode | assignment | 0x7fa39c | 164 |
| expr_329 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x7fa39c | 165 |
| expr_331 | ExprNode | None (ram, 0x7fa3a0, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fa39c | 166 |
| expr_333 | ExprNode | (unique, 0x1000001b, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fa39c | 167 |
| expr_335 | ExprNode | (unique, 0x100001ba, 4) (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fa39c | 168 |
| expr_337 | ExprNode | (unique, 0x100001be, 4) (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | return | 0x7fa3a0 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fa3a0 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (unique, 0x100001b6, 4), (unique, 0x100001ba, 4), (uniq... | — | — |
| stmt_342 | StmtNode | assignment | 0x7fa3a0 | 171 |
| expr_343 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fa3a4 | 172 |
| expr_345 | ExprNode | (unique, 0x300, 4) (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x7fa3a8 | 173 |
| expr_347 | ExprNode | None (ram, 0x7fa304, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa2b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 1 | 0x7fa2b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7fa2b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x7fa2b0 | (unique, 0x10000026, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7fa2b0 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x7fa2b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002e, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7fa2b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7fa2b4 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x7fa2b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7fa2bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 10 | 0x7fa2bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x7fa2bc | (unique, 0x1000004e, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fa2bc | (unique, 0x1a2300, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7fa2c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7fa2c0 | (unique, 0xc000, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7fa2c4 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x30, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x30, 4) | inferred |
| 16 | 0x7fa2c8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x7fa2cc | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x7fa2d0 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 19 | 0x7fa2d4 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 20 | 0x7fa2d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7fa2e4, 1) |  | (ram, 0x7fa2e4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x7fa2d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 22 | 0x7fa2d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x7fa2d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 24 | 0x7fa2d8 | (unique, 0x1000006e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7fa2d8 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7fa2d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000076, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7fa2dc | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 28 | 0x7fa2dc | (register, 0x4040, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7fa2e0 | branch((ram, 0x7fa2f4, 1)) |  | (ram, 0x7fa2f4, 1) | inferred |
| 30 | 0x7fa2e4 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xc, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xc, 4) | inferred |
| 31 | 0x7fa2e8 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 32 | 0x7fa2e8 | if ((unique, 0x31500, 1)) goto (ram, 0x7fa3a4, 1) |  | (ram, 0x7fa3a4, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x7fa2ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 34 | 0x7fa2ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x7fa2ec | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7fa2ec | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7fa2ec | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7fa2ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7fa2f0 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7fa2f4 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7fa2f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7fa2f4 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x7fa2f4 | (unique, 0x1000014e, 8) = phi((unique, 0x10000086, 8), (unique, 0x100000ae, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000086, 8), (unique, 0x100000ae, 8) | inferred |
| 44 | 0x7fa2f8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x7fa2f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x7fa2fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 47 | 0x7fa300 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x7fa300 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x7fa304 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x300, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x300, 4) | inferred |
| 50 | 0x7fa308 | (register, 0x5080, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x7fa30c | (unique, 0x7e800, 4) = int_and((register, 0x4010, 4), (const, 0x24, 4)) | (unique, 0x7e800, 4) | (register, 0x4010, 4), (const, 0x24, 4) | inferred |
| 52 | 0x7fa30c | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 53 | 0x7fa310 | if ((register, 0x108, 1)) goto (ram, 0x7fa314, 1) |  | (ram, 0x7fa314, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7fa310 | (unique, 0x100001ca, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001ca, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x7fa310 | (unique, 0x100001ce, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001ce, 4) | (register, 0x5080, 4) | inferred |
| 56 | 0x7fa314 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x300, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x300, 4) | inferred |
| 57 | 0x7fa314 | (register, 0x5000, 4) = phi((unique, 0x100001ca, 4), (unique, 0x100001ce, 4)) | (register, 0x5000, 4) | (unique, 0x100001ca, 4), (unique, 0x100001ce, 4) | inferred |
| 58 | 0x7fa318 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 59 | 0x7fa318 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 60 | 0x7fa318 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7fa318 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa344, 1) |  | (ram, 0x7fa344, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x7fa31c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 63 | 0x7fa31c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x7fa31c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 65 | 0x7fa31c | (unique, 0x100000c6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7fa31c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 67 | 0x7fa31c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7fa320 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7fa320 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 70 | 0x7fa320 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7fa324 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 72 | 0x7fa32c | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 73 | 0x7fa334 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x7fa334 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x7fa338 | (register, 0x5080, 4) = copy((const, 0x40200000, 4)) | (register, 0x5080, 4) | (const, 0x40200000, 4) | inferred |
| 76 | 0x7fa338 | if ((register, 0x108, 1)) goto (ram, 0x7fa33c, 1) |  | (ram, 0x7fa33c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7fa338 | (register, 0x5080, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5080, 4) | (const, 0x3e800000, 4) | inferred |
| 78 | 0x7fa33c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x7fa33c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x7fa33c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 81 | 0x7fa340 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 82 | 0x7fa340 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x7fa344 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 84 | 0x7fa344 | if ((unique, 0x31500, 1)) goto (ram, 0x7fa3a0, 1) |  | (ram, 0x7fa3a0, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x7fa344 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x7fa344 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 87 | 0x7fa344 | (unique, 0x100001b6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001b6, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x7fa348 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 89 | 0x7fa348 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 90 | 0x7fa348 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x7fa348 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa368, 1) |  | (ram, 0x7fa368, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x7fa34c | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x9, 4) | inferred |
| 93 | 0x7fa34c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 94 | 0x7fa34c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x7fa34c | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa37c, 1) |  | (ram, 0x7fa37c, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x7fa350 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 97 | 0x7fa350 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 98 | 0x7fa350 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 99 | 0x7fa350 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7fa350 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000fe, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 101 | 0x7fa350 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 102 | 0x7fa354 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x7fa354 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000010e, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 104 | 0x7fa354 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7fa358 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x7fa35c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x7fa35c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x7fa360 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x7fa360 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x7fa364 | branch((ram, 0x7fa37c, 1)) |  | (ram, 0x7fa37c, 1) | inferred |
| 111 | 0x7fa368 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 112 | 0x7fa368 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x7fa368 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 114 | 0x7fa368 | (unique, 0x10000126, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7fa368 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 116 | 0x7fa368 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012e, 8), (const, 0x4, 8) | inferred |
| 117 | 0x7fa36c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x7fa36c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000013e, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 119 | 0x7fa36c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 120 | 0x7fa370 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 121 | 0x7fa374 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x7fa374 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x7fa378 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 124 | 0x7fa378 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 125 | 0x7fa378 | (register, 0x5080, 4) = float_sub((unique, 0x199500, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (unique, 0x199500, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x7fa37c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 127 | 0x7fa37c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 128 | 0x7fa384 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 129 | 0x7fa388 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x7fa388 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x7fa388 | if ((register, 0x100, 1)) goto (ram, 0x7fa38c, 1) |  | (ram, 0x7fa38c, 1), (register, 0x100, 1) | inferred |
| 132 | 0x7fa388 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x7fa388 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 134 | 0x7fa388 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 135 | 0x7fa388 | if ((unique, 0x10000016, 1)) goto (ram, 0x7fa38c, 1) |  | (ram, 0x7fa38c, 1), (unique, 0x10000016, 1) | inferred |
| 136 | 0x7fa388 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x7fa388 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 138 | 0x7fa388 | (unique, 0x10000016, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000016, 1) | (unique, 0x1b500, 1) | inferred |
| 139 | 0x7fa38c | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 140 | 0x7fa38c | if ((unique, 0x3d00, 1)) goto (ram, 0x7fa390, 1) |  | (ram, 0x7fa390, 1), (unique, 0x3d00, 1) | inferred |
| 141 | 0x7fa38c | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 142 | 0x7fa38c | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 143 | 0x7fa38c | (unique, 0x100001c2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001c2, 4) | (register, 0x5040, 4) | inferred |
| 144 | 0x7fa38c | (unique, 0x100001c6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001c6, 4) | (register, 0x5000, 4) | inferred |
| 145 | 0x7fa390 | (register, 0x5000, 4) = phi((unique, 0x100001c2, 4), (unique, 0x100001c6, 4)) | (register, 0x5000, 4) | (unique, 0x100001c2, 4), (unique, 0x100001c6, 4) | inferred |
| 146 | 0x7fa394 | (unique, 0x138c00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x138c00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x7fa394 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 148 | 0x7fa394 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 149 | 0x7fa394 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 150 | 0x7fa394 | if ((unique, 0x138c00, 1)) goto (ram, 0x7fa398, 1) |  | (ram, 0x7fa398, 1), (unique, 0x138c00, 1) | inferred |
| 151 | 0x7fa394 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x7fa394 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x7fa394 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 154 | 0x7fa394 | (unique, 0x1b500, 1) = float_nan((register, 0x5080, 4)) | (unique, 0x1b500, 1) | (register, 0x5080, 4) | inferred |
| 155 | 0x7fa394 | if ((unique, 0x1000001a, 1)) goto (ram, 0x7fa398, 1) |  | (ram, 0x7fa398, 1), (unique, 0x1000001a, 1) | inferred |
| 156 | 0x7fa394 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 157 | 0x7fa394 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 158 | 0x7fa394 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 159 | 0x7fa394 | (unique, 0x1000001a, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000001a, 1) | (unique, 0x1b500, 1) | inferred |
| 160 | 0x7fa398 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x7fa398 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 162 | 0x7fa398 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 163 | 0x7fa398 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 164 | 0x7fa39c | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 165 | 0x7fa39c | if ((unique, 0x1000001b, 1)) goto (ram, 0x7fa3a0, 1) |  | (ram, 0x7fa3a0, 1), (unique, 0x1000001b, 1) | inferred |
| 166 | 0x7fa39c | (unique, 0x1000001b, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x1000001b, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 167 | 0x7fa39c | (unique, 0x100001ba, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001ba, 4) | (register, 0x5020, 4) | inferred |
| 168 | 0x7fa39c | (unique, 0x100001be, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001be, 4) | (register, 0x5000, 4) | inferred |
| 169 | 0x7fa3a0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 170 | 0x7fa3a0 | (register, 0x5000, 4) = phi((unique, 0x100001b6, 4), (unique, 0x100001ba, 4), (unique, 0x100001be, 4)) | (register, 0x5000, 4) | (unique, 0x100001b6, 4), (unique, 0x100001ba, 4), (unique, 0x100001... | inferred |
| 171 | 0x7fa3a0 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 172 | 0x7fa3a4 | (unique, 0x300, 4) = copy((const, 0x0, 4)) | (unique, 0x300, 4) | (const, 0x0, 4) | inferred |
| 173 | 0x7fa3a8 | branch((ram, 0x7fa304, 1)) |  | (ram, 0x7fa304, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa2a8\n0x7fa2d4"]
    BB1["Block 1\n0x7fa2e4\n0x7fa2e8"]
    BB2["Block 2\n0x7fa3a4\n0x7fa3a8"]
    BB3["Block 3\n0x7fa2ec\n0x7fa2f0"]
    BB4["Block 4\n0x7fa2d8\n0x7fa2e0"]
    BB5["Block 5\n0x7fa2f4\n0x7fa300"]
    BB6["Block 6\n0x7fa304\n0x7fa310"]
    BB7["Block 7\n0x7fa310\n0x7fa310"]
    BB8["Block 8\n0x7fa314\n0x7fa318"]
    BB9["Block 9\n0x7fa31c\n0x7fa338"]
    BB10["Block 10\n0x7fa338\n0x7fa338"]
    BB11["Block 11\n0x7fa33c\n0x7fa340"]
    BB12["Block 12\n0x7fa344\n0x7fa344"]
    BB13["Block 13\n0x7fa348\n0x7fa348"]
    BB14["Block 14\n0x7fa368\n0x7fa378"]
    BB15["Block 15\n0x7fa34c\n0x7fa34c"]
    BB16["Block 16\n0x7fa350\n0x7fa364"]
    BB17["Block 17\n0x7fa37c\n0x7fa388"]
    BB18["Block 18\n0x7fa388\n0x7fa388"]
    BB19["Block 19\n0x7fa388\n0x7fa388"]
    BB20["Block 20\n0x7fa38c\n0x7fa38c"]
    BB21["Block 21\n0x7fa38c\n0x7fa38c"]
    BB22["Block 22\n0x7fa390\n0x7fa394"]
    BB23["Block 23\n0x7fa394\n0x7fa394"]
    BB24["Block 24\n0x7fa394\n0x7fa394"]
    BB25["Block 25\n0x7fa398\n0x7fa39c"]
    BB26["Block 26\n0x7fa39c\n0x7fa39c"]
    BB27["Block 27\n0x7fa3a0\n0x7fa3a0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa2a8 | 0x7fa2d4 | 0 | 2 |
| 1 | 0x7fa2e4 | 0x7fa2e8 | 1 | 2 |
| 2 | 0x7fa3a4 | 0x7fa3a8 | 1 | 1 |
| 3 | 0x7fa2ec | 0x7fa2f0 | 1 | 1 |
| 4 | 0x7fa2d8 | 0x7fa2e0 | 1 | 1 |
| 5 | 0x7fa2f4 | 0x7fa300 | 2 | 1 |
| 6 | 0x7fa304 | 0x7fa310 | 2 | 2 |
| 7 | 0x7fa310 | 0x7fa310 | 1 | 1 |
| 8 | 0x7fa314 | 0x7fa318 | 2 | 2 |
| 9 | 0x7fa31c | 0x7fa338 | 1 | 2 |
| 10 | 0x7fa338 | 0x7fa338 | 1 | 1 |
| 11 | 0x7fa33c | 0x7fa340 | 2 | 1 |
| 12 | 0x7fa344 | 0x7fa344 | 2 | 2 |
| 13 | 0x7fa348 | 0x7fa348 | 1 | 2 |
| 14 | 0x7fa368 | 0x7fa378 | 1 | 1 |
| 15 | 0x7fa34c | 0x7fa34c | 1 | 2 |
| 16 | 0x7fa350 | 0x7fa364 | 1 | 1 |
| 17 | 0x7fa37c | 0x7fa388 | 3 | 2 |
| 18 | 0x7fa388 | 0x7fa388 | 1 | 2 |
| 19 | 0x7fa388 | 0x7fa388 | 1 | 1 |
| 20 | 0x7fa38c | 0x7fa38c | 3 | 2 |
| 21 | 0x7fa38c | 0x7fa38c | 1 | 1 |
| 22 | 0x7fa390 | 0x7fa394 | 2 | 2 |
| 23 | 0x7fa394 | 0x7fa394 | 1 | 2 |
| 24 | 0x7fa394 | 0x7fa394 | 1 | 1 |
| 25 | 0x7fa398 | 0x7fa39c | 3 | 2 |
| 26 | 0x7fa39c | 0x7fa39c | 1 | 1 |
| 27 | 0x7fa3a0 | 0x7fa3a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa2a8\n0x7fa2d7"]
    BB1["Block 1\n0x7fa2d8\n0x7fa2e3"]
    BB2["Block 2\n0x7fa2e4\n0x7fa2eb"]
    BB3["Block 3\n0x7fa2ec\n0x7fa2f3"]
    BB4["Block 4\n0x7fa2f4\n0x7fa303"]
    BB5["Block 5\n0x7fa304\n0x7fa31b"]
    BB6["Block 6\n0x7fa31c\n0x7fa343"]
    BB7["Block 7\n0x7fa344\n0x7fa347"]
    BB8["Block 8\n0x7fa348\n0x7fa34b"]
    BB9["Block 9\n0x7fa34c\n0x7fa34f"]
    BB10["Block 10\n0x7fa350\n0x7fa367"]
    BB11["Block 11\n0x7fa368\n0x7fa37b"]
    BB12["Block 12\n0x7fa37c\n0x7fa39f"]
    BB13["Block 13\n0x7fa3a0\n0x7fa3a3"]
    BB14["Block 14\n0x7fa3a4\n0x7fa3ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa2a8 | 0x7fa2d7 | 12 |
| 1 | 0x7fa2d8 | 0x7fa2e3 | 3 |
| 2 | 0x7fa2e4 | 0x7fa2eb | 2 |
| 3 | 0x7fa2ec | 0x7fa2f3 | 2 |
| 4 | 0x7fa2f4 | 0x7fa303 | 4 |
| 5 | 0x7fa304 | 0x7fa31b | 6 |
| 6 | 0x7fa31c | 0x7fa343 | 10 |
| 7 | 0x7fa344 | 0x7fa347 | 1 |
| 8 | 0x7fa348 | 0x7fa34b | 1 |
| 9 | 0x7fa34c | 0x7fa34f | 1 |
| 10 | 0x7fa350 | 0x7fa367 | 6 |
| 11 | 0x7fa368 | 0x7fa37b | 5 |
| 12 | 0x7fa37c | 0x7fa39f | 9 |
| 13 | 0x7fa3a0 | 0x7fa3a3 | 1 |
| 14 | 0x7fa3a4 | 0x7fa3ab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 25 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCarMatrix | RwMatrix * |
| parameter | pMatrix | RwMatrix * |
| parameter | atomicId | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDotProductWithCameraVector["GetDotProductWithCameraVector"]
    RenderTrainHiDetailAlphaCB_caller["RenderTrainHiDetailAlphaCB"]
    RenderTrainHiDetailAlphaCB_caller --> GetDotProductWithCameraVector
    RenderVehicleHiDetailAlphaCB_caller["RenderVehicleHiDetailAlphaCB"]
    RenderVehicleHiDetailAlphaCB_caller --> GetDotProductWithCameraVector
    RenderVehicleHiDetailCB_BigVehicle_caller["RenderVehicleHiDetailCB_BigVehicle"]
    RenderVehicleHiDetailCB_BigVehicle_caller --> GetDotProductWithCameraVector
    RenderVehicleHiDetailAlphaCB_BigVehicle_caller["RenderVehicleHiDetailAlphaCB_BigVehicle"]
    RenderVehicleHiDetailAlphaCB_BigVehicle_caller --> GetDotProductWithCameraVector
    RenderTrainHiDetailCB_caller["RenderTrainHiDetailCB"]
    RenderTrainHiDetailCB_caller --> GetDotProductWithCameraVector
    RenderVehicleHiDetailCB_caller["RenderVehicleHiDetailCB"]
    RenderVehicleHiDetailCB_caller --> GetDotProductWithCameraVector
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderTrainHiDetailAlphaCB` | `CVisibilityPlugins` | `0x7fab20` |
| `RenderVehicleHiDetailAlphaCB` | `CVisibilityPlugins` | `0x7fa4d0` |
| `RenderVehicleHiDetailCB_BigVehicle` | `CVisibilityPlugins` | `0x7fad7c` |
| `RenderVehicleHiDetailAlphaCB_BigVehicle` | `CVisibilityPlugins` | `0x7fae80` |
| `RenderTrainHiDetailCB` | `CVisibilityPlugins` | `0x7fa9fc` |
| `RenderVehicleHiDetailCB` | `CVisibilityPlugins` | `0x7fa3ac` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887810` | — | — | INDIRECTION | No | Yes |
| `0x90f3f8` | — | — | DATA | No | Yes |
| `0x7fa484` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa574` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7faad4` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fabc4` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fae58` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7faf24` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CVisibilityPlugins::GetDotProductWithCameraVector | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

