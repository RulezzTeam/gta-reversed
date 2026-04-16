# Function: `_rpSkinGenericMatrixBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35cdd0` |
| **Signature** | `void _rpSkinGenericMatrixBlend(RwInt32 numVertices, RwMatrixWeights * matrixWeightsMap, RwUInt32 * matrixIndexMap, RwMatrix * matrixArray, RwUInt8 * vertices, RwV3d * originalVertices, RwUInt8 * normals, RwV3d * originalNormals, RwUInt32 stride)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 386 |
| **Body Range** | `0x35cdd0` .. `0x35d3d7` |

## Function Metadata

**Comment:**

x86matbl.cpp:329
DWARF DIE: 8fa73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35cdd0
 * Signature: void _rpSkinGenericMatrixBlend(RwInt32 numVertices, RwMatrixWeights * matrixWeightsMap, RwUInt32 * matrixIndexMap, RwMatrix * matrixArray, RwUInt8 * vertices, RwV3d * originalVertices, RwUInt8 * normals, RwV3d * originalNormals, RwUInt32 stride)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwReal * | RwReal
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: float * | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwV3d * | RwV3d
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* x86matbl.cpp:329
   DWARF DIE: 8fa73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rpSkinGenericMatrixBlend
               (RwInt32 numVertices,RwMatrixWeights *matrixWeightsMap,RwUInt32 *matrixIndexMap,
               RwMatrix *matrixArray,RwUInt8 *vertices,RwV3d *originalVertices,RwUInt8 *normals,
               RwV3d *originalNormals,RwUInt32 stride)

{
  float *pfVar1;
  RwMatrix *pRVar2;
  float *pfVar3;
  uint uVar4;
  RwReal *pRVar5;
  RwReal *pRVar6;
  RwReal *pRVar7;
  long lVar8;
  ulong uVar9;
  RwReal *pRVar10;
  RwReal *pRVar11;
  RwReal *pRVar12;
  RwReal *pRVar13;
  RwReal *pRVar14;
  RwReal *pRVar15;
  
                    /* Unresolved local var: RwInt32 i@[???] */
  if (0 < numVertices) {
    lVar8 = 0;
    uVar9 = (ulong)(uint)numVertices;
    pRVar10 = &matrixWeightsMap->w2;
    pRVar11 = &originalVertices->y;
    pRVar12 = &originalNormals->z;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 matrixIndices@[???]
                       Unresolved local var: RwMatrixWeights * matrixWeights@[???]
                       Unresolved local var: RwMatrix * matrix@[???] */
      if (0 < (int)((RwMatrixWeights *)(pRVar10 + -2))->w0) {
        uVar4 = *matrixIndexMap;
        pfVar1 = (float *)(vertices + lVar8);
        pRVar2 = matrixArray + (uVar4 & 0xff);
        *pfVar1 = ((pRVar2->pos).x +
                  (pRVar2->up).x * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * (pRVar2->right).x +
                  pRVar11[1] * (pRVar2->at).x) * ((RwMatrixWeights *)(pRVar10 + -2))->w0;
        pRVar5 = &(pRVar2->right).y;
        pRVar6 = &(pRVar2->up).y;
        pRVar7 = &(pRVar2->at).y;
        pfVar1[1] = ((RwMatrixWeights *)(pRVar10 + -2))->w0 *
                    ((pRVar2->pos).y +
                    *pRVar6 * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * *pRVar5 +
                    pRVar11[1] * *pRVar7);
        pRVar13 = &(pRVar2->right).z;
        pRVar14 = &(pRVar2->up).z;
        pRVar15 = &(pRVar2->at).z;
        pfVar1[2] = ((RwMatrixWeights *)(pRVar10 + -2))->w0 *
                    ((pRVar2->pos).z +
                    *pRVar14 * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * *pRVar13 +
                    pRVar11[1] * *pRVar15);
        if (originalNormals != (RwV3d *)0x0) {
          pfVar3 = (float *)(normals + lVar8);
          *pfVar3 = ((RwMatrixWeights *)(pRVar10 + -2))->w0 *
                    ((pRVar2->up).x * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * (pRVar2->right).x
                    + *pRVar12 * (pRVar2->at).x);
          pfVar3[1] = ((RwMatrixWeights *)(pRVar10 + -2))->w0 *
                      (*pRVar6 * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * *pRVar5 +
                      *pRVar12 * *pRVar7);
          pfVar3[2] = ((RwMatrixWeights *)(pRVar10 + -2))->w0 *
                      (*pRVar14 * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * *pRVar13 +
                      *pRVar12 * *pRVar15);
        }
        if (0 < (int)pRVar10[-1]) {
          pRVar2 = matrixArray + (uVar4 >> 8 & 0xff);
          *(float *)(vertices + lVar8) =
               *(float *)(vertices + lVar8) +
               pRVar10[-1] *
               ((pRVar2->pos).x +
               (pRVar2->up).x * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * (pRVar2->right).x +
               pRVar11[1] * (pRVar2->at).x);
          pRVar7 = &(pRVar2->right).y;
          pRVar5 = &(pRVar2->up).y;
          pRVar6 = &(pRVar2->at).y;
          pfVar1[1] = pfVar1[1] +
                      ((pRVar2->pos).y +
                      *pRVar5 * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * *pRVar7 +
                      pRVar11[1] * *pRVar6) * pRVar10[-1];
          pRVar13 = &(pRVar2->right).z;
          pRVar14 = &(pRVar2->up).z;
          pRVar15 = &(pRVar2->at).z;
          pfVar1[2] = pfVar1[2] +
                      ((pRVar2->pos).z +
                      *pRVar14 * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * *pRVar13 +
                      pRVar11[1] * *pRVar15) * pRVar10[-1];
          if (originalNormals != (RwV3d *)0x0) {
            pfVar3 = (float *)(normals + lVar8);
            *pfVar3 = *pfVar3 + ((pRVar2->up).x * pRVar12[-1] +
                                 ((RwV3d *)(pRVar12 + -2))->x * (pRVar2->right).x +
                                *pRVar12 * (pRVar2->at).x) * pRVar10[-1];
            pfVar3[1] = pfVar3[1] +
                        (*pRVar5 * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * *pRVar7 +
                        *pRVar12 * *pRVar6) * pRVar10[-1];
            pfVar3[2] = pfVar3[2] +
                        (*pRVar14 * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * *pRVar13 +
                        *pRVar12 * *pRVar15) * pRVar10[-1];
          }
          if (0 < (int)*pRVar10) {
            pRVar2 = matrixArray + (uVar4 >> 0x10 & 0xff);
            *(float *)(vertices + lVar8) =
                 *(float *)(vertices + lVar8) +
                 *pRVar10 *
                 ((pRVar2->pos).x +
                 (pRVar2->up).x * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * (pRVar2->right).x +
                 pRVar11[1] * (pRVar2->at).x);
            pRVar7 = &(pRVar2->right).y;
            pRVar5 = &(pRVar2->up).y;
            pRVar6 = &(pRVar2->at).y;
            pfVar1[1] = pfVar1[1] +
                        ((pRVar2->pos).y +
                        *pRVar5 * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * *pRVar7 +
                        pRVar11[1] * *pRVar6) * *pRVar10;
            pRVar13 = &(pRVar2->right).z;
            pRVar14 = &(pRVar2->up).z;
            pRVar15 = &(pRVar2->at).z;
            pfVar1[2] = pfVar1[2] +
                        ((pRVar2->pos).z +
                        *pRVar14 * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * *pRVar13 +
                        pRVar11[1] * *pRVar15) * *pRVar10;
            if (originalNormals != (RwV3d *)0x0) {
              pfVar3 = (float *)(normals + lVar8);
              *pfVar3 = *pfVar3 + ((pRVar2->up).x * pRVar12[-1] +
                                   ((RwV3d *)(pRVar12 + -2))->x * (pRVar2->right).x +
                                  *pRVar12 * (pRVar2->at).x) * *pRVar10;
              pfVar3[1] = pfVar3[1] +
                          (*pRVar5 * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * *pRVar7 +
                          *pRVar12 * *pRVar6) * *pRVar10;
              pfVar3[2] = pfVar3[2] +
                          (*pRVar14 * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * *pRVar13 +
                          *pRVar12 * *pRVar15) * *pRVar10;
            }
            if (0 < (int)pRVar10[1]) {
              pRVar2 = matrixArray + (uVar4 >> 0x18);
              *(float *)(vertices + lVar8) =
                   *(float *)(vertices + lVar8) +
                   pRVar10[1] *
                   ((pRVar2->pos).x +
                   (pRVar2->up).x * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * (pRVar2->right).x +
                   pRVar11[1] * (pRVar2->at).x);
              pRVar7 = &(pRVar2->right).y;
              pRVar13 = &(pRVar2->up).y;
              pRVar5 = &(pRVar2->at).y;
              pfVar1[1] = pfVar1[1] +
                          ((pRVar2->pos).y +
                          *pRVar13 * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * *pRVar7 +
                          pRVar11[1] * *pRVar5) * pRVar10[1];
              pRVar6 = &(pRVar2->right).z;
              pRVar14 = &(pRVar2->up).z;
              pRVar15 = &(pRVar2->at).z;
              pfVar1[2] = pfVar1[2] +
                          ((pRVar2->pos).z +
                          *pRVar14 * *pRVar11 + ((RwV3d *)(pRVar11 + -1))->x * *pRVar6 +
                          pRVar11[1] * *pRVar15) * pRVar10[1];
              if (originalNormals != (RwV3d *)0x0) {
                pfVar1 = (float *)(normals + lVar8);
                *pfVar1 = *pfVar1 + ((pRVar2->up).x * pRVar12[-1] +
                                     ((RwV3d *)(pRVar12 + -2))->x * (pRVar2->right).x +
                                    *pRVar12 * (pRVar2->at).x) * pRVar10[1];
                pfVar1[1] = pfVar1[1] +
                            (*pRVar13 * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * *pRVar7 +
                            *pRVar12 * *pRVar5) * pRVar10[1];
                pfVar1[2] = pfVar1[2] +
                            (*pRVar14 * pRVar12[-1] + ((RwV3d *)(pRVar12 + -2))->x * *pRVar6 +
                            *pRVar12 * *pRVar15) * pRVar10[1];
              }
            }
          }
        }
      }
      matrixIndexMap = matrixIndexMap + 1;
      pRVar10 = pRVar10 + 4;
      lVar8 = lVar8 + (ulong)stride;
      uVar9 = uVar9 - 1;
      pRVar11 = pRVar11 + 3;
      pRVar12 = pRVar12 + 3;
    } while (uVar9 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35cddc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x35cddc` | **CBRANCH** | `` | `(ram, 0x35d3cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x35cde4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x35cde8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100008e5, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x35cde8` | **CAST** | `(unique, 0x100008e5, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x35cdec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35cdf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35cdf4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(stack, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x35cdf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x35cdfc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 10 | `0x35cdfc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x35cdfc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x35cdfc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x35cdfc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x35cdfc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x35cdfc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x35cdfc` | **PTRADD** | `(unique, 0x100008e9, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x35cdfc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x35cdfc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100008e9, 8)` | Type cast without changing bit representation |
| 19 | `0x35ce04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008f1, 4)` | Signed integer less-than (<) |
| 20 | `0x35ce04` | **CBRANCH** | `` | `(ram, 0x35d3b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x35ce04` | **CAST** | `(unique, 0x100008f1, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 22 | `0x35ce08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 23 | `0x35ce0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 24 | `0x35ce0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 25 | `0x35ce0c` | **PTRADD** | `(unique, 0x100008f5, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x35ce0c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x35ce0c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008f5, 8)` | Type cast without changing bit representation |
| 28 | `0x35ce14` | **PTRADD** | `(unique, 0x100008fd, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x35ce14` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008fd, 8)` | Type cast without changing bit representation |
| 30 | `0x35ce18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 31 | `0x35ce18` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x35ce1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x35ce24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8)` | Load value from memory address |
| 34 | `0x35ce24` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x35ce24` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35ce28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 37 | `0x35ce28` | **PTRSUB** | `(register, 0x4088, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x35ce28` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x35ce30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 40 | `0x35ce30` | **PTRSUB** | `(register, 0x4090, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x35ce30` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x35ce34` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x35ce34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x35ce38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 45 | `0x35ce3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 46 | `0x35ce3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x35ce3c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x35ce40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 49 | `0x35ce40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x35ce44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 51 | `0x35ce44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x35ce4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 53 | `0x35ce50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x49100, 4)` | Floating-point multiplication |
| 54 | `0x35ce58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x35ce5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 56 | `0x35ce5c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x35ce5c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x35ce60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 59 | `0x35ce60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 60 | `0x35ce60` | **PTRADD** | `(unique, 0x10000905, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x35ce60` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x35ce60` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000905, 8)` | Type cast without changing bit representation |
| 63 | `0x35ce64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 64 | `0x35ce64` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x35ce64` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x35ce6c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 67 | `0x35ce6c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x35ce6c` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x35ce70` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x35ce70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x35ce74` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x35ce74` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x35ce74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x35ce78` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 75 | `0x35ce7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 76 | `0x35ce7c` | **PTRADD** | `(unique, 0x1000090d, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x35ce7c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35ce7c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000090d, 8)` | Type cast without changing bit representation |
| 79 | `0x35ce80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x35ce80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x35ce84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 82 | `0x35ce84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x35ce88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 84 | `0x35ce8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 85 | `0x35ce98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 86 | `0x35ce98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x35ce9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 88 | `0x35ce9c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x35ce9c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x35cea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 91 | `0x35cea0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 92 | `0x35cea0` | **PTRADD** | `(unique, 0x10000915, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x35cea0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x35cea0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000915, 8)` | Type cast without changing bit representation |
| 95 | `0x35cea4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 96 | `0x35cea4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x35cea4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x35ceac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 99 | `0x35ceac` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x35ceac` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x35ceb0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x35ceb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x35ceb4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x35ceb4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x35ceb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x35ceb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 107 | `0x35cebc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 108 | `0x35cebc` | **PTRADD** | `(unique, 0x1000091d, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x35cebc` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x35cebc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000091d, 8)` | Type cast without changing bit representation |
| 111 | `0x35cec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x35cec0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x35cec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 114 | `0x35cec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x35cec8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 116 | `0x35cecc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 117 | `0x35ced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x35ced0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x35ced4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x35ced4` | **CBRANCH** | `` | `(ram, 0x35cf60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x35ced8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 122 | `0x35ced8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x35cedc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 124 | `0x35cedc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x35cedc` | **PTRADD** | `(unique, 0x10000925, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x35cedc` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x35cedc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x35cedc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000925, 8)` | Type cast without changing bit representation |
| 129 | `0x35cee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ed, 8)` | Load value from memory address |
| 130 | `0x35cee0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x35cee0` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x35cee4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 133 | `0x35cee4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x35cee8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 135 | `0x35ceec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 136 | `0x35ceec` | **PTRADD** | `(unique, 0x1000092d, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x35ceec` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x35ceec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000092d, 8)` | Type cast without changing bit representation |
| 139 | `0x35cef0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 140 | `0x35cef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x35cef4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x35cef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 143 | `0x35cef8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x35cefc` | **PTRADD** | `(unique, 0x10000935, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x35cefc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000935, 8)` | Type cast without changing bit representation |
| 146 | `0x35cf00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 147 | `0x35cf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 148 | `0x35cf08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 149 | `0x35cf0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 150 | `0x35cf0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 151 | `0x35cf0c` | **PTRADD** | `(unique, 0x1000093d, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x35cf0c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x35cf0c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x35cf0c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000093d, 8)` | Type cast without changing bit representation |
| 155 | `0x35cf10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 156 | `0x35cf14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 157 | `0x35cf18` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 158 | `0x35cf1c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 159 | `0x35cf1c` | **PTRADD** | `(unique, 0x10000945, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x35cf1c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x35cf1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000945, 8)` | Type cast without changing bit representation |
| 162 | `0x35cf20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 163 | `0x35cf24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 164 | `0x35cf24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x35cf28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 166 | `0x35cf28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x35cf2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 168 | `0x35cf30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 169 | `0x35cf30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x35cf34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 171 | `0x35cf38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 172 | `0x35cf38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 173 | `0x35cf38` | **PTRADD** | `(unique, 0x1000094d, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x35cf38` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x35cf38` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x35cf38` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000094d, 8)` | Type cast without changing bit representation |
| 177 | `0x35cf3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 178 | `0x35cf40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 179 | `0x35cf44` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 180 | `0x35cf48` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 181 | `0x35cf48` | **PTRADD** | `(unique, 0x10000955, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x35cf48` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x35cf48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000955, 8)` | Type cast without changing bit representation |
| 184 | `0x35cf4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 185 | `0x35cf50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x35cf50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x35cf54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 188 | `0x35cf54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x35cf58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 190 | `0x35cf5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 191 | `0x35cf5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x35cf60` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 193 | `0x35cf60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x35cf68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000095d, 4)` | Signed integer less-than (<) |
| 195 | `0x35cf68` | **CBRANCH** | `` | `(ram, 0x35d3b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x35cf68` | **CAST** | `(unique, 0x1000095d, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 197 | `0x35cf70` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x35cf70` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 199 | `0x35cf70` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x35cf74` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x35cf7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 202 | `0x35cf7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 203 | `0x35cf7c` | **PTRADD** | `(unique, 0x10000961, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x35cf7c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x35cf7c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000961, 8)` | Type cast without changing bit representation |
| 206 | `0x35cf80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f5, 8)` | Load value from memory address |
| 207 | `0x35cf80` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x35cf80` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x35cf84` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 210 | `0x35cf84` | **PTRSUB** | `(register, 0x4088, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x35cf84` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x35cf8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 213 | `0x35cf8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x35cf8c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x35cf90` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x35cf90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x35cf94` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 218 | `0x35cf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x35cf94` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x35cf98` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 221 | `0x35cf9c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x35cf9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000969, 8)` | Load value from memory address |
| 223 | `0x35cf9c` | **CAST** | `(unique, 0x10000969, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 224 | `0x35cfa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 225 | `0x35cfa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x35cfa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 227 | `0x35cfa4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x35cfa8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 229 | `0x35cfac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x49100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 230 | `0x35cfac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x35cfb8` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x35cfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000971, 8), (register, 0x5000, 4)` | Store value to memory address |
| 233 | `0x35cfb8` | **CAST** | `(unique, 0x10000971, 8)` | `(unique, 0x284300, 8)` | Type cast without changing bit representation |
| 234 | `0x35cfbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 235 | `0x35cfbc` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x35cfbc` | **PTRSUB** | `(register, 0x4080, 8)` | `(unique, 0x1000028d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x35cfc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 238 | `0x35cfc0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 239 | `0x35cfc0` | **PTRADD** | `(unique, 0x10000979, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x35cfc0` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x35cfc0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000979, 8)` | Type cast without changing bit representation |
| 242 | `0x35cfc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 243 | `0x35cfc4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x35cfc4` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100002ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x35cfcc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 246 | `0x35cfcc` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x35cfcc` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x100002bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x35cfd0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x35cfd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x35cfd4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x35cfd4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x35cfd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x35cfd8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 254 | `0x35cfd8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x35cfdc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 256 | `0x35cfe0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x35cfe0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x35cfe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 259 | `0x35cfe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x35cfe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 261 | `0x35cfe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 262 | `0x35cfec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 263 | `0x35cff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 264 | `0x35cff0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x35cffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 266 | `0x35cffc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x35d000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 268 | `0x35d000` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x35d000` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100002fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x35d004` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 271 | `0x35d004` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 272 | `0x35d004` | **PTRADD** | `(unique, 0x10000981, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x35d004` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x35d004` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000981, 8)` | Type cast without changing bit representation |
| 275 | `0x35d008` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 276 | `0x35d008` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x35d008` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x35d010` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 279 | `0x35d010` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x35d010` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000032d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x35d014` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x35d014` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x35d018` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x35d018` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x35d018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000345, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x35d01c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 287 | `0x35d01c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x35d020` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 289 | `0x35d024` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x35d024` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x35d028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 292 | `0x35d028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 293 | `0x35d02c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 294 | `0x35d02c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 295 | `0x35d030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 296 | `0x35d034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 297 | `0x35d034` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 298 | `0x35d038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 299 | `0x35d038` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x35d03c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 301 | `0x35d03c` | **CBRANCH** | `` | `(ram, 0x35d0d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 302 | `0x35d040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 303 | `0x35d040` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x35d044` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8)` | Load value from memory address |
| 305 | `0x35d044` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 306 | `0x35d044` | **PTRADD** | `(unique, 0x10000989, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x35d044` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x35d044` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x35d044` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000989, 8)` | Type cast without changing bit representation |
| 310 | `0x35d048` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083d, 8)` | Load value from memory address |
| 311 | `0x35d048` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x35d048` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x35d04c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 314 | `0x35d04c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x35d050` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 316 | `0x35d054` | **PTRADD** | `(unique, 0x10000991, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x35d054` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000991, 8)` | Type cast without changing bit representation |
| 318 | `0x35d058` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 319 | `0x35d058` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x35d05c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 321 | `0x35d060` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 322 | `0x35d060` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 323 | `0x35d060` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x35d064` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 325 | `0x35d064` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 326 | `0x35d068` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 327 | `0x35d068` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 328 | `0x35d06c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 329 | `0x35d06c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 330 | `0x35d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 331 | `0x35d074` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 332 | `0x35d078` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 333 | `0x35d078` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 334 | `0x35d078` | **PTRADD** | `(unique, 0x10000999, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x35d078` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x35d078` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x35d078` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000999, 8)` | Type cast without changing bit representation |
| 338 | `0x35d07c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 339 | `0x35d080` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 340 | `0x35d084` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 341 | `0x35d088` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 342 | `0x35d088` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x35d08c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 344 | `0x35d090` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 345 | `0x35d090` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 346 | `0x35d094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 347 | `0x35d094` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 348 | `0x35d098` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 349 | `0x35d098` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 350 | `0x35d09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 351 | `0x35d09c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x35d0a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 353 | `0x35d0a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8)` | Load value from memory address |
| 354 | `0x35d0a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 355 | `0x35d0a4` | **PTRADD** | `(unique, 0x100009a1, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x35d0a4` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x35d0a4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x35d0a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009a1, 8)` | Type cast without changing bit representation |
| 359 | `0x35d0a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 360 | `0x35d0ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 361 | `0x35d0b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 362 | `0x35d0b4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 363 | `0x35d0b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x35d0b8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x35d0b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x35d0bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 367 | `0x35d0c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 368 | `0x35d0c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x35d0c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 370 | `0x35d0c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 371 | `0x35d0c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 372 | `0x35d0c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 373 | `0x35d0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 374 | `0x35d0cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x35d0d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 376 | `0x35d0d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100009a9, 4)` | Signed integer less-than (<) |
| 377 | `0x35d0d8` | **CBRANCH** | `` | `(ram, 0x35d3b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 378 | `0x35d0d8` | **CAST** | `(unique, 0x100009a9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 379 | `0x35d0e0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 380 | `0x35d0e0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 381 | `0x35d0e0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 382 | `0x35d0e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x35d0ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 384 | `0x35d0ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 385 | `0x35d0ec` | **PTRADD** | `(unique, 0x100009ad, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x35d0ec` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x35d0ec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009ad, 8)` | Type cast without changing bit representation |
| 388 | `0x35d0f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000845, 8)` | Load value from memory address |
| 389 | `0x35d0f0` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x35d0f0` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x35d0f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8)` | Load value from memory address |
| 392 | `0x35d0f4` | **PTRSUB** | `(register, 0x4088, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x35d0f4` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x35d0fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8)` | Load value from memory address |
| 395 | `0x35d0fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x35d0fc` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x35d100` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x35d100` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x35d104` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 400 | `0x35d104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x35d104` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x35d108` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 403 | `0x35d10c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x35d10c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b5, 8)` | Load value from memory address |
| 405 | `0x35d10c` | **CAST** | `(unique, 0x100009b5, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 406 | `0x35d110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 407 | `0x35d110` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 408 | `0x35d114` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 409 | `0x35d114` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 410 | `0x35d118` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 411 | `0x35d11c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 412 | `0x35d11c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 413 | `0x35d128` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x35d128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009bd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 415 | `0x35d128` | **CAST** | `(unique, 0x100009bd, 8)` | `(unique, 0x284300, 8)` | Type cast without changing bit representation |
| 416 | `0x35d12c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 417 | `0x35d12c` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x35d12c` | **PTRSUB** | `(register, 0x4080, 8)` | `(unique, 0x1000045d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x35d130` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000475, 8)` | Load value from memory address |
| 420 | `0x35d130` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 421 | `0x35d130` | **PTRADD** | `(unique, 0x100009c5, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x35d130` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x35d130` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009c5, 8)` | Type cast without changing bit representation |
| 424 | `0x35d134` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 425 | `0x35d134` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x35d134` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000047d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x35d13c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 428 | `0x35d13c` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x35d13c` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x1000048d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x35d140` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 431 | `0x35d140` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x35d144` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x35d144` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x35d144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x35d148` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 436 | `0x35d14c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 437 | `0x35d150` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 438 | `0x35d150` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x35d154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 440 | `0x35d154` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 441 | `0x35d158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 442 | `0x35d158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 443 | `0x35d15c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 444 | `0x35d160` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 445 | `0x35d160` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 446 | `0x35d16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 447 | `0x35d16c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x35d170` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 449 | `0x35d170` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x35d170` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100004c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x35d174` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8)` | Load value from memory address |
| 452 | `0x35d174` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 453 | `0x35d174` | **PTRADD** | `(unique, 0x100009cd, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x35d174` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x35d174` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009cd, 8)` | Type cast without changing bit representation |
| 456 | `0x35d178` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 457 | `0x35d178` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x35d178` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100004e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x35d180` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 460 | `0x35d180` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x35d180` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100004f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x35d184` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x35d184` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x35d188` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x35d188` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x35d188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x35d18c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 468 | `0x35d190` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 469 | `0x35d194` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 470 | `0x35d194` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x35d198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 472 | `0x35d198` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 473 | `0x35d19c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 474 | `0x35d19c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 475 | `0x35d1a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 476 | `0x35d1a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 477 | `0x35d1a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 478 | `0x35d1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 479 | `0x35d1a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x35d1ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 481 | `0x35d1ac` | **CBRANCH** | `` | `(ram, 0x35d240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 482 | `0x35d1b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052d, 8)` | Load value from memory address |
| 483 | `0x35d1b0` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x35d1b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8)` | Load value from memory address |
| 485 | `0x35d1b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 486 | `0x35d1b4` | **PTRADD** | `(unique, 0x100009d5, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x35d1b4` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x35d1b4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x35d1b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009d5, 8)` | Type cast without changing bit representation |
| 490 | `0x35d1b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8)` | Load value from memory address |
| 491 | `0x35d1b8` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x35d1b8` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x35d1bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000555, 8)` | Load value from memory address |
| 494 | `0x35d1bc` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x35d1c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 496 | `0x35d1c4` | **PTRADD** | `(unique, 0x100009dd, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x35d1c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100009dd, 8)` | Type cast without changing bit representation |
| 498 | `0x35d1c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 499 | `0x35d1cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 500 | `0x35d1d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 501 | `0x35d1d0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 502 | `0x35d1d0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x35d1d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 504 | `0x35d1d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 505 | `0x35d1d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 506 | `0x35d1d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 507 | `0x35d1dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 508 | `0x35d1dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 509 | `0x35d1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 510 | `0x35d1e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 511 | `0x35d1e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8)` | Load value from memory address |
| 512 | `0x35d1e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 513 | `0x35d1e8` | **PTRADD** | `(unique, 0x100009e5, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x35d1e8` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x35d1e8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x35d1e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009e5, 8)` | Type cast without changing bit representation |
| 517 | `0x35d1ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 518 | `0x35d1f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 519 | `0x35d1f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 520 | `0x35d1f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 521 | `0x35d1fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 522 | `0x35d200` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 523 | `0x35d200` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 524 | `0x35d204` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 525 | `0x35d204` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 526 | `0x35d208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 527 | `0x35d208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 528 | `0x35d20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 529 | `0x35d20c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x35d210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 531 | `0x35d214` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8)` | Load value from memory address |
| 532 | `0x35d214` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 533 | `0x35d214` | **PTRADD** | `(unique, 0x100009ed, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x35d214` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x35d214` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x35d214` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009ed, 8)` | Type cast without changing bit representation |
| 537 | `0x35d218` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 538 | `0x35d21c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 539 | `0x35d220` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 540 | `0x35d224` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 541 | `0x35d228` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 542 | `0x35d228` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x35d22c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 544 | `0x35d230` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 545 | `0x35d230` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 546 | `0x35d234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 547 | `0x35d234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x35d238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 549 | `0x35d238` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 550 | `0x35d23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 551 | `0x35d23c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x35d240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 553 | `0x35d240` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x35d248` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100009f5, 4)` | Signed integer less-than (<) |
| 555 | `0x35d248` | **CBRANCH** | `` | `(ram, 0x35d3b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 556 | `0x35d248` | **CAST** | `(unique, 0x100009f5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 557 | `0x35d24c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 558 | `0x35d24c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 559 | `0x35d250` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4078, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x35d25c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8)` | Load value from memory address |
| 561 | `0x35d25c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 562 | `0x35d25c` | **PTRADD** | `(unique, 0x100009f9, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x35d25c` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x35d25c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009f9, 8)` | Type cast without changing bit representation |
| 565 | `0x35d260` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000895, 8)` | Load value from memory address |
| 566 | `0x35d260` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x35d260` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x35d264` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8)` | Load value from memory address |
| 569 | `0x35d264` | **PTRSUB** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x35d264` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x35d26c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8)` | Load value from memory address |
| 572 | `0x35d26c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x35d26c` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x35d270` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 575 | `0x35d270` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x35d274` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000605, 8)` | Load value from memory address |
| 577 | `0x35d274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x35d274` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x35d278` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 580 | `0x35d27c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x35d27c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a01, 8)` | Load value from memory address |
| 582 | `0x35d27c` | **CAST** | `(unique, 0x10000a01, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 583 | `0x35d280` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 584 | `0x35d280` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 585 | `0x35d284` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 586 | `0x35d284` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 587 | `0x35d288` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 588 | `0x35d28c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 589 | `0x35d28c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 590 | `0x35d298` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x35d298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a09, 8), (register, 0x5000, 4)` | Store value to memory address |
| 592 | `0x35d298` | **CAST** | `(unique, 0x10000a09, 8)` | `(unique, 0x284300, 8)` | Type cast without changing bit representation |
| 593 | `0x35d29c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 594 | `0x35d29c` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x35d29c` | **PTRSUB** | `(register, 0x4078, 8)` | `(unique, 0x1000060d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x35d2a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000625, 8)` | Load value from memory address |
| 597 | `0x35d2a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 598 | `0x35d2a0` | **PTRADD** | `(unique, 0x10000a11, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x35d2a0` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x35d2a0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000a11, 8)` | Type cast without changing bit representation |
| 601 | `0x35d2a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 602 | `0x35d2a4` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x35d2a4` | **PTRSUB** | `(register, 0x4090, 8)` | `(unique, 0x1000062d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x35d2ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 605 | `0x35d2ac` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x35d2ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000063d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x35d2b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 608 | `0x35d2b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x35d2b4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x35d2b4` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x35d2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000655, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x35d2b8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x35d2b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x35d2bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 615 | `0x35d2c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 616 | `0x35d2c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x35d2c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 618 | `0x35d2c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 619 | `0x35d2c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 620 | `0x35d2c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 621 | `0x35d2cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 622 | `0x35d2d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 623 | `0x35d2d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 624 | `0x35d2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 625 | `0x35d2dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x35d2e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 627 | `0x35d2e0` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x35d2e0` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x1000067d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x35d2e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000695, 8)` | Load value from memory address |
| 630 | `0x35d2e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 631 | `0x35d2e4` | **PTRADD** | `(unique, 0x10000a19, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x35d2e4` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x35d2e4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000a19, 8)` | Type cast without changing bit representation |
| 634 | `0x35d2e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 635 | `0x35d2e8` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x35d2e8` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000069d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x35d2f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 638 | `0x35d2f0` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x35d2f0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100006ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x35d2f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 641 | `0x35d2f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x35d2f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 643 | `0x35d2f8` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x35d2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x35d2fc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 646 | `0x35d2fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x35d300` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 648 | `0x35d304` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x35d304` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x35d308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 651 | `0x35d308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 652 | `0x35d30c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 653 | `0x35d30c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 654 | `0x35d310` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 655 | `0x35d314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 656 | `0x35d314` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 657 | `0x35d318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 658 | `0x35d318` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x35d31c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 660 | `0x35d31c` | **CBRANCH** | `` | `(ram, 0x35d3b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 661 | `0x35d320` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8)` | Load value from memory address |
| 662 | `0x35d320` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x35d324` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8)` | Load value from memory address |
| 664 | `0x35d324` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 665 | `0x35d324` | **PTRADD** | `(unique, 0x10000a21, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x35d324` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x35d324` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x35d324` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000a21, 8)` | Type cast without changing bit representation |
| 669 | `0x35d328` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008dd, 8)` | Load value from memory address |
| 670 | `0x35d328` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x35d328` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x35d32c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000715, 8)` | Load value from memory address |
| 673 | `0x35d32c` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x35d330` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 675 | `0x35d334` | **PTRADD** | `(unique, 0x10000a29, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x35d334` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a29, 8)` | Type cast without changing bit representation |
| 677 | `0x35d338` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x35d338` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x35d33c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 680 | `0x35d340` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 681 | `0x35d340` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 682 | `0x35d340` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x35d344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 684 | `0x35d344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 685 | `0x35d348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 686 | `0x35d348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 687 | `0x35d34c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 688 | `0x35d34c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 689 | `0x35d350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 690 | `0x35d354` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 691 | `0x35d358` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000735, 8)` | Load value from memory address |
| 692 | `0x35d358` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 693 | `0x35d358` | **PTRADD** | `(unique, 0x10000a31, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x35d358` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x35d358` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x35d358` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000a31, 8)` | Type cast without changing bit representation |
| 697 | `0x35d35c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 698 | `0x35d360` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 699 | `0x35d364` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 700 | `0x35d368` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 701 | `0x35d368` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x35d36c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 703 | `0x35d370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 704 | `0x35d370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 705 | `0x35d374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 706 | `0x35d374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 707 | `0x35d378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 708 | `0x35d378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 709 | `0x35d37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 710 | `0x35d37c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x35d380` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 712 | `0x35d384` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8)` | Load value from memory address |
| 713 | `0x35d384` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 714 | `0x35d384` | **PTRADD** | `(unique, 0x10000a39, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x35d384` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x35d384` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x35d384` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000a39, 8)` | Type cast without changing bit representation |
| 718 | `0x35d388` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 719 | `0x35d38c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 720 | `0x35d390` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 721 | `0x35d394` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 722 | `0x35d394` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x35d398` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 724 | `0x35d398` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x35d39c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 726 | `0x35d3a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 727 | `0x35d3a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 728 | `0x35d3a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 729 | `0x35d3a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 730 | `0x35d3a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 731 | `0x35d3a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 732 | `0x35d3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 733 | `0x35d3ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x35d3b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x35d3b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x35d3b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer addition |
| 737 | `0x35d3bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 738 | `0x35d3c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x35d3c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x35d3c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 741 | `0x35d3c8` | **CBRANCH** | `` | `(ram, 0x35cdfc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 742 | `0x35d3d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar15 | (register, 0x40a0, 8) | ? | — | 1579 | 2632 | 1053 |
| pRVar15 | (register, 0x40a8, 8) | ? | — | 253 | 2602 | 2349 |
| pRVar15 | (register, 0x40a8, 8) | ? | — | 689 | 2612 | 1923 |
| pRVar15 | (register, 0x40a8, 8) | ? | — | 1137 | 2622 | 1485 |
| pRVar14 | (register, 0x4098, 8) | ? | — | 1572 | 2631 | 1059 |
| pRVar14 | (register, 0x40a0, 8) | ? | — | 246 | 2601 | 2355 |
| pRVar14 | (register, 0x40a0, 8) | ? | — | 682 | 2611 | 1929 |
| pRVar14 | (register, 0x40a0, 8) | ? | — | 1130 | 2621 | 1491 |
| numVertices | (register, 0x4000, 4) | ? | — | 19 | 2635 | 2616 |
| matrixWeightsMap | (register, 0x4008, 8) | ? | — | 2356 | 2356 | 0 |
| matrixIndexMap | (unique, 0x23700, 8) | ? | — | 2034 | 2591 | 557 |
| matrixIndexMap | (register, 0x4010, 8) | ? | — | 64 | 2591 | 2527 |
| matrixIndexMap | (register, 0x4010, 8) | ? | — | 2034 | 2034 | 0 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 154 | 2639 | 2485 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 1683 | 2678 | 995 |
| matrixArray | (register, 0x4018, 8) | ? | — | 2363 | 2533 | 170 |
| pfVar3 | (unique, 0x24100, 8) | ? | — | 363 | 2646 | 2283 |
| pfVar3 | (unique, 0x24100, 8) | ? | — | 793 | 2658 | 1865 |
| pfVar3 | (unique, 0x24100, 8) | ? | — | 1241 | 2668 | 1427 |
| vertices | (register, 0x4020, 8) | ? | — | 86 | 1476 | 1390 |
| originalVertices | (register, 0x4028, 8) | ? | — | 2357 | 2357 | 0 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 2363 | 2404 | 41 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 2421 | 2464 | 43 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 2479 | 2520 | 41 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 2533 | 2576 | 43 |
| normals | (register, 0x4030, 8) | ? | — | 353 | 1667 | 1314 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 156 | 2596 | 2440 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 607 | 2607 | 2000 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1055 | 2617 | 1562 |
| pRVar5 | (register, 0x4008, 8) | ? | — | 1504 | 2628 | 1124 |
| originalNormals | (register, 0x4038, 8) | ? | — | 297 | 2358 | 2061 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 64 | 1391 | 1327 |
| pRVar7 | (register, 0x4028, 8) | ? | — | 181 | 2598 | 2417 |
| pRVar7 | (register, 0x4078, 8) | ? | — | 1479 | 2626 | 1147 |
| pRVar7 | (register, 0x4080, 8) | ? | — | 589 | 2606 | 2017 |
| pRVar7 | (register, 0x4080, 8) | ? | — | 1037 | 2616 | 1579 |
| stride | (stack, 0x0, 4) | ? | — | 40 | 40 | 0 |
| pRVar6 | (register, 0x4008, 8) | ? | — | 174 | 2597 | 2423 |
| pRVar6 | (register, 0x4028, 8) | ? | — | 614 | 2608 | 1994 |
| pRVar6 | (register, 0x4028, 8) | ? | — | 1062 | 2618 | 1556 |
| pRVar6 | (register, 0x4028, 8) | ? | — | 1554 | 2630 | 1076 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1839 | 2041 | 202 |
| uVar9 | (register, 0x4048, 8) | ? | — | 25 | 2041 | 2016 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1839 | 2041 | 202 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 1835 | 2039 | 204 |
| lVar8 | (register, 0x4040, 8) | ? | — | 86 | 2039 | 1953 |
| lVar8 | (register, 0x4040, 8) | ? | — | 24 | 2039 | 2015 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 2045 | 2357 | 312 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 2045 | 2593 | 548 |
| pRVar11 | (register, 0x4058, 8) | ? | — | 73 | 2593 | 2520 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2043 | 2356 | 313 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2043 | 2592 | 549 |
| pRVar10 | (register, 0x4050, 8) | ? | — | 929 | 2592 | 1663 |
| pRVar13 | (register, 0x4090, 8) | ? | — | 1497 | 2627 | 1130 |
| pRVar13 | (register, 0x4098, 8) | ? | — | 228 | 2600 | 2372 |
| pRVar13 | (register, 0x4098, 8) | ? | — | 664 | 2610 | 1946 |
| pRVar13 | (register, 0x4098, 8) | ? | — | 1112 | 2620 | 1508 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 2049 | 2358 | 309 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 2049 | 2594 | 545 |
| pRVar12 | (register, 0x4068, 8) | ? | — | 330 | 2594 | 2264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numVertices | typedef RwInt32 sdword | 1 |
| matrixWeightsMap | RwMatrixWeights * | 1 |
| matrixIndexMap | RwUInt32 * | 3 |
| matrixArray | RwMatrix * | 1 |
| vertices | RwUInt8 * | 1 |
| originalVertices | RwV3d * | 1 |
| normals | RwUInt8 * | 1 |
| originalNormals | RwV3d * | 1 |
| stride | typedef RwUInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| matrixIndexMap | (register, 0x4010, 8) | 0x35cdfc | LOAD@0x35ce08, PTRADD@0x35d3b0 |
| uVar9 | (register, 0x4048, 8) | 0x35cdfc | INT_SUB@0x35d3bc |
| lVar8 | (register, 0x4040, 8) | 0x35cdfc | PTRADD@0x35ce14, PTRADD@0x35cefc, PTRADD@0x35cf9c, PTRADD@0x35cfb8, PTRADD@0x35d054, PT... |
| pRVar11 | (register, 0x4058, 8) | 0x35cdfc | PTRADD@0x35ce0c, LOAD@0x35ce0c, PTRADD@0x35ce34, PTRADD@0x35ce60, LOAD@0x35ce60, PTRADD... |
| pRVar10 | (register, 0x4050, 8) | 0x35cdfc | PTRADD@0x35cdfc, PTRADD@0x35ce7c, PTRADD@0x35cebc, PTRADD@0x35ceec, PTRADD@0x35cf1c, PT... |
| pRVar12 | (register, 0x4068, 8) | 0x35cdfc | PTRADD@0x35cedc, PTRADD@0x35cedc, LOAD@0x35cee8, PTRADD@0x35cf0c, PTRADD@0x35cf0c, LOAD... |

### SSA Def-Use Graph

Nodes: 60 | Edges: 343

## Decompiler AST

Nodes: 1503 | Edges: 1502

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35cdd0 | — |
| block_1 | BlockNode | B1 | 0x35cde0 | — |
| block_2 | BlockNode | B2 | 0x35cdfc | — |
| block_3 | BlockNode | B3 | 0x35ce08 | — |
| block_4 | BlockNode | B4 | 0x35ced8 | — |
| block_5 | BlockNode | B5 | 0x35cf60 | — |
| block_6 | BlockNode | B6 | 0x35cf6c | — |
| block_7 | BlockNode | B7 | 0x35d040 | — |
| block_8 | BlockNode | B8 | 0x35d0d0 | — |
| block_9 | BlockNode | B9 | 0x35d0dc | — |
| block_10 | BlockNode | B10 | 0x35d1b0 | — |
| block_11 | BlockNode | B11 | 0x35d240 | — |
| block_12 | BlockNode | B12 | 0x35d24c | — |
| block_13 | BlockNode | B13 | 0x35d320 | — |
| block_14 | BlockNode | B14 | 0x35d3b0 | — |
| block_15 | BlockNode | B15 | 0x35d3cc | — |
| stmt_0 | StmtNode | assignment | 0x35cddc | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x35cddc | 1 |
| expr_3 | ExprNode | None (ram, 0x35d3cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x35cde4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35cde8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x100008e5, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35cde8 | 4 |
| expr_9 | ExprNode | (unique, 0x100008e5, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35cdec | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35cdf0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35cdf4 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 8) (stack, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35cdf8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4038, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35cdfc | 9 |
| expr_19 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35cdfc | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35cdfc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35cdfc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35cdfc | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35cdfc | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35cdfc | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35cdfc | 16 |
| expr_33 | ExprNode | (unique, 0x100008e9, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x35cdfc | 17 |
| expr_35 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35cdfc | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100008e9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35ce04 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008f1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x35ce04 | 20 |
| expr_41 | ExprNode | None (ram, 0x35d3b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x35ce04 | 21 |
| expr_43 | ExprNode | (unique, 0x100008f1, 4) (unique, 0x49100, 4) | — | — |
| stmt_44 | StmtNode | load | 0x35ce08 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35ce0c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_48 | StmtNode | load | 0x35ce0c | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35ce0c | 25 |
| expr_51 | ExprNode | (unique, 0x100008f5, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x35ce0c | 26 |
| expr_53 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ce0c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008f5, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35ce14 | 28 |
| expr_57 | ExprNode | (unique, 0x100008fd, 8) (register, 0x4020, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x35ce14 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x100008fd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35ce18 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ce18 | 31 |
| expr_63 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35ce1c | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | load | 0x35ce24 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100007a5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35ce24 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35ce24 | 35 |
| expr_71 | ExprNode | (unique, 0x100007a5, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x35ce28 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35ce28 | 37 |
| expr_75 | ExprNode | (register, 0x4088, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35ce28 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x35ce30 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35ce30 | 40 |
| expr_81 | ExprNode | (register, 0x4090, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35ce30 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x35ce34 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35ce34 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35ce38 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | load | 0x35ce3c | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35ce3c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35ce3c | 47 |
| expr_95 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35ce40 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35ce40 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35ce44 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35ce44 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35ce4c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35ce50 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x49100, 4) | — | — |
| stmt_108 | StmtNode | store | 0x35ce58 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x35ce5c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35ce5c | 56 |
| expr_113 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35ce5c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ad, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x35ce60 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_118 | StmtNode | load | 0x35ce60 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35ce60 | 60 |
| expr_121 | ExprNode | (unique, 0x10000905, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x35ce60 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35ce60 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000905, 8) | — | — |
| stmt_126 | StmtNode | load | 0x35ce64 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35ce64 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35ce64 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 8) (unique, 0x100000cd, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x35ce6c | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35ce6c | 67 |
| expr_135 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35ce6c | 68 |
| expr_137 | ExprNode | (register, 0x4028, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x35ce70 | 69 |
| expr_139 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35ce70 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x35ce74 | 71 |
| expr_143 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35ce74 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35ce74 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35ce78 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | load | 0x35ce7c | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35ce7c | 76 |
| expr_153 | ExprNode | (unique, 0x1000090d, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_154 | StmtNode | assignment | 0x35ce7c | 77 |
| expr_155 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35ce7c | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000090d, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35ce80 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35ce80 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35ce84 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35ce84 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35ce88 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35ce8c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | store | 0x35ce98 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35ce98 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x35ce9c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35ce9c | 88 |
| expr_177 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35ce9c | 89 |
| expr_179 | ExprNode | (register, 0x4098, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x35cea0 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_182 | StmtNode | load | 0x35cea0 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35cea0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000915, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_186 | StmtNode | assignment | 0x35cea0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000135, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35cea0 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000915, 8) | — | — |
| stmt_190 | StmtNode | load | 0x35cea4 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35cea4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x35cea4 | 97 |
| expr_195 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x35ceac | 98 |
| expr_197 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35ceac | 99 |
| expr_199 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35ceac | 100 |
| expr_201 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x35ceb0 | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35ceb0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x35ceb4 | 103 |
| expr_207 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x35ceb4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000165, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35ceb4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35ceb8 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | load | 0x35cebc | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35cebc | 108 |
| expr_217 | ExprNode | (unique, 0x1000091d, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_218 | StmtNode | assignment | 0x35cebc | 109 |
| expr_219 | ExprNode | (unique, 0x1000017d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35cebc | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000091d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35cec0 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x35cec0 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x35cec4 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x35cec4 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x35cec8 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x35cecc | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | store | 0x35ced0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35ced0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x35ced4 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x35ced4 | 120 |
| expr_241 | ExprNode | None (ram, 0x35cf60, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | load | 0x35ced8 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x35ced8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x35cedc | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_248 | StmtNode | load | 0x35cedc | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35cedc | 125 |
| expr_251 | ExprNode | (unique, 0x10000925, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x35cedc | 126 |
| expr_253 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35cedc | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_256 | StmtNode | assignment | 0x35cedc | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000925, 8) | — | — |
| stmt_258 | StmtNode | load | 0x35cee0 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007ed, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35cee0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x35cee0 | 131 |
| expr_263 | ExprNode | (unique, 0x100007ed, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x35cee4 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35cee4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x35cee8 | 134 |
| expr_269 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_270 | StmtNode | load | 0x35ceec | 135 |
| expr_271 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x35ceec | 136 |
| expr_273 | ExprNode | (unique, 0x1000092d, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_274 | StmtNode | assignment | 0x35ceec | 137 |
| expr_275 | ExprNode | (unique, 0x100001c5, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x35ceec | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000092d, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x35cef0 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35cef4 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35cef4 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x35cef8 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x35cef8 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35cefc | 144 |
| expr_289 | ExprNode | (unique, 0x10000935, 8) (register, 0x4030, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_290 | StmtNode | assignment | 0x35cefc | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000935, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x35cf00 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | store | 0x35cf04 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | load | 0x35cf08 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | load | 0x35cf0c | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_300 | StmtNode | load | 0x35cf0c | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x35cf0c | 151 |
| expr_303 | ExprNode | (unique, 0x1000093d, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_304 | StmtNode | assignment | 0x35cf0c | 152 |
| expr_305 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x35cf0c | 153 |
| expr_307 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_308 | StmtNode | assignment | 0x35cf0c | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000093d, 8) | — | — |
| stmt_310 | StmtNode | load | 0x35cf10 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | load | 0x35cf14 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_314 | StmtNode | load | 0x35cf18 | 157 |
| expr_315 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_316 | StmtNode | load | 0x35cf1c | 158 |
| expr_317 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x35cf1c | 159 |
| expr_319 | ExprNode | (unique, 0x10000945, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_320 | StmtNode | assignment | 0x35cf1c | 160 |
| expr_321 | ExprNode | (unique, 0x100001ed, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x35cf1c | 161 |
| expr_323 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000945, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x35cf20 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x35cf24 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x35cf24 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x35cf28 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x35cf28 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x35cf2c | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | store | 0x35cf30 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x35cf30 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x35cf34 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x35cf38 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_344 | StmtNode | load | 0x35cf38 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x35cf38 | 173 |
| expr_347 | ExprNode | (unique, 0x1000094d, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_348 | StmtNode | assignment | 0x35cf38 | 174 |
| expr_349 | ExprNode | (unique, 0x10000205, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x35cf38 | 175 |
| expr_351 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_352 | StmtNode | assignment | 0x35cf38 | 176 |
| expr_353 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000094d, 8) | — | — |
| stmt_354 | StmtNode | load | 0x35cf3c | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_356 | StmtNode | load | 0x35cf40 | 178 |
| expr_357 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_358 | StmtNode | load | 0x35cf44 | 179 |
| expr_359 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_360 | StmtNode | load | 0x35cf48 | 180 |
| expr_361 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x35cf48 | 181 |
| expr_363 | ExprNode | (unique, 0x10000955, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_364 | StmtNode | assignment | 0x35cf48 | 182 |
| expr_365 | ExprNode | (unique, 0x1000021d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x35cf48 | 183 |
| expr_367 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000955, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x35cf4c | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x35cf50 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x35cf50 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x35cf54 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x35cf54 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x35cf58 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | store | 0x35cf5c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x35cf5c | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x35cf60 | 192 |
| expr_385 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x35cf60 | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_388 | StmtNode | assignment | 0x35cf68 | 194 |
| expr_389 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000095d, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x35cf68 | 195 |
| expr_391 | ExprNode | None (ram, 0x35d3b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x35cf68 | 196 |
| expr_393 | ExprNode | (unique, 0x1000095d, 4) (unique, 0x49100, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x35cf70 | 197 |
| expr_395 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x35cf70 | 198 |
| expr_397 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x35cf70 | 199 |
| expr_399 | ExprNode | (register, 0x4080, 8) (unique, 0x81f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x35cf74 | 200 |
| expr_401 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_402 | StmtNode | load | 0x35cf7c | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_404 | StmtNode | load | 0x35cf7c | 202 |
| expr_405 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x35cf7c | 203 |
| expr_407 | ExprNode | (unique, 0x10000961, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_408 | StmtNode | assignment | 0x35cf7c | 204 |
| expr_409 | ExprNode | (unique, 0x10000245, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x35cf7c | 205 |
| expr_411 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000961, 8) | — | — |
| stmt_412 | StmtNode | load | 0x35cf80 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100007f5, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x35cf80 | 207 |
| expr_415 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x35cf80 | 208 |
| expr_417 | ExprNode | (unique, 0x100007f5, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | load | 0x35cf84 | 209 |
| expr_419 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x35cf84 | 210 |
| expr_421 | ExprNode | (register, 0x4088, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x35cf84 | 211 |
| expr_423 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x35cf8c | 212 |
| expr_425 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x35cf8c | 213 |
| expr_427 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x35cf8c | 214 |
| expr_429 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x35cf90 | 215 |
| expr_431 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x35cf90 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | load | 0x35cf94 | 217 |
| expr_435 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x35cf94 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x35cf94 | 219 |
| expr_439 | ExprNode | (unique, 0x10000285, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x35cf98 | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x35cf9c | 221 |
| expr_443 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_444 | StmtNode | load | 0x35cf9c | 222 |
| expr_445 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000969, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x35cf9c | 223 |
| expr_447 | ExprNode | (unique, 0x10000969, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x35cfa0 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x35cfa0 | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x35cfa4 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x35cfa4 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x35cfa8 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x35cfac | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (unique, 0x49100, 4), (register, 0x5020, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x35cfac | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x35cfb8 | 231 |
| expr_463 | ExprNode | (unique, 0x284300, 8) (register, 0x4020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_464 | StmtNode | store | 0x35cfb8 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000971, 8), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x35cfb8 | 233 |
| expr_467 | ExprNode | (unique, 0x10000971, 8) (unique, 0x284300, 8) | — | — |
| stmt_468 | StmtNode | load | 0x35cfbc | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x35cfbc | 235 |
| expr_471 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x35cfbc | 236 |
| expr_473 | ExprNode | (register, 0x4080, 8) (unique, 0x1000028d, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | load | 0x35cfc0 | 237 |
| expr_475 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_476 | StmtNode | load | 0x35cfc0 | 238 |
| expr_477 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x35cfc0 | 239 |
| expr_479 | ExprNode | (unique, 0x10000979, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_480 | StmtNode | assignment | 0x35cfc0 | 240 |
| expr_481 | ExprNode | (unique, 0x100002a5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x35cfc0 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35cddc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x35cddc | if ((unique, 0x2400, 1)) goto (ram, 0x35d3cc, 1) |  | (ram, 0x35d3cc, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x35cde4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x35cde8 | (register, 0x4048, 8) = int_zext((unique, 0x100008e5, 4)) | (register, 0x4048, 8) | (unique, 0x100008e5, 4) | inferred |
| 4 | 0x35cde8 | (unique, 0x100008e5, 4) = cast((register, 0x4000, 4)) | (unique, 0x100008e5, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x35cdec | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x35cdf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4028, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x4, 8) | inferred |
| 7 | 0x35cdf4 | (register, 0x4060, 8) = int_zext((stack, 0x0, 4)) | (register, 0x4060, 8) | (stack, 0x0, 4) | inferred |
| 8 | 0x35cdf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4038, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4038, 8), (const, 0x8, 8) | inferred |
| 9 | 0x35cdfc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 10 | 0x35cdfc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x35cdfc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 12 | 0x35cdfc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 13 | 0x35cdfc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x35cdfc | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x35cdfc | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x35cdfc | (unique, 0x100008e9, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100008e9, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 17 | 0x35cdfc | (unique, 0x1000004d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x35cdfc | (unique, 0xcb00, 8) = cast((unique, 0x100008e9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008e9, 8) | inferred |
| 19 | 0x35ce04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008f1, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008f1, 4) | inferred |
| 20 | 0x35ce04 | if ((unique, 0x2400, 1)) goto (ram, 0x35d3b0, 1) |  | (ram, 0x35d3b0, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x35ce04 | (unique, 0x100008f1, 4) = cast((unique, 0x49100, 4)) | (unique, 0x100008f1, 4) | (unique, 0x49100, 4) | inferred |
| 22 | 0x35ce08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 23 | 0x35ce0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 24 | 0x35ce0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 25 | 0x35ce0c | (unique, 0x100008f5, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100008f5, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 26 | 0x35ce0c | (unique, 0x1000005d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x35ce0c | (unique, 0xef00, 8) = cast((unique, 0x100008f5, 8)) | (unique, 0xef00, 8) | (unique, 0x100008f5, 8) | inferred |
| 28 | 0x35ce14 | (unique, 0x100008fd, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100008fd, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 29 | 0x35ce14 | (unique, 0x24100, 8) = cast((unique, 0x100008fd, 8)) | (unique, 0x24100, 8) | (unique, 0x100008fd, 8) | inferred |
| 30 | 0x35ce18 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 31 | 0x35ce18 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 32 | 0x35ce1c | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8) | inferred |
| 33 | 0x35ce24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007a5, 8) | exact |
| 34 | 0x35ce24 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 35 | 0x35ce24 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x35ce28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 37 | 0x35ce28 | (register, 0x4088, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (register, 0x4088, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 38 | 0x35ce28 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 39 | 0x35ce30 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 40 | 0x35ce30 | (register, 0x4090, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4090, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 41 | 0x35ce30 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 42 | 0x35ce34 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x35ce34 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 44 | 0x35ce38 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x35ce3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 46 | 0x35ce3c | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 47 | 0x35ce3c | (unique, 0x100000a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x35ce40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x35ce40 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x35ce44 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 51 | 0x35ce44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x35ce4c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x35ce50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x49100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x49100, 4) | inferred |
| 54 | 0x35ce58 | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 55 | 0x35ce5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 56 | 0x35ce5c | (unique, 0x100000ad, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 57 | 0x35ce5c | (register, 0x4000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 58 | 0x35ce60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 59 | 0x35ce60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 60 | 0x35ce60 | (unique, 0x10000905, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000905, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 61 | 0x35ce60 | (unique, 0x100000c5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x35ce60 | (unique, 0xef00, 8) = cast((unique, 0x10000905, 8)) | (unique, 0xef00, 8) | (unique, 0x10000905, 8) | inferred |
| 63 | 0x35ce64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 64 | 0x35ce64 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100000cd, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 65 | 0x35ce64 | (register, 0x4008, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8) | inferred |
| 66 | 0x35ce6c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 67 | 0x35ce6c | (unique, 0x100000dd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100000dd, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 68 | 0x35ce6c | (register, 0x4028, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (register, 0x4028, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 69 | 0x35ce70 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x35ce70 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 71 | 0x35ce74 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x35ce74 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100000f5, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 73 | 0x35ce74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 74 | 0x35ce78 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x35ce7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 76 | 0x35ce7c | (unique, 0x1000090d, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000090d, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 77 | 0x35ce7c | (unique, 0x1000010d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x35ce7c | (unique, 0xcb00, 8) = cast((unique, 0x1000090d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000090d, 8) | inferred |
| 79 | 0x35ce80 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x35ce80 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x35ce84 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 82 | 0x35ce84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x35ce88 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x35ce8c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x35ce98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 86 | 0x35ce98 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 87 | 0x35ce9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 88 | 0x35ce9c | (unique, 0x1000011d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 89 | 0x35ce9c | (register, 0x4098, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 90 | 0x35cea0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 91 | 0x35cea0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 92 | 0x35cea0 | (unique, 0x10000915, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000915, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 93 | 0x35cea0 | (unique, 0x10000135, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x35cea0 | (unique, 0xef00, 8) = cast((unique, 0x10000915, 8)) | (unique, 0xef00, 8) | (unique, 0x10000915, 8) | inferred |
| 95 | 0x35cea4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 96 | 0x35cea4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000013d, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 97 | 0x35cea4 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 98 | 0x35ceac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 99 | 0x35ceac | (unique, 0x1000014d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000014d, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 100 | 0x35ceac | (register, 0x40a8, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 101 | 0x35ceb0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x35ceb0 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 103 | 0x35ceb4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x35ceb4 | (unique, 0x10000165, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000165, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 105 | 0x35ceb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 106 | 0x35ceb8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x35cebc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 108 | 0x35cebc | (unique, 0x1000091d, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000091d, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 109 | 0x35cebc | (unique, 0x1000017d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x35cebc | (unique, 0xcb00, 8) = cast((unique, 0x1000091d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000091d, 8) | inferred |
| 111 | 0x35cec0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x35cec0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x35cec4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 114 | 0x35cec4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x35cec8 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x35cecc | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x35ced0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x35ced0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 119 | 0x35ced4 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 120 | 0x35ced4 | if ((unique, 0x31600, 1)) goto (ram, 0x35cf60, 1) |  | (ram, 0x35cf60, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x35ced8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 122 | 0x35ced8 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 123 | 0x35cedc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 124 | 0x35cedc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x35cedc | (unique, 0x10000925, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000925, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 126 | 0x35cedc | (unique, 0x1000019d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x35cedc | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 128 | 0x35cedc | (unique, 0xef00, 8) = cast((unique, 0x10000925, 8)) | (unique, 0xef00, 8) | (unique, 0x10000925, 8) | inferred |
| 129 | 0x35cee0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007ed, 8) | exact |
| 130 | 0x35cee0 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 131 | 0x35cee0 | (unique, 0x100007ed, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 132 | 0x35cee4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 133 | 0x35cee4 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 134 | 0x35cee8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 135 | 0x35ceec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 136 | 0x35ceec | (unique, 0x1000092d, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000092d, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 137 | 0x35ceec | (unique, 0x100001c5, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 138 | 0x35ceec | (unique, 0xcb00, 8) = cast((unique, 0x1000092d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000092d, 8) | inferred |
| 139 | 0x35cef0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x35cef4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x35cef4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x35cef8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 143 | 0x35cef8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x35cefc | (unique, 0x10000935, 8) = ptradd((register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000935, 8) | (register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 145 | 0x35cefc | (unique, 0x24100, 8) = cast((unique, 0x10000935, 8)) | (unique, 0x24100, 8) | (unique, 0x10000935, 8) | inferred |
| 146 | 0x35cf00 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x35cf04 | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 148 | 0x35cf08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 149 | 0x35cf0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 150 | 0x35cf0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 151 | 0x35cf0c | (unique, 0x1000093d, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000093d, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 152 | 0x35cf0c | (unique, 0x100001d5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x35cf0c | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 154 | 0x35cf0c | (unique, 0xef00, 8) = cast((unique, 0x1000093d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000093d, 8) | inferred |
| 155 | 0x35cf10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 156 | 0x35cf14 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 157 | 0x35cf18 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 158 | 0x35cf1c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 159 | 0x35cf1c | (unique, 0x10000945, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000945, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 160 | 0x35cf1c | (unique, 0x100001ed, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 161 | 0x35cf1c | (unique, 0xcb00, 8) = cast((unique, 0x10000945, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000945, 8) | inferred |
| 162 | 0x35cf20 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x35cf24 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x35cf24 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x35cf28 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 166 | 0x35cf28 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x35cf2c | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x35cf30 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 169 | 0x35cf30 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 170 | 0x35cf34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 171 | 0x35cf38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 172 | 0x35cf38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 173 | 0x35cf38 | (unique, 0x1000094d, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000094d, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 174 | 0x35cf38 | (unique, 0x10000205, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 175 | 0x35cf38 | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 176 | 0x35cf38 | (unique, 0xef00, 8) = cast((unique, 0x1000094d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000094d, 8) | inferred |
| 177 | 0x35cf3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 178 | 0x35cf40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 179 | 0x35cf44 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 180 | 0x35cf48 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 181 | 0x35cf48 | (unique, 0x10000955, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000955, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 182 | 0x35cf48 | (unique, 0x1000021d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 183 | 0x35cf48 | (unique, 0xcb00, 8) = cast((unique, 0x10000955, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000955, 8) | inferred |
| 184 | 0x35cf4c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 185 | 0x35cf50 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x35cf50 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x35cf54 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 188 | 0x35cf54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x35cf58 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x35cf5c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 191 | 0x35cf5c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 192 | 0x35cf60 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 193 | 0x35cf60 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 194 | 0x35cf68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000095d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000095d, 4) | inferred |
| 195 | 0x35cf68 | if ((unique, 0x2400, 1)) goto (ram, 0x35d3b0, 1) |  | (ram, 0x35d3b0, 1), (unique, 0x2400, 1) | inferred |
| 196 | 0x35cf68 | (unique, 0x1000095d, 4) = cast((unique, 0x49100, 4)) | (unique, 0x1000095d, 4) | (unique, 0x49100, 4) | inferred |
| 197 | 0x35cf70 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 198 | 0x35cf70 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 199 | 0x35cf70 | (register, 0x4080, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4080, 8) | (unique, 0x81f00, 4) | inferred |
| 200 | 0x35cf74 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8) | inferred |
| 201 | 0x35cf7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 202 | 0x35cf7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 203 | 0x35cf7c | (unique, 0x10000961, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000961, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 204 | 0x35cf7c | (unique, 0x10000245, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 205 | 0x35cf7c | (unique, 0xef00, 8) = cast((unique, 0x10000961, 8)) | (unique, 0xef00, 8) | (unique, 0x10000961, 8) | inferred |
| 206 | 0x35cf80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007f5, 8) | exact |
| 207 | 0x35cf80 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 208 | 0x35cf80 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 209 | 0x35cf84 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 210 | 0x35cf84 | (register, 0x4088, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (register, 0x4088, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 211 | 0x35cf84 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 212 | 0x35cf8c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 213 | 0x35cf8c | (register, 0x4008, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 214 | 0x35cf8c | (unique, 0x1000026d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x35cf90 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x35cf90 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 217 | 0x35cf94 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 218 | 0x35cf94 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 219 | 0x35cf94 | (unique, 0x10000285, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x35cf98 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 221 | 0x35cf9c | (unique, 0x1a5b00, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 222 | 0x35cf9c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000969, 8) | exact |
| 223 | 0x35cf9c | (unique, 0x10000969, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000969, 8) | (unique, 0x1a5b00, 8) | inferred |
| 224 | 0x35cfa0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 225 | 0x35cfa0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x35cfa4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 227 | 0x35cfa4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x35cfa8 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x35cfac | (unique, 0x176400, 4) = float_mult((unique, 0x49100, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x49100, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x35cfac | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x35cfb8 | (unique, 0x284300, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x284300, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 232 | 0x35cfb8 | *((unique, 0x10000971, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000971, 8), (register, 0x5000, 4) | exact |
| 233 | 0x35cfb8 | (unique, 0x10000971, 8) = cast((unique, 0x284300, 8)) | (unique, 0x10000971, 8) | (unique, 0x284300, 8) | inferred |
| 234 | 0x35cfbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 235 | 0x35cfbc | (unique, 0x1000028d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 236 | 0x35cfbc | (register, 0x4080, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x4, 8)) | (register, 0x4080, 8) | (unique, 0x1000028d, 8), (const, 0x4, 8) | inferred |
| 237 | 0x35cfc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 238 | 0x35cfc0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 239 | 0x35cfc0 | (unique, 0x10000979, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000979, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 240 | 0x35cfc0 | (unique, 0x100002a5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 241 | 0x35cfc0 | (unique, 0xef00, 8) = cast((unique, 0x10000979, 8)) | (unique, 0xef00, 8) | (unique, 0x10000979, 8) | inferred |
| 242 | 0x35cfc4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 243 | 0x35cfc4 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100002ad, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 244 | 0x35cfc4 | (register, 0x4000, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x100002ad, 8), (const, 0x4, 8) | inferred |
| 245 | 0x35cfcc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 246 | 0x35cfcc | (unique, 0x100002bd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100002bd, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 247 | 0x35cfcc | (register, 0x4028, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x4, 8)) | (register, 0x4028, 8) | (unique, 0x100002bd, 8), (const, 0x4, 8) | inferred |
| 248 | 0x35cfd0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x35cfd0 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 250 | 0x35cfd4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x35cfd4 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100002d5, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 252 | 0x35cfd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 253 | 0x35cfd8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 254 | 0x35cfd8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 255 | 0x35cfdc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x35cfe0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x35cfe0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 258 | 0x35cfe4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x35cfe4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x35cfe8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 261 | 0x35cfe8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 262 | 0x35cfec | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 263 | 0x35cff0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 264 | 0x35cff0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 265 | 0x35cffc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 266 | 0x35cffc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 267 | 0x35d000 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 268 | 0x35d000 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 269 | 0x35d000 | (register, 0x4098, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x100002fd, 8), (const, 0x8, 8) | inferred |
| 270 | 0x35d004 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 271 | 0x35d004 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 272 | 0x35d004 | (unique, 0x10000981, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000981, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 273 | 0x35d004 | (unique, 0x10000315, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 274 | 0x35d004 | (unique, 0xef00, 8) = cast((unique, 0x10000981, 8)) | (unique, 0xef00, 8) | (unique, 0x10000981, 8) | inferred |
| 275 | 0x35d008 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 276 | 0x35d008 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000031d, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 277 | 0x35d008 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 278 | 0x35d010 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 279 | 0x35d010 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000032d, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 280 | 0x35d010 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000032d, 8), (const, 0x8, 8) | inferred |
| 281 | 0x35d014 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x35d014 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 283 | 0x35d018 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x35d018 | (unique, 0x10000345, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000345, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 285 | 0x35d018 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000345, 8), (const, 0x8, 8) | inferred |
| 286 | 0x35d01c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 287 | 0x35d01c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 288 | 0x35d020 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 289 | 0x35d024 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x35d024 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 291 | 0x35d028 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x35d028 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 293 | 0x35d02c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 294 | 0x35d02c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 295 | 0x35d030 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x35d034 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 297 | 0x35d034 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 298 | 0x35d038 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 299 | 0x35d038 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 300 | 0x35d03c | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 301 | 0x35d03c | if ((unique, 0x31600, 1)) goto (ram, 0x35d0d0, 1) |  | (ram, 0x35d0d0, 1), (unique, 0x31600, 1) | inferred |
| 302 | 0x35d040 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000036d, 8) | exact |
| 303 | 0x35d040 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 304 | 0x35d044 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000037d, 8) | exact |
| 305 | 0x35d044 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 306 | 0x35d044 | (unique, 0x10000989, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000989, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 307 | 0x35d044 | (unique, 0x1000037d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 308 | 0x35d044 | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 309 | 0x35d044 | (unique, 0xef00, 8) = cast((unique, 0x10000989, 8)) | (unique, 0xef00, 8) | (unique, 0x10000989, 8) | inferred |
| 310 | 0x35d048 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000083d, 8) | exact |
| 311 | 0x35d048 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 312 | 0x35d048 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 313 | 0x35d04c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 314 | 0x35d04c | (unique, 0x10000395, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 315 | 0x35d050 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 316 | 0x35d054 | (unique, 0x10000991, 8) = ptradd((register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000991, 8) | (register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 317 | 0x35d054 | (unique, 0x24100, 8) = cast((unique, 0x10000991, 8)) | (unique, 0x24100, 8) | (unique, 0x10000991, 8) | inferred |
| 318 | 0x35d058 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 319 | 0x35d058 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 320 | 0x35d05c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 321 | 0x35d060 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 322 | 0x35d060 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 323 | 0x35d060 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 324 | 0x35d064 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x35d064 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 326 | 0x35d068 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 327 | 0x35d068 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 328 | 0x35d06c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 329 | 0x35d06c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 330 | 0x35d070 | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 331 | 0x35d074 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 332 | 0x35d078 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 333 | 0x35d078 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 334 | 0x35d078 | (unique, 0x10000999, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000999, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 335 | 0x35d078 | (unique, 0x100003b5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 336 | 0x35d078 | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 337 | 0x35d078 | (unique, 0xef00, 8) = cast((unique, 0x10000999, 8)) | (unique, 0xef00, 8) | (unique, 0x10000999, 8) | inferred |
| 338 | 0x35d07c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 339 | 0x35d080 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 340 | 0x35d084 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 341 | 0x35d088 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 342 | 0x35d088 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 343 | 0x35d08c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 344 | 0x35d090 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x35d090 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 346 | 0x35d094 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 347 | 0x35d094 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 348 | 0x35d098 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 349 | 0x35d098 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 350 | 0x35d09c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 351 | 0x35d09c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 352 | 0x35d0a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 353 | 0x35d0a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003dd, 8) | exact |
| 354 | 0x35d0a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 355 | 0x35d0a4 | (unique, 0x100009a1, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100009a1, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 356 | 0x35d0a4 | (unique, 0x100003dd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 357 | 0x35d0a4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 358 | 0x35d0a4 | (unique, 0xef00, 8) = cast((unique, 0x100009a1, 8)) | (unique, 0xef00, 8) | (unique, 0x100009a1, 8) | inferred |
| 359 | 0x35d0a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 360 | 0x35d0ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 361 | 0x35d0b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 362 | 0x35d0b4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 363 | 0x35d0b4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 364 | 0x35d0b8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x35d0b8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 366 | 0x35d0bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 367 | 0x35d0c0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x35d0c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x35d0c4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 370 | 0x35d0c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 371 | 0x35d0c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 372 | 0x35d0c8 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 373 | 0x35d0cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 374 | 0x35d0cc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 375 | 0x35d0d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 376 | 0x35d0d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100009a9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100009a9, 4) | inferred |
| 377 | 0x35d0d8 | if ((unique, 0x2400, 1)) goto (ram, 0x35d3b0, 1) |  | (ram, 0x35d3b0, 1), (unique, 0x2400, 1) | inferred |
| 378 | 0x35d0d8 | (unique, 0x100009a9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100009a9, 4) | (unique, 0x48f00, 4) | inferred |
| 379 | 0x35d0e0 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 380 | 0x35d0e0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 381 | 0x35d0e0 | (register, 0x4080, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4080, 8) | (unique, 0x81f00, 4) | inferred |
| 382 | 0x35d0e4 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4080, 8), (const, 0x40, 8) | inferred |
| 383 | 0x35d0ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000415, 8) | exact |
| 384 | 0x35d0ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 385 | 0x35d0ec | (unique, 0x100009ad, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100009ad, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 386 | 0x35d0ec | (unique, 0x10000415, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 387 | 0x35d0ec | (unique, 0xef00, 8) = cast((unique, 0x100009ad, 8)) | (unique, 0xef00, 8) | (unique, 0x100009ad, 8) | inferred |
| 388 | 0x35d0f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000845, 8) | exact |
| 389 | 0x35d0f0 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 390 | 0x35d0f0 | (unique, 0x10000845, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 391 | 0x35d0f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000042d, 8) | exact |
| 392 | 0x35d0f4 | (register, 0x4088, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (register, 0x4088, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 393 | 0x35d0f4 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 394 | 0x35d0fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000043d, 8) | exact |
| 395 | 0x35d0fc | (register, 0x4008, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 396 | 0x35d0fc | (unique, 0x1000043d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 397 | 0x35d100 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x35d100 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 399 | 0x35d104 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000455, 8) | exact |
| 400 | 0x35d104 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 401 | 0x35d104 | (unique, 0x10000455, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x35d108 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 403 | 0x35d10c | (unique, 0x1a5b00, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 404 | 0x35d10c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100009b5, 8) | exact |
| 405 | 0x35d10c | (unique, 0x100009b5, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100009b5, 8) | (unique, 0x1a5b00, 8) | inferred |
| 406 | 0x35d110 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 407 | 0x35d110 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 408 | 0x35d114 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 409 | 0x35d114 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 410 | 0x35d118 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 411 | 0x35d11c | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (register, 0x5020, 4) | inferred |
| 412 | 0x35d11c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 413 | 0x35d128 | (unique, 0x284300, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x284300, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 414 | 0x35d128 | *((unique, 0x100009bd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009bd, 8), (register, 0x5000, 4) | exact |
| 415 | 0x35d128 | (unique, 0x100009bd, 8) = cast((unique, 0x284300, 8)) | (unique, 0x100009bd, 8) | (unique, 0x284300, 8) | inferred |
| 416 | 0x35d12c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 417 | 0x35d12c | (unique, 0x1000045d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 418 | 0x35d12c | (register, 0x4080, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x4, 8)) | (register, 0x4080, 8) | (unique, 0x1000045d, 8), (const, 0x4, 8) | inferred |
| 419 | 0x35d130 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000475, 8) | exact |
| 420 | 0x35d130 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 421 | 0x35d130 | (unique, 0x100009c5, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100009c5, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 422 | 0x35d130 | (unique, 0x10000475, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 423 | 0x35d130 | (unique, 0xef00, 8) = cast((unique, 0x100009c5, 8)) | (unique, 0xef00, 8) | (unique, 0x100009c5, 8) | inferred |
| 424 | 0x35d134 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 425 | 0x35d134 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000047d, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 426 | 0x35d134 | (register, 0x4000, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x1000047d, 8), (const, 0x4, 8) | inferred |
| 427 | 0x35d13c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 428 | 0x35d13c | (unique, 0x1000048d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000048d, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 429 | 0x35d13c | (register, 0x4028, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x4, 8)) | (register, 0x4028, 8) | (unique, 0x1000048d, 8), (const, 0x4, 8) | inferred |
| 430 | 0x35d140 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 431 | 0x35d140 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 432 | 0x35d144 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x35d144 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100004a5, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 434 | 0x35d144 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a5, 8), (const, 0x4, 8) | inferred |
| 435 | 0x35d148 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 436 | 0x35d14c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 437 | 0x35d150 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 438 | 0x35d150 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 439 | 0x35d154 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x35d154 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 441 | 0x35d158 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 442 | 0x35d158 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 443 | 0x35d15c | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x35d160 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 445 | 0x35d160 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 446 | 0x35d16c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 447 | 0x35d16c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 448 | 0x35d170 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 449 | 0x35d170 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 450 | 0x35d170 | (register, 0x4098, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x100004c5, 8), (const, 0x8, 8) | inferred |
| 451 | 0x35d174 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004dd, 8) | exact |
| 452 | 0x35d174 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 453 | 0x35d174 | (unique, 0x100009cd, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100009cd, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 454 | 0x35d174 | (unique, 0x100004dd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 455 | 0x35d174 | (unique, 0xef00, 8) = cast((unique, 0x100009cd, 8)) | (unique, 0xef00, 8) | (unique, 0x100009cd, 8) | inferred |
| 456 | 0x35d178 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 457 | 0x35d178 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100004e5, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 458 | 0x35d178 | (register, 0x40a0, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100004e5, 8), (const, 0x8, 8) | inferred |
| 459 | 0x35d180 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 460 | 0x35d180 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100004f5, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 461 | 0x35d180 | (register, 0x40a8, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x100004f5, 8), (const, 0x8, 8) | inferred |
| 462 | 0x35d184 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x35d184 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 464 | 0x35d188 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 465 | 0x35d188 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000050d, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 466 | 0x35d188 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050d, 8), (const, 0x8, 8) | inferred |
| 467 | 0x35d18c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 468 | 0x35d190 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 469 | 0x35d194 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 470 | 0x35d194 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 471 | 0x35d198 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 472 | 0x35d198 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 473 | 0x35d19c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 474 | 0x35d19c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 475 | 0x35d1a0 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 476 | 0x35d1a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 477 | 0x35d1a4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 478 | 0x35d1a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 479 | 0x35d1a8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 480 | 0x35d1ac | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 481 | 0x35d1ac | if ((unique, 0x31600, 1)) goto (ram, 0x35d240, 1) |  | (ram, 0x35d240, 1), (unique, 0x31600, 1) | inferred |
| 482 | 0x35d1b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000052d, 8) | exact |
| 483 | 0x35d1b0 | (unique, 0x1000052d, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 484 | 0x35d1b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000053d, 8) | exact |
| 485 | 0x35d1b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 486 | 0x35d1b4 | (unique, 0x100009d5, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100009d5, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 487 | 0x35d1b4 | (unique, 0x1000053d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 488 | 0x35d1b4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 489 | 0x35d1b4 | (unique, 0xef00, 8) = cast((unique, 0x100009d5, 8)) | (unique, 0xef00, 8) | (unique, 0x100009d5, 8) | inferred |
| 490 | 0x35d1b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000088d, 8) | exact |
| 491 | 0x35d1b8 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 492 | 0x35d1b8 | (unique, 0x1000088d, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0x1000054d, 8), (const, 0x0, 8) | inferred |
| 493 | 0x35d1bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000555, 8) | exact |
| 494 | 0x35d1bc | (unique, 0x10000555, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 495 | 0x35d1c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 496 | 0x35d1c4 | (unique, 0x100009dd, 8) = ptradd((register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100009dd, 8) | (register, 0x4030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 497 | 0x35d1c4 | (unique, 0x24100, 8) = cast((unique, 0x100009dd, 8)) | (unique, 0x24100, 8) | (unique, 0x100009dd, 8) | inferred |
| 498 | 0x35d1c8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 499 | 0x35d1cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | stride | typedef RwUInt32 dword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x35cdd0\n0x35cddc"]
    BB1["Block 1\n0x35cde0\n0x35cdf8"]
    BB2["Block 2\n0x35cdfc\n0x35ce04"]
    BB3["Block 3\n0x35ce08\n0x35ced4"]
    BB4["Block 4\n0x35ced8\n0x35cf5c"]
    BB5["Block 5\n0x35cf60\n0x35cf68"]
    BB6["Block 6\n0x35cf6c\n0x35d03c"]
    BB7["Block 7\n0x35d040\n0x35d0cc"]
    BB8["Block 8\n0x35d0d0\n0x35d0d8"]
    BB9["Block 9\n0x35d0dc\n0x35d1ac"]
    BB10["Block 10\n0x35d1b0\n0x35d23c"]
    BB11["Block 11\n0x35d240\n0x35d248"]
    BB12["Block 12\n0x35d24c\n0x35d31c"]
    BB13["Block 13\n0x35d320\n0x35d3ac"]
    BB14["Block 14\n0x35d3b0\n0x35d3c8"]
    BB15["Block 15\n0x35d3cc\n0x35d3d4"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35cdd0 | 0x35cddc | 0 | 2 |
| 1 | 0x35cde0 | 0x35cdf8 | 1 | 1 |
| 2 | 0x35cdfc | 0x35ce04 | 2 | 2 |
| 3 | 0x35ce08 | 0x35ced4 | 1 | 2 |
| 4 | 0x35ced8 | 0x35cf5c | 1 | 1 |
| 5 | 0x35cf60 | 0x35cf68 | 2 | 2 |
| 6 | 0x35cf6c | 0x35d03c | 1 | 2 |
| 7 | 0x35d040 | 0x35d0cc | 1 | 1 |
| 8 | 0x35d0d0 | 0x35d0d8 | 2 | 2 |
| 9 | 0x35d0dc | 0x35d1ac | 1 | 2 |
| 10 | 0x35d1b0 | 0x35d23c | 1 | 1 |
| 11 | 0x35d240 | 0x35d248 | 2 | 2 |
| 12 | 0x35d24c | 0x35d31c | 1 | 2 |
| 13 | 0x35d320 | 0x35d3ac | 1 | 1 |
| 14 | 0x35d3b0 | 0x35d3c8 | 6 | 2 |
| 15 | 0x35d3cc | 0x35d3d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x35cdd0\n0x35cddf"]
    BB1["Block 1\n0x35cde0\n0x35cdfb"]
    BB2["Block 2\n0x35cdfc\n0x35ce07"]
    BB3["Block 3\n0x35ce08\n0x35ced7"]
    BB4["Block 4\n0x35ced8\n0x35cf5f"]
    BB5["Block 5\n0x35cf60\n0x35cf6b"]
    BB6["Block 6\n0x35cf6c\n0x35d03f"]
    BB7["Block 7\n0x35d040\n0x35d0cf"]
    BB8["Block 8\n0x35d0d0\n0x35d0db"]
    BB9["Block 9\n0x35d0dc\n0x35d1af"]
    BB10["Block 10\n0x35d1b0\n0x35d23f"]
    BB11["Block 11\n0x35d240\n0x35d24b"]
    BB12["Block 12\n0x35d24c\n0x35d31f"]
    BB13["Block 13\n0x35d320\n0x35d3af"]
    BB14["Block 14\n0x35d3b0\n0x35d3cb"]
    BB15["Block 15\n0x35d3cc\n0x35d3d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35cdd0 | 0x35cddf | 4 |
| 1 | 0x35cde0 | 0x35cdfb | 7 |
| 2 | 0x35cdfc | 0x35ce07 | 3 |
| 3 | 0x35ce08 | 0x35ced7 | 52 |
| 4 | 0x35ced8 | 0x35cf5f | 34 |
| 5 | 0x35cf60 | 0x35cf6b | 3 |
| 6 | 0x35cf6c | 0x35d03f | 53 |
| 7 | 0x35d040 | 0x35d0cf | 36 |
| 8 | 0x35d0d0 | 0x35d0db | 3 |
| 9 | 0x35d0dc | 0x35d1af | 53 |
| 10 | 0x35d1b0 | 0x35d23f | 36 |
| 11 | 0x35d240 | 0x35d24b | 3 |
| 12 | 0x35d24c | 0x35d31f | 53 |
| 13 | 0x35d320 | 0x35d3af | 36 |
| 14 | 0x35d3b0 | 0x35d3cb | 7 |
| 15 | 0x35d3cc | 0x35d3d7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 2 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | matrixWeightsMap | RwMatrixWeights * |
| parameter | matrixIndexMap | RwUInt32 * |
| parameter | matrixArray | RwMatrix * |
| parameter | vertices | RwUInt8 * |
| parameter | originalVertices | RwV3d * |
| parameter | normals | RwUInt8 * |
| parameter | originalNormals | RwV3d * |
| parameter | stride | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000971, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009bd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a09, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpSkinGenericMatrixBlend["_rpSkinGenericMatrixBlend"]
    _rpSkinGenericMatrixBlend_caller["_rpSkinGenericMatrixBlend"]
    _rpSkinGenericMatrixBlend_caller --> _rpSkinGenericMatrixBlend
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinGenericMatrixBlend` | `—` | `0x325d60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f60` | — | — | DATA | No | Yes |
| `0x325d6c` | _rpSkinGenericMatrixBlend | — | COMPUTED_CALL | Yes | Yes |
| `0x867fa8` | — | — | INDIRECTION | No | Yes |
| `0x88c9e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpSkinGenericMatrixBlend | — | WRITE | Yes | Yes |
