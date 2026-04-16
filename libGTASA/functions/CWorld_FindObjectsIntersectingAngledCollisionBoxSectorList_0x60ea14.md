# Function: `FindObjectsIntersectingAngledCollisionBoxSectorList`

> **Qualified Name:** `CWorld::FindObjectsIntersectingAngledCollisionBoxSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ea14` |
| **Signature** | `void FindObjectsIntersectingAngledCollisionBoxSectorList(CPtrList * list, CBox * Box, CMatrix * RotationOfBoxMatrix, CVector * BoxCentre, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x60ea14` .. `0x60eb4f` |

## Function Metadata

**Comment:**

World.cpp:3094
DWARF DIE: ad99b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60ea14
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsIntersectingAngledCollisionBoxSectorList(CPtrList * list, CBox * Box, CMatrix * RotationOfBoxMatrix, CVector * BoxCentre, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: TestSphereBox @ 0x327bc0 | CCollision
 * TYPE: undefined4 | undefined4
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: CPtrList * | CPtrList
 * TYPE: CBox * | CBox
 * TYPE: Int16 * | Int16
 * TYPE: CVector * | CVector
 * TYPE: /DWARF/ColSphere.h/CSphere
pack()
Structure CSphere {
   0   CVector   12   m_vecCentre   ""
   12   | /DWARF/ColSphere.h/CSphere
pack()
Structure CSphere {
   0   CVector   12   m_vecCentre   ""
   12   float   4   m_fRadius   ""
}
Length: 16 Alignment: 4
 */

/* World.cpp:3094
   DWARF DIE: ad99b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindObjectsIntersectingAngledCollisionBoxSectorList
               (CPtrList *list,CBox *Box,CMatrix *RotationOfBoxMatrix,CVector *BoxCentre,Int16 *pNum
               ,Int16 MaxNum,CEntity **ppResults)

{
  CSimpleTransform *pCVar1;
  CEntity *pCVar2;
  bool bVar3;
  Int16 IVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  CMatrix *pCVar7;
  CPtrNode *pCVar8;
  CVector CVar9;
  CSphere local_78;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColSphere Sphere@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar8 = list->m_pHead;
  while (pCVar8 != (CPtrNode *)0x0) {
    pCVar2 = pCVar8->m_pVoid;
    pCVar8 = pCVar8->m_pNext;
    if (pCVar2->m_nScanCode != ms_nCurrentScanCode) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCVar2->super_CPlaceable).m_pMat;
      pCVar2->m_nScanCode = ms_nCurrentScanCode;
      pCVar1 = &(pCVar2->super_CPlaceable).m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      uVar5 = (pCVar1->m_translate).super_RwV3d.x;
      uVar6 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      local_78.m_fRadius =
           (CModelInfo::ms_modelInfoPtrs[pCVar2->m_nModelIndex]->m_pColModel->super_CBoundingBox).
           m_sphereBound.m_fRadius;
      local_78.m_vecCentre.super_RwV3d.y = (float)uVar6 - (BoxCentre->super_RwV3d).y;
      local_78.m_vecCentre.super_RwV3d.x = (float)uVar5 - (BoxCentre->super_RwV3d).x;
      local_78.m_vecCentre.super_RwV3d.z =
           (pCVar1->m_translate).super_RwV3d.z - (BoxCentre->super_RwV3d).z;
      CVar9 = Multiply3x3(&local_78.m_vecCentre,RotationOfBoxMatrix);
      local_78.m_vecCentre.super_RwV3d.z = CVar9.super_RwV3d.z;
      local_78.m_vecCentre.super_RwV3d._0_8_ = CVar9.super_RwV3d._0_8_;
      bVar3 = CCollision::TestSphereBox(&local_78,Box);
      if ((bVar3) && (IVar4 = *pNum, IVar4 < MaxNum)) {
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
| 0 | `0x60ea34` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 1 | `0x60ea34` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60ea50` | **INT_NOTEQUAL** | `(unique, 0x10000108, 1)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x60ea50` | **CBRANCH** | `` | `(ram, 0x60eb30, 1), (unique, 0x10000108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x60ea50` | **MULTIEQUAL** | `(unique, 0x10000100, 8)` | `(register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x60ea50` | **MULTIEQUAL** | `(unique, 0x10000109, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000109, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60ea64` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 7 | `0x60ea64` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x60ea64` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60ea64` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60ea6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x60ea6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60ea70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000109, 2)` | Integer inequality comparison (!=) |
| 13 | `0x60ea74` | **CBRANCH** | `` | `(ram, 0x60eb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x60ea78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x60ea78` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60ea78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60ea7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000109, 2)` | Store value to memory address |
| 18 | `0x60ea7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000109, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x60ea7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x60ea80` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x60ea80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60ea84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x60ea88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x60ea8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x60ea90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60ea90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b3, 8), (unique, 0x100001bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x60ea90` | **COPY** | `(unique, 0x100001b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x60ea90` | **COPY** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001c3, 8)` | Direct copy/assignment of a value |
| 29 | `0x60ea90` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x60ea94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x60ea94` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60ea94` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x60ea94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x60eaa0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x60eaa0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x60eaa0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60eaa0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x60eaa0` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x60eaa0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x60eaa0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 41 | `0x60eaa0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 42 | `0x60eaa8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x60eaa8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x60eaa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x60eab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x60eab0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60eab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x60eab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x60eab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x60eab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x60eab8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x60eab8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000013b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60eab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60eac0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 55 | `0x60eac0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60eac0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60eac4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100001cb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 58 | `0x60eac4` | **CAST** | `(unique, 0x100001cb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 59 | `0x60eacc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x60eacc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x60eacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60ead4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100001cf, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 63 | `0x60ead4` | **CAST** | `(unique, 0x100001cf, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 64 | `0x60ead8` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 65 | `0x60ead8` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 66 | `0x60ead8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 67 | `0x60eadc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x60eadc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60eadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60eae4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 71 | `0x60eaec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x100001d3, 8), (register, 0x4010, 8)` | Direct function call |
| 72 | `0x60eaec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x60eaec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x60eaec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x60eaec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48f00, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x60eaec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x60eaec` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x60eaf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60eaf8` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x60eb00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327bc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x60eb00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x60eb00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x60eb00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x60eb00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x60eb04` | **CBRANCH** | `` | `(ram, 0x60eb2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x60eb08` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 87 | `0x60eb10` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4028, 2)` | Signed integer less-than (<) |
| 88 | `0x60eb10` | **CBRANCH** | `` | `(ram, 0x60eb2c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 89 | `0x60eb14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x60eb14` | **CBRANCH** | `` | `(ram, 0x60eb24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x60eb18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x60eb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 93 | `0x60eb1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x60eb1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x60eb20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 96 | `0x60eb24` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 97 | `0x60eb24` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x60eb24` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x60eb28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 100 | `0x60eb28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x60eb30` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000109, 2)` | Direct copy/assignment of a value |
| 102 | `0x60eb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x60eb4c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x4044, 4) | ? | — | 816 | 823 | 7 |
| uVar5 | (register, 0x4040, 4) | ? | — | 815 | 822 | 7 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 63 | 790 | 727 |
| pCVar8 | (unique, 0x10000100, 8) | ? | — | 52 | 790 | 738 |
| pCVar8 | (register, 0x40c8, 8) | ? | — | 45 | 790 | 745 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 83 | 777 | 694 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 205 | 671 | 466 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 61 | 781 | 720 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 411 | 811 | 400 |
| pCVar1 | (unique, 0x100001b3, 8) | ? | — | 411 | 819 | 408 |
| pCVar1 | (unique, 0x100001bb, 8) | ? | — | 411 | 820 | 409 |
| IVar4 | (unique, 0x4a500, 2) | ? | — | 256 | 659 | 403 |
| IVar4 | (unique, 0x4bb00, 2) | ? | — | 228 | 659 | 431 |
| IVar4 | (register, 0x4040, 2) | ? | — | 261 | 659 | 398 |
| bVar3 | (register, 0x4000, 1) | ? | — | 221 | 226 | 5 |
| list | (register, 0x4000, 8) | ? | — | 767 | 767 | 0 |
| RotationOfBoxMatrix | (register, 0x4010, 8) | ? | — | 205 | 205 | 0 |
| Box | (register, 0x4008, 8) | ? | — | 221 | 221 | 0 |
| pNum | (register, 0x4020, 8) | ? | — | 228 | 267 | 39 |
| BoxCentre | (register, 0x4018, 8) | ? | — | 783 | 786 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 669 | 672 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 672 | 672 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 671 | 673 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 673 | 673 | 0 |
| ppResults | (register, 0x4030, 8) | ? | — | 245 | 789 | 544 |
| MaxNum | (register, 0x4028, 2) | ? | — | 243 | 243 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| RotationOfBoxMatrix | CMatrix * | 1 |
| Box | CBox * | 1 |
| pNum | Int16 * | 1 |
| BoxCentre | CVector * | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (unique, 0x10000100, 8) | 0x60ea50 | INT_NOTEQUAL@0x60ea50, PTRSUB@0x60ea64, PTRSUB@0x60ea64 |
| pCVar1 | (unique, 0x3b500, 8) | 0x60ea90 | PTRSUB@0x60ea94, PTRSUB@0x60eaa0, PTRSUB@0x60eaa0 |
| IVar4 | (register, 0x4040, 2) | 0x60eb24 | INT_ADD@0x60eb24 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 64

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60ea14 | — |
| block_1 | BlockNode | B1 | 0x60ea50 | — |
| block_2 | BlockNode | B2 | 0x60ea64 | — |
| block_3 | BlockNode | B3 | 0x60ea78 | — |
| block_4 | BlockNode | B4 | 0x60ea90 | — |
| block_5 | BlockNode | B5 | 0x60ea90 | — |
| block_6 | BlockNode | B6 | 0x60eb08 | — |
| block_7 | BlockNode | B7 | 0x60eb14 | — |
| block_8 | BlockNode | B8 | 0x60eb18 | — |
| block_9 | BlockNode | B9 | 0x60eb24 | — |
| block_10 | BlockNode | B10 | 0x60eb30 | — |
| stmt_0 | StmtNode | load | 0x60ea34 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60ea34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60ea50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000108, 1) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60ea50 | 3 |
| expr_7 | ExprNode | None (ram, 0x60eb30, 1), (unique, 0x10000108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60ea50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000100, 8) (register, 0x40c8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x60ea50 | 5 |
| expr_11 | ExprNode | (unique, 0x10000109, 2) (ram, 0xd18350, 2), (unique, 0x10000109, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | load | 0x60ea64 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_14 | StmtNode | load | 0x60ea64 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60ea64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60ea64 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60ea6c | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60ea6c | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ea70 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000109, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x60ea74 | 13 |
| expr_27 | ExprNode | None (ram, 0x60eb2c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x60ea78 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60ea78 | 15 |
| expr_31 | ExprNode | (unique, 0x10000068, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60ea78 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x60ea7c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000109, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x60ea7c | 18 |
| expr_37 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000109, 2), (const, 0x56, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60ea7c | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60ea80 | 20 |
| expr_41 | ExprNode | (unique, 0x10000080, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ea80 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60ea84 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60ea88 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60ea8c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x60ea90 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60ea90 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60ea90 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60ea90 | 28 |
| expr_57 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60ea90 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x60ea94 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60ea94 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60ea94 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60ea94 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60eaa0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000183, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60eaa0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60eaa0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60eaa0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60eaa0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60eaa0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x60eaa0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_82 | StmtNode | load | 0x60eaa0 | 41 |
| expr_83 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_84 | StmtNode | load | 0x60eaa8 | 42 |
| expr_85 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60eaa8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x60eaa8 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_90 | StmtNode | load | 0x60eab0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60eab0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60eab0 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | load | 0x60eab4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60eab4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | load | 0x60eab8 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60eab8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60eab8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000013b, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60eab8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | load | 0x60eac0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60eac0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60eac0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60eac4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x100001cb, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60eac4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001cb, 4) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | load | 0x60eacc | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60eacc | 60 |
| expr_121 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60eacc | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60ead4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x100001cf, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60ead4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001cf, 4) (register, 0x4044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60ead8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x60ead8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60ead8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | load | 0x60eadc | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60eadc | 68 |
| expr_137 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60eadc | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60eae4 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x60eaec | 71 |
| expr_143 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (unique, 0x100001d3, 8), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x60eaec | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60eaec | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60eaec | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xcd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60eaec | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x48f00, 4), (const, 0xcd, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60eaec | 76 |
| expr_153 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xcd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60eaec | 77 |
| expr_155 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60eaf0 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60eaf8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x60eb00 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (ram, 0x327bc0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x60eb00 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xdd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x60eb00 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0xdd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x60eb00 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x60eb00 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xdd, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x60eb04 | 85 |
| expr_171 | ExprNode | None (ram, 0x60eb2c, 1), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | load | 0x60eb08 | 86 |
| expr_173 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60eb10 | 87 |
| expr_175 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4028, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x60eb10 | 88 |
| expr_177 | ExprNode | None (ram, 0x60eb2c, 1), (unique, 0x2200, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x60eb14 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x60eb14 | 90 |
| expr_181 | ExprNode | None (ram, 0x60eb24, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x60eb18 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_184 | StmtNode | store | 0x60eb1c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x60eb1c | 93 |
| expr_187 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xfe, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x60eb1c | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4030, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_190 | StmtNode | load | 0x60eb20 | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60eb24 | 96 |
| expr_193 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x60eb24 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x60eb24 | 98 |
| expr_197 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_198 | StmtNode | store | 0x60eb28 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x60eb28 | 100 |
| expr_201 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x10b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60eb30 | 101 |
| expr_203 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000109, 2) | — | — |
| stmt_204 | StmtNode | return | 0x60eb4c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x60eb4c | 103 |
| expr_207 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60ea34 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 1 | 0x60ea34 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60ea50 | (unique, 0x10000108, 1) = int_notequal((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 1) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60ea50 | if ((unique, 0x10000108, 1)) goto (ram, 0x60eb30, 1) |  | (ram, 0x60eb30, 1), (unique, 0x10000108, 1) | inferred |
| 4 | 0x60ea50 | (unique, 0x10000100, 8) = phi((register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000100, 8) | (register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x60ea50 | (unique, 0x10000109, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000109, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000109, 2) | (ram, 0xd18350, 2), (unique, 0x10000109, 2), (ram, 0xd18350, 2), (r... | inferred |
| 6 | 0x60ea64 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 7 | 0x60ea64 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x60ea64 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 9 | 0x60ea64 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 10 | 0x60ea6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x60ea6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 12 | 0x60ea70 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000109, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000109, 2) | inferred |
| 13 | 0x60ea74 | if ((register, 0x108, 1)) goto (ram, 0x60eb2c, 1) |  | (ram, 0x60eb2c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x60ea78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x60ea78 | (unique, 0x10000068, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 16 | 0x60ea78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x18, 8) | inferred |
| 17 | 0x60ea7c | *((unique, 0xbe00, 8)) = (unique, 0x10000109, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000109, 2) | exact |
| 18 | 0x60ea7c | (ram, 0xd18350, 2) = indirect((unique, 0x10000109, 2), (const, 0x56, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000109, 2), (const, 0x56, 4) | inferred |
| 19 | 0x60ea7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 20 | 0x60ea80 | (unique, 0x10000080, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 21 | 0x60ea80 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 22 | 0x60ea84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 23 | 0x60ea88 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 24 | 0x60ea8c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60ea90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x60ea90 | (unique, 0x3b500, 8) = phi((unique, 0x100001b3, 8), (unique, 0x100001bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | inferred |
| 27 | 0x60ea90 | (unique, 0x100001b3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b3, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x60ea90 | (unique, 0x100001bb, 8) = copy((unique, 0x100001c3, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001c3, 8) | inferred |
| 29 | 0x60ea90 | (unique, 0x100001c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c3, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x60ea94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x60ea94 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x60ea94 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x60ea94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 34 | 0x60eaa0 | (unique, 0x10000183, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x60eaa0 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 36 | 0x60eaa0 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x60eaa0 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x60eaa0 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x60eaa0 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x4, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x4, 8) | inferred |
| 40 | 0x60eaa0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 41 | 0x60eaa0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 42 | 0x60eaa8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x60eaa8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 44 | 0x60eaa8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 45 | 0x60eab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x60eab0 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 47 | 0x60eab0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x60eab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x60eab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 50 | 0x60eab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x60eab8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x60eab8 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x18, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000013b, 8), (const, 0x18, 8) | inferred |
| 53 | 0x60eab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0xc, 8) | inferred |
| 54 | 0x60eac0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 55 | 0x60eac0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60eac0 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x60eac4 | (register, 0x5000, 4) = float_sub((unique, 0x100001cb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100001cb, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x60eac4 | (unique, 0x100001cb, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001cb, 4) | (register, 0x4040, 4) | inferred |
| 59 | 0x60eacc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x60eacc | (unique, 0x100000d0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 61 | 0x60eacc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | inferred |
| 62 | 0x60ead4 | (register, 0x5000, 4) = float_sub((unique, 0x100001cf, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100001cf, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x60ead4 | (unique, 0x100001cf, 4) = cast((register, 0x4044, 4)) | (unique, 0x100001cf, 4) | (register, 0x4044, 4) | inferred |
| 64 | 0x60ead8 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 65 | 0x60ead8 | (stack, 0xffffffffffffff8c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x60ead8 | (stack, 0xffffffffffffff88, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x60eadc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x60eadc | (unique, 0x100000e0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 69 | 0x60eadc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 70 | 0x60eae4 | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x60eaec | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x100001d3, 8), (register, 0x4010, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x100001d3, 8), (register, 0x4010, 8) | inferred |
| 72 | 0x60eaec | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 73 | 0x60eaec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | inferred |
| 74 | 0x60eaec | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xcd, 4) | inferred |
| 75 | 0x60eaec | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x48f00, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48f00, 4), (const, 0xcd, 4) | inferred |
| 76 | 0x60eaec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xcd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xcd, 4) | inferred |
| 77 | 0x60eaec | (unique, 0x100001d3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001d3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 78 | 0x60eaf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 79 | 0x60eaf8 | (stack, 0xffffffffffffff88, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 80 | 0x60eb00 | (register, 0x4000, 1) = (ram, 0x327bc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x327bc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x60eb00 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xdd, 4) | inferred |
| 82 | 0x60eb00 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0xdd, 4) | inferred |
| 83 | 0x60eb00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdd, 4) | inferred |
| 84 | 0x60eb00 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xdd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xdd, 4) | inferred |
| 85 | 0x60eb04 | if ((register, 0x4000, 1)) goto (ram, 0x60eb2c, 1) |  | (ram, 0x60eb2c, 1), (register, 0x4000, 1) | inferred |
| 86 | 0x60eb08 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 87 | 0x60eb10 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4028, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4028, 2) | inferred |
| 88 | 0x60eb10 | if ((unique, 0x2200, 1)) goto (ram, 0x60eb2c, 1) |  | (ram, 0x60eb2c, 1), (unique, 0x2200, 1) | inferred |
| 89 | 0x60eb14 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 90 | 0x60eb14 | if ((unique, 0x31600, 1)) goto (ram, 0x60eb24, 1) |  | (ram, 0x60eb24, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x60eb18 | (register, 0x4040, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 8) | (unique, 0x4bb00, 2) | inferred |
| 92 | 0x60eb1c | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 93 | 0x60eb1c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xfe, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xfe, 4) | inferred |
| 94 | 0x60eb1c | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 95 | 0x60eb20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 96 | 0x60eb24 | (unique, 0x74a00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 97 | 0x60eb24 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 98 | 0x60eb24 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 99 | 0x60eb28 | *((register, 0x4020, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2) | exact |
| 100 | 0x60eb28 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x10b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x10b, 4) | inferred |
| 101 | 0x60eb30 | (ram, 0xd18350, 2) = copy((unique, 0x10000109, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000109, 2) | inferred |
| 102 | 0x60eb4c | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x60eb4c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x60ea14\n0x60ea50"]
    BB1["Block 1\n0x60ea50\n0x60ea50"]
    BB2["Block 2\n0x60ea64\n0x60ea74"]
    BB3["Block 3\n0x60ea78\n0x60ea90"]
    BB4["Block 4\n0x60ea90\n0x60ea90"]
    BB5["Block 5\n0x60ea90\n0x60eb04"]
    BB6["Block 6\n0x60eb08\n0x60eb10"]
    BB7["Block 7\n0x60eb14\n0x60eb14"]
    BB8["Block 8\n0x60eb18\n0x60eb20"]
    BB9["Block 9\n0x60eb24\n0x60eb28"]
    BB10["Block 10\n0x60eb30\n0x60eb4c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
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
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ea14 | 0x60ea50 | 0 | 1 |
| 1 | 0x60ea50 | 0x60ea50 | 5 | 2 |
| 2 | 0x60ea64 | 0x60ea74 | 1 | 2 |
| 3 | 0x60ea78 | 0x60ea90 | 1 | 2 |
| 4 | 0x60ea90 | 0x60ea90 | 1 | 1 |
| 5 | 0x60ea90 | 0x60eb04 | 2 | 2 |
| 6 | 0x60eb08 | 0x60eb10 | 1 | 2 |
| 7 | 0x60eb14 | 0x60eb14 | 1 | 2 |
| 8 | 0x60eb18 | 0x60eb20 | 1 | 1 |
| 9 | 0x60eb24 | 0x60eb28 | 2 | 1 |
| 10 | 0x60eb30 | 0x60eb4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x60ea14\n0x60ea53"]
    BB1["Block 1\n0x60ea54\n0x60ea63"]
    BB2["Block 2\n0x60ea64\n0x60ea77"]
    BB3["Block 3\n0x60ea78\n0x60eb07"]
    BB4["Block 4\n0x60eb08\n0x60eb13"]
    BB5["Block 5\n0x60eb14\n0x60eb17"]
    BB6["Block 6\n0x60eb18\n0x60eb23"]
    BB7["Block 7\n0x60eb24\n0x60eb2b"]
    BB8["Block 8\n0x60eb2c\n0x60eb2f"]
    BB9["Block 9\n0x60eb30\n0x60eb4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60ea14 | 0x60ea53 | 16 |
| 1 | 0x60ea54 | 0x60ea63 | 4 |
| 2 | 0x60ea64 | 0x60ea77 | 5 |
| 3 | 0x60ea78 | 0x60eb07 | 36 |
| 4 | 0x60eb08 | 0x60eb13 | 3 |
| 5 | 0x60eb14 | 0x60eb17 | 1 |
| 6 | 0x60eb18 | 0x60eb23 | 3 |
| 7 | 0x60eb24 | 0x60eb2b | 2 |
| 8 | 0x60eb2c | 0x60eb2f | 1 |
| 9 | 0x60eb30 | 0x60eb4f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 1 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | RotationOfBoxMatrix | CMatrix * |
| parameter | Box | CBox * |
| parameter | pNum | Int16 * |
| parameter | BoxCentre | CVector * |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (ram, 0x327bc0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsIntersectingAngledCollisionBoxSectorList["FindObjectsIntersectingAngledCollisionBoxSectorList"]
    FindObjectsIntersectingAngledCollisionBox_caller["FindObjectsIntersectingAngledCollisionBox"]
    FindObjectsIntersectingAngledCollisionBox_caller --> FindObjectsIntersectingAngledCollisionBoxSectorList
    Multiply3x3_callee["Multiply3x3"]
    FindObjectsIntersectingAngledCollisionBoxSectorList -->|"call"| Multiply3x3_callee
    TestSphereBox_callee["TestSphereBox"]
    FindObjectsIntersectingAngledCollisionBoxSectorList -->|"call"| TestSphereBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindObjectsIntersectingAngledCollisionBox` | `CWorld` | `0x60e74c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31f960` | `0x60eaec` | No | Yes | Multiply3x3 |
| `TestSphereBox` | `CCollision` | `0x327bc0` | `0x60eb00` | No | Yes | TestSphereBox |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879ce0` | — | — | INDIRECTION | No | Yes |
| `0x8d5738` | — | — | DATA | No | Yes |
| `0x60e9c0` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e89c` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e8d0` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e908` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e940` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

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

