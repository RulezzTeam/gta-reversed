# Function: `FindLodOfTypeInRange`

> **Qualified Name:** `CWorld::FindLodOfTypeInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60db5c` |
| **Signature** | `void FindLodOfTypeInRange(uint32 ModelIndx, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x60db5c` .. `0x60dd3f` |

## Function Metadata

**Comment:**

World.cpp:2755
DWARF DIE: ad85fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60db5c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindLodOfTypeInRange(uint32 ModelIndx, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 */

/* World.cpp:2755
   DWARF DIE: ad85fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindLodOfTypeInRange
               (uint32 ModelIndx,CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,
               CEntity **ppResults)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  CEntity *pCVar3;
  short sVar4;
  CMatrix *pCVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  CPtrNode *pCVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  fVar14 = (Coors->super_RwV3d).x;
  fVar13 = (Coors->super_RwV3d).y;
  iVar12 = (int)((fVar13 - Range) / 200.0 + 15.0);
  iVar11 = (int)((fVar13 + Range) / 200.0 + 15.0);
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  *pNum = 0;
  if (iVar12 <= iVar11) {
    iVar7 = (int)((fVar14 - Range) / 200.0 + 15.0);
    iVar8 = (int)((fVar14 + Range) / 200.0 + 15.0);
    lVar6 = (long)iVar12;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if (iVar7 <= iVar8) {
        lVar9 = (long)iVar7;
        do {
                    /* Begin: inline void FindObjectsOfTypeInRangeSectorList(uint32 ModelIndx,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum,
                       Int16 MaxNum, CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
          pCVar10 = ms_aLodPtrLists[lVar9 + lVar6 * 0x1e].super_CPtrList.m_pHead;
          while (pCVar10 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_1_1
                       Unresolved local var: CEntity * pEntity11@[???] */
            pCVar3 = pCVar10->m_pVoid;
            pCVar10 = pCVar10->m_pNext;
            if ((pCVar3->m_nScanCode != ms_nCurrentScanCode) &&
               (pCVar3->m_nScanCode = ms_nCurrentScanCode, (int)pCVar3->m_nModelIndex == ModelIndx))
            {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar5 = (pCVar3->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              pCVar2 = &(pCVar3->super_CPlaceable).m_transform;
              if (pCVar5 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar5->tx;
              }
              fVar13 = (Coors->super_RwV3d).x - (pCVar2->m_translate).super_RwV3d.x;
              fVar14 = (Coors->super_RwV3d).y - (pCVar2->m_translate).super_RwV3d.y;
              if (Dist2D) {
                fVar13 = fVar13 * fVar13;
                fVar14 = fVar14 * fVar14;
              }
              else {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                fVar13 = fVar14 * fVar14 + fVar13 * fVar13;
                fVar14 = (Coors->super_RwV3d).z - (pCVar2->m_translate).super_RwV3d.z;
                fVar14 = fVar14 * fVar14;
              }
              if ((fVar14 + fVar13 < Range * Range) && (sVar4 = *pNum, sVar4 < MaxNum)) {
                if (ppResults != (CEntity **)0x0) {
                  ppResults[sVar4] = pCVar3;
                  sVar4 = *pNum;
                }
                *pNum = sVar4 + 1;
              }
            }
          }
          bVar1 = lVar9 < iVar8;
          lVar9 = lVar9 + 1;
        } while (bVar1);
      }
      bVar1 = lVar6 < iVar11;
      lVar6 = lVar6 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60db8c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 1 | `0x60db8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x60db8c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60db8c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60db8c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60db8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000076, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60db9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x60dba4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 8 | `0x60dbac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point division |
| 9 | `0x60dbb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point division |
| 10 | `0x60dbb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 11 | `0x60dbbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 12 | `0x60dbd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 13 | `0x60dbd8` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 14 | `0x60dbdc` | **TRUNC** | `(register, 0x40d0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x60dbe0` | **CBRANCH** | `` | `(ram, 0x60dbec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x60dbe4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 17 | `0x60dbe8` | **BRANCH** | `` | `(ram, 0x60dbf4, 1)` | Unconditional jump to target address |
| 18 | `0x60dbec` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 19 | `0x60dbec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x60dbf0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 21 | `0x60dbf4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x60dbfc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x60dc00` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x40d8, 4), (register, 0x40d0, 4)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x60dc00` | **CBRANCH** | `` | `(ram, 0x60dd1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60dc04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 27 | `0x60dc08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 28 | `0x60dc10` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point division |
| 29 | `0x60dc14` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43480000, 4)` | Floating-point division |
| 30 | `0x60dc1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 31 | `0x60dc20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 32 | `0x60dc24` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 33 | `0x60dc28` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 34 | `0x60dc2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x60dc30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x60dc34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x60dc3c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x60dc40` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x60dc40` | **COPY** | `(unique, 0x100001d6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 40 | `0x60dc44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001d6, 8), (unique, 0x100001de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x60dc44` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x60dc48` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Signed integer less-than-or-equal (<=) |
| 43 | `0x60dc48` | **CBRANCH** | `` | `(ram, 0x60dd10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x60dc4c` | **INT_MULT** | `(register, 0x4080, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer multiplication |
| 45 | `0x60dc50` | **COPY** | `(unique, 0x100001e6, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 46 | `0x60dc54` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8)` | Integer addition |
| 47 | `0x60dc54` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100001e6, 8), (unique, 0x100001ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x60dc54` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x60dc58` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 50 | `0x60dc58` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x60dc58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000066, 8), (unique, 0x24100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x60dc58` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60dc58` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60dc5c` | **INT_NOTEQUAL** | `(unique, 0x10000065, 1)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x60dc5c` | **CBRANCH** | `` | `(ram, 0x60dd04, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| 56 | `0x60dc5c` | **MULTIEQUAL** | `(unique, 0x1000005d, 8)` | `(register, 0x4090, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x60dc5c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x60dc60` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 59 | `0x60dc60` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 60 | `0x60dc60` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x60dc60` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60dc68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x60dc68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x60dc6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 65 | `0x60dc70` | **CBRANCH** | `` | `(ram, 0x60dd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x60dc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 67 | `0x60dc74` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x60dc74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60dc78` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x60dc78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x60dc7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 72 | `0x60dc7c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x60dc80` | **CBRANCH** | `` | `(ram, 0x60dd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x60dc84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x60dc84` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x60dc84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x60dc88` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x60dc88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60dc8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 80 | `0x60dc8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x60dc8c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x60dc8c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x60dc8c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x60dc8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x60dc90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x60dc94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x60dc98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x60dc98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c6, 8), (unique, 0x100001ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x60dc98` | **COPY** | `(unique, 0x100001c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x60dc98` | **COPY** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001f6, 8)` | Direct copy/assignment of a value |
| 91 | `0x60dc98` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x60dc9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 93 | `0x60dc9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x60dc9c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x60dc9c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x60dc9c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x60dc9c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x60dc9c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x60dc9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x60dca0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 101 | `0x60dca4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 102 | `0x60dca8` | **CBRANCH** | `` | `(ram, 0x60dcb8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 103 | `0x60dcac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x60dcb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 105 | `0x60dcb4` | **BRANCH** | `` | `(ram, 0x60dcd0, 1)` | Unconditional jump to target address |
| 106 | `0x60dcb8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x60dcb8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x60dcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x60dcbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x60dcbc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x60dcbc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x60dcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x60dcc0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 114 | `0x60dcc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x60dcc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x60dcc8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 117 | `0x60dccc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 118 | `0x60dcd0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 119 | `0x60dcd0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x60dcd0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x60dcd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 122 | `0x60dcd8` | **CBRANCH** | `` | `(ram, 0x60dd00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x60dcdc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 124 | `0x60dce4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 125 | `0x60dce4` | **CBRANCH** | `` | `(ram, 0x60dd00, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 126 | `0x60dce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x60dce8` | **CBRANCH** | `` | `(ram, 0x60dcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x60dcec` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 129 | `0x60dcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 130 | `0x60dcf0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x60dcf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4008, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x60dcf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 133 | `0x60dcf8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer addition |
| 134 | `0x60dcf8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x60dcf8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x60dcfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 137 | `0x60dcfc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x60dd08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x60dd0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4088, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 140 | `0x60dd0c` | **CBRANCH** | `` | `(ram, 0x60dc54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x60dd0c` | **COPY** | `(unique, 0x100001ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 142 | `0x60dd10` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x60dd14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 144 | `0x60dd18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 145 | `0x60dd18` | **CBRANCH** | `` | `(ram, 0x60dc44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x60dd18` | **COPY** | `(unique, 0x100001de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x60dd1c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x60dd3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x60dd3c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 436 | 437 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 454 | 455 | 1 |
| ModelIndx | (register, 0x4000, 4) | ? | — | 271 | 271 | 0 |
| Range | (register, 0x5000, 4) | ? | — | 73 | 198 | 125 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 242 | 1463 | 1221 |
| pCVar10 | (unique, 0x1000005d, 8) | ? | — | 237 | 1508 | 1271 |
| pCVar10 | (register, 0x4090, 8) | ? | — | 236 | 1463 | 1227 |
| Coors | (register, 0x4008, 8) | ? | — | 1480 | 1499 | 19 |
| iVar11 | (register, 0x40d0, 4) | ? | — | 130 | 204 | 74 |
| iVar12 | (register, 0x40d8, 4) | ? | — | 128 | 203 | 75 |
| pNum | (register, 0x4018, 8) | ? | — | 156 | 417 | 261 |
| Dist2D | (register, 0x4010, 1) | ? | — | 346 | 346 | 0 |
| fVar13 | (register, 0x5000, 4) | ? | — | 59 | 81 | 22 |
| fVar13 | (register, 0x5020, 4) | ? | — | 358 | 1118 | 760 |
| fVar13 | (register, 0x5020, 4) | ? | — | 347 | 1118 | 771 |
| fVar13 | (register, 0x5020, 4) | ? | — | 529 | 1118 | 589 |
| fVar13 | (register, 0x5020, 4) | ? | — | 332 | 528 | 196 |
| fVar14 | (register, 0x5040, 4) | ? | — | 358 | 1167 | 809 |
| fVar14 | (register, 0x5040, 4) | ? | — | 352 | 1167 | 815 |
| fVar14 | (register, 0x5040, 4) | ? | — | 535 | 1167 | 632 |
| fVar14 | (register, 0x5040, 4) | ? | — | 337 | 523 | 186 |
| fVar14 | (register, 0x5060, 4) | ? | — | 530 | 535 | 5 |
| fVar14 | (register, 0x5160, 4) | ? | — | 53 | 166 | 113 |
| ppResults | (register, 0x4028, 8) | ? | — | 395 | 1503 | 1108 |
| MaxNum | (register, 0x4020, 2) | ? | — | 393 | 393 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 783 | 1501 | 718 |
| pCVar2 | (unique, 0x100001c6, 8) | ? | — | 783 | 1523 | 740 |
| pCVar2 | (unique, 0x100001ce, 8) | ? | — | 783 | 1524 | 741 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 240 | 1490 | 1250 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 406 | 1412 | 1006 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 378 | 1412 | 1034 |
| sVar4 | (register, 0x4008, 2) | ? | — | 411 | 1412 | 1001 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 279 | 1495 | 1216 |
| lVar6 | (unique, 0x100001d6, 8) | ? | — | 1027 | 1525 | 498 |
| lVar6 | (unique, 0x100001de, 8) | ? | — | 1027 | 1526 | 499 |
| lVar6 | (register, 0x4040, 8) | ? | — | 223 | 1027 | 804 |
| iVar7 | (register, 0x4058, 4) | ? | — | 194 | 221 | 27 |
| iVar8 | (register, 0x4060, 4) | ? | — | 196 | 221 | 25 |
| lVar9 | (unique, 0x100001e6, 8) | ? | — | 1066 | 1527 | 461 |
| lVar9 | (unique, 0x100001ee, 8) | ? | — | 1066 | 1528 | 462 |
| lVar9 | (register, 0x4088, 8) | ? | — | 228 | 1066 | 838 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndx | typedef uint32 dword | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |
| pNum | Int16 * | 1 |
| Dist2D | bool | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar10 | (unique, 0x1000005d, 8) | 0x60dc5c | INT_NOTEQUAL@0x60dc5c, PTRSUB@0x60dc60, PTRSUB@0x60dc60 |
| fVar13 | (register, 0x5020, 4) | 0x60dcd0 | FLOAT_ADD@0x60dcd0 |
| fVar14 | (register, 0x5040, 4) | 0x60dcd0 | FLOAT_ADD@0x60dcd0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x60dc98 | PTRSUB@0x60dc9c, PTRSUB@0x60dc9c, PTRSUB@0x60dcbc |
| sVar4 | (register, 0x4008, 2) | 0x60dcf8 | INT_ADD@0x60dcf8 |
| lVar6 | (register, 0x4040, 8) | 0x60dc44 | INT_MULT@0x60dc4c, INT_ADD@0x60dd14, INT_SLESS@0x60dd18 |
| lVar9 | (register, 0x4088, 8) | 0x60dc54 | INT_ADD@0x60dc54, INT_ADD@0x60dd08, INT_SLESS@0x60dd0c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 121

## Decompiler AST

Nodes: 325 | Edges: 324

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60db5c | — |
| block_1 | BlockNode | B1 | 0x60dbec | — |
| block_2 | BlockNode | B2 | 0x60dbe4 | — |
| block_3 | BlockNode | B3 | 0x60dbf4 | — |
| block_4 | BlockNode | B4 | 0x60dc04 | — |
| block_5 | BlockNode | B5 | 0x60dc44 | — |
| block_6 | BlockNode | B6 | 0x60dc4c | — |
| block_7 | BlockNode | B7 | 0x60dc54 | — |
| block_8 | BlockNode | B8 | 0x60dc5c | — |
| block_9 | BlockNode | B9 | 0x60dc60 | — |
| block_10 | BlockNode | B10 | 0x60dc74 | — |
| block_11 | BlockNode | B11 | 0x60dc84 | — |
| block_12 | BlockNode | B12 | 0x60dc98 | — |
| block_13 | BlockNode | B13 | 0x60dc98 | — |
| block_14 | BlockNode | B14 | 0x60dcb8 | — |
| block_15 | BlockNode | B15 | 0x60dcac | — |
| block_16 | BlockNode | B16 | 0x60dcd0 | — |
| block_17 | BlockNode | B17 | 0x60dcdc | — |
| block_18 | BlockNode | B18 | 0x60dce8 | — |
| block_19 | BlockNode | B19 | 0x60dcec | — |
| block_20 | BlockNode | B20 | 0x60dcf8 | — |
| block_21 | BlockNode | B21 | 0x60dd04 | — |
| block_22 | BlockNode | B22 | 0x60dd10 | — |
| block_23 | BlockNode | B23 | 0x60dd1c | — |
| stmt_0 | StmtNode | load | 0x60db8c | 0 |
| expr_1 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60db8c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60db8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60db8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60db8c | 4 |
| expr_9 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60db8c | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000076, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60db9c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60dba4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60dbac | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60dbb0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60dbb8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41700000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60dbbc | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60dbd4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x60dbd8 | 13 |
| expr_27 | ExprNode | (register, 0x40d8, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x60dbdc | 14 |
| expr_29 | ExprNode | (register, 0x40d0, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x60dbe0 | 15 |
| expr_31 | ExprNode | None (ram, 0x60dbec, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x60dbe4 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x60dbe8 | 17 |
| expr_35 | ExprNode | None (ram, 0x60dbf4, 1) | — | — |
| stmt_36 | StmtNode | call | 0x60dbec | 18 |
| expr_37 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60dbec | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x21d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60dbf0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x60dbf4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | store | 0x60dbfc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x60dbfc | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0x9c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60dc00 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (register, 0x40d8, 4), (register, 0x40d0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x60dc00 | 25 |
| expr_51 | ExprNode | None (ram, 0x60dd1c, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60dc04 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60dc08 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60dc10 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43480000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60dc14 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43480000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60dc1c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41700000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60dc20 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x41700000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60dc24 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60dc28 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 4) (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60dc2c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60dc30 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60dc34 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x40d0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60dc3c | 37 |
| expr_75 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60dc40 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60dc40 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60dc44 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60dc44 | 41 |
| expr_83 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x60dc48 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x60dc48 | 43 |
| expr_87 | ExprNode | None (ram, 0x60dd10, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x60dc4c | 44 |
| expr_89 | ExprNode | (register, 0x4080, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60dc50 | 45 |
| expr_91 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4068, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60dc54 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (register, 0x4080, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60dc54 | 47 |
| expr_95 | ExprNode | (register, 0x4088, 8) (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60dc54 | 48 |
| expr_97 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_98 | StmtNode | load | 0x60dc58 | 49 |
| expr_99 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60dc58 | 50 |
| expr_101 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xd16720, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60dc58 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000066, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x60dc58 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60dc58 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60dc5c | 54 |
| expr_109 | ExprNode | (unique, 0x10000065, 1) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x60dc5c | 55 |
| expr_111 | ExprNode | None (ram, 0x60dd04, 1), (unique, 0x10000065, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x60dc5c | 56 |
| expr_113 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4090, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_114 | StmtNode | assignment | 0x60dc5c | 57 |
| expr_115 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_116 | StmtNode | load | 0x60dc60 | 58 |
| expr_117 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_118 | StmtNode | load | 0x60dc60 | 59 |
| expr_119 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60dc60 | 60 |
| expr_121 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60dc60 | 61 |
| expr_123 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x60dc68 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60dc68 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60dc6c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x60dc70 | 65 |
| expr_131 | ExprNode | None (ram, 0x60dd00, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | store | 0x60dc74 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x60dc74 | 67 |
| expr_135 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x107, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60dc74 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_138 | StmtNode | load | 0x60dc78 | 69 |
| expr_139 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60dc78 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60dc7c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60dc7c | 72 |
| expr_145 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x60dc80 | 73 |
| expr_147 | ExprNode | None (ram, 0x60dd00, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x60dc84 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60dc84 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60dc84 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60dc88 | 77 |
| expr_155 | ExprNode | (unique, 0x100000be, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60dc88 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x60dc8c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_160 | StmtNode | load | 0x60dc8c | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60dc8c | 81 |
| expr_163 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60dc8c | 82 |
| expr_165 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60dc8c | 83 |
| expr_167 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60dc8c | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d6, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x60dc90 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60dc94 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x60dc98 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x60dc98 | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x60dc98 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60dc98 | 90 |
| expr_181 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60dc98 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x60dc9c | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_186 | StmtNode | load | 0x60dc9c | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x60dc9c | 94 |
| expr_189 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x60dc9c | 95 |
| expr_191 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60dc9c | 96 |
| expr_193 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60dc9c | 97 |
| expr_195 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60dc9c | 98 |
| expr_197 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x60dc9c | 99 |
| expr_199 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017e, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x60dca0 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60dca4 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x60dca8 | 102 |
| expr_205 | ExprNode | None (ram, 0x60dcb8, 1), (register, 0x4010, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x60dcac | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x60dcb0 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x60dcb4 | 105 |
| expr_211 | ExprNode | None (ram, 0x60dcd0, 1) | — | — |
| stmt_212 | StmtNode | load | 0x60dcb8 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60dcb8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x60dcb8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x60dcbc | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60dcbc | 110 |
| expr_221 | ExprNode | (unique, 0x10000116, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x60dcbc | 111 |
| expr_223 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x60dcbc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x60dcc0 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x60dcc4 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x60dcc4 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x60dcc8 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x60dccc | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x60dcd0 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x60dcd0 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x60dcd0 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x60dcd4 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x60dcd8 | 122 |
| expr_245 | ExprNode | None (ram, 0x60dd00, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | load | 0x60dcdc | 123 |
| expr_247 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x60dce4 | 124 |
| expr_249 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4020, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x60dce4 | 125 |
| expr_251 | ExprNode | None (ram, 0x60dd00, 1), (unique, 0x2200, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x60dce8 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x60dce8 | 127 |
| expr_255 | ExprNode | None (ram, 0x60dcf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x60dcec | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_258 | StmtNode | store | 0x60dcf0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60dcf0 | 130 |
| expr_261 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x194, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x60dcf0 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4008, 8), (const, 0x8... | — | — |
| stmt_264 | StmtNode | load | 0x60dcf4 | 132 |
| expr_265 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x60dcf8 | 133 |
| expr_267 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x60dcf8 | 134 |
| expr_269 | ExprNode | (register, 0x4008, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x60dcf8 | 135 |
| expr_271 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_272 | StmtNode | store | 0x60dcfc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x60dcfc | 137 |
| expr_275 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1a1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x60dd08 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x60dd0c | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (register, 0x4088, 8), (register, 0x4070, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x60dd0c | 140 |
| expr_281 | ExprNode | None (ram, 0x60dc54, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x60dd0c | 141 |
| expr_283 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x60dd10 | 142 |
| expr_285 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x60dd14 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x60dd18 | 144 |
| expr_289 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x60dd18 | 145 |
| expr_291 | ExprNode | None (ram, 0x60dc44, 1), (unique, 0x2400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x60dd18 | 146 |
| expr_293 | ExprNode | (unique, 0x100001de, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x60dd1c | 147 |
| expr_295 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_296 | StmtNode | return | 0x60dd3c | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x60dd3c | 149 |
| expr_299 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60db8c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 1 | 0x60db8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x60db8c | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60db8c | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60db8c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x60db8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000076, 8), (const, 0x4, 8) | inferred |
| 6 | 0x60db9c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x60dba4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x60dbac | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 9 | 0x60dbb0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 10 | 0x60dbb8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x41700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41700000, 4) | inferred |
| 11 | 0x60dbbc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 12 | 0x60dbd4 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 13 | 0x60dbd8 | (register, 0x40d8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40d8, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x60dbdc | (register, 0x40d0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40d0, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x60dbe0 | if ((register, 0x108, 1)) goto (ram, 0x60dbec, 1) |  | (ram, 0x60dbec, 1), (register, 0x108, 1) | inferred |
| 16 | 0x60dbe4 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 17 | 0x60dbe8 | branch((ram, 0x60dbf4, 1)) |  | (ram, 0x60dbf4, 1) | inferred |
| 18 | 0x60dbec | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 19 | 0x60dbec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x21d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x21d, 4) | inferred |
| 20 | 0x60dbf0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 21 | 0x60dbf4 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 22 | 0x60dbfc | *((register, 0x4018, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2) | exact |
| 23 | 0x60dbfc | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x9c, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x9c, 4) | inferred |
| 24 | 0x60dc00 | (unique, 0x2800, 1) = int_slessequal((register, 0x40d8, 4), (register, 0x40d0, 4)) | (unique, 0x2800, 1) | (register, 0x40d8, 4), (register, 0x40d0, 4) | inferred |
| 25 | 0x60dc00 | if ((unique, 0x2800, 1)) goto (ram, 0x60dd1c, 1) |  | (ram, 0x60dd1c, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x60dc04 | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x60dc08 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x60dc10 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 29 | 0x60dc14 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43480000, 4) | inferred |
| 30 | 0x60dc1c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x41700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41700000, 4) | inferred |
| 31 | 0x60dc20 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41700000, 4) | inferred |
| 32 | 0x60dc24 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x60dc28 | (register, 0x4060, 4) = trunc((register, 0x5040, 4)) | (register, 0x4060, 4) | (register, 0x5040, 4) | inferred |
| 34 | 0x60dc2c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x60dc30 | (register, 0x4040, 8) = int_sext((register, 0x40d8, 4)) | (register, 0x4040, 8) | (register, 0x40d8, 4) | inferred |
| 36 | 0x60dc34 | (register, 0x4048, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x4048, 8) | (register, 0x40d0, 4) | inferred |
| 37 | 0x60dc3c | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 38 | 0x60dc40 | (register, 0x4070, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4070, 8) | (register, 0x4060, 4) | inferred |
| 39 | 0x60dc40 | (unique, 0x100001d6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001d6, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x60dc44 | (register, 0x4040, 8) = phi((unique, 0x100001d6, 8), (unique, 0x100001de, 8)) | (register, 0x4040, 8) | (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | inferred |
| 41 | 0x60dc44 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 42 | 0x60dc48 | (unique, 0x2800, 1) = int_slessequal((register, 0x4058, 4), (register, 0x4060, 4)) | (unique, 0x2800, 1) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 43 | 0x60dc48 | if ((unique, 0x2800, 1)) goto (ram, 0x60dd10, 1) |  | (ram, 0x60dd10, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x60dc4c | (register, 0x4080, 8) = int_mult((register, 0x4040, 8), (const, 0x1e, 8)) | (register, 0x4080, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 45 | 0x60dc50 | (unique, 0x100001e6, 8) = copy((register, 0x4068, 8)) | (unique, 0x100001e6, 8) | (register, 0x4068, 8) | inferred |
| 46 | 0x60dc54 | (unique, 0x24100, 8) = (register, 0x4088, 8) + (register, 0x4080, 8) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4080, 8) | exact |
| 47 | 0x60dc54 | (register, 0x4088, 8) = phi((unique, 0x100001e6, 8), (unique, 0x100001ee, 8)) | (register, 0x4088, 8) | (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | inferred |
| 48 | 0x60dc54 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 49 | 0x60dc58 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 50 | 0x60dc58 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 51 | 0x60dc58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000066, 8), (unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000066, 8), (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 52 | 0x60dc58 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 53 | 0x60dc58 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x60dc5c | (unique, 0x10000065, 1) = int_notequal((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 1) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x60dc5c | if ((unique, 0x10000065, 1)) goto (ram, 0x60dd04, 1) |  | (ram, 0x60dd04, 1), (unique, 0x10000065, 1) | inferred |
| 56 | 0x60dc5c | (unique, 0x1000005d, 8) = phi((register, 0x4090, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000005d, 8) | (register, 0x4090, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 57 | 0x60dc5c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 58 | 0x60dc60 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 59 | 0x60dc60 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 60 | 0x60dc60 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 61 | 0x60dc60 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 62 | 0x60dc68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x60dc68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 64 | 0x60dc6c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 65 | 0x60dc70 | if ((register, 0x108, 1)) goto (ram, 0x60dd00, 1) |  | (ram, 0x60dd00, 1), (register, 0x108, 1) | inferred |
| 66 | 0x60dc74 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 67 | 0x60dc74 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x107, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x107, 4) | inferred |
| 68 | 0x60dc74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 69 | 0x60dc78 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x60dc78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 71 | 0x60dc7c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 72 | 0x60dc7c | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 73 | 0x60dc80 | if ((register, 0x108, 1)) goto (ram, 0x60dd00, 1) |  | (ram, 0x60dd00, 1), (register, 0x108, 1) | inferred |
| 74 | 0x60dc84 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x60dc84 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 76 | 0x60dc84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x18, 8) | inferred |
| 77 | 0x60dc88 | (unique, 0x100000be, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 78 | 0x60dc88 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 79 | 0x60dc8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 80 | 0x60dc8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x60dc8c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x60dc8c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x60dc8c | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 84 | 0x60dc8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8) | inferred |
| 85 | 0x60dc90 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 86 | 0x60dc94 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x60dc98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x60dc98 | (unique, 0x3b500, 8) = phi((unique, 0x100001c6, 8), (unique, 0x100001ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | inferred |
| 89 | 0x60dc98 | (unique, 0x100001c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c6, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x60dc98 | (unique, 0x100001ce, 8) = copy((unique, 0x100001f6, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001f6, 8) | inferred |
| 91 | 0x60dc98 | (unique, 0x100001f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f6, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x60dc9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 93 | 0x60dc9c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x60dc9c | (unique, 0x100000ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x60dc9c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x60dc9c | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 97 | 0x60dc9c | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 98 | 0x60dc9c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 99 | 0x60dc9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017e, 8), (const, 0x4, 8) | inferred |
| 100 | 0x60dca0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 101 | 0x60dca4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 102 | 0x60dca8 | if ((register, 0x4010, 1)) goto (ram, 0x60dcb8, 1) |  | (ram, 0x60dcb8, 1), (register, 0x4010, 1) | inferred |
| 103 | 0x60dcac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x60dcb0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x60dcb4 | branch((ram, 0x60dcd0, 1)) |  | (ram, 0x60dcd0, 1) | inferred |
| 106 | 0x60dcb8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x60dcb8 | (unique, 0x10000106, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x60dcb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 109 | 0x60dcbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x60dcbc | (unique, 0x10000116, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x60dcbc | (unique, 0x10000196, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 112 | 0x60dcbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 113 | 0x60dcc0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x60dcc4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x60dcc4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x60dcc8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x60dccc | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x60dcd0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x60dcd0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x60dcd0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x60dcd4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x60dcd8 | if ((register, 0x100, 1)) goto (ram, 0x60dd00, 1) |  | (ram, 0x60dd00, 1), (register, 0x100, 1) | inferred |
| 123 | 0x60dcdc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 124 | 0x60dce4 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 125 | 0x60dce4 | if ((unique, 0x2200, 1)) goto (ram, 0x60dd00, 1) |  | (ram, 0x60dd00, 1), (unique, 0x2200, 1) | inferred |
| 126 | 0x60dce8 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 127 | 0x60dce8 | if ((unique, 0x31600, 1)) goto (ram, 0x60dcf8, 1) |  | (ram, 0x60dcf8, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x60dcec | (register, 0x4008, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 8) | (unique, 0x4bb00, 2) | inferred |
| 129 | 0x60dcf0 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 130 | 0x60dcf0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x194, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x194, 4) | inferred |
| 131 | 0x60dcf0 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 132 | 0x60dcf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 133 | 0x60dcf8 | (unique, 0x74a00, 2) = (register, 0x4008, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4008, 2), (const, 0x1, 2) | exact |
| 134 | 0x60dcf8 | (register, 0x4008, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4008, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 135 | 0x60dcf8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 136 | 0x60dcfc | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 137 | 0x60dcfc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a1, 4) | inferred |
| 138 | 0x60dd08 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 139 | 0x60dd0c | (unique, 0x2400, 1) = int_sless((register, 0x4088, 8), (register, 0x4070, 8)) | (unique, 0x2400, 1) | (register, 0x4088, 8), (register, 0x4070, 8) | inferred |
| 140 | 0x60dd0c | if ((unique, 0x2400, 1)) goto (ram, 0x60dc54, 1) |  | (ram, 0x60dc54, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x60dd0c | (unique, 0x100001ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ee, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x60dd10 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 143 | 0x60dd14 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 144 | 0x60dd18 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 145 | 0x60dd18 | if ((unique, 0x2400, 1)) goto (ram, 0x60dc44, 1) |  | (ram, 0x60dc44, 1), (unique, 0x2400, 1) | inferred |
| 146 | 0x60dd18 | (unique, 0x100001de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001de, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x60dd1c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 148 | 0x60dd3c | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x60dd3c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x60db5c\n0x60dbe0"]
    BB1["Block 1\n0x60dbec\n0x60dbf0"]
    BB2["Block 2\n0x60dbe4\n0x60dbe8"]
    BB3["Block 3\n0x60dbf4\n0x60dc00"]
    BB4["Block 4\n0x60dc04\n0x60dc40"]
    BB5["Block 5\n0x60dc44\n0x60dc48"]
    BB6["Block 6\n0x60dc4c\n0x60dc50"]
    BB7["Block 7\n0x60dc54\n0x60dc5c"]
    BB8["Block 8\n0x60dc5c\n0x60dc5c"]
    BB9["Block 9\n0x60dc60\n0x60dc70"]
    BB10["Block 10\n0x60dc74\n0x60dc80"]
    BB11["Block 11\n0x60dc84\n0x60dc98"]
    BB12["Block 12\n0x60dc98\n0x60dc98"]
    BB13["Block 13\n0x60dc98\n0x60dca8"]
    BB14["Block 14\n0x60dcb8\n0x60dccc"]
    BB15["Block 15\n0x60dcac\n0x60dcb4"]
    BB16["Block 16\n0x60dcd0\n0x60dcd8"]
    BB17["Block 17\n0x60dcdc\n0x60dce4"]
    BB18["Block 18\n0x60dce8\n0x60dce8"]
    BB19["Block 19\n0x60dcec\n0x60dcf4"]
    BB20["Block 20\n0x60dcf8\n0x60dcfc"]
    BB21["Block 21\n0x60dd04\n0x60dd0c"]
    BB22["Block 22\n0x60dd10\n0x60dd18"]
    BB23["Block 23\n0x60dd1c\n0x60dd3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB8
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB8
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB8
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB8
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB7
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60db5c | 0x60dbe0 | 0 | 2 |
| 1 | 0x60dbec | 0x60dbf0 | 1 | 1 |
| 2 | 0x60dbe4 | 0x60dbe8 | 1 | 1 |
| 3 | 0x60dbf4 | 0x60dc00 | 2 | 2 |
| 4 | 0x60dc04 | 0x60dc40 | 1 | 1 |
| 5 | 0x60dc44 | 0x60dc48 | 2 | 2 |
| 6 | 0x60dc4c | 0x60dc50 | 1 | 1 |
| 7 | 0x60dc54 | 0x60dc5c | 2 | 1 |
| 8 | 0x60dc5c | 0x60dc5c | 6 | 2 |
| 9 | 0x60dc60 | 0x60dc70 | 1 | 2 |
| 10 | 0x60dc74 | 0x60dc80 | 1 | 2 |
| 11 | 0x60dc84 | 0x60dc98 | 1 | 2 |
| 12 | 0x60dc98 | 0x60dc98 | 1 | 1 |
| 13 | 0x60dc98 | 0x60dca8 | 2 | 2 |
| 14 | 0x60dcb8 | 0x60dccc | 1 | 1 |
| 15 | 0x60dcac | 0x60dcb4 | 1 | 1 |
| 16 | 0x60dcd0 | 0x60dcd8 | 2 | 2 |
| 17 | 0x60dcdc | 0x60dce4 | 1 | 2 |
| 18 | 0x60dce8 | 0x60dce8 | 1 | 2 |
| 19 | 0x60dcec | 0x60dcf4 | 1 | 1 |
| 20 | 0x60dcf8 | 0x60dcfc | 2 | 1 |
| 21 | 0x60dd04 | 0x60dd0c | 1 | 2 |
| 22 | 0x60dd10 | 0x60dd18 | 2 | 2 |
| 23 | 0x60dd1c | 0x60dd3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x60db5c\n0x60dbe3"]
    BB1["Block 1\n0x60dbe4\n0x60dbeb"]
    BB2["Block 2\n0x60dbec\n0x60dbf3"]
    BB3["Block 3\n0x60dbf4\n0x60dc03"]
    BB4["Block 4\n0x60dc04\n0x60dc43"]
    BB5["Block 5\n0x60dc44\n0x60dc4b"]
    BB6["Block 6\n0x60dc4c\n0x60dc53"]
    BB7["Block 7\n0x60dc54\n0x60dc5f"]
    BB8["Block 8\n0x60dc60\n0x60dc73"]
    BB9["Block 9\n0x60dc74\n0x60dc83"]
    BB10["Block 10\n0x60dc84\n0x60dcab"]
    BB11["Block 11\n0x60dcac\n0x60dcb7"]
    BB12["Block 12\n0x60dcb8\n0x60dccf"]
    BB13["Block 13\n0x60dcd0\n0x60dcdb"]
    BB14["Block 14\n0x60dcdc\n0x60dce7"]
    BB15["Block 15\n0x60dce8\n0x60dceb"]
    BB16["Block 16\n0x60dcec\n0x60dcf7"]
    BB17["Block 17\n0x60dcf8\n0x60dcff"]
    BB18["Block 18\n0x60dd00\n0x60dd03"]
    BB19["Block 19\n0x60dd04\n0x60dd0f"]
    BB20["Block 20\n0x60dd10\n0x60dd1b"]
    BB21["Block 21\n0x60dd1c\n0x60dd3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB5
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60db5c | 0x60dbe3 | 34 |
| 1 | 0x60dbe4 | 0x60dbeb | 2 |
| 2 | 0x60dbec | 0x60dbf3 | 2 |
| 3 | 0x60dbf4 | 0x60dc03 | 4 |
| 4 | 0x60dc04 | 0x60dc43 | 16 |
| 5 | 0x60dc44 | 0x60dc4b | 2 |
| 6 | 0x60dc4c | 0x60dc53 | 2 |
| 7 | 0x60dc54 | 0x60dc5f | 3 |
| 8 | 0x60dc60 | 0x60dc73 | 5 |
| 9 | 0x60dc74 | 0x60dc83 | 4 |
| 10 | 0x60dc84 | 0x60dcab | 10 |
| 11 | 0x60dcac | 0x60dcb7 | 3 |
| 12 | 0x60dcb8 | 0x60dccf | 6 |
| 13 | 0x60dcd0 | 0x60dcdb | 3 |
| 14 | 0x60dcdc | 0x60dce7 | 3 |
| 15 | 0x60dce8 | 0x60dceb | 1 |
| 16 | 0x60dcec | 0x60dcf7 | 3 |
| 17 | 0x60dcf8 | 0x60dcff | 2 |
| 18 | 0x60dd00 | 0x60dd03 | 1 |
| 19 | 0x60dd04 | 0x60dd0f | 3 |
| 20 | 0x60dd10 | 0x60dd1b | 3 |
| 21 | 0x60dd1c | 0x60dd3f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 8 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndx | typedef uint32 dword |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | pNum | Int16 * |
| parameter | Dist2D | bool |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindLodOfTypeInRange["FindLodOfTypeInRange"]
    FindLodOfTypeInRange_caller["FindLodOfTypeInRange"]
    FindLodOfTypeInRange_caller --> FindLodOfTypeInRange
    ClearScanCodes_callee["ClearScanCodes"]
    FindLodOfTypeInRange -->|"call"| ClearScanCodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindLodOfTypeInRange` | `CWorld` | `0x329550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60dbec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b58` | — | — | DATA | No | Yes |
| `0x32955c` | CWorld::FindLodOfTypeInRange | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879cb0` | — | — | INDIRECTION | No | Yes |
| `0x8d55f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CWorld::FindLodOfTypeInRange | CWorld | WRITE | Yes | Yes |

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

