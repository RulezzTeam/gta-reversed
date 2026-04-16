# Function: `FindMissionEntitiesIntersectingCubeSectorList`

> **Qualified Name:** `CWorld::FindMissionEntitiesIntersectingCubeSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ed54` |
| **Signature** | `void FindMissionEntitiesIntersectingCubeSectorList(CPtrList * list, CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool EntitiesAreVehicles, bool EntitiesArePeds, bool EntitiesAreObjects)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x60ed54` .. `0x60ee77` |

## Function Metadata

**Comment:**

World.cpp:3181
DWARF DIE: ad9d04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60ed54
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindMissionEntitiesIntersectingCubeSectorList(CPtrList * list, CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool EntitiesAreVehicles, bool EntitiesArePeds, bool EntitiesAreObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CPtrList * | CPtrList
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* World.cpp:3181
   DWARF DIE: ad9d04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::FindMissionEntitiesIntersectingCubeSectorList
               (CPtrList *list,CVector *CoorsMin,CVector *CoorsMax,Int16 *pNum,Int16 MaxNum,
               CEntity **ppResults,bool EntitiesAreVehicles,bool EntitiesArePeds,
               bool EntitiesAreObjects)

{
  long lVar1;
  CSimpleTransform *pCVar2;
  CEntity *pCVar3;
  CPtrNode *pCVar4;
  Int16 IVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: Bool8 IsAMissionEntity@[???]
                       Unresolved local var: CVector Diff@[???] */
  pCVar4 = list->m_pHead;
  if (pCVar4 != (CPtrNode *)0x0) {
    lVar1 = 0x610;
    if (!EntitiesAreVehicles) {
      lVar1 = 0x548;
    }
    do {
      pCVar3 = pCVar4->m_pVoid;
      pCVar4 = pCVar4->m_pNext;
      if (pCVar3->m_nScanCode != ms_nCurrentScanCode) {
        pCVar3->m_nScanCode = ms_nCurrentScanCode;
        if (EntitiesAreVehicles || EntitiesArePeds) {
          if (*(char *)((long)&(pCVar3->super_CPlaceable)._vptr_CPlaceable + lVar1) == '\x02') {
LAB_0060edbc:
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar6 = (pCVar3->super_CPlaceable).m_pMat;
            pCVar2 = &(pCVar3->super_CPlaceable).m_transform;
            if (pCVar6 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar6->tx;
            }
            fVar8 = (pCVar2->m_translate).super_RwV3d.x;
            fVar7 = (CModelInfo::ms_modelInfoPtrs[pCVar3->m_nModelIndex]->m_pColModel->
                    super_CBoundingBox).m_sphereBound.m_fRadius;
            if (((((CoorsMin->super_RwV3d).x <= fVar8 + fVar7) &&
                 (fVar8 - fVar7 <= (CoorsMax->super_RwV3d).x)) &&
                (fVar8 = (pCVar2->m_translate).super_RwV3d.y,
                (CoorsMin->super_RwV3d).y <= fVar7 + fVar8)) &&
               (((fVar8 - fVar7 <= (CoorsMax->super_RwV3d).y &&
                 (fVar8 = (pCVar2->m_translate).super_RwV3d.z,
                 (CoorsMin->super_RwV3d).z <= fVar7 + fVar8)) &&
                ((fVar8 - fVar7 <= (CoorsMax->super_RwV3d).z && (IVar5 = *pNum, IVar5 < MaxNum))))))
            {
              if (ppResults != (CEntity **)0x0) {
                ppResults[IVar5] = pCVar3;
                IVar5 = *pNum;
              }
              *pNum = IVar5 + 1;
            }
          }
        }
        else if ((*(byte *)&pCVar3[4].m_pRwObject | 4) == 6) goto LAB_0060edbc;
      }
    } while (pCVar4 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60ed54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 1 | `0x60ed54` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60ed58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x60ed58` | **CBRANCH** | `` | `(ram, 0x60ee74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x60ed6c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x610, 8)` | Direct copy/assignment of a value |
| 5 | `0x60ed6c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 6 | `0x60ed6c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x548, 8)` | Direct copy/assignment of a value |
| 7 | `0x60ed6c` | **BOOL_NEGATE** | `(unique, 0x10000045, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 8 | `0x60ed80` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 9 | `0x60ed80` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x60ed80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x60ed80` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60ed80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60ed80` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x60ed80` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x60ed88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x60ed88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60ed8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 18 | `0x60ed90` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x60ed94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 20 | `0x60ed94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x60ed94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60ed98` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1), (register, 0x4038, 1)` | Boolean OR |
| 23 | `0x60ed98` | **CBRANCH** | `` | `(ram, 0x60edac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x60ed9c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x60ed9c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60ed9c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60ed9c` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (unique, 0x3b500, 8)` | Integer addition |
| 28 | `0x60ed9c` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 29 | `0x60ed9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 30 | `0x60eda0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 31 | `0x60eda4` | **CBRANCH** | `` | `(ram, 0x60edbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x60edac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 33 | `0x60edac` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x60edac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x60edac` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 36 | `0x60edb0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 37 | `0x60edb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 38 | `0x60edb8` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x60edbc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x60edbc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x60edbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60edc0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x60edc0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60edc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x60edc4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60edc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60edc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 48 | `0x60edc8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x60edc8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x60edcc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x60edcc` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x60edcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x60edd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60edd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x60edd8` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x60edd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60eddc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x60eddc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022b, 8), (unique, 0x10000233, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x60eddc` | **COPY** | `(unique, 0x1000022b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x60eddc` | **COPY** | `(unique, 0x10000233, 8)` | `(unique, 0x10000253, 8)` | Direct copy/assignment of a value |
| 61 | `0x60eddc` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x60ede0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 63 | `0x60ede0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x60ede0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x60ede0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x60ede4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x60ede4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x60ede4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60ede4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60ede8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 71 | `0x60edec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 72 | `0x60edf0` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x60edf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 74 | `0x60edf4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x60edf4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x60edf8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x60ee00` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 78 | `0x60ee00` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 79 | `0x60ee04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x60ee04` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x60ee04` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x60ee04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x60ee08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x60ee08` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x60ee08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x60ee0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 87 | `0x60ee10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 88 | `0x60ee14` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x60ee18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x60ee18` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x60ee18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000123, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x60ee1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 93 | `0x60ee24` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 94 | `0x60ee24` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x60ee28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x60ee28` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x60ee28` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x60ee28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x60ee2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x60ee2c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x60ee2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x60ee30` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 103 | `0x60ee34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 104 | `0x60ee38` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x60ee3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x60ee3c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x60ee3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x60ee40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 109 | `0x60ee48` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 110 | `0x60ee48` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 111 | `0x60ee4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 112 | `0x60ee54` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 113 | `0x60ee54` | **CBRANCH** | `` | `(ram, 0x60ee70, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 114 | `0x60ee58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x60ee58` | **CBRANCH** | `` | `(ram, 0x60ee68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x60ee5c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x60ee60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 118 | `0x60ee60` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x60ee60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x60ee64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 121 | `0x60ee68` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4070, 2), (const, 0x1, 2)` | Integer addition |
| 122 | `0x60ee68` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x60ee68` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x60ee6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 125 | `0x60ee6c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x60ee70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x60ee70` | **CBRANCH** | `` | `(ram, 0x60ed80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x60ee70` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x60ee74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x60ee74` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 131 | `0x60ee74` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CoorsMin | (register, 0x4008, 8) | ? | — | 828 | 841 | 13 |
| list | (register, 0x4000, 8) | ? | — | 814 | 814 | 0 |
| pNum | (register, 0x4018, 8) | ? | — | 299 | 338 | 39 |
| CoorsMax | (register, 0x4010, 8) | ? | — | 832 | 843 | 11 |
| ppResults | (register, 0x4028, 8) | ? | — | 316 | 845 | 529 |
| MaxNum | (register, 0x4020, 2) | ? | — | 314 | 314 | 0 |
| EntitiesArePeds | (register, 0x4038, 1) | ? | — | 53 | 53 | 0 |
| EntitiesAreVehicles | (register, 0x4030, 1) | ? | — | 53 | 770 | 717 |
| EntitiesAreObjects | (stack, 0x0, 1) | ? | — | — | — | — |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 29 | 596 | 567 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 596 | 816 | 220 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1 | 596 | 595 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 27 | 826 | 799 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 480 | 839 | 359 |
| pCVar2 | (unique, 0x1000022b, 8) | ? | — | 480 | 870 | 390 |
| pCVar2 | (unique, 0x10000233, 8) | ? | — | 480 | 871 | 391 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 812 | 847 | 35 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 15 | 812 | 797 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 17 | 812 | 795 |
| fVar8 | (register, 0x5020, 4) | ? | — | 125 | 161 | 36 |
| fVar8 | (register, 0x5020, 4) | ? | — | 183 | 219 | 36 |
| fVar8 | (register, 0x5020, 4) | ? | — | 241 | 277 | 36 |
| fVar7 | (register, 0x5000, 4) | ? | — | 131 | 277 | 146 |
| pCVar6 | (register, 0x4078, 8) | ? | — | 82 | 830 | 748 |
| IVar5 | (unique, 0x4a500, 2) | ? | — | 327 | 766 | 439 |
| IVar5 | (unique, 0x4bb00, 2) | ? | — | 299 | 766 | 467 |
| IVar5 | (register, 0x4070, 2) | ? | — | 332 | 766 | 434 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorsMin | CVector * | 1 |
| list | CPtrList * | 1 |
| pNum | Int16 * | 1 |
| CoorsMax | CVector * | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| EntitiesArePeds | bool | 1 |
| EntitiesAreVehicles | bool | 1 |
| EntitiesAreObjects | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | 0x60ed80 | PTRSUB@0x60ed80, PTRSUB@0x60ed80 |
| pCVar2 | (unique, 0x3b500, 8) | 0x60eddc | PTRSUB@0x60ede0, PTRSUB@0x60ee04, PTRSUB@0x60ee28 |
| lVar1 | (unique, 0x3b500, 8) | 0x60ed80 | MULTIEQUAL@0x60ed80, INT_ADD@0x60ed9c |
| IVar5 | (register, 0x4070, 2) | 0x60ee68 | INT_ADD@0x60ee68 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 77

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60ed54 | — |
| block_1 | BlockNode | B1 | 0x60ed5c | — |
| block_2 | BlockNode | B2 | 0x60ed6c | — |
| block_3 | BlockNode | B3 | 0x60ed80 | — |
| block_4 | BlockNode | B4 | 0x60ed94 | — |
| block_5 | BlockNode | B5 | 0x60edac | — |
| block_6 | BlockNode | B6 | 0x60ed9c | — |
| block_7 | BlockNode | B7 | 0x60edbc | — |
| block_8 | BlockNode | B8 | 0x60eddc | — |
| block_9 | BlockNode | B9 | 0x60eddc | — |
| block_10 | BlockNode | B10 | 0x60edf4 | — |
| block_11 | BlockNode | B11 | 0x60ee04 | — |
| block_12 | BlockNode | B12 | 0x60ee18 | — |
| block_13 | BlockNode | B13 | 0x60ee28 | — |
| block_14 | BlockNode | B14 | 0x60ee3c | — |
| block_15 | BlockNode | B15 | 0x60ee4c | — |
| block_16 | BlockNode | B16 | 0x60ee58 | — |
| block_17 | BlockNode | B17 | 0x60ee5c | — |
| block_18 | BlockNode | B18 | 0x60ee68 | — |
| block_19 | BlockNode | B19 | 0x60ee70 | — |
| block_20 | BlockNode | B20 | 0x60ee74 | — |
| stmt_0 | StmtNode | load | 0x60ed54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60ed54 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60ed58 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60ed58 | 3 |
| expr_7 | ExprNode | None (ram, 0x60ee74, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60ed6c | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (const, 0x610, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x60ed6c | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x10000045, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x60ed6c | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (const, 0x548, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60ed6c | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 1) (register, 0x4030, 1) | — | — |
| stmt_16 | StmtNode | load | 0x60ed80 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_18 | StmtNode | load | 0x60ed80 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60ed80 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (register, 0x4040, 8), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x60ed80 | 11 |
| expr_23 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ed80 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3... | — | — |
| stmt_26 | StmtNode | assignment | 0x60ed80 | 13 |
| expr_27 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60ed80 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x60ed88 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60ed88 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60ed8c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x60ed90 | 18 |
| expr_37 | ExprNode | None (ram, 0x60ee70, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | store | 0x60ed94 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x60ed94 | 20 |
| expr_41 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ed94 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60ed98 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (register, 0x4030, 1), (register, 0x4038, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x60ed98 | 23 |
| expr_47 | ExprNode | None (ram, 0x60edac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x60ed9c | 24 |
| expr_49 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60ed9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000093, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60ed9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60ed9c | 27 |
| expr_55 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (unique, 0x3b500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60ed9c | 28 |
| expr_57 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60ed9c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60eda0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x2, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x60eda4 | 31 |
| expr_63 | ExprNode | None (ram, 0x60edbc, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x60edac | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60edac | 33 |
| expr_67 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60edac | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a3, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60edac | 35 |
| expr_71 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60edb0 | 36 |
| expr_73 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x60edb4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x6, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x60edb8 | 38 |
| expr_77 | ExprNode | None (ram, 0x60ee70, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x60edbc | 39 |
| expr_79 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60edbc | 40 |
| expr_81 | ExprNode | (register, 0x4070, 8) (unique, 0x4c100, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x60edbc | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_84 | StmtNode | load | 0x60edc0 | 42 |
| expr_85 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60edc0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60edc0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60edc4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60edc4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x60edc8 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60edc8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60edc8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x60edcc | 50 |
| expr_101 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60edcc | 51 |
| expr_103 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60edcc | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x60edd0 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60edd4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x60edd8 | 55 |
| expr_111 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60edd8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x60eddc | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x60eddc | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60eddc | 59 |
| expr_119 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60eddc | 60 |
| expr_121 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000253, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60eddc | 61 |
| expr_123 | ExprNode | (unique, 0x10000253, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | load | 0x60ede0 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60ede0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60ede0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x60ede0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x60ede4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60ede4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60ede4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001a3, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60ede4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60ede8 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60edec | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x60edf0 | 72 |
| expr_145 | ExprNode | None (ram, 0x60ee70, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | load | 0x60edf4 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60edf4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60edf4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60edf8 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60ee00 | 77 |
| expr_155 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x60ee00 | 78 |
| expr_157 | ExprNode | None (ram, 0x60ee70, 1), (unique, 0x2800, 1) | — | — |
| stmt_158 | StmtNode | load | 0x60ee04 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60ee04 | 80 |
| expr_161 | ExprNode | (unique, 0x10000103, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60ee04 | 81 |
| expr_163 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60ee04 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x60ee08 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60ee08 | 84 |
| expr_169 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x60ee08 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60ee0c | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60ee10 | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x60ee14 | 88 |
| expr_177 | ExprNode | None (ram, 0x60ee70, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x60ee18 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60ee18 | 90 |
| expr_181 | ExprNode | (unique, 0x10000123, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60ee18 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000123, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x60ee1c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x60ee24 | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x60ee24 | 94 |
| expr_189 | ExprNode | None (ram, 0x60ee70, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | load | 0x60ee28 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60ee28 | 96 |
| expr_193 | ExprNode | (unique, 0x10000133, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60ee28 | 97 |
| expr_195 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60ee28 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x60ee2c | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x60ee2c | 100 |
| expr_201 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x60ee2c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x60ee30 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x60ee34 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x60ee38 | 104 |
| expr_209 | ExprNode | None (ram, 0x60ee70, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | load | 0x60ee3c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60ee3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000153, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60ee3c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x60ee40 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x60ee48 | 109 |
| expr_219 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x60ee48 | 110 |
| expr_221 | ExprNode | None (ram, 0x60ee70, 1), (unique, 0x2800, 1) | — | — |
| stmt_222 | StmtNode | load | 0x60ee4c | 111 |
| expr_223 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x60ee54 | 112 |
| expr_225 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4020, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x60ee54 | 113 |
| expr_227 | ExprNode | None (ram, 0x60ee70, 1), (unique, 0x2200, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x60ee58 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x60ee58 | 115 |
| expr_231 | ExprNode | None (ram, 0x60ee68, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x60ee5c | 116 |
| expr_233 | ExprNode | (register, 0x4070, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_234 | StmtNode | store | 0x60ee60 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60ee60 | 118 |
| expr_237 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x145, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x60ee60 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_240 | StmtNode | load | 0x60ee64 | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x60ee68 | 121 |
| expr_243 | ExprNode | (unique, 0x74a00, 2) (register, 0x4070, 2), (const, 0x1, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x60ee68 | 122 |
| expr_245 | ExprNode | (register, 0x4070, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x60ee68 | 123 |
| expr_247 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_248 | StmtNode | store | 0x60ee6c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x60ee6c | 125 |
| expr_251 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x152, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x60ee70 | 126 |
| expr_253 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x60ee70 | 127 |
| expr_255 | ExprNode | None (ram, 0x60ed80, 1), (unique, 0x31400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x60ee70 | 128 |
| expr_257 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_258 | StmtNode | return | 0x60ee74 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60ee74 | 130 |
| expr_261 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x60ee74 | 131 |
| expr_263 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60ed54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 1 | 0x60ed54 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60ed58 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60ed58 | if ((unique, 0x31600, 1)) goto (ram, 0x60ee74, 1) |  | (ram, 0x60ee74, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x60ed6c | (unique, 0x3b500, 8) = copy((const, 0x610, 8)) | (unique, 0x3b500, 8) | (const, 0x610, 8) | inferred |
| 5 | 0x60ed6c | if ((unique, 0x10000045, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000045, 1) | inferred |
| 6 | 0x60ed6c | (unique, 0x3b500, 8) = copy((const, 0x548, 8)) | (unique, 0x3b500, 8) | (const, 0x548, 8) | inferred |
| 7 | 0x60ed6c | (unique, 0x10000045, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x10000045, 1) | (register, 0x4030, 1) | inferred |
| 8 | 0x60ed80 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 9 | 0x60ed80 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x60ed80 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x60ed80 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 12 | 0x60ed80 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 13 | 0x60ed80 | (unique, 0x10000073, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x60ed80 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x60ed88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x60ed88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 17 | 0x60ed8c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 18 | 0x60ed90 | if ((register, 0x108, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (register, 0x108, 1) | inferred |
| 19 | 0x60ed94 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 20 | 0x60ed94 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x32, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x32, 4) | inferred |
| 21 | 0x60ed94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 22 | 0x60ed98 | (unique, 0x30c00, 1) = bool_or((register, 0x4030, 1), (register, 0x4038, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1), (register, 0x4038, 1) | inferred |
| 23 | 0x60ed98 | if ((unique, 0x30c00, 1)) goto (ram, 0x60edac, 1) |  | (ram, 0x60edac, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x60ed9c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x60ed9c | (unique, 0x10000093, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60ed9c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60ed9c | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (unique, 0x3b500, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (unique, 0x3b500, 8) | exact |
| 28 | 0x60ed9c | (unique, 0x10000243, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000016b, 8) | inferred |
| 29 | 0x60ed9c | (unique, 0xe300, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000024b, 8) | inferred |
| 30 | 0x60eda0 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x2, 1) | inferred |
| 31 | 0x60eda4 | if ((register, 0x108, 1)) goto (ram, 0x60edbc, 1) |  | (ram, 0x60edbc, 1), (register, 0x108, 1) | inferred |
| 32 | 0x60edac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 33 | 0x60edac | (unique, 0x100000a3, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000a3, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 34 | 0x60edac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a3, 8), (const, 0x20, 8) | inferred |
| 35 | 0x60edac | (unique, 0x1000023b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000023b, 8) | (unique, 0xbc00, 8) | inferred |
| 36 | 0x60edb0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 37 | 0x60edb4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x6, 1) | inferred |
| 38 | 0x60edb8 | if ((register, 0x108, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (register, 0x108, 1) | inferred |
| 39 | 0x60edbc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x60edbc | (register, 0x4070, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4070, 8) | (unique, 0x4c100, 2) | inferred |
| 41 | 0x60edbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 42 | 0x60edc0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x60edc0 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 44 | 0x60edc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x18, 8) | inferred |
| 45 | 0x60edc4 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60edc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 47 | 0x60edc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 48 | 0x60edc8 | (unique, 0x100000db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x60edc8 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 50 | 0x60edcc | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x60edcc | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 52 | 0x60edcc | (unique, 0xe300, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 53 | 0x60edd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 54 | 0x60edd4 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 55 | 0x60edd8 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x60edd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 57 | 0x60eddc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x60eddc | (unique, 0x3b500, 8) = phi((unique, 0x1000022b, 8), (unique, 0x10000233, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | inferred |
| 59 | 0x60eddc | (unique, 0x1000022b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022b, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x60eddc | (unique, 0x10000233, 8) = copy((unique, 0x10000253, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000253, 8) | inferred |
| 61 | 0x60eddc | (unique, 0x10000253, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000253, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x60ede0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 63 | 0x60ede0 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x60ede0 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 65 | 0x60ede0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 66 | 0x60ede4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x60ede4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 68 | 0x60ede4 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x18, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001a3, 8), (const, 0x18, 8) | inferred |
| 69 | 0x60ede4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0xc, 8) | inferred |
| 70 | 0x60ede8 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x60edec | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x60edf0 | if ((register, 0x100, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (register, 0x100, 1) | inferred |
| 73 | 0x60edf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 74 | 0x60edf4 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 75 | 0x60edf4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 76 | 0x60edf8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x60ee00 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x60ee00 | if ((unique, 0x2800, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (unique, 0x2800, 1) | inferred |
| 79 | 0x60ee04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x60ee04 | (unique, 0x10000103, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x60ee04 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 82 | 0x60ee04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8) | inferred |
| 83 | 0x60ee08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x60ee08 | (unique, 0x10000113, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x60ee08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | inferred |
| 86 | 0x60ee0c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x60ee10 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 88 | 0x60ee14 | if ((register, 0x100, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (register, 0x100, 1) | inferred |
| 89 | 0x60ee18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x60ee18 | (unique, 0x10000123, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 91 | 0x60ee18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000123, 8), (const, 0x4, 8) | inferred |
| 92 | 0x60ee1c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x60ee24 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x60ee24 | if ((unique, 0x2800, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x60ee28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x60ee28 | (unique, 0x10000133, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x60ee28 | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 98 | 0x60ee28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 99 | 0x60ee2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x60ee2c | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x60ee2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 102 | 0x60ee30 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x60ee34 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x60ee38 | if ((register, 0x100, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (register, 0x100, 1) | inferred |
| 105 | 0x60ee3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x60ee3c | (unique, 0x10000153, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 107 | 0x60ee3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 108 | 0x60ee40 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x60ee48 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x60ee48 | if ((unique, 0x2800, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (unique, 0x2800, 1) | inferred |
| 111 | 0x60ee4c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 112 | 0x60ee54 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 113 | 0x60ee54 | if ((unique, 0x2200, 1)) goto (ram, 0x60ee70, 1) |  | (ram, 0x60ee70, 1), (unique, 0x2200, 1) | inferred |
| 114 | 0x60ee58 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 115 | 0x60ee58 | if ((unique, 0x31600, 1)) goto (ram, 0x60ee68, 1) |  | (ram, 0x60ee68, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x60ee5c | (register, 0x4070, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 8) | (unique, 0x4bb00, 2) | inferred |
| 117 | 0x60ee60 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 118 | 0x60ee60 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x145, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x145, 4) | inferred |
| 119 | 0x60ee60 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 120 | 0x60ee64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 121 | 0x60ee68 | (unique, 0x74a00, 2) = (register, 0x4070, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4070, 2), (const, 0x1, 2) | exact |
| 122 | 0x60ee68 | (register, 0x4070, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4070, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 123 | 0x60ee68 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 124 | 0x60ee6c | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 125 | 0x60ee6c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x152, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x152, 4) | inferred |
| 126 | 0x60ee70 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 127 | 0x60ee70 | if ((unique, 0x31400, 1)) goto (ram, 0x60ed80, 1) |  | (ram, 0x60ed80, 1), (unique, 0x31400, 1) | inferred |
| 128 | 0x60ee70 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 129 | 0x60ee74 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x60ee74 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 131 | 0x60ee74 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | EntitiesAreObjects | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x60ed54\n0x60ed58"]
    BB1["Block 1\n0x60ed5c\n0x60ed6c"]
    BB2["Block 2\n0x60ed6c\n0x60ed6c"]
    BB3["Block 3\n0x60ed80\n0x60ed90"]
    BB4["Block 4\n0x60ed94\n0x60ed98"]
    BB5["Block 5\n0x60edac\n0x60edb8"]
    BB6["Block 6\n0x60ed9c\n0x60eda4"]
    BB7["Block 7\n0x60edbc\n0x60eddc"]
    BB8["Block 8\n0x60eddc\n0x60eddc"]
    BB9["Block 9\n0x60eddc\n0x60edf0"]
    BB10["Block 10\n0x60edf4\n0x60ee00"]
    BB11["Block 11\n0x60ee04\n0x60ee14"]
    BB12["Block 12\n0x60ee18\n0x60ee24"]
    BB13["Block 13\n0x60ee28\n0x60ee38"]
    BB14["Block 14\n0x60ee3c\n0x60ee48"]
    BB15["Block 15\n0x60ee4c\n0x60ee54"]
    BB16["Block 16\n0x60ee58\n0x60ee58"]
    BB17["Block 17\n0x60ee5c\n0x60ee64"]
    BB18["Block 18\n0x60ee68\n0x60ee6c"]
    BB19["Block 19\n0x60ee70\n0x60ee70"]
    BB20["Block 20\n0x60ee74\n0x60ee74"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ed54 | 0x60ed58 | 0 | 2 |
| 1 | 0x60ed5c | 0x60ed6c | 1 | 2 |
| 2 | 0x60ed6c | 0x60ed6c | 1 | 1 |
| 3 | 0x60ed80 | 0x60ed90 | 3 | 2 |
| 4 | 0x60ed94 | 0x60ed98 | 1 | 2 |
| 5 | 0x60edac | 0x60edb8 | 1 | 2 |
| 6 | 0x60ed9c | 0x60eda4 | 1 | 2 |
| 7 | 0x60edbc | 0x60eddc | 2 | 2 |
| 8 | 0x60eddc | 0x60eddc | 1 | 1 |
| 9 | 0x60eddc | 0x60edf0 | 2 | 2 |
| 10 | 0x60edf4 | 0x60ee00 | 1 | 2 |
| 11 | 0x60ee04 | 0x60ee14 | 1 | 2 |
| 12 | 0x60ee18 | 0x60ee24 | 1 | 2 |
| 13 | 0x60ee28 | 0x60ee38 | 1 | 2 |
| 14 | 0x60ee3c | 0x60ee48 | 1 | 2 |
| 15 | 0x60ee4c | 0x60ee54 | 1 | 2 |
| 16 | 0x60ee58 | 0x60ee58 | 1 | 2 |
| 17 | 0x60ee5c | 0x60ee64 | 1 | 1 |
| 18 | 0x60ee68 | 0x60ee6c | 2 | 1 |
| 19 | 0x60ee70 | 0x60ee70 | 11 | 2 |
| 20 | 0x60ee74 | 0x60ee74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x60ed54\n0x60ed5b"]
    BB1["Block 1\n0x60ed5c\n0x60ed7f"]
    BB2["Block 2\n0x60ed80\n0x60ed93"]
    BB3["Block 3\n0x60ed94\n0x60ed9b"]
    BB4["Block 4\n0x60ed9c\n0x60eda7"]
    BB5["Block 5\n0x60eda8\n0x60edab"]
    BB6["Block 6\n0x60edac\n0x60edbb"]
    BB7["Block 7\n0x60edbc\n0x60edf3"]
    BB8["Block 8\n0x60edf4\n0x60ee03"]
    BB9["Block 9\n0x60ee04\n0x60ee17"]
    BB10["Block 10\n0x60ee18\n0x60ee27"]
    BB11["Block 11\n0x60ee28\n0x60ee3b"]
    BB12["Block 12\n0x60ee3c\n0x60ee4b"]
    BB13["Block 13\n0x60ee4c\n0x60ee57"]
    BB14["Block 14\n0x60ee58\n0x60ee5b"]
    BB15["Block 15\n0x60ee5c\n0x60ee67"]
    BB16["Block 16\n0x60ee68\n0x60ee6f"]
    BB17["Block 17\n0x60ee70\n0x60ee73"]
    BB18["Block 18\n0x60ee74\n0x60ee77"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60ed54 | 0x60ed5b | 2 |
| 1 | 0x60ed5c | 0x60ed7f | 9 |
| 2 | 0x60ed80 | 0x60ed93 | 5 |
| 3 | 0x60ed94 | 0x60ed9b | 2 |
| 4 | 0x60ed9c | 0x60eda7 | 3 |
| 5 | 0x60eda8 | 0x60edab | 1 |
| 6 | 0x60edac | 0x60edbb | 4 |
| 7 | 0x60edbc | 0x60edf3 | 14 |
| 8 | 0x60edf4 | 0x60ee03 | 4 |
| 9 | 0x60ee04 | 0x60ee17 | 5 |
| 10 | 0x60ee18 | 0x60ee27 | 4 |
| 11 | 0x60ee28 | 0x60ee3b | 5 |
| 12 | 0x60ee3c | 0x60ee4b | 4 |
| 13 | 0x60ee4c | 0x60ee57 | 3 |
| 14 | 0x60ee58 | 0x60ee5b | 1 |
| 15 | 0x60ee5c | 0x60ee67 | 3 |
| 16 | 0x60ee68 | 0x60ee6f | 2 |
| 17 | 0x60ee70 | 0x60ee73 | 1 |
| 18 | 0x60ee74 | 0x60ee77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorsMin | CVector * |
| parameter | list | CPtrList * |
| parameter | pNum | Int16 * |
| parameter | CoorsMax | CVector * |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | EntitiesArePeds | bool |
| parameter | EntitiesAreVehicles | bool |
| parameter | EntitiesAreObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindMissionEntitiesIntersectingCubeSectorList["FindMissionEntitiesIntersectingCubeSectorList"]
    FindMissionEntitiesIntersectingCube_caller["FindMissionEntitiesIntersectingCube"]
    FindMissionEntitiesIntersectingCube_caller --> FindMissionEntitiesIntersectingCubeSectorList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMissionEntitiesIntersectingCube` | `CWorld` | `0x60eb50` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879cf0` | — | — | INDIRECTION | No | Yes |
| `0x8d57a8` | — | — | DATA | No | Yes |
| `0x60ed04` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ec70` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60eca8` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

