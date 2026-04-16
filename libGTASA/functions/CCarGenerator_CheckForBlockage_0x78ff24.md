# Function: `CheckForBlockage`

> **Qualified Name:** `CCarGenerator::CheckForBlockage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78ff24` |
| **Signature** | `Bool8 CheckForBlockage(CCarGenerator * this, int32 CarModel)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x78ff24` .. `0x7900ff` |

## Function Metadata

**Comment:**

cargen.cpp:607
DWARF DIE: 111ff0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 CheckForBlockage(CCarGenerator * this, int32 CarModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78ff24
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: Bool8 CheckForBlockage(CCarGenerator * this, int32 CarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CCarGenerator * | CCarGenerator
 * TYPE: float | float
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: short[2] | short[2
 */

/* WARNING: Type propagation algorithm not settling */
/* cargen.cpp:607
   DWARF DIE: 111ff0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 CheckForBlockage(CCarGenerator * this, int32 CarModel) */

Bool8 __thiscall CCarGenerator::CheckForBlockage(CCarGenerator *this,int32 CarModel)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  CColModel *pCVar3;
  long lVar4;
  CEntity *pCVar5;
  CMatrix *pCVar6;
  CBaseModelInfo *pCVar7;
  float fVar8;
  CVector local_90;
  short local_84 [2];
  CEntity *local_80 [8];
  
                    /* Unresolved local var: CEntity *[8] collidingObjs@[DW_OP_breg31(sp): +32]
                       Unresolved local var: CBaseModelInfo * pBaseModelInfo@[???]
                       Unresolved local var: float BoundingRadius@[???]
                       Unresolved local var: Int16 Num@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar7 = CModelInfo::ms_modelInfoPtrs[CarModel];
  pCVar3 = pCVar7->m_pColModel;
  if (pCVar3 == (CColModel *)0x0) {
    fVar8 = 2.0;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CColModel * colModel@[???]
                       Begin: inline float GetBoundRadius(CBoundingBox * this) */
    fVar8 = (pCVar3->super_CBoundingBox).m_sphereBound.m_fRadius;
  }
                    /* Begin: inline float GetX(CCarGenerator * this) */
                    /* Begin: inline float GetY(CCarGenerator * this) */
                    /* Begin: inline float GetZ(CCarGenerator * this) */
  local_90.super_RwV3d.x = (float)(int)this->nX * 0.125;
  local_90.super_RwV3d.y = (float)(int)this->nY * 0.125;
  local_90.super_RwV3d.z = (float)(int)this->nZ * 0.125;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CWorld::FindObjectsKindaColliding
            (&local_90,fVar8,true,local_84,8,local_80,false,true,true,false,false);
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < (long)local_84[0]) {
    lVar4 = 0;
    do {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CColModel * colModel2@[???] */
      pCVar5 = local_80[lVar4];
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar3 = CModelInfo::ms_modelInfoPtrs[pCVar5->m_nModelIndex]->m_pColModel;
      if (pCVar7->m_pColModel == (CColModel *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline float GetZ(CCarGenerator * this) */
        pCVar1 = &(pCVar5->super_CPlaceable).m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        fVar8 = (pCVar1->m_translate).super_RwV3d.z;
        fVar2 = (float)(int)this->nZ * 0.125;
        if (fVar2 + -1.0 <
            fVar8 + (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z + 1.0) {
          fVar2 = fVar2 + 1.0;
          fVar8 = fVar8 + (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
          goto LAB_007900b4;
        }
      }
      else {
                    /* Begin: lexical_block_7_0_1
                       Unresolved local var: CColModel * colModel@[???]
                       Begin: inline CColModel * GetColModel(int32 i) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline float GetZ(CCarGenerator * this) */
        pCVar1 = &(pCVar5->super_CPlaceable).m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        fVar8 = (pCVar1->m_translate).super_RwV3d.z;
        fVar2 = (float)(int)this->nZ * 0.125;
        if ((CModelInfo::ms_modelInfoPtrs[CarModel]->m_pColModel->super_CBoundingBox).m_boxBound.
            m_vecMin.super_RwV3d.z + fVar2 <
            fVar8 + (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z + 1.0) {
          fVar2 = fVar2 + (CModelInfo::ms_modelInfoPtrs[CarModel]->m_pColModel->super_CBoundingBox).
                          m_boxBound.m_vecMax.super_RwV3d.z;
          fVar8 = fVar8 + (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
LAB_007900b4:
          if (fVar8 + -1.0 < fVar2) {
            this->field_0xd = this->field_0xd | 1;
            return '\x01';
          }
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < local_84[0]);
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78ff50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x78ff50` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x78ff50` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78ff50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a2, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x78ff54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x78ff54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78ff58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x78ff58` | **CBRANCH** | `` | `(ram, 0x78ff64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x78ff5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x78ff5c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78ff5c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000024a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78ff5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78ff60` | **BRANCH** | `` | `(ram, 0x78ff68, 1)` | Unconditional jump to target address |
| 13 | `0x78ff64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 14 | `0x78ff68` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x78ff68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x78ff68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78ff6c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x78ff6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78ff70` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x78ff70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78ff84` | **INT2FLOAT** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000012, 4)` | P-code operation |
| 22 | `0x78ff84` | **INT_SEXT** | `(unique, 0x10000012, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x78ff88` | **INT2FLOAT** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000004c, 4)` | P-code operation |
| 24 | `0x78ff88` | **INT_SEXT** | `(unique, 0x1000004c, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x78ff8c` | **INT2FLOAT** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000d2, 4)` | P-code operation |
| 26 | `0x78ff8c` | **INT_SEXT** | `(unique, 0x100000d2, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x78ff90` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 28 | `0x78ff94` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 29 | `0x78ff98` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x1000011e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 30 | `0x78ff9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78ffa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x78ffac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x78ffd0` | **CALL** | `` | `(ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 34 | `0x78ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000003e, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x78ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000a8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x78ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000122, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x78ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x78ffd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff7c, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x78ffdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 40 | `0x78ffdc` | **CBRANCH** | `` | `(ram, 0x7900cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x78ffe0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x78ffe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x78ffe4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x78ffe8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x78fff4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x78fff4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x78fff4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x78fff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000202, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x78fff8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x78fff8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x78fff8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4068, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78fffc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x78fffc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x78fffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001aa, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x790000` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x790000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x790004` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x790004` | **CBRANCH** | `` | `(ram, 0x790068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x790008` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x790008` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x790008` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b2, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x79000c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x79000c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79000c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x790010` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x790010` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x790014` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x790014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x790018` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x790018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x79001c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x790020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x790024` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x790024` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000051a, 8), (unique, 0x10000522, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x790024` | **COPY** | `(unique, 0x1000051a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x790024` | **COPY** | `(unique, 0x10000522, 8)` | `(unique, 0x10000532, 8)` | Direct copy/assignment of a value |
| 77 | `0x790024` | **CAST** | `(unique, 0x10000532, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x790028` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x790028` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x790028` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x790028` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x1000031a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x790028` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x790028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x790030` | **LOAD** | `(unique, 0x100000ac, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x790030` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x790030` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x790030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x790034` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x790034` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x790034` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x790034` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x790034` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x790034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x790038` | **INT2FLOAT** | `(unique, 0x1000012a, 4)` | `(unique, 0x100000de, 4)` | P-code operation |
| 95 | `0x790038` | **INT_SEXT** | `(unique, 0x100000de, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x79003c` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 97 | `0x790040` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100000ac, 4), (register, 0x5080, 4)` | Floating-point addition |
| 98 | `0x790044` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x1000012e, 4)` | Floating-point addition |
| 99 | `0x790048` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 100 | `0x79004c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 101 | `0x790050` | **CBRANCH** | `` | `(ram, 0x7900c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 102 | `0x790054` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x790054` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x790054` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x790054` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000034a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x790054` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x790054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000492, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x790058` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x790058` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x790058` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x790058` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x790058` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x790058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x79005c` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4), (register, 0x5080, 4)` | Floating-point addition |
| 115 | `0x790060` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 116 | `0x790064` | **BRANCH** | `` | `(ram, 0x7900b4, 1)` | Unconditional jump to target address |
| 117 | `0x790068` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x790068` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x790068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x79006c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x79006c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x790070` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x790070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x790074` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x790074` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x790074` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x790074` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x1000038a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x790074` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x790074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x790078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x79007c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x790080` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x790080` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000050a, 8), (unique, 0x10000512, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x790080` | **COPY** | `(unique, 0x1000050a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x790080` | **COPY** | `(unique, 0x10000512, 8)` | `(unique, 0x1000052a, 8)` | Direct copy/assignment of a value |
| 136 | `0x790080` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x790088` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x790088` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x790088` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x790088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x79008c` | **INT2FLOAT** | `(unique, 0x1000013a, 4)` | `(unique, 0x100000fe, 4)` | P-code operation |
| 142 | `0x79008c` | **INT_SEXT** | `(unique, 0x100000fe, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 143 | `0x790090` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 144 | `0x790094` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x1000013e, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 145 | `0x790098` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100000b4, 4), (register, 0x5080, 4)` | Floating-point addition |
| 146 | `0x79009c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 147 | `0x7900a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 148 | `0x7900a4` | **CBRANCH** | `` | `(ram, 0x7900c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7900a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x7900a8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7900a8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7900a8` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7900a8` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7900a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7900ac` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 156 | `0x7900b0` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (register, 0x5080, 4)` | Floating-point addition |
| 157 | `0x7900b4` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x10000184, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 158 | `0x7900b4` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7900b4` | **MULTIEQUAL** | `(unique, 0x10000184, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7900bc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000bc, 4), (unique, 0x10000180, 4)` | Floating-point less-than |
| 161 | `0x7900bc` | **CBRANCH** | `` | `(ram, 0x7900d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 162 | `0x7900c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 163 | `0x7900c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 164 | `0x7900c8` | **CBRANCH** | `` | `(ram, 0x78fff4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7900d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x7900d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7900dc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 168 | `0x7900e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 169 | `0x7900e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7900fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 171 | `0x7900fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 172 | `0x7900fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 173 | `0x7900fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarModel | (register, 0x4008, 4) | ? | — | 35 | 193 | 158 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 39 | 1241 | 1202 |
| this | (register, 0x4000, 8) | ? | — | 1222 | 1237 | 15 |
| fVar8 | (unique, 0x100000ac, 4) | ? | — | 278 | 345 | 67 |
| fVar8 | (unique, 0x100000b0, 4) | ? | — | 345 | 1169 | 824 |
| fVar8 | (unique, 0x100000b4, 4) | ? | — | 486 | 541 | 55 |
| fVar8 | (unique, 0x100000b8, 4) | ? | — | 541 | 1169 | 628 |
| fVar8 | (unique, 0x10000184, 4) | ? | — | 351 | 1169 | 818 |
| fVar8 | (register, 0x5000, 4) | ? | — | 174 | 817 | 643 |
| fVar8 | (register, 0x5000, 4) | ? | — | 45 | 817 | 772 |
| fVar8 | (register, 0x5000, 4) | ? | — | 546 | 817 | 271 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 41 | 1239 | 1198 |
| pCVar3 | (register, 0x4060, 8) | ? | — | 218 | 1255 | 1037 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 375 | 750 | 375 |
| lVar4 | (register, 0x4048, 8) | ? | — | 375 | 1242 | 867 |
| lVar4 | (register, 0x4048, 8) | ? | — | 192 | 750 | 558 |
| pCVar5 | (register, 0x4068, 8) | ? | — | 208 | 1277 | 1069 |
| pCVar6 | (register, 0x4070, 8) | ? | — | 437 | 1281 | 844 |
| pCVar6 | (register, 0x4078, 8) | ? | — | 227 | 1264 | 1037 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 650 | 1282 | 632 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 653 | 1267 | 614 |
| pCVar1 | (unique, 0x1000050a, 8) | ? | — | 650 | 1330 | 680 |
| pCVar1 | (unique, 0x10000512, 8) | ? | — | 650 | 1331 | 681 |
| pCVar1 | (unique, 0x1000051a, 8) | ? | — | 653 | 1332 | 679 |
| pCVar1 | (unique, 0x10000522, 8) | ? | — | 653 | 1333 | 680 |
| fVar2 | (unique, 0x1000012e, 4) | ? | — | 294 | 340 | 46 |
| fVar2 | (unique, 0x10000132, 4) | ? | — | 340 | 1168 | 828 |
| fVar2 | (unique, 0x1000013e, 4) | ? | — | 496 | 536 | 40 |
| fVar2 | (unique, 0x10000142, 4) | ? | — | 536 | 1168 | 632 |
| fVar2 | (unique, 0x10000180, 4) | ? | — | 370 | 1168 | 798 |
| local_90 | (unique, 0x1000003e, 4) | ? | — | 110 | 1177 | 1067 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1177 | 1177 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 1183 | 1183 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 177 | 1183 | 1006 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarModel | typedef int32 sdword | 1 |
| this | CCarGenerator * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (unique, 0x10000184, 4) | 0x7900b4 | FLOAT_ADD@0x7900b4 |
| fVar8 | (register, 0x5000, 4) | 0x78ff68 | CALL@0x78ffd0 |
| lVar4 | (register, 0x4048, 8) | 0x78fff4 | PTRADD@0x78fff4, INT_ADD@0x7900c0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x790080 | PTRSUB@0x790088 |
| pCVar1 | (unique, 0x3b500, 8) | 0x790024 | PTRSUB@0x790030 |
| fVar2 | (unique, 0x10000180, 4) | 0x7900b4 | FLOAT_LESS@0x7900bc |

### SSA Def-Use Graph

Nodes: 34 | Edges: 88

## Decompiler AST

Nodes: 367 | Edges: 366

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78ff24 | — |
| block_1 | BlockNode | B1 | 0x78ff64 | — |
| block_2 | BlockNode | B2 | 0x78ff5c | — |
| block_3 | BlockNode | B3 | 0x78ff68 | — |
| block_4 | BlockNode | B4 | 0x78ffe0 | — |
| block_5 | BlockNode | B5 | 0x78fff4 | — |
| block_6 | BlockNode | B6 | 0x790068 | — |
| block_7 | BlockNode | B7 | 0x790080 | — |
| block_8 | BlockNode | B8 | 0x790080 | — |
| block_9 | BlockNode | B9 | 0x7900a8 | — |
| block_10 | BlockNode | B10 | 0x790008 | — |
| block_11 | BlockNode | B11 | 0x790024 | — |
| block_12 | BlockNode | B12 | 0x790024 | — |
| block_13 | BlockNode | B13 | 0x790054 | — |
| block_14 | BlockNode | B14 | 0x7900b4 | — |
| block_15 | BlockNode | B15 | 0x7900d4 | — |
| block_16 | BlockNode | B16 | 0x7900c0 | — |
| block_17 | BlockNode | B17 | 0x7900cc | — |
| stmt_0 | StmtNode | assignment | 0x78ff50 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x78ff50 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78ff50 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78ff50 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a2, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x78ff54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78ff54 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78ff58 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x78ff58 | 7 |
| expr_15 | ExprNode | None (ram, 0x78ff64, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x78ff5c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78ff5c | 9 |
| expr_19 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78ff5c | 10 |
| expr_21 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000024a, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78ff5c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x78ff60 | 12 |
| expr_25 | ExprNode | None (ram, 0x78ff68, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x78ff64 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x78ff68 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78ff68 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78ff68 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x78ff6c | 17 |
| expr_35 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78ff6c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_38 | StmtNode | load | 0x78ff70 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78ff70 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78ff84 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003a, 4) (unique, 0x10000012, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78ff84 | 22 |
| expr_45 | ExprNode | (unique, 0x10000012, 4) (register, 0x5020, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x78ff88 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x1000004c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x78ff88 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004c, 4) (register, 0x5040, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x78ff8c | 25 |
| expr_51 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x100000d2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x78ff8c | 26 |
| expr_53 | ExprNode | (unique, 0x100000d2, 4) (register, 0x5060, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x78ff90 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003e, 4) (unique, 0x1000003a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x78ff94 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x100000a4, 4), (const, 0x3e000000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78ff98 | 29 |
| expr_59 | ExprNode | (unique, 0x10000122, 4) (unique, 0x1000011e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x78ff9c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78ffa4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78ffac | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_66 | StmtNode | call | 0x78ffd0 | 33 |
| expr_67 | ExprNode | None (ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x78ffd0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000003e, 4), (const, 0xae, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78ffd0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100000a8, 4), (const, 0xae, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x78ffd0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000122, 4), (const, 0xae, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78ffd0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0xae, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78ffd4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff7c, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x78ffdc | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x78ffdc | 40 |
| expr_81 | ExprNode | None (ram, 0x7900cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | load | 0x78ffe0 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78ffe0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78ffe4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78ffe8 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | load | 0x78fff4 | 45 |
| expr_91 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78fff4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78fff4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000202, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78fff4 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000202, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | load | 0x78fff8 | 49 |
| expr_99 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78fff8 | 50 |
| expr_101 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x78fff8 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4068, 8), (const, 0x32, 8) | — | — |
| stmt_104 | StmtNode | load | 0x78fffc | 52 |
| expr_105 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78fffc | 53 |
| expr_107 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78fffc | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001aa, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | load | 0x790000 | 55 |
| expr_111 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x790000 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x790004 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x790004 | 58 |
| expr_117 | ExprNode | None (ram, 0x790068, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x790008 | 59 |
| expr_119 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x790008 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x790008 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b2, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | load | 0x79000c | 62 |
| expr_125 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79000c | 63 |
| expr_127 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79000c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f2, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x790010 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x790010 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x790014 | 67 |
| expr_135 | ExprNode | (unique, 0x10000302, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x790014 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x790018 | 69 |
| expr_139 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x790018 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79001c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x790020 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x790024 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x790024 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x790024 | 75 |
| expr_151 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x790024 | 76 |
| expr_153 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000532, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x790024 | 77 |
| expr_155 | ExprNode | (unique, 0x10000532, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x790028 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x790028 | 79 |
| expr_159 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x790028 | 80 |
| expr_161 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x790028 | 81 |
| expr_163 | ExprNode | (unique, 0x100003da, 8) (unique, 0x1000031a, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x790028 | 82 |
| expr_165 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x790028 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046a, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x790030 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ac, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x790030 | 85 |
| expr_171 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x790030 | 86 |
| expr_173 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x790030 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ea, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x790034 | 88 |
| expr_177 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x790034 | 89 |
| expr_179 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x790034 | 90 |
| expr_181 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x790034 | 91 |
| expr_183 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x790034 | 92 |
| expr_185 | ExprNode | (unique, 0x10000482, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x790034 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000482, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x790038 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x100000de, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x790038 | 95 |
| expr_191 | ExprNode | (unique, 0x100000de, 4) (register, 0x5040, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x79003c | 96 |
| expr_193 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x1000012a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x790040 | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (unique, 0x100000ac, 4), (register, 0x5080, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x790044 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x1000012e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x790048 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x79004c | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x790050 | 101 |
| expr_203 | ExprNode | None (ram, 0x7900c0, 1), (register, 0x100, 1) | — | — |
| stmt_204 | StmtNode | load | 0x790054 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x790054 | 103 |
| expr_207 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x790054 | 104 |
| expr_209 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x790054 | 105 |
| expr_211 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000034a, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x790054 | 106 |
| expr_213 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x790054 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000492, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x790058 | 108 |
| expr_217 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x790058 | 109 |
| expr_219 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x790058 | 110 |
| expr_221 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x790058 | 111 |
| expr_223 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x790058 | 112 |
| expr_225 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x790058 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a2, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x79005c | 114 |
| expr_229 | ExprNode | (unique, 0x10000132, 4) (unique, 0x1000012e, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x790060 | 115 |
| expr_231 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x100000ac, 4), (register, 0x50a0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x790064 | 116 |
| expr_233 | ExprNode | None (ram, 0x7900b4, 1) | — | — |
| stmt_234 | StmtNode | load | 0x790068 | 117 |
| expr_235 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x790068 | 118 |
| expr_237 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x790068 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036a, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | load | 0x79006c | 120 |
| expr_241 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x79006c | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x790070 | 122 |
| expr_245 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x790070 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037a, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x790074 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x790074 | 125 |
| expr_251 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x790074 | 126 |
| expr_253 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x790074 | 127 |
| expr_255 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x1000038a, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x790074 | 128 |
| expr_257 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x790074 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b2, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x790078 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x79007c | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x790080 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x790080 | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000050a, 8), (unique, 0x10000512, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x790080 | 134 |
| expr_269 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x790080 | 135 |
| expr_271 | ExprNode | (unique, 0x10000512, 8) (unique, 0x1000052a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x790080 | 136 |
| expr_273 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x790088 | 137 |
| expr_275 | ExprNode | (unique, 0x100000b4, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x790088 | 138 |
| expr_277 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x790088 | 139 |
| expr_279 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x790088 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044a, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x79008c | 141 |
| expr_283 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x100000fe, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x79008c | 142 |
| expr_285 | ExprNode | (unique, 0x100000fe, 4) (register, 0x5040, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x790090 | 143 |
| expr_287 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x1000013a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x790094 | 144 |
| expr_289 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000013e, 4), (const, 0xbf800000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x790098 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 4) (unique, 0x100000b4, 4), (register, 0x5080, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x79009c | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7900a0 | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x7900a4 | 148 |
| expr_297 | ExprNode | None (ram, 0x7900c0, 1), (register, 0x100, 1) | — | — |
| stmt_298 | StmtNode | load | 0x7900a8 | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7900a8 | 150 |
| expr_301 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7900a8 | 151 |
| expr_303 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7900a8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7900a8 | 153 |
| expr_307 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7900a8 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ca, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7900ac | 155 |
| expr_311 | ExprNode | (unique, 0x10000142, 4) (unique, 0x1000013e, 4), (const, 0x3f800000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7900b0 | 156 |
| expr_313 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x100000b4, 4), (register, 0x5080, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7900b4 | 157 |
| expr_315 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x10000184, 4), (const, 0xbf800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7900b4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000180, 4) (unique, 0x10000132, 4), (unique, 0x10000142, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7900b4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000184, 4) (unique, 0x100000b0, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7900bc | 160 |
| expr_321 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000bc, 4), (unique, 0x10000180, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x7900bc | 161 |
| expr_323 | ExprNode | None (ram, 0x7900d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7900c0 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7900c8 | 163 |
| expr_327 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x7900c8 | 164 |
| expr_329 | ExprNode | None (ram, 0x78fff4, 1), (unique, 0x2400, 1) | — | — |
| stmt_330 | StmtNode | load | 0x7900d4 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7900d4 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7900dc | 167 |
| expr_335 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | store | 0x7900e0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7900e0 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_340 | StmtNode | return | 0x7900fc | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7900fc | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7900fc | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_346 | StmtNode | return | 0x7900fc | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78ff50 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x78ff50 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x78ff50 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x78ff50 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a2, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a2, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x78ff54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x78ff54 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 6 | 0x78ff58 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78ff58 | if ((unique, 0x31600, 1)) goto (ram, 0x78ff64, 1) |  | (ram, 0x78ff64, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x78ff5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x78ff5c | (unique, 0x1000024a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78ff5c | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x18, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000024a, 8), (const, 0x18, 8) | inferred |
| 11 | 0x78ff5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002da, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0xc, 8) | inferred |
| 12 | 0x78ff60 | branch((ram, 0x78ff68, 1)) |  | (ram, 0x78ff68, 1) | inferred |
| 13 | 0x78ff64 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 14 | 0x78ff68 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x78ff68 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x78ff68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x78ff6c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x78ff6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 19 | 0x78ff70 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x78ff70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x78ff84 | (unique, 0x1000003a, 4) = int2float((unique, 0x10000012, 4)) | (unique, 0x1000003a, 4) | (unique, 0x10000012, 4) | inferred |
| 22 | 0x78ff84 | (unique, 0x10000012, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000012, 4) | (register, 0x5020, 2) | inferred |
| 23 | 0x78ff88 | (unique, 0x100000a4, 4) = int2float((unique, 0x1000004c, 4)) | (unique, 0x100000a4, 4) | (unique, 0x1000004c, 4) | inferred |
| 24 | 0x78ff88 | (unique, 0x1000004c, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000004c, 4) | (register, 0x5040, 2) | inferred |
| 25 | 0x78ff8c | (unique, 0x1000011e, 4) = int2float((unique, 0x100000d2, 4)) | (unique, 0x1000011e, 4) | (unique, 0x100000d2, 4) | inferred |
| 26 | 0x78ff8c | (unique, 0x100000d2, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000d2, 4) | (register, 0x5060, 2) | inferred |
| 27 | 0x78ff90 | (unique, 0x1000003e, 4) = float_mult((unique, 0x1000003a, 4), (const, 0x3e000000, 4)) | (unique, 0x1000003e, 4) | (unique, 0x1000003a, 4), (const, 0x3e000000, 4) | inferred |
| 28 | 0x78ff94 | (unique, 0x100000a8, 4) = float_mult((unique, 0x100000a4, 4), (const, 0x3e000000, 4)) | (unique, 0x100000a8, 4) | (unique, 0x100000a4, 4), (const, 0x3e000000, 4) | inferred |
| 29 | 0x78ff98 | (unique, 0x10000122, 4) = float_mult((unique, 0x1000011e, 4), (const, 0x3e000000, 4)) | (unique, 0x10000122, 4) | (unique, 0x1000011e, 4), (const, 0x3e000000, 4) | inferred |
| 30 | 0x78ff9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 31 | 0x78ffa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 32 | 0x78ffac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 33 | 0x78ffd0 | (ram, 0x325800, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0x8, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (c... | inferred |
| 34 | 0x78ffd0 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000003e, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000003e, 4), (const, 0xae, 4) | inferred |
| 35 | 0x78ffd0 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100000a8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100000a8, 4), (const, 0xae, 4) | inferred |
| 36 | 0x78ffd0 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000122, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000122, 4), (const, 0xae, 4) | inferred |
| 37 | 0x78ffd0 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0xae, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0xae, 4) | inferred |
| 38 | 0x78ffd4 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff7c, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff7c, 2) | inferred |
| 39 | 0x78ffdc | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x78ffdc | if ((unique, 0x2400, 1)) goto (ram, 0x7900cc, 1) |  | (ram, 0x7900cc, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x78ffe0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x78ffe0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 43 | 0x78ffe4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x78ffe8 | (register, 0x4058, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4058, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x78fff4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x78fff4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x78fff4 | (unique, 0x10000202, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000202, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 48 | 0x78fff4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000202, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000202, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 49 | 0x78fff8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x78fff8 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 51 | 0x78fff8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4068, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4068, 8), (const, 0x32, 8) | inferred |
| 52 | 0x78fffc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x78fffc | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 54 | 0x78fffc | (unique, 0xe300, 8) = ptradd((unique, 0x100001aa, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001aa, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 55 | 0x790000 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x790000 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 57 | 0x790004 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 58 | 0x790004 | if ((unique, 0x31600, 1)) goto (ram, 0x790068, 1) |  | (ram, 0x790068, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x790008 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x790008 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 61 | 0x790008 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b2, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 62 | 0x79000c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x79000c | (unique, 0x100002f2, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 64 | 0x79000c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (const, 0x18, 8) | inferred |
| 65 | 0x790010 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x790010 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 67 | 0x790014 | (unique, 0x10000302, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 68 | 0x790014 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 69 | 0x790018 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x790018 | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 71 | 0x79001c | (unique, 0x23700, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 72 | 0x790020 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 73 | 0x790024 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x790024 | (unique, 0x3b500, 8) = phi((unique, 0x1000051a, 8), (unique, 0x10000522, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | inferred |
| 75 | 0x790024 | (unique, 0x1000051a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000051a, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x790024 | (unique, 0x10000522, 8) = copy((unique, 0x10000532, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000532, 8) | inferred |
| 77 | 0x790024 | (unique, 0x10000532, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000532, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x790028 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x790028 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 80 | 0x790028 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x790028 | (unique, 0x100003da, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0xc, 8)) | (unique, 0x100003da, 8) | (unique, 0x1000031a, 8), (const, 0xc, 8) | inferred |
| 82 | 0x790028 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 83 | 0x790028 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046a, 8), (const, 0x8, 8) | inferred |
| 84 | 0x790030 | (unique, 0x100000ac, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ac, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x790030 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x790030 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 87 | 0x790030 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 88 | 0x790034 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x790034 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 90 | 0x790034 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 91 | 0x790034 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 92 | 0x790034 | (unique, 0x10000482, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 93 | 0x790034 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000482, 8), (const, 0x8, 8) | inferred |
| 94 | 0x790038 | (unique, 0x1000012a, 4) = int2float((unique, 0x100000de, 4)) | (unique, 0x1000012a, 4) | (unique, 0x100000de, 4) | inferred |
| 95 | 0x790038 | (unique, 0x100000de, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000de, 4) | (register, 0x5040, 2) | inferred |
| 96 | 0x79003c | (unique, 0x1000012e, 4) = float_mult((unique, 0x1000012a, 4), (const, 0x3e000000, 4)) | (unique, 0x1000012e, 4) | (unique, 0x1000012a, 4), (const, 0x3e000000, 4) | inferred |
| 97 | 0x790040 | (register, 0x5080, 4) = float_add((unique, 0x100000ac, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x100000ac, 4), (register, 0x5080, 4) | inferred |
| 98 | 0x790044 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x1000012e, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x1000012e, 4) | inferred |
| 99 | 0x790048 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 100 | 0x79004c | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x790050 | if ((register, 0x100, 1)) goto (ram, 0x7900c0, 1) |  | (ram, 0x7900c0, 1), (register, 0x100, 1) | inferred |
| 102 | 0x790054 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x790054 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 104 | 0x790054 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x790054 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0xc, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000034a, 8), (const, 0xc, 8) | inferred |
| 106 | 0x790054 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 107 | 0x790054 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000492, 8), (const, 0x8, 8) | inferred |
| 108 | 0x790058 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x790058 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 110 | 0x790058 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 111 | 0x790058 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x790058 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x790058 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a2, 8), (const, 0x8, 8) | inferred |
| 114 | 0x79005c | (unique, 0x10000132, 4) = float_add((unique, 0x1000012e, 4), (register, 0x5080, 4)) | (unique, 0x10000132, 4) | (unique, 0x1000012e, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x790060 | (unique, 0x100000b0, 4) = float_add((unique, 0x100000ac, 4), (register, 0x50a0, 4)) | (unique, 0x100000b0, 4) | (unique, 0x100000ac, 4), (register, 0x50a0, 4) | inferred |
| 116 | 0x790064 | branch((ram, 0x7900b4, 1)) |  | (ram, 0x7900b4, 1) | inferred |
| 117 | 0x790068 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x790068 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 119 | 0x790068 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036a, 8), (const, 0x18, 8) | inferred |
| 120 | 0x79006c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x79006c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 122 | 0x790070 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 123 | 0x790070 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037a, 8), (const, 0x8, 8) | inferred |
| 124 | 0x790074 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x790074 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 126 | 0x790074 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 127 | 0x790074 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0xc, 8)) | (unique, 0x1000043a, 8) | (unique, 0x1000038a, 8), (const, 0xc, 8) | inferred |
| 128 | 0x790074 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 129 | 0x790074 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b2, 8), (const, 0x8, 8) | inferred |
| 130 | 0x790078 | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 131 | 0x79007c | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 132 | 0x790080 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x790080 | (unique, 0x3b500, 8) = phi((unique, 0x1000050a, 8), (unique, 0x10000512, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000050a, 8), (unique, 0x10000512, 8) | inferred |
| 134 | 0x790080 | (unique, 0x1000050a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000050a, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x790080 | (unique, 0x10000512, 8) = copy((unique, 0x1000052a, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000052a, 8) | inferred |
| 136 | 0x790080 | (unique, 0x1000052a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052a, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x790088 | (unique, 0x100000b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x790088 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x790088 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 140 | 0x790088 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044a, 8), (const, 0x8, 8) | inferred |
| 141 | 0x79008c | (unique, 0x1000013a, 4) = int2float((unique, 0x100000fe, 4)) | (unique, 0x1000013a, 4) | (unique, 0x100000fe, 4) | inferred |
| 142 | 0x79008c | (unique, 0x100000fe, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000fe, 4) | (register, 0x5040, 2) | inferred |
| 143 | 0x790090 | (unique, 0x1000013e, 4) = float_mult((unique, 0x1000013a, 4), (const, 0x3e000000, 4)) | (unique, 0x1000013e, 4) | (unique, 0x1000013a, 4), (const, 0x3e000000, 4) | inferred |
| 144 | 0x790094 | (register, 0x50a0, 4) = float_add((unique, 0x1000013e, 4), (const, 0xbf800000, 4)) | (register, 0x50a0, 4) | (unique, 0x1000013e, 4), (const, 0xbf800000, 4) | inferred |
| 145 | 0x790098 | (register, 0x5080, 4) = float_add((unique, 0x100000b4, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x100000b4, 4), (register, 0x5080, 4) | inferred |
| 146 | 0x79009c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 147 | 0x7900a0 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 148 | 0x7900a4 | if ((register, 0x100, 1)) goto (ram, 0x7900c0, 1) |  | (ram, 0x7900c0, 1), (register, 0x100, 1) | inferred |
| 149 | 0x7900a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x7900a8 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7900a8 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7900a8 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7900a8 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7900a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8), (const, 0x8, 8) | inferred |
| 155 | 0x7900ac | (unique, 0x10000142, 4) = float_add((unique, 0x1000013e, 4), (const, 0x3f800000, 4)) | (unique, 0x10000142, 4) | (unique, 0x1000013e, 4), (const, 0x3f800000, 4) | inferred |
| 156 | 0x7900b0 | (unique, 0x100000b8, 4) = float_add((unique, 0x100000b4, 4), (register, 0x5080, 4)) | (unique, 0x100000b8, 4) | (unique, 0x100000b4, 4), (register, 0x5080, 4) | inferred |
| 157 | 0x7900b4 | (unique, 0x100000bc, 4) = float_add((unique, 0x10000184, 4), (const, 0xbf800000, 4)) | (unique, 0x100000bc, 4) | (unique, 0x10000184, 4), (const, 0xbf800000, 4) | inferred |
| 158 | 0x7900b4 | (unique, 0x10000180, 4) = phi((unique, 0x10000132, 4), (unique, 0x10000142, 4)) | (unique, 0x10000180, 4) | (unique, 0x10000132, 4), (unique, 0x10000142, 4) | inferred |
| 159 | 0x7900b4 | (unique, 0x10000184, 4) = phi((unique, 0x100000b0, 4), (unique, 0x100000b8, 4)) | (unique, 0x10000184, 4) | (unique, 0x100000b0, 4), (unique, 0x100000b8, 4) | inferred |
| 160 | 0x7900bc | (unique, 0x2800, 1) = float_less((unique, 0x100000bc, 4), (unique, 0x10000180, 4)) | (unique, 0x2800, 1) | (unique, 0x100000bc, 4), (unique, 0x10000180, 4) | inferred |
| 161 | 0x7900bc | if ((unique, 0x2800, 1)) goto (ram, 0x7900d4, 1) |  | (ram, 0x7900d4, 1), (unique, 0x2800, 1) | inferred |
| 162 | 0x7900c0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 163 | 0x7900c8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 164 | 0x7900c8 | if ((unique, 0x2400, 1)) goto (ram, 0x78fff4, 1) |  | (ram, 0x78fff4, 1), (unique, 0x2400, 1) | inferred |
| 165 | 0x7900d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x7900d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 167 | 0x7900dc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 168 | 0x7900e0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 169 | 0x7900e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 170 | 0x7900fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 171 | 0x7900fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 172 | 0x7900fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 173 | 0x7900fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined2 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x78ff24\n0x78ff58"]
    BB1["Block 1\n0x78ff64\n0x78ff64"]
    BB2["Block 2\n0x78ff5c\n0x78ff60"]
    BB3["Block 3\n0x78ff68\n0x78ffdc"]
    BB4["Block 4\n0x78ffe0\n0x78fff0"]
    BB5["Block 5\n0x78fff4\n0x790004"]
    BB6["Block 6\n0x790068\n0x790080"]
    BB7["Block 7\n0x790080\n0x790080"]
    BB8["Block 8\n0x790080\n0x7900a4"]
    BB9["Block 9\n0x7900a8\n0x7900b0"]
    BB10["Block 10\n0x790008\n0x790024"]
    BB11["Block 11\n0x790024\n0x790024"]
    BB12["Block 12\n0x790024\n0x790050"]
    BB13["Block 13\n0x790054\n0x790064"]
    BB14["Block 14\n0x7900b4\n0x7900bc"]
    BB15["Block 15\n0x7900d4\n0x7900fc"]
    BB16["Block 16\n0x7900c0\n0x7900c8"]
    BB17["Block 17\n0x7900cc\n0x7900fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78ff24 | 0x78ff58 | 0 | 2 |
| 1 | 0x78ff64 | 0x78ff64 | 1 | 1 |
| 2 | 0x78ff5c | 0x78ff60 | 1 | 1 |
| 3 | 0x78ff68 | 0x78ffdc | 2 | 2 |
| 4 | 0x78ffe0 | 0x78fff0 | 1 | 1 |
| 5 | 0x78fff4 | 0x790004 | 2 | 2 |
| 6 | 0x790068 | 0x790080 | 1 | 2 |
| 7 | 0x790080 | 0x790080 | 1 | 1 |
| 8 | 0x790080 | 0x7900a4 | 2 | 2 |
| 9 | 0x7900a8 | 0x7900b0 | 1 | 1 |
| 10 | 0x790008 | 0x790024 | 1 | 2 |
| 11 | 0x790024 | 0x790024 | 1 | 1 |
| 12 | 0x790024 | 0x790050 | 2 | 2 |
| 13 | 0x790054 | 0x790064 | 1 | 1 |
| 14 | 0x7900b4 | 0x7900bc | 2 | 2 |
| 15 | 0x7900d4 | 0x7900fc | 1 | 0 |
| 16 | 0x7900c0 | 0x7900c8 | 3 | 2 |
| 17 | 0x7900cc | 0x7900fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x78ff24\n0x78ff5b"]
    BB1["Block 1\n0x78ff5c\n0x78ff63"]
    BB2["Block 2\n0x78ff64\n0x78ff67"]
    BB3["Block 3\n0x78ff68\n0x78ffdf"]
    BB4["Block 4\n0x78ffe0\n0x78fff3"]
    BB5["Block 5\n0x78fff4\n0x790007"]
    BB6["Block 6\n0x790008\n0x790053"]
    BB7["Block 7\n0x790054\n0x790067"]
    BB8["Block 8\n0x790068\n0x7900a7"]
    BB9["Block 9\n0x7900a8\n0x7900b3"]
    BB10["Block 10\n0x7900b4\n0x7900bf"]
    BB11["Block 11\n0x7900c0\n0x7900cb"]
    BB12["Block 12\n0x7900cc\n0x7900d3"]
    BB13["Block 13\n0x7900d4\n0x7900e3"]
    BB14["Block 14\n0x7900e4\n0x7900ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78ff24 | 0x78ff5b | 14 |
| 1 | 0x78ff5c | 0x78ff63 | 2 |
| 2 | 0x78ff64 | 0x78ff67 | 1 |
| 3 | 0x78ff68 | 0x78ffdf | 30 |
| 4 | 0x78ffe0 | 0x78fff3 | 5 |
| 5 | 0x78fff4 | 0x790007 | 5 |
| 6 | 0x790008 | 0x790053 | 19 |
| 7 | 0x790054 | 0x790067 | 5 |
| 8 | 0x790068 | 0x7900a7 | 16 |
| 9 | 0x7900a8 | 0x7900b3 | 3 |
| 10 | 0x7900b4 | 0x7900bf | 3 |
| 11 | 0x7900c0 | 0x7900cb | 3 |
| 12 | 0x7900cc | 0x7900d3 | 2 |
| 13 | 0x7900d4 | 0x7900e3 | 4 |
| 14 | 0x7900e4 | 0x7900ff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 8 | 9 |
| 5 | 10 |
| 12 | 13 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarModel | typedef int32 sdword |
| parameter | this | CCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckForBlockage["CheckForBlockage"]
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> CheckForBlockage
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    CheckForBlockage -->|"call"| FindObjectsKindaColliding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x78ffd0` | No | Yes | FindObjectsKindaColliding |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885038` | — | — | INDIRECTION | No | Yes |
| `0x904820` | — | — | DATA | No | Yes |
| `0x78f5d8` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f6bc` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarGenerator`

```mermaid
classDiagram
    class CCarGenerator {
        Int16 VisibleModel
        uint8 car_remap1
        uint8 car_remap2
        Int16 nX
        Int16 nY
        SwitchOn()
        SwitchOff()
        SwitchOff()
        SwitchOn()
        CalcNextGen()
    }
    note "No inheritance relations found"
```

