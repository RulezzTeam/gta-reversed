# Function: `FindTimeCycleBox`

> **Qualified Name:** `CTimeCycle::FindTimeCycleBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603e58` |
| **Signature** | `void FindTimeCycleBox(CVector vec, CTimeCycleBox * * ppCurrentTCB, float * pBoxStrength, bool bLOD, bool bFarClip, CTimeCycleBox * pAlreadyFoundBox)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x603e58` .. `0x603ffb` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1463
DWARF DIE: aacdfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x603e58
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void FindTimeCycleBox(CVector vec, CTimeCycleBox * * ppCurrentTCB, float * pBoxStrength, bool bLOD, bool bFarClip, CTimeCycleBox * pAlreadyFoundBox)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CTimeCycleBox * | CTimeCycleBox
 * TYPE: float | float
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
 * TYPE: bool | bool
 */

/* TimeCycle.cpp:1463
   DWARF DIE: aacdfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimeCycle::FindTimeCycleBox
               (CVector vec,CTimeCycleBox **ppCurrentTCB,float *pBoxStrength,bool bLOD,bool bFarClip
               ,CTimeCycleBox *pAlreadyFoundBox)

{
  long lVar1;
  CTimeCycleBox *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar5 = vec.super_RwV3d.z;
  fVar4 = vec.super_RwV3d.y;
  fVar3 = vec.super_RwV3d.x;
  *ppCurrentTCB = (CTimeCycleBox *)0x0;
  *pBoxStrength = 0.0;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  if (0 < m_NumBoxes) {
    pCVar2 = m_aBoxes;
    lVar1 = 0;
    fVar6 = 0.0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CTimeCycleBox * pTestTCBox@[???] */
      if ((pCVar2 != (CTimeCycleBox *)0x0) && ((!bLOD || (pCVar2->m_lodMult != ' ')))) {
        if (bFarClip) {
          if ((pAlreadyFoundBox != pCVar2) && (pCVar2->m_farClip != 0)) {
LAB_00603ec4:
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float range@[???] */
            fVar7 = pCVar2->m_range;
            fVar12 = (pCVar2->m_bBox).m_vecMin.super_RwV3d.x;
            if ((fVar12 - fVar7 <= fVar3) &&
               (fVar9 = (pCVar2->m_bBox).m_vecMin.super_RwV3d.y, fVar9 - fVar7 <= fVar4)) {
              fVar8 = (pCVar2->m_bBox).m_vecMin.super_RwV3d.z;
              if ((((fVar8 - fVar7 / 3.0 <= fVar5) &&
                   (fVar10 = (pCVar2->m_bBox).m_vecMax.super_RwV3d.x, fVar3 <= fVar7 + fVar10)) &&
                  (fVar13 = (pCVar2->m_bBox).m_vecMax.super_RwV3d.y, fVar4 <= fVar7 + fVar13)) &&
                 (fVar11 = (pCVar2->m_bBox).m_vecMax.super_RwV3d.z, fVar5 <= fVar7 / 3.0 + fVar11))
              {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???]
                       Unresolved local var: float DistZ@[???]
                       Unresolved local var: float Distance@[???] */
                if (fVar3 <= fVar10) {
                  fVar10 = 0.0;
                  if (fVar3 < fVar12) {
                    fVar10 = fVar12 - fVar3;
                  }
                  if (fVar13 < fVar4) goto LAB_00603f5c;
LAB_00603f6c:
                  fVar13 = 0.0;
                  if (fVar4 < fVar9) {
                    fVar13 = fVar9 - fVar4;
                  }
                  if (fVar11 < fVar5) goto LAB_00603f84;
LAB_00603f8c:
                  fVar11 = 0.0;
                  if (fVar5 < fVar8) {
                    fVar11 = fVar8 - fVar5;
                  }
                }
                else {
                  fVar10 = fVar3 - fVar10;
                  if (fVar4 <= fVar13) goto LAB_00603f6c;
LAB_00603f5c:
                  fVar13 = fVar4 - fVar13;
                  if (fVar5 <= fVar11) goto LAB_00603f8c;
LAB_00603f84:
                  fVar11 = fVar5 - fVar11;
                }
                fVar12 = SQRT(fVar13 * fVar13 + fVar10 * fVar10 + fVar11 * 3.0 * fVar11 * 3.0);
                if (fVar12 <= 0.0) {
                  *ppCurrentTCB = pCVar2;
                  *pBoxStrength = 1.0;
                  fVar6 = 1.0;
                }
                else {
                    /* Begin: lexical_block_0_0_0_0_1
                       Unresolved local var: float Strength@[???] */
                  fVar7 = 1.0 - fVar12 / fVar7;
                  if (fVar6 < fVar7) {
                    *ppCurrentTCB = pCVar2;
                    *pBoxStrength = fVar7;
                    fVar6 = fVar7;
                  }
                }
              }
            }
          }
        }
        else if (pAlreadyFoundBox != pCVar2) goto LAB_00603ec4;
      }
      lVar1 = lVar1 + 1;
      pCVar2 = pCVar2 + 1;
    } while (lVar1 < m_NumBoxes);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x603e58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x603e58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x603e58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x603e58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x603e58` | **INDIRECT** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x603e5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x603e5c` | **INDIRECT** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x603e70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xcda04c, 4)` | Signed integer less-than (<) |
| 8 | `0x603e70` | **CBRANCH** | `` | `(ram, 0x603ff8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x603e78` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x603e7c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x603e80` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x603e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x603e90` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x603e90` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x603e90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x603e90` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x603e90` | **MULTIEQUAL** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (ram, 0xcda04c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x603e90` | **COPY** | `(unique, 0x10000235, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 19 | `0x603e94` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 20 | `0x603e94` | **CBRANCH** | `` | `(ram, 0x603ea4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x603e98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x603e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x603e9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 24 | `0x603ea0` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x603ea0` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 26 | `0x603ea4` | **CBRANCH** | `` | `(ram, 0x603ebc, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 27 | `0x603ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 28 | `0x603eac` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x603eac` | **COPY** | `(unique, 0x1000023d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 30 | `0x603eb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x603eb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x603eb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 33 | `0x603eb4` | **CBRANCH** | `` | `(ram, 0x603ec4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x603ebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 35 | `0x603ec0` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x603ec4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x603ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x603ec8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8)` | Load value from memory address |
| 39 | `0x603ec8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x603ec8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x603ec8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x603ec8` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x603ecc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 44 | `0x603ed0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 45 | `0x603ed4` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x603ed4` | **COPY** | `(unique, 0x10000241, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 47 | `0x603ed8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x603ed8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x603ed8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x603ed8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x603ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x603edc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 53 | `0x603ee0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 54 | `0x603ee4` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x603ee4` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 56 | `0x603ee8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x603ee8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x603ee8` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x603ee8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x603ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x603eec` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (const, 0x40400000, 4)` | Floating-point division |
| 62 | `0x603ef0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 63 | `0x603ef4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 64 | `0x603ef8` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x603ef8` | **COPY** | `(unique, 0x10000249, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 66 | `0x603efc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 67 | `0x603efc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x603efc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x603efc` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x603efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x603f00` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point addition |
| 72 | `0x603f08` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 73 | `0x603f08` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x603f08` | **COPY** | `(unique, 0x1000024d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 75 | `0x603f0c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x603f0c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x603f0c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x1000013d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x603f0c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x603f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x603f10` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point addition |
| 81 | `0x603f18` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 82 | `0x603f18` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 83 | `0x603f18` | **COPY** | `(unique, 0x10000251, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 84 | `0x603f1c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x603f1c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x603f1c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x1000014d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x603f1c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x603f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x603f20` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5240, 4)` | Floating-point addition |
| 90 | `0x603f28` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 91 | `0x603f28` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 92 | `0x603f28` | **COPY** | `(unique, 0x10000255, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 93 | `0x603f30` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 94 | `0x603f30` | **CBRANCH** | `` | `(ram, 0x603f44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x603f34` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 96 | `0x603f3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 97 | `0x603f3c` | **CBRANCH** | `` | `(ram, 0x603f5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x603f44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5260, 4)` | Floating-point less-than |
| 99 | `0x603f48` | **COPY** | `(register, 0x5220, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x603f4c` | **CBRANCH** | `` | `(ram, 0x603f54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x603f50` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 102 | `0x603f54` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x603f58` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 104 | `0x603f58` | **CBRANCH** | `` | `(ram, 0x603f6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x603f5c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 106 | `0x603f5c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x603f64` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 108 | `0x603f64` | **CBRANCH** | `` | `(ram, 0x603f84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 109 | `0x603f6c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x603f6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 111 | `0x603f70` | **COPY** | `(register, 0x5260, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x603f74` | **CBRANCH** | `` | `(ram, 0x603f7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x603f78` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 114 | `0x603f7c` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x603f80` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 116 | `0x603f80` | **CBRANCH** | `` | `(ram, 0x603f8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x603f84` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 118 | `0x603f84` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x603f84` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x603f88` | **BRANCH** | `` | `(ram, 0x603f9c, 1)` | Unconditional jump to target address |
| 121 | `0x603f8c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x603f8c` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x603f8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 124 | `0x603f90` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x603f94` | **CBRANCH** | `` | `(ram, 0x603f9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 126 | `0x603f98` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 127 | `0x603f9c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 128 | `0x603f9c` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x603f9c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x603f9c` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x603fa0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 132 | `0x603fa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 133 | `0x603fa4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x603fa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 135 | `0x603fa8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x603fac` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 137 | `0x603fb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 138 | `0x603fb4` | **CBRANCH** | `` | `(ram, 0x603fd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x603fb8` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 140 | `0x603fbc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 141 | `0x603fc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 142 | `0x603fc4` | **CBRANCH** | `` | `(ram, 0x603fe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x603fc4` | **COPY** | `(unique, 0x10000259, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 144 | `0x603fcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8)` | Store value to memory address |
| 145 | `0x603fcc` | **INDIRECT** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x603fd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 147 | `0x603fd0` | **INDIRECT** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x603fd4` | **BRANCH** | `` | `(ram, 0x603fe4, 1)` | Unconditional jump to target address |
| 149 | `0x603fd4` | **COPY** | `(unique, 0x1000025d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 150 | `0x603fd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8)` | Store value to memory address |
| 151 | `0x603fd8` | **INDIRECT** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x603fdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 153 | `0x603fdc` | **INDIRECT** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x603fe0` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 155 | `0x603fe4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xcda04c, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x603fe4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000235, 4), (unique, 0x10000239, 4), (unique, 0x1000023d...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x603fe4` | **MULTIEQUAL** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x603fe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 159 | `0x603fec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x603ff4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 161 | `0x603ff4` | **CBRANCH** | `` | `(ram, 0x603e90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x603ff8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 163 | `0x603ff8` | **COPY** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4)` | Direct copy/assignment of a value |
| 164 | `0x603ff8` | **MULTIEQUAL** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4), (ram, 0xcda04c, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 95 | 835 | 740 |
| lVar1 | (register, 0x4048, 8) | ? | — | 95 | 835 | 740 |
| lVar1 | (register, 0x4048, 8) | ? | — | 27 | 835 | 808 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 837 | 1270 | 433 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 47 | 1270 | 1223 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 26 | 837 | 811 |
| fVar3 | (register, 0x5000, 4) | ? | — | 230 | 1126 | 896 |
| vec | (VARIABLE, 0x0, 12) | ? | — | 543 | 546 | 3 |
| fVar4 | (register, 0x5020, 4) | ? | — | 257 | 1146 | 889 |
| fVar5 | (register, 0x5040, 4) | ? | — | 284 | 1158 | 874 |
| pBoxStrength | (register, 0x4008, 8) | ? | — | 5 | 440 | 435 |
| fVar6 | (unique, 0x10000235, 4) | ? | — | 1062 | 1304 | 242 |
| fVar6 | (unique, 0x10000239, 4) | ? | — | 1062 | 1305 | 243 |
| fVar6 | (unique, 0x1000023d, 4) | ? | — | 1062 | 1306 | 244 |
| fVar6 | (unique, 0x10000241, 4) | ? | — | 1062 | 1307 | 245 |
| fVar6 | (unique, 0x10000245, 4) | ? | — | 1062 | 1308 | 246 |
| fVar6 | (unique, 0x10000249, 4) | ? | — | 1062 | 1309 | 247 |
| fVar6 | (unique, 0x1000024d, 4) | ? | — | 1062 | 1310 | 248 |
| fVar6 | (unique, 0x10000251, 4) | ? | — | 1062 | 1311 | 249 |
| fVar6 | (unique, 0x10000255, 4) | ? | — | 1062 | 1312 | 250 |
| fVar6 | (unique, 0x10000259, 4) | ? | — | 1062 | 1313 | 251 |
| fVar6 | (unique, 0x1000025d, 4) | ? | — | 1062 | 1314 | 252 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 427 | 1313 | 886 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 865 | 1061 | 196 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 1061 | 1062 | 1 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 1062 | 1063 | 1 |
| ppCurrentTCB | (register, 0x4000, 8) | ? | — | 2 | 438 | 436 |
| bFarClip | (register, 0x4018, 1) | ? | — | 72 | 72 | 0 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 120 | 404 | 284 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 409 | 1314 | 905 |
| bLOD | (register, 0x4010, 1) | ? | — | 51 | 51 | 0 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 176 | 1158 | 982 |
| fVar9 | (register, 0x5200, 4) | ? | — | 151 | 1146 | 995 |
| fVar10 | (register, 0x5220, 4) | ? | — | 379 | 936 | 557 |
| fVar10 | (register, 0x5220, 4) | ? | — | 935 | 936 | 1 |
| fVar10 | (register, 0x5220, 4) | ? | — | 934 | 936 | 2 |
| fVar10 | (register, 0x5220, 4) | ? | — | 933 | 935 | 2 |
| fVar10 | (register, 0x5220, 4) | ? | — | 932 | 935 | 3 |
| fVar10 | (register, 0x5220, 4) | ? | — | 301 | 933 | 632 |
| fVar10 | (register, 0x5220, 4) | ? | — | 931 | 933 | 2 |
| fVar10 | (register, 0x5220, 4) | ? | — | 504 | 931 | 427 |
| fVar10 | (register, 0x5220, 4) | ? | — | 511 | 931 | 420 |
| fVar10 | (register, 0x5220, 4) | ? | — | 206 | 301 | 95 |
| pAlreadyFoundBox | (register, 0x4020, 8) | ? | — | 77 | 535 | 458 |
| fVar11 | (register, 0x5200, 4) | ? | — | 369 | 911 | 542 |
| fVar11 | (register, 0x5200, 4) | ? | — | 363 | 911 | 548 |
| fVar11 | (register, 0x5200, 4) | ? | — | 457 | 911 | 454 |
| fVar11 | (register, 0x5200, 4) | ? | — | 464 | 911 | 447 |
| fVar11 | (register, 0x5240, 4) | ? | — | 260 | 488 | 228 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 383 | 404 | 21 |
| fVar12 | (register, 0x5260, 4) | ? | — | 126 | 1126 | 1000 |
| fVar13 | (register, 0x5260, 4) | ? | — | 374 | 994 | 620 |
| fVar13 | (register, 0x5260, 4) | ? | — | 993 | 994 | 1 |
| fVar13 | (register, 0x5260, 4) | ? | — | 992 | 994 | 2 |
| fVar13 | (register, 0x5260, 4) | ? | — | 991 | 993 | 2 |
| fVar13 | (register, 0x5260, 4) | ? | — | 336 | 991 | 655 |
| fVar13 | (register, 0x5260, 4) | ? | — | 343 | 991 | 648 |
| fVar13 | (register, 0x5260, 4) | ? | — | 469 | 993 | 524 |
| fVar13 | (register, 0x5280, 4) | ? | — | 233 | 529 | 296 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vec | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pBoxStrength | float * | 1 |
| ppCurrentTCB | CTimeCycleBox * * | 1 |
| bFarClip | bool | 1 |
| bLOD | bool | 1 |
| pAlreadyFoundBox | CTimeCycleBox * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x603e90 | INT_ADD@0x603fe8 |
| pCVar2 | (register, 0x4050, 8) | 0x603e90 | INT_NOTEQUAL@0x603e90, PTRSUB@0x603e98, INT_NOTEQUAL@0x603ebc, INT_NOTEQUAL@0x603ea8, P... |
| fVar6 | (register, 0x50a0, 4) | 0x603e90 | COPY@0x603e90, COPY@0x603ea0, COPY@0x603eac, COPY@0x603ed4, COPY@0x603ee4, COPY@0x603ef... |
| fVar6 | (register, 0x50a0, 4) | 0x603fe4 | MULTIEQUAL@0x603e90 |
| fVar10 | (register, 0x5220, 4) | 0x603f9c | FLOAT_MULT@0x603fa4, FLOAT_MULT@0x603fa4 |
| fVar10 | (register, 0x5220, 4) | 0x603f84 | MULTIEQUAL@0x603f9c |
| fVar10 | (register, 0x5220, 4) | 0x603f8c | MULTIEQUAL@0x603f9c, MULTIEQUAL@0x603f9c |
| fVar10 | (register, 0x5220, 4) | 0x603f6c | MULTIEQUAL@0x603f8c, MULTIEQUAL@0x603f84 |
| fVar10 | (register, 0x5220, 4) | 0x603f5c | MULTIEQUAL@0x603f8c, MULTIEQUAL@0x603f84 |
| fVar10 | (register, 0x5220, 4) | 0x603f54 | MULTIEQUAL@0x603f5c, MULTIEQUAL@0x603f6c |
| fVar11 | (register, 0x5200, 4) | 0x603f9c | FLOAT_MULT@0x603f9c |
| fVar13 | (register, 0x5260, 4) | 0x603f9c | FLOAT_MULT@0x603fa0, FLOAT_MULT@0x603fa0 |
| fVar13 | (register, 0x5260, 4) | 0x603f84 | MULTIEQUAL@0x603f9c |
| fVar13 | (register, 0x5260, 4) | 0x603f8c | MULTIEQUAL@0x603f9c, MULTIEQUAL@0x603f9c |
| fVar13 | (register, 0x5260, 4) | 0x603f7c | MULTIEQUAL@0x603f8c, MULTIEQUAL@0x603f84 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 195

## Decompiler AST

Nodes: 364 | Edges: 363

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x603e58 | — |
| block_1 | BlockNode | B1 | 0x603e74 | — |
| block_2 | BlockNode | B2 | 0x603e90 | — |
| block_3 | BlockNode | B3 | 0x603e94 | — |
| block_4 | BlockNode | B4 | 0x603e98 | — |
| block_5 | BlockNode | B5 | 0x603ea4 | — |
| block_6 | BlockNode | B6 | 0x603ebc | — |
| block_7 | BlockNode | B7 | 0x603ea8 | — |
| block_8 | BlockNode | B8 | 0x603eb0 | — |
| block_9 | BlockNode | B9 | 0x603ec4 | — |
| block_10 | BlockNode | B10 | 0x603ed8 | — |
| block_11 | BlockNode | B11 | 0x603ee8 | — |
| block_12 | BlockNode | B12 | 0x603efc | — |
| block_13 | BlockNode | B13 | 0x603f0c | — |
| block_14 | BlockNode | B14 | 0x603f1c | — |
| block_15 | BlockNode | B15 | 0x603f2c | — |
| block_16 | BlockNode | B16 | 0x603f44 | — |
| block_17 | BlockNode | B17 | 0x603f50 | — |
| block_18 | BlockNode | B18 | 0x603f54 | — |
| block_19 | BlockNode | B19 | 0x603f34 | — |
| block_20 | BlockNode | B20 | 0x603f5c | — |
| block_21 | BlockNode | B21 | 0x603f6c | — |
| block_22 | BlockNode | B22 | 0x603f78 | — |
| block_23 | BlockNode | B23 | 0x603f7c | — |
| block_24 | BlockNode | B24 | 0x603f8c | — |
| block_25 | BlockNode | B25 | 0x603f98 | — |
| block_26 | BlockNode | B26 | 0x603f84 | — |
| block_27 | BlockNode | B27 | 0x603f9c | — |
| block_28 | BlockNode | B28 | 0x603fd8 | — |
| block_29 | BlockNode | B29 | 0x603fb8 | — |
| block_30 | BlockNode | B30 | 0x603fc8 | — |
| block_31 | BlockNode | B31 | 0x603fe4 | — |
| block_32 | BlockNode | B32 | 0x603ff8 | — |
| stmt_0 | StmtNode | store | 0x603e58 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x603e58 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x603e58 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x603e58 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x603e58 | 4 |
| expr_9 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | store | 0x603e5c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x603e5c | 6 |
| expr_13 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x603e70 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xcda04c, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x603e70 | 8 |
| expr_17 | ExprNode | None (ram, 0x603ff8, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x603e78 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x603e7c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x603e80 | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x603e90 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x603e90 | 13 |
| expr_27 | ExprNode | None (ram, 0x603fe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x603e90 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x603e90 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x603e90 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x603e90 | 17 |
| expr_35 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (ram, 0xcda04c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x603e90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000235, 4) (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x603e94 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x603e94 | 20 |
| expr_41 | ExprNode | None (ram, 0x603ea4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x603e98 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x603e98 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x603e9c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x603ea0 | 24 |
| expr_49 | ExprNode | None (ram, 0x603fe4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x603ea0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000239, 4) (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x603ea4 | 26 |
| expr_53 | ExprNode | None (ram, 0x603ebc, 1), (register, 0x4018, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x603ea8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4020, 8), (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x603eac | 28 |
| expr_57 | ExprNode | None (ram, 0x603fe4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x603eac | 29 |
| expr_59 | ExprNode | (unique, 0x1000023d, 4) (register, 0x50a0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x603eb0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x603eb0 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x603eb4 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x603eb4 | 33 |
| expr_67 | ExprNode | None (ram, 0x603ec4, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x603ebc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4020, 8), (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x603ec0 | 35 |
| expr_71 | ExprNode | None (ram, 0x603fe4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x603ec4 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x603ec4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x24, 8) | — | — |
| stmt_76 | StmtNode | load | 0x603ec8 | 38 |
| expr_77 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1000020d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x603ec8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x603ec8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x603ec8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x603ec8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x603ecc | 43 |
| expr_87 | ExprNode | (register, 0x50e0, 4) (register, 0x5260, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x603ed0 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x603ed4 | 45 |
| expr_91 | ExprNode | None (ram, 0x603fe4, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x603ed4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000241, 4) (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | load | 0x603ed8 | 47 |
| expr_95 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x603ed8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000105, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x603ed8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x603ed8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x603ed8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cd, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x603edc | 52 |
| expr_105 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x603ee0 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x603ee4 | 54 |
| expr_109 | ExprNode | None (ram, 0x603fe4, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x603ee4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000245, 4) (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x603ee8 | 56 |
| expr_113 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x603ee8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000115, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x603ee8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x603ee8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x603ee8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dd, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x603eec | 61 |
| expr_123 | ExprNode | (register, 0x52a0, 4) (register, 0x50c0, 4), (const, 0x40400000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x603ef0 | 62 |
| expr_125 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4), (register, 0x52a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x603ef4 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x603ef8 | 64 |
| expr_129 | ExprNode | None (ram, 0x603fe4, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x603ef8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000249, 4) (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x603efc | 66 |
| expr_133 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x603efc | 67 |
| expr_135 | ExprNode | (unique, 0x10000125, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x603efc | 68 |
| expr_137 | ExprNode | (unique, 0x10000135, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x603efc | 69 |
| expr_139 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x603efc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x603f00 | 71 |
| expr_143 | ExprNode | (register, 0x5240, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x603f08 | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5240, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x603f08 | 73 |
| expr_147 | ExprNode | None (ram, 0x603fe4, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x603f08 | 74 |
| expr_149 | ExprNode | (unique, 0x1000024d, 4) (register, 0x50a0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x603f0c | 75 |
| expr_151 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x603f0c | 76 |
| expr_153 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x603f0c | 77 |
| expr_155 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x1000013d, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x603f0c | 78 |
| expr_157 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x603f0c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x603f10 | 80 |
| expr_161 | ExprNode | (register, 0x5240, 4) (register, 0x50c0, 4), (register, 0x5280, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x603f18 | 81 |
| expr_163 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x603f18 | 82 |
| expr_165 | ExprNode | None (ram, 0x603fe4, 1), (unique, 0x2800, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x603f18 | 83 |
| expr_167 | ExprNode | (unique, 0x10000251, 4) (register, 0x50a0, 4) | — | — |
| stmt_168 | StmtNode | load | 0x603f1c | 84 |
| expr_169 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x603f1c | 85 |
| expr_171 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x603f1c | 86 |
| expr_173 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x1000014d, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x603f1c | 87 |
| expr_175 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x603f1c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x603f20 | 89 |
| expr_179 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x5240, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x603f28 | 90 |
| expr_181 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x52a0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x603f28 | 91 |
| expr_183 | ExprNode | None (ram, 0x603fe4, 1), (unique, 0x2800, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x603f28 | 92 |
| expr_185 | ExprNode | (unique, 0x10000255, 4) (register, 0x50a0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x603f30 | 93 |
| expr_187 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x603f30 | 94 |
| expr_189 | ExprNode | None (ram, 0x603f44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x603f34 | 95 |
| expr_191 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x603f3c | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x603f3c | 97 |
| expr_195 | ExprNode | None (ram, 0x603f5c, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x603f44 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5260, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x603f48 | 99 |
| expr_199 | ExprNode | (register, 0x5220, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x603f4c | 100 |
| expr_201 | ExprNode | None (ram, 0x603f54, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x603f50 | 101 |
| expr_203 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x603f54 | 102 |
| expr_205 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x603f58 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (register, 0x5280, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x603f58 | 104 |
| expr_209 | ExprNode | None (ram, 0x603f6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x603f5c | 105 |
| expr_211 | ExprNode | (register, 0x5260, 4) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x603f5c | 106 |
| expr_213 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x603f64 | 107 |
| expr_215 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x603f64 | 108 |
| expr_217 | ExprNode | None (ram, 0x603f84, 1), (unique, 0x2800, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x603f6c | 109 |
| expr_219 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x603f6c | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x603f70 | 111 |
| expr_223 | ExprNode | (register, 0x5260, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x603f74 | 112 |
| expr_225 | ExprNode | None (ram, 0x603f7c, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x603f78 | 113 |
| expr_227 | ExprNode | (register, 0x5260, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x603f7c | 114 |
| expr_229 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x603f80 | 115 |
| expr_231 | ExprNode | (unique, 0x2b00, 1) (register, 0x5240, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x603f80 | 116 |
| expr_233 | ExprNode | None (ram, 0x603f8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x603f84 | 117 |
| expr_235 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x603f84 | 118 |
| expr_237 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x603f84 | 119 |
| expr_239 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x603f88 | 120 |
| expr_241 | ExprNode | None (ram, 0x603f9c, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x603f8c | 121 |
| expr_243 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x603f8c | 122 |
| expr_245 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x603f8c | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x603f90 | 124 |
| expr_249 | ExprNode | (register, 0x5200, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x603f94 | 125 |
| expr_251 | ExprNode | None (ram, 0x603f9c, 1), (register, 0x100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x603f98 | 126 |
| expr_253 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x603f9c | 127 |
| expr_255 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (const, 0x40400000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x603f9c | 128 |
| expr_257 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x603f9c | 129 |
| expr_259 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x603f9c | 130 |
| expr_261 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x603fa0 | 131 |
| expr_263 | ExprNode | (register, 0x5200, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x603fa4 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x603fa4 | 133 |
| expr_267 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x603fa8 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x603fa8 | 135 |
| expr_271 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x603fac | 136 |
| expr_273 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x603fb4 | 137 |
| expr_275 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x603fb4 | 138 |
| expr_277 | ExprNode | None (ram, 0x603fd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x603fb8 | 139 |
| expr_279 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x603fbc | 140 |
| expr_281 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x603fc4 | 141 |
| expr_283 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x603fc4 | 142 |
| expr_285 | ExprNode | None (ram, 0x603fe4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x603fc4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000259, 4) (register, 0x50a0, 4) | — | — |
| stmt_288 | StmtNode | store | 0x603fcc | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x603fcc | 145 |
| expr_291 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (const, 0x1b1, 4) | — | — |
| stmt_292 | StmtNode | store | 0x603fd0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50c0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x603fd0 | 147 |
| expr_295 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (const, 0x1b3, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x603fd4 | 148 |
| expr_297 | ExprNode | None (ram, 0x603fe4, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x603fd4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000025d, 4) (register, 0x50c0, 4) | — | — |
| stmt_300 | StmtNode | store | 0x603fd8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x603fd8 | 151 |
| expr_303 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (const, 0x1b6, 4) | — | — |
| stmt_304 | StmtNode | store | 0x603fdc | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x3f800000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x603fdc | 153 |
| expr_307 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (const, 0x1b8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x603fe0 | 154 |
| expr_309 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x603fe4 | 155 |
| expr_311 | ExprNode | (register, 0x4060, 8) (ram, 0xcda04c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x603fe4 | 156 |
| expr_313 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000235, 4), (unique, 0x10000239, 4), (uniq... | — | — |
| stmt_314 | StmtNode | assignment | 0x603fe4 | 157 |
| expr_315 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4)... | — | — |
| stmt_316 | StmtNode | assignment | 0x603fe8 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x603fec | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x603ff4 | 160 |
| expr_321 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x603ff4 | 161 |
| expr_323 | ExprNode | None (ram, 0x603e90, 1), (unique, 0x2400, 1) | — | — |
| stmt_324 | StmtNode | return | 0x603ff8 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x603ff8 | 163 |
| expr_327 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x603ff8 | 164 |
| expr_329 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4), (ram, 0xcda04c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x603e58 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 1 | 0x603e58 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x603e58 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x603e58 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x603e58 | (ram, 0xcda04c, 4) = indirect((ram, 0xcda04c, 4), (const, 0x2, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (const, 0x2, 4) | inferred |
| 5 | 0x603e5c | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 6 | 0x603e5c | (ram, 0xcda04c, 4) = indirect((ram, 0xcda04c, 4), (const, 0x5, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (const, 0x5, 4) | inferred |
| 7 | 0x603e70 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xcda04c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xcda04c, 4) | inferred |
| 8 | 0x603e70 | if ((unique, 0x2400, 1)) goto (ram, 0x603ff8, 1) |  | (ram, 0x603ff8, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x603e78 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 10 | 0x603e7c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x603e80 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x603e90 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 13 | 0x603e90 | if ((unique, 0x31600, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x603e90 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x603e90 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x603e90 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 17 | 0x603e90 | (ram, 0xcda04c, 4) = phi((ram, 0xcda04c, 4), (ram, 0xcda04c, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (ram, 0xcda04c, 4) | inferred |
| 18 | 0x603e90 | (unique, 0x10000235, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000235, 4) | (register, 0x50a0, 4) | inferred |
| 19 | 0x603e94 | (unique, 0x30c00, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1) | inferred |
| 20 | 0x603e94 | if ((unique, 0x30c00, 1)) goto (ram, 0x603ea4, 1) |  | (ram, 0x603ea4, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x603e98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x603e98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1a, 8) | inferred |
| 23 | 0x603e9c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 24 | 0x603ea0 | if ((register, 0x108, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x603ea0 | (unique, 0x10000239, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000239, 4) | (register, 0x50a0, 4) | inferred |
| 26 | 0x603ea4 | if ((register, 0x4018, 1)) goto (ram, 0x603ebc, 1) |  | (ram, 0x603ebc, 1), (register, 0x4018, 1) | inferred |
| 27 | 0x603ea8 | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (register, 0x4050, 8) | inferred |
| 28 | 0x603eac | if ((register, 0x108, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x603eac | (unique, 0x1000023d, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000023d, 4) | (register, 0x50a0, 4) | inferred |
| 30 | 0x603eb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x603eb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 32 | 0x603eb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 33 | 0x603eb4 | if ((unique, 0x31300, 1)) goto (ram, 0x603ec4, 1) |  | (ram, 0x603ec4, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x603ebc | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (register, 0x4050, 8) | inferred |
| 35 | 0x603ec0 | if ((register, 0x108, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x603ec4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x603ec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 38 | 0x603ec8 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1000020d, 8) | exact |
| 39 | 0x603ec8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 40 | 0x603ec8 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 41 | 0x603ec8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 42 | 0x603ec8 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x603ecc | (register, 0x50e0, 4) = float_sub((register, 0x5260, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x603ed0 | (register, 0x100, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x603ed4 | if ((register, 0x100, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (register, 0x100, 1) | inferred |
| 46 | 0x603ed4 | (unique, 0x10000241, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000241, 4) | (register, 0x50a0, 4) | inferred |
| 47 | 0x603ed8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x603ed8 | (unique, 0x10000105, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 49 | 0x603ed8 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 50 | 0x603ed8 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 51 | 0x603ed8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8) | inferred |
| 52 | 0x603edc | (register, 0x50e0, 4) = float_sub((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 53 | 0x603ee0 | (register, 0x100, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x603ee4 | if ((register, 0x100, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (register, 0x100, 1) | inferred |
| 55 | 0x603ee4 | (unique, 0x10000245, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000245, 4) | (register, 0x50a0, 4) | inferred |
| 56 | 0x603ee8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x603ee8 | (unique, 0x10000115, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 58 | 0x603ee8 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 59 | 0x603ee8 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 60 | 0x603ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dd, 8), (const, 0x8, 8) | inferred |
| 61 | 0x603eec | (register, 0x52a0, 4) = float_div((register, 0x50c0, 4), (const, 0x40400000, 4)) | (register, 0x52a0, 4) | (register, 0x50c0, 4), (const, 0x40400000, 4) | inferred |
| 62 | 0x603ef0 | (register, 0x5220, 4) = float_sub((register, 0x50e0, 4), (register, 0x52a0, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4), (register, 0x52a0, 4) | inferred |
| 63 | 0x603ef4 | (register, 0x100, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x603ef8 | if ((register, 0x100, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (register, 0x100, 1) | inferred |
| 65 | 0x603ef8 | (unique, 0x10000249, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000249, 4) | (register, 0x50a0, 4) | inferred |
| 66 | 0x603efc | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 67 | 0x603efc | (unique, 0x10000125, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 68 | 0x603efc | (unique, 0x10000135, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x603efc | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 70 | 0x603efc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0xc, 8) | inferred |
| 71 | 0x603f00 | (register, 0x5240, 4) = float_add((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 72 | 0x603f08 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5240, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 73 | 0x603f08 | if ((unique, 0x2800, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x603f08 | (unique, 0x1000024d, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000024d, 4) | (register, 0x50a0, 4) | inferred |
| 75 | 0x603f0c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x603f0c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x603f0c | (unique, 0x100001a1, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0xc, 8)) | (unique, 0x100001a1, 8) | (unique, 0x1000013d, 8), (const, 0xc, 8) | inferred |
| 78 | 0x603f0c | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 79 | 0x603f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | inferred |
| 80 | 0x603f10 | (register, 0x5240, 4) = float_add((register, 0x50c0, 4), (register, 0x5280, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (register, 0x5280, 4) | inferred |
| 81 | 0x603f18 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5240, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 82 | 0x603f18 | if ((unique, 0x2800, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (unique, 0x2800, 1) | inferred |
| 83 | 0x603f18 | (unique, 0x10000251, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000251, 4) | (register, 0x50a0, 4) | inferred |
| 84 | 0x603f1c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x603f1c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x603f1c | (unique, 0x100001b1, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0xc, 8)) | (unique, 0x100001b1, 8) | (unique, 0x1000014d, 8), (const, 0xc, 8) | inferred |
| 87 | 0x603f1c | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 88 | 0x603f1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | inferred |
| 89 | 0x603f20 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (register, 0x5240, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x5240, 4) | inferred |
| 90 | 0x603f28 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x52a0, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x52a0, 4) | inferred |
| 91 | 0x603f28 | if ((unique, 0x2800, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (unique, 0x2800, 1) | inferred |
| 92 | 0x603f28 | (unique, 0x10000255, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000255, 4) | (register, 0x50a0, 4) | inferred |
| 93 | 0x603f30 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 94 | 0x603f30 | if ((unique, 0x2b00, 1)) goto (ram, 0x603f44, 1) |  | (ram, 0x603f44, 1), (unique, 0x2b00, 1) | inferred |
| 95 | 0x603f34 | (register, 0x5220, 4) = float_sub((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 96 | 0x603f3c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5280, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 97 | 0x603f3c | if ((unique, 0x2800, 1)) goto (ram, 0x603f5c, 1) |  | (ram, 0x603f5c, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x603f44 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5260, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5260, 4) | inferred |
| 99 | 0x603f48 | (register, 0x5220, 4) = copy((const, 0x0, 4)) | (register, 0x5220, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x603f4c | if ((register, 0x100, 1)) goto (ram, 0x603f54, 1) |  | (ram, 0x603f54, 1), (register, 0x100, 1) | inferred |
| 101 | 0x603f50 | (register, 0x5220, 4) = float_sub((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x603f54 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 103 | 0x603f58 | (unique, 0x2b00, 1) = float_less((register, 0x5280, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x603f58 | if ((unique, 0x2b00, 1)) goto (ram, 0x603f6c, 1) |  | (ram, 0x603f6c, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x603f5c | (register, 0x5260, 4) = float_sub((register, 0x5020, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 106 | 0x603f5c | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 107 | 0x603f64 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5240, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 108 | 0x603f64 | if ((unique, 0x2800, 1)) goto (ram, 0x603f84, 1) |  | (ram, 0x603f84, 1), (unique, 0x2800, 1) | inferred |
| 109 | 0x603f6c | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 110 | 0x603f6c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 111 | 0x603f70 | (register, 0x5260, 4) = copy((const, 0x0, 4)) | (register, 0x5260, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x603f74 | if ((register, 0x100, 1)) goto (ram, 0x603f7c, 1) |  | (ram, 0x603f7c, 1), (register, 0x100, 1) | inferred |
| 113 | 0x603f78 | (register, 0x5260, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x603f7c | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 115 | 0x603f80 | (unique, 0x2b00, 1) = float_less((register, 0x5240, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5240, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x603f80 | if ((unique, 0x2b00, 1)) goto (ram, 0x603f8c, 1) |  | (ram, 0x603f8c, 1), (unique, 0x2b00, 1) | inferred |
| 117 | 0x603f84 | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 118 | 0x603f84 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 119 | 0x603f84 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 120 | 0x603f88 | branch((ram, 0x603f9c, 1)) |  | (ram, 0x603f9c, 1) | inferred |
| 121 | 0x603f8c | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 122 | 0x603f8c | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 123 | 0x603f8c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 124 | 0x603f90 | (register, 0x5200, 4) = copy((const, 0x0, 4)) | (register, 0x5200, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x603f94 | if ((register, 0x100, 1)) goto (ram, 0x603f9c, 1) |  | (ram, 0x603f9c, 1), (register, 0x100, 1) | inferred |
| 126 | 0x603f98 | (register, 0x5200, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x603f9c | (register, 0x50e0, 4) = float_mult((register, 0x5200, 4), (const, 0x40400000, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (const, 0x40400000, 4) | inferred |
| 128 | 0x603f9c | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 129 | 0x603f9c | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 130 | 0x603f9c | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 131 | 0x603fa0 | (register, 0x5200, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 132 | 0x603fa4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 133 | 0x603fa4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x603fa8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 135 | 0x603fa8 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x603fac | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 137 | 0x603fb4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 138 | 0x603fb4 | if ((unique, 0x2b00, 1)) goto (ram, 0x603fd8, 1) |  | (ram, 0x603fd8, 1), (unique, 0x2b00, 1) | inferred |
| 139 | 0x603fb8 | (register, 0x50c0, 4) = float_div((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 140 | 0x603fbc | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 141 | 0x603fc4 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 142 | 0x603fc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x603fe4, 1) |  | (ram, 0x603fe4, 1), (unique, 0x2b00, 1) | inferred |
| 143 | 0x603fc4 | (unique, 0x10000259, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000259, 4) | (register, 0x50a0, 4) | inferred |
| 144 | 0x603fcc | *((register, 0x4000, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | exact |
| 145 | 0x603fcc | (ram, 0xcda04c, 4) = indirect((ram, 0xcda04c, 4), (const, 0x1b1, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (const, 0x1b1, 4) | inferred |
| 146 | 0x603fd0 | *((register, 0x4008, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x50c0, 4) | exact |
| 147 | 0x603fd0 | (ram, 0xcda04c, 4) = indirect((ram, 0xcda04c, 4), (const, 0x1b3, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (const, 0x1b3, 4) | inferred |
| 148 | 0x603fd4 | branch((ram, 0x603fe4, 1)) |  | (ram, 0x603fe4, 1) | inferred |
| 149 | 0x603fd4 | (unique, 0x1000025d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000025d, 4) | (register, 0x50c0, 4) | inferred |
| 150 | 0x603fd8 | *((register, 0x4000, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | exact |
| 151 | 0x603fd8 | (ram, 0xcda04c, 4) = indirect((ram, 0xcda04c, 4), (const, 0x1b6, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (const, 0x1b6, 4) | inferred |
| 152 | 0x603fdc | *((register, 0x4008, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x3f800000, 4) | exact |
| 153 | 0x603fdc | (ram, 0xcda04c, 4) = indirect((ram, 0xcda04c, 4), (const, 0x1b8, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (const, 0x1b8, 4) | inferred |
| 154 | 0x603fe0 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 155 | 0x603fe4 | (register, 0x4060, 8) = int_sext((ram, 0xcda04c, 4)) | (register, 0x4060, 8) | (ram, 0xcda04c, 4) | inferred |
| 156 | 0x603fe4 | (register, 0x50a0, 4) = phi((unique, 0x10000235, 4), (unique, 0x10000239, 4), (unique, 0x1000023d, 4), (unique, 0x10000241, 4), (unique, 0x10000245, 4), (unique, 0x10000249, 4), (unique, 0x1000024d, 4), (unique, 0x10000251, 4), (unique, 0x10000255, 4), (unique, 0x10000259, 4), (unique, 0x1000025d, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000235, 4), (unique, 0x10000239, 4), (unique, 0x100002... | inferred |
| 157 | 0x603fe4 | (ram, 0xcda04c, 4) = phi((ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0xcda04c, 4), (ram, 0... | inferred |
| 158 | 0x603fe8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 159 | 0x603fec | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 160 | 0x603ff4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 161 | 0x603ff4 | if ((unique, 0x2400, 1)) goto (ram, 0x603e90, 1) |  | (ram, 0x603e90, 1), (unique, 0x2400, 1) | inferred |
| 162 | 0x603ff8 | return  |  | (const, 0x0, 8) | inferred |
| 163 | 0x603ff8 | (ram, 0xcda04c, 4) = copy((ram, 0xcda04c, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4) | inferred |
| 164 | 0x603ff8 | (ram, 0xcda04c, 4) = phi((ram, 0xcda04c, 4), (ram, 0xcda04c, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4), (ram, 0xcda04c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x603e58\n0x603e70"]
    BB1["Block 1\n0x603e74\n0x603e8c"]
    BB2["Block 2\n0x603e90\n0x603e90"]
    BB3["Block 3\n0x603e94\n0x603e94"]
    BB4["Block 4\n0x603e98\n0x603ea0"]
    BB5["Block 5\n0x603ea4\n0x603ea4"]
    BB6["Block 6\n0x603ebc\n0x603ec0"]
    BB7["Block 7\n0x603ea8\n0x603eac"]
    BB8["Block 8\n0x603eb0\n0x603eb4"]
    BB9["Block 9\n0x603ec4\n0x603ed4"]
    BB10["Block 10\n0x603ed8\n0x603ee4"]
    BB11["Block 11\n0x603ee8\n0x603ef8"]
    BB12["Block 12\n0x603efc\n0x603f08"]
    BB13["Block 13\n0x603f0c\n0x603f18"]
    BB14["Block 14\n0x603f1c\n0x603f28"]
    BB15["Block 15\n0x603f2c\n0x603f30"]
    BB16["Block 16\n0x603f44\n0x603f4c"]
    BB17["Block 17\n0x603f50\n0x603f50"]
    BB18["Block 18\n0x603f54\n0x603f58"]
    BB19["Block 19\n0x603f34\n0x603f3c"]
    BB20["Block 20\n0x603f5c\n0x603f64"]
    BB21["Block 21\n0x603f6c\n0x603f74"]
    BB22["Block 22\n0x603f78\n0x603f78"]
    BB23["Block 23\n0x603f7c\n0x603f80"]
    BB24["Block 24\n0x603f8c\n0x603f94"]
    BB25["Block 25\n0x603f98\n0x603f98"]
    BB26["Block 26\n0x603f84\n0x603f88"]
    BB27["Block 27\n0x603f9c\n0x603fb4"]
    BB28["Block 28\n0x603fd8\n0x603fe0"]
    BB29["Block 29\n0x603fb8\n0x603fc4"]
    BB30["Block 30\n0x603fc8\n0x603fd4"]
    BB31["Block 31\n0x603fe4\n0x603ff4"]
    BB32["Block 32\n0x603ff8\n0x603ff8"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB31
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB31
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB31
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB31
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603e58 | 0x603e70 | 0 | 2 |
| 1 | 0x603e74 | 0x603e8c | 1 | 1 |
| 2 | 0x603e90 | 0x603e90 | 2 | 2 |
| 3 | 0x603e94 | 0x603e94 | 1 | 2 |
| 4 | 0x603e98 | 0x603ea0 | 1 | 2 |
| 5 | 0x603ea4 | 0x603ea4 | 2 | 2 |
| 6 | 0x603ebc | 0x603ec0 | 1 | 2 |
| 7 | 0x603ea8 | 0x603eac | 1 | 2 |
| 8 | 0x603eb0 | 0x603eb4 | 1 | 2 |
| 9 | 0x603ec4 | 0x603ed4 | 2 | 2 |
| 10 | 0x603ed8 | 0x603ee4 | 1 | 2 |
| 11 | 0x603ee8 | 0x603ef8 | 1 | 2 |
| 12 | 0x603efc | 0x603f08 | 1 | 2 |
| 13 | 0x603f0c | 0x603f18 | 1 | 2 |
| 14 | 0x603f1c | 0x603f28 | 1 | 2 |
| 15 | 0x603f2c | 0x603f30 | 1 | 2 |
| 16 | 0x603f44 | 0x603f4c | 1 | 2 |
| 17 | 0x603f50 | 0x603f50 | 1 | 1 |
| 18 | 0x603f54 | 0x603f58 | 2 | 2 |
| 19 | 0x603f34 | 0x603f3c | 1 | 2 |
| 20 | 0x603f5c | 0x603f64 | 2 | 2 |
| 21 | 0x603f6c | 0x603f74 | 2 | 2 |
| 22 | 0x603f78 | 0x603f78 | 1 | 1 |
| 23 | 0x603f7c | 0x603f80 | 2 | 2 |
| 24 | 0x603f8c | 0x603f94 | 2 | 2 |
| 25 | 0x603f98 | 0x603f98 | 1 | 1 |
| 26 | 0x603f84 | 0x603f88 | 2 | 1 |
| 27 | 0x603f9c | 0x603fb4 | 3 | 2 |
| 28 | 0x603fd8 | 0x603fe0 | 1 | 1 |
| 29 | 0x603fb8 | 0x603fc4 | 1 | 2 |
| 30 | 0x603fc8 | 0x603fd4 | 1 | 1 |
| 31 | 0x603fe4 | 0x603ff4 | 14 | 2 |
| 32 | 0x603ff8 | 0x603ff8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x603e58\n0x603e73"]
    BB1["Block 1\n0x603e74\n0x603e8f"]
    BB2["Block 2\n0x603e90\n0x603e93"]
    BB3["Block 3\n0x603e94\n0x603e97"]
    BB4["Block 4\n0x603e98\n0x603ea3"]
    BB5["Block 5\n0x603ea4\n0x603ea7"]
    BB6["Block 6\n0x603ea8\n0x603eaf"]
    BB7["Block 7\n0x603eb0\n0x603eb7"]
    BB8["Block 8\n0x603eb8\n0x603ebb"]
    BB9["Block 9\n0x603ebc\n0x603ec3"]
    BB10["Block 10\n0x603ec4\n0x603ed7"]
    BB11["Block 11\n0x603ed8\n0x603ee7"]
    BB12["Block 12\n0x603ee8\n0x603efb"]
    BB13["Block 13\n0x603efc\n0x603f0b"]
    BB14["Block 14\n0x603f0c\n0x603f1b"]
    BB15["Block 15\n0x603f1c\n0x603f2b"]
    BB16["Block 16\n0x603f2c\n0x603f33"]
    BB17["Block 17\n0x603f34\n0x603f3f"]
    BB18["Block 18\n0x603f40\n0x603f43"]
    BB19["Block 19\n0x603f44\n0x603f4f"]
    BB20["Block 20\n0x603f50\n0x603f53"]
    BB21["Block 21\n0x603f54\n0x603f5b"]
    BB22["Block 22\n0x603f5c\n0x603f67"]
    BB23["Block 23\n0x603f68\n0x603f6b"]
    BB24["Block 24\n0x603f6c\n0x603f77"]
    BB25["Block 25\n0x603f78\n0x603f7b"]
    BB26["Block 26\n0x603f7c\n0x603f83"]
    BB27["Block 27\n0x603f84\n0x603f8b"]
    BB28["Block 28\n0x603f8c\n0x603f97"]
    BB29["Block 29\n0x603f98\n0x603f9b"]
    BB30["Block 30\n0x603f9c\n0x603fb7"]
    BB31["Block 31\n0x603fb8\n0x603fc7"]
    BB32["Block 32\n0x603fc8\n0x603fd7"]
    BB33["Block 33\n0x603fd8\n0x603fe3"]
    BB34["Block 34\n0x603fe4\n0x603ff7"]
    BB35["Block 35\n0x603ff8\n0x603ffb"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB34
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB34
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB34
    BB9 -->|"CONDITIONAL JUMP"| BB34
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB34
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB2
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x603e58 | 0x603e73 | 7 |
| 1 | 0x603e74 | 0x603e8f | 7 |
| 2 | 0x603e90 | 0x603e93 | 1 |
| 3 | 0x603e94 | 0x603e97 | 1 |
| 4 | 0x603e98 | 0x603ea3 | 3 |
| 5 | 0x603ea4 | 0x603ea7 | 1 |
| 6 | 0x603ea8 | 0x603eaf | 2 |
| 7 | 0x603eb0 | 0x603eb7 | 2 |
| 8 | 0x603eb8 | 0x603ebb | 1 |
| 9 | 0x603ebc | 0x603ec3 | 2 |
| 10 | 0x603ec4 | 0x603ed7 | 5 |
| 11 | 0x603ed8 | 0x603ee7 | 4 |
| 12 | 0x603ee8 | 0x603efb | 5 |
| 13 | 0x603efc | 0x603f0b | 4 |
| 14 | 0x603f0c | 0x603f1b | 4 |
| 15 | 0x603f1c | 0x603f2b | 4 |
| 16 | 0x603f2c | 0x603f33 | 2 |
| 17 | 0x603f34 | 0x603f3f | 3 |
| 18 | 0x603f40 | 0x603f43 | 1 |
| 19 | 0x603f44 | 0x603f4f | 3 |
| 20 | 0x603f50 | 0x603f53 | 1 |
| 21 | 0x603f54 | 0x603f5b | 2 |
| 22 | 0x603f5c | 0x603f67 | 3 |
| 23 | 0x603f68 | 0x603f6b | 1 |
| 24 | 0x603f6c | 0x603f77 | 3 |
| 25 | 0x603f78 | 0x603f7b | 1 |
| 26 | 0x603f7c | 0x603f83 | 2 |
| 27 | 0x603f84 | 0x603f8b | 2 |
| 28 | 0x603f8c | 0x603f97 | 3 |
| 29 | 0x603f98 | 0x603f9b | 1 |
| 30 | 0x603f9c | 0x603fb7 | 7 |
| 31 | 0x603fb8 | 0x603fc7 | 4 |
| 32 | 0x603fc8 | 0x603fd7 | 4 |
| 33 | 0x603fd8 | 0x603fe3 | 3 |
| 34 | 0x603fe4 | 0x603ff7 | 5 |
| 35 | 0x603ff8 | 0x603ffb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 15 | 20 |
| 15 | 21 |
| 21 | 22 |
| 21 | 23 |
| 15 | 24 |
| 24 | 25 |
| 15 | 26 |
| 15 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 2 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vec | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pBoxStrength | float * |
| parameter | ppCurrentTCB | CTimeCycleBox * * |
| parameter | bFarClip | bool |
| parameter | bLOD | bool |
| parameter | pAlreadyFoundBox | CTimeCycleBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindTimeCycleBox["FindTimeCycleBox"]
    CalcColoursForPoint_caller["CalcColoursForPoint"]
    CalcColoursForPoint_caller --> FindTimeCycleBox
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879928` | — | — | INDIRECTION | No | Yes |
| `0x8d4608` | — | — | DATA | No | Yes |
| `0x602b60` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602b8c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602bb4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602c28` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

