# Function: `FindObjectsIntersectingCubeSectorList`

> **Qualified Name:** `CWorld::FindObjectsIntersectingCubeSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60e660` |
| **Signature** | `void FindObjectsIntersectingCubeSectorList(CPtrList * list, CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x60e660` .. `0x60e74b` |

## Function Metadata

**Comment:**

World.cpp:3002
DWARF DIE: ad95e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60e660
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsIntersectingCubeSectorList(CPtrList * list, CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CPtrList * | CPtrList
 * TYPE: Int16 * | Int16
 */

/* World.cpp:3002
   DWARF DIE: ad95e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::FindObjectsIntersectingCubeSectorList
               (CPtrList *list,CVector *CoorsMin,CVector *CoorsMax,Int16 *pNum,Int16 MaxNum,
               CEntity **ppResults)

{
  CSimpleTransform *pCVar1;
  CEntity *pCVar2;
  CPtrNode *pCVar3;
  Int16 IVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CVector Diff@[???] */
  pCVar3 = list->m_pHead;
  while (pCVar3 != (CPtrNode *)0x0) {
    pCVar2 = pCVar3->m_pVoid;
    pCVar3 = pCVar3->m_pNext;
    if (pCVar2->m_nScanCode != ms_nCurrentScanCode) {
      pCVar2->m_nScanCode = ms_nCurrentScanCode;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar2->super_CPlaceable).m_pMat;
      pCVar1 = &(pCVar2->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      fVar7 = (pCVar1->m_translate).super_RwV3d.x;
      fVar6 = (CModelInfo::ms_modelInfoPtrs[pCVar2->m_nModelIndex]->m_pColModel->super_CBoundingBox)
              .m_sphereBound.m_fRadius;
      if (((((CoorsMin->super_RwV3d).x <= fVar7 + fVar6) &&
           (fVar7 - fVar6 <= (CoorsMax->super_RwV3d).x)) &&
          (fVar7 = (pCVar1->m_translate).super_RwV3d.y, (CoorsMin->super_RwV3d).y <= fVar6 + fVar7))
         && (((fVar7 - fVar6 <= (CoorsMax->super_RwV3d).y &&
              (fVar7 = (pCVar1->m_translate).super_RwV3d.z,
              (CoorsMin->super_RwV3d).z <= fVar6 + fVar7)) &&
             ((fVar7 - fVar6 <= (CoorsMax->super_RwV3d).z && (IVar4 = *pNum, IVar4 < MaxNum)))))) {
        if (ppResults != (CEntity **)0x0) {
          ppResults[IVar4] = pCVar2;
          IVar4 = *pNum;
        }
        *pNum = IVar4 + 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60e660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 1 | `0x60e660` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60e664` | **INT_NOTEQUAL** | `(unique, 0x1000013c, 1)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x60e664` | **CBRANCH** | `` | `(ram, 0x60e748, 1), (unique, 0x1000013c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x60e664` | **MULTIEQUAL** | `(unique, 0x10000134, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x60e664` | **MULTIEQUAL** | `(unique, 0x1000013d, 2)` | `(ram, 0xd18350, 2), (unique, 0x1000013d, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60e678` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 7 | `0x60e678` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x60e678` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60e678` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60e680` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x60e680` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60e684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x1000013d, 2)` | Integer inequality comparison (!=) |
| 13 | `0x60e688` | **CBRANCH** | `` | `(ram, 0x60e744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x60e68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000013d, 2)` | Store value to memory address |
| 15 | `0x60e68c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000013d, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x60e68c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60e690` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x60e690` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x60e690` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x60e694` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x60e694` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60e694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x60e698` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x60e698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60e69c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 26 | `0x60e69c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60e69c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60e6a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x60e6a0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x60e6a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x60e6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60e6a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x60e6ac` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x60e6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x60e6b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x60e6b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ef, 8), (unique, 0x100001f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x60e6b0` | **COPY** | `(unique, 0x100001ef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x60e6b0` | **COPY** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ff, 8)` | Direct copy/assignment of a value |
| 39 | `0x60e6b0` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x60e6b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 41 | `0x60e6b4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60e6b4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60e6b4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60e6b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x60e6b8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60e6b8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000167, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60e6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60e6bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 49 | `0x60e6c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 50 | `0x60e6c4` | **CBRANCH** | `` | `(ram, 0x60e744, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x60e6c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 52 | `0x60e6c8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60e6c8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60e6cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 55 | `0x60e6d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 56 | `0x60e6d4` | **CBRANCH** | `` | `(ram, 0x60e744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x60e6d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x60e6d8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x60e6d8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x60e6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x60e6dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x60e6dc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60e6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x60e6e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 65 | `0x60e6e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 66 | `0x60e6e8` | **CBRANCH** | `` | `(ram, 0x60e744, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x60e6ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x60e6ec` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60e6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60e6f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 71 | `0x60e6f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 72 | `0x60e6f8` | **CBRANCH** | `` | `(ram, 0x60e744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 73 | `0x60e6fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x60e6fc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x60e6fc` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x60e6fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x60e700` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x60e700` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60e700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x60e704` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 81 | `0x60e708` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 82 | `0x60e70c` | **CBRANCH** | `` | `(ram, 0x60e744, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x60e710` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x60e710` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x60e710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x60e714` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 87 | `0x60e71c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 88 | `0x60e71c` | **CBRANCH** | `` | `(ram, 0x60e744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 89 | `0x60e720` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 90 | `0x60e728` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 91 | `0x60e728` | **CBRANCH** | `` | `(ram, 0x60e744, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 92 | `0x60e72c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x60e72c` | **CBRANCH** | `` | `(ram, 0x60e73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x60e730` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x60e734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 96 | `0x60e734` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x60e734` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x60e738` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 99 | `0x60e73c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 2), (const, 0x1, 2)` | Integer addition |
| 100 | `0x60e73c` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x60e73c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x60e740` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 103 | `0x60e740` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x60e748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x60e748` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 106 | `0x60e748` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x1000013d, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 13 | 698 | 685 |
| pCVar3 | (unique, 0x10000134, 8) | ? | — | 2 | 698 | 696 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 698 | 697 |
| IVar4 | (unique, 0x4a500, 2) | ? | — | 284 | 627 | 343 |
| IVar4 | (unique, 0x4bb00, 2) | ? | — | 256 | 627 | 371 |
| IVar4 | (register, 0x4060, 2) | ? | — | 289 | 627 | 338 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 393 | 691 | 298 |
| pCVar1 | (unique, 0x100001ef, 8) | ? | — | 393 | 723 | 330 |
| pCVar1 | (unique, 0x100001f7, 8) | ? | — | 393 | 724 | 331 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 11 | 678 | 667 |
| fVar7 | (register, 0x5020, 4) | ? | — | 82 | 118 | 36 |
| fVar7 | (register, 0x5020, 4) | ? | — | 140 | 176 | 36 |
| fVar7 | (register, 0x5020, 4) | ? | — | 198 | 234 | 36 |
| pCVar5 | (register, 0x4068, 8) | ? | — | 39 | 682 | 643 |
| fVar6 | (register, 0x5000, 4) | ? | — | 88 | 234 | 146 |
| CoorsMin | (register, 0x4008, 8) | ? | — | 680 | 693 | 13 |
| list | (register, 0x4000, 8) | ? | — | 670 | 670 | 0 |
| pNum | (register, 0x4018, 8) | ? | — | 256 | 295 | 39 |
| CoorsMax | (register, 0x4010, 8) | ? | — | 684 | 695 | 11 |
| ppResults | (register, 0x4028, 8) | ? | — | 273 | 697 | 424 |
| MaxNum | (register, 0x4020, 2) | ? | — | 271 | 271 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorsMin | CVector * | 1 |
| list | CPtrList * | 1 |
| pNum | Int16 * | 1 |
| CoorsMax | CVector * | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000134, 8) | 0x60e664 | INT_NOTEQUAL@0x60e664, PTRSUB@0x60e678, PTRSUB@0x60e678 |
| IVar4 | (register, 0x4060, 2) | 0x60e73c | INT_ADD@0x60e73c |
| pCVar1 | (unique, 0x3b500, 8) | 0x60e6b0 | PTRSUB@0x60e6b4, PTRSUB@0x60e6d8, PTRSUB@0x60e6fc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 71

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60e660 | — |
| block_1 | BlockNode | B1 | 0x60e664 | — |
| block_2 | BlockNode | B2 | 0x60e678 | — |
| block_3 | BlockNode | B3 | 0x60e68c | — |
| block_4 | BlockNode | B4 | 0x60e6b0 | — |
| block_5 | BlockNode | B5 | 0x60e6b0 | — |
| block_6 | BlockNode | B6 | 0x60e6c8 | — |
| block_7 | BlockNode | B7 | 0x60e6d8 | — |
| block_8 | BlockNode | B8 | 0x60e6ec | — |
| block_9 | BlockNode | B9 | 0x60e6fc | — |
| block_10 | BlockNode | B10 | 0x60e710 | — |
| block_11 | BlockNode | B11 | 0x60e720 | — |
| block_12 | BlockNode | B12 | 0x60e72c | — |
| block_13 | BlockNode | B13 | 0x60e730 | — |
| block_14 | BlockNode | B14 | 0x60e73c | — |
| block_15 | BlockNode | B15 | 0x60e748 | — |
| stmt_0 | StmtNode | load | 0x60e660 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60e660 | 1 |
| expr_3 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60e664 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013c, 1) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60e664 | 3 |
| expr_7 | ExprNode | None (ram, 0x60e748, 1), (unique, 0x1000013c, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60e664 | 4 |
| expr_9 | ExprNode | (unique, 0x10000134, 8) (register, 0x4040, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x60e664 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013d, 2) (ram, 0xd18350, 2), (unique, 0x1000013d, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | load | 0x60e678 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x60e678 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60e678 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60e678 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60e680 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60e680 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60e684 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x1000013d, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x60e688 | 13 |
| expr_27 | ExprNode | None (ram, 0x60e744, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x60e68c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000013d, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x60e68c | 15 |
| expr_31 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000013d, 2), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60e68c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | load | 0x60e690 | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60e690 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x60e690 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | load | 0x60e694 | 20 |
| expr_41 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60e694 | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60e694 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60e698 | 23 |
| expr_47 | ExprNode | (unique, 0x10000094, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60e698 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x60e69c | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60e69c | 26 |
| expr_53 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60e69c | 27 |
| expr_55 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x60e6a0 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60e6a0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60e6a0 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x60e6a4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60e6a8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x60e6ac | 33 |
| expr_67 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60e6ac | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x60e6b0 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x60e6b0 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ef, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60e6b0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60e6b0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60e6b0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x60e6b4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60e6b4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60e6b4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60e6b4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x60e6b8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60e6b8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000167, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60e6b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000167, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60e6b8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60e6bc | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60e6c0 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x60e6c4 | 50 |
| expr_101 | ExprNode | None (ram, 0x60e744, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | load | 0x60e6c8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60e6c8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60e6c8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60e6cc | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60e6d4 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x60e6d4 | 56 |
| expr_113 | ExprNode | None (ram, 0x60e744, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | load | 0x60e6d8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60e6d8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60e6d8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60e6d8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x60e6dc | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60e6dc | 62 |
| expr_125 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60e6dc | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60e6e0 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60e6e4 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x60e6e8 | 66 |
| expr_133 | ExprNode | None (ram, 0x60e744, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | load | 0x60e6ec | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60e6ec | 68 |
| expr_137 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60e6ec | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60e6f0 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60e6f8 | 71 |
| expr_143 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x60e6f8 | 72 |
| expr_145 | ExprNode | None (ram, 0x60e744, 1), (unique, 0x2800, 1) | — | — |
| stmt_146 | StmtNode | load | 0x60e6fc | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60e6fc | 74 |
| expr_149 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60e6fc | 75 |
| expr_151 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60e6fc | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x60e700 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60e700 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60e700 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60e704 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x60e708 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x60e70c | 82 |
| expr_165 | ExprNode | None (ram, 0x60e744, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | load | 0x60e710 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60e710 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x60e710 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60e714 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60e71c | 87 |
| expr_175 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x60e71c | 88 |
| expr_177 | ExprNode | None (ram, 0x60e744, 1), (unique, 0x2800, 1) | — | — |
| stmt_178 | StmtNode | load | 0x60e720 | 89 |
| expr_179 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60e728 | 90 |
| expr_181 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4020, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x60e728 | 91 |
| expr_183 | ExprNode | None (ram, 0x60e744, 1), (unique, 0x2200, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x60e72c | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x60e72c | 93 |
| expr_187 | ExprNode | None (ram, 0x60e73c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x60e730 | 94 |
| expr_189 | ExprNode | (register, 0x4060, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_190 | StmtNode | store | 0x60e734 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60e734 | 96 |
| expr_193 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x60e734 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_196 | StmtNode | load | 0x60e738 | 98 |
| expr_197 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x60e73c | 99 |
| expr_199 | ExprNode | (unique, 0x74a00, 2) (register, 0x4060, 2), (const, 0x1, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x60e73c | 100 |
| expr_201 | ExprNode | (register, 0x4060, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x60e73c | 101 |
| expr_203 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_204 | StmtNode | store | 0x60e740 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x60e740 | 103 |
| expr_207 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x127, 4) | — | — |
| stmt_208 | StmtNode | return | 0x60e748 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x60e748 | 105 |
| expr_211 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x60e748 | 106 |
| expr_213 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000013d, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60e660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 1 | 0x60e660 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60e664 | (unique, 0x1000013c, 1) = int_notequal((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 1) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60e664 | if ((unique, 0x1000013c, 1)) goto (ram, 0x60e748, 1) |  | (ram, 0x60e748, 1), (unique, 0x1000013c, 1) | inferred |
| 4 | 0x60e664 | (unique, 0x10000134, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000134, 8) | (register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x60e664 | (unique, 0x1000013d, 2) = phi((ram, 0xd18350, 2), (unique, 0x1000013d, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000013d, 2) | (ram, 0xd18350, 2), (unique, 0x1000013d, 2), (ram, 0xd18350, 2), (r... | inferred |
| 6 | 0x60e678 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 7 | 0x60e678 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x60e678 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 9 | 0x60e678 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 10 | 0x60e680 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x60e680 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 12 | 0x60e684 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x1000013d, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x1000013d, 2) | inferred |
| 13 | 0x60e688 | if ((register, 0x108, 1)) goto (ram, 0x60e744, 1) |  | (ram, 0x60e744, 1), (register, 0x108, 1) | inferred |
| 14 | 0x60e68c | *((unique, 0xbe00, 8)) = (unique, 0x1000013d, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000013d, 2) | exact |
| 15 | 0x60e68c | (ram, 0xd18350, 2) = indirect((unique, 0x1000013d, 2), (const, 0x22, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000013d, 2), (const, 0x22, 4) | inferred |
| 16 | 0x60e68c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 17 | 0x60e690 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x60e690 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x60e690 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 20 | 0x60e694 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x60e694 | (unique, 0x10000084, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 22 | 0x60e694 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x18, 8) | inferred |
| 23 | 0x60e698 | (unique, 0x10000094, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 24 | 0x60e698 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 25 | 0x60e69c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 26 | 0x60e69c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60e69c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 28 | 0x60e6a0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x60e6a0 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 30 | 0x60e6a0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 31 | 0x60e6a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 32 | 0x60e6a8 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 33 | 0x60e6ac | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x60e6ac | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 35 | 0x60e6b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x60e6b0 | (unique, 0x3b500, 8) = phi((unique, 0x100001ef, 8), (unique, 0x100001f7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ef, 8), (unique, 0x100001f7, 8) | inferred |
| 37 | 0x60e6b0 | (unique, 0x100001ef, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ef, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x60e6b0 | (unique, 0x100001f7, 8) = copy((unique, 0x100001ff, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ff, 8) | inferred |
| 39 | 0x60e6b0 | (unique, 0x100001ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ff, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x60e6b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 41 | 0x60e6b4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x60e6b4 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 43 | 0x60e6b4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x60e6b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x60e6b8 | (unique, 0x10000167, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60e6b8 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x18, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000167, 8), (const, 0x18, 8) | inferred |
| 47 | 0x60e6b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0xc, 8) | inferred |
| 48 | 0x60e6bc | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x60e6c0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x60e6c4 | if ((register, 0x100, 1)) goto (ram, 0x60e744, 1) |  | (ram, 0x60e744, 1), (register, 0x100, 1) | inferred |
| 51 | 0x60e6c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 52 | 0x60e6c8 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x60e6c8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x60e6cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x60e6d4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x60e6d4 | if ((unique, 0x2800, 1)) goto (ram, 0x60e744, 1) |  | (ram, 0x60e744, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x60e6d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x60e6d8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x60e6d8 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 60 | 0x60e6d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 61 | 0x60e6dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x60e6dc | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x60e6dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x4, 8) | inferred |
| 64 | 0x60e6e0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x60e6e4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x60e6e8 | if ((register, 0x100, 1)) goto (ram, 0x60e744, 1) |  | (ram, 0x60e744, 1), (register, 0x100, 1) | inferred |
| 67 | 0x60e6ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x60e6ec | (unique, 0x100000ec, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 69 | 0x60e6ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | inferred |
| 70 | 0x60e6f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x60e6f8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x60e6f8 | if ((unique, 0x2800, 1)) goto (ram, 0x60e744, 1) |  | (ram, 0x60e744, 1), (unique, 0x2800, 1) | inferred |
| 73 | 0x60e6fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x60e6fc | (unique, 0x100000fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x60e6fc | (unique, 0x1000019f, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 76 | 0x60e6fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 77 | 0x60e700 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x60e700 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x60e700 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 80 | 0x60e704 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x60e708 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x60e70c | if ((register, 0x100, 1)) goto (ram, 0x60e744, 1) |  | (ram, 0x60e744, 1), (register, 0x100, 1) | inferred |
| 83 | 0x60e710 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x60e710 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 85 | 0x60e710 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 86 | 0x60e714 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x60e71c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x60e71c | if ((unique, 0x2800, 1)) goto (ram, 0x60e744, 1) |  | (ram, 0x60e744, 1), (unique, 0x2800, 1) | inferred |
| 89 | 0x60e720 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 90 | 0x60e728 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 91 | 0x60e728 | if ((unique, 0x2200, 1)) goto (ram, 0x60e744, 1) |  | (ram, 0x60e744, 1), (unique, 0x2200, 1) | inferred |
| 92 | 0x60e72c | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 93 | 0x60e72c | if ((unique, 0x31600, 1)) goto (ram, 0x60e73c, 1) |  | (ram, 0x60e73c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x60e730 | (register, 0x4060, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 8) | (unique, 0x4bb00, 2) | inferred |
| 95 | 0x60e734 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 96 | 0x60e734 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11a, 4) | inferred |
| 97 | 0x60e734 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 98 | 0x60e738 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 99 | 0x60e73c | (unique, 0x74a00, 2) = (register, 0x4060, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4060, 2), (const, 0x1, 2) | exact |
| 100 | 0x60e73c | (register, 0x4060, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4060, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 101 | 0x60e73c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 102 | 0x60e740 | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 103 | 0x60e740 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x127, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x127, 4) | inferred |
| 104 | 0x60e748 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x60e748 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 106 | 0x60e748 | (ram, 0xd18350, 2) = copy((unique, 0x1000013d, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000013d, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x60e660\n0x60e664"]
    BB1["Block 1\n0x60e664\n0x60e664"]
    BB2["Block 2\n0x60e678\n0x60e688"]
    BB3["Block 3\n0x60e68c\n0x60e6b0"]
    BB4["Block 4\n0x60e6b0\n0x60e6b0"]
    BB5["Block 5\n0x60e6b0\n0x60e6c4"]
    BB6["Block 6\n0x60e6c8\n0x60e6d4"]
    BB7["Block 7\n0x60e6d8\n0x60e6e8"]
    BB8["Block 8\n0x60e6ec\n0x60e6f8"]
    BB9["Block 9\n0x60e6fc\n0x60e70c"]
    BB10["Block 10\n0x60e710\n0x60e71c"]
    BB11["Block 11\n0x60e720\n0x60e728"]
    BB12["Block 12\n0x60e72c\n0x60e72c"]
    BB13["Block 13\n0x60e730\n0x60e738"]
    BB14["Block 14\n0x60e73c\n0x60e740"]
    BB15["Block 15\n0x60e748\n0x60e748"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60e660 | 0x60e664 | 0 | 1 |
| 1 | 0x60e664 | 0x60e664 | 10 | 2 |
| 2 | 0x60e678 | 0x60e688 | 1 | 2 |
| 3 | 0x60e68c | 0x60e6b0 | 1 | 2 |
| 4 | 0x60e6b0 | 0x60e6b0 | 1 | 1 |
| 5 | 0x60e6b0 | 0x60e6c4 | 2 | 2 |
| 6 | 0x60e6c8 | 0x60e6d4 | 1 | 2 |
| 7 | 0x60e6d8 | 0x60e6e8 | 1 | 2 |
| 8 | 0x60e6ec | 0x60e6f8 | 1 | 2 |
| 9 | 0x60e6fc | 0x60e70c | 1 | 2 |
| 10 | 0x60e710 | 0x60e71c | 1 | 2 |
| 11 | 0x60e720 | 0x60e728 | 1 | 2 |
| 12 | 0x60e72c | 0x60e72c | 1 | 2 |
| 13 | 0x60e730 | 0x60e738 | 1 | 1 |
| 14 | 0x60e73c | 0x60e740 | 2 | 1 |
| 15 | 0x60e748 | 0x60e748 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x60e660\n0x60e667"]
    BB1["Block 1\n0x60e668\n0x60e677"]
    BB2["Block 2\n0x60e678\n0x60e68b"]
    BB3["Block 3\n0x60e68c\n0x60e6c7"]
    BB4["Block 4\n0x60e6c8\n0x60e6d7"]
    BB5["Block 5\n0x60e6d8\n0x60e6eb"]
    BB6["Block 6\n0x60e6ec\n0x60e6fb"]
    BB7["Block 7\n0x60e6fc\n0x60e70f"]
    BB8["Block 8\n0x60e710\n0x60e71f"]
    BB9["Block 9\n0x60e720\n0x60e72b"]
    BB10["Block 10\n0x60e72c\n0x60e72f"]
    BB11["Block 11\n0x60e730\n0x60e73b"]
    BB12["Block 12\n0x60e73c\n0x60e743"]
    BB13["Block 13\n0x60e744\n0x60e747"]
    BB14["Block 14\n0x60e748\n0x60e74b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60e660 | 0x60e667 | 2 |
| 1 | 0x60e668 | 0x60e677 | 4 |
| 2 | 0x60e678 | 0x60e68b | 5 |
| 3 | 0x60e68c | 0x60e6c7 | 15 |
| 4 | 0x60e6c8 | 0x60e6d7 | 4 |
| 5 | 0x60e6d8 | 0x60e6eb | 5 |
| 6 | 0x60e6ec | 0x60e6fb | 4 |
| 7 | 0x60e6fc | 0x60e70f | 5 |
| 8 | 0x60e710 | 0x60e71f | 4 |
| 9 | 0x60e720 | 0x60e72b | 3 |
| 10 | 0x60e72c | 0x60e72f | 1 |
| 11 | 0x60e730 | 0x60e73b | 3 |
| 12 | 0x60e73c | 0x60e743 | 2 |
| 13 | 0x60e744 | 0x60e747 | 1 |
| 14 | 0x60e748 | 0x60e74b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 1 | 15 |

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
    FindObjectsIntersectingCubeSectorList["FindObjectsIntersectingCubeSectorList"]
    FindObjectsIntersectingCube_caller["FindObjectsIntersectingCube"]
    FindObjectsIntersectingCube_caller --> FindObjectsIntersectingCubeSectorList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindObjectsIntersectingCube` | `CWorld` | `0x60e3bc` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879cd0` | — | — | INDIRECTION | No | Yes |
| `0x8d56e0` | — | — | DATA | No | Yes |
| `0x60e60c` | CWorld::FindObjectsIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e4fc` | CWorld::FindObjectsIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e52c` | CWorld::FindObjectsIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e560` | CWorld::FindObjectsIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e594` | CWorld::FindObjectsIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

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

