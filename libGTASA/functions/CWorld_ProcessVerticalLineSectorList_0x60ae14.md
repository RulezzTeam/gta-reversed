# Function: `ProcessVerticalLineSectorList`

> **Qualified Name:** `CWorld::ProcessVerticalLineSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ae14` |
| **Signature** | `bool ProcessVerticalLineSectorList(CPtrList * list, CColLine * Line, CColPoint * colPoint, float * fCollisionRatio, CEntity * * refEntityPtr, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x60ae14` .. `0x60af5f` |

## Function Metadata

**Comment:**

World.cpp:1454
DWARF DIE: ad0105
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60ae14
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessVerticalLineSectorList(CPtrList * list, CColLine * Line, CColPoint * colPoint, float * fCollisionRatio, CEntity * * refEntityPtr, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessVerticalLine @ 0x31b8b0 | CCollision
 * TYPE: CPtrList * | CPtrList
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CColPoint * | CColPoint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColLine * | CColLine
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: float * | float
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 */

/* World.cpp:1454
   DWARF DIE: ad0105
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessVerticalLineSectorList
               (CPtrList *list,CColLine *Line,CColPoint *colPoint,float *fCollisionRatio,
               CEntity **refEntityPtr,bool bSeeThroughStuff,CStoredCollPoly *pStoredPoly)

{
  CEntity *this;
  bool bVar1;
  CColModel *colModel;
  CMatrix *mat;
  CPtrNode *pCVar2;
  float local_64;
  
                    /* Unresolved local var: float fRatio@[???]
                       Unresolved local var: CPtrNode * pNode@[???] */
  local_64 = *fCollisionRatio;
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar2 = list->m_pHead;
  if (pCVar2 != (CPtrNode *)0x0) {
    do {
      while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity9@[???] */
        this = pCVar2->m_pVoid;
        pCVar2 = pCVar2->m_pNext;
        if (((this->m_nScanCode != ms_nCurrentScanCode) && (((ulong)this->m_nFlags & 1) != 0)) &&
           (pIgnoreEntity != this)) break;
LAB_0060ae80:
        if (pCVar2 == (CPtrNode *)0x0) goto LAB_0060af1c;
      }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      mat = (this->super_CPlaceable).m_pMat;
      this->m_nScanCode = ms_nCurrentScanCode;
      if (mat == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
        mat = (this->super_CPlaceable).m_pMat;
      }
      colModel = CEntity::GetColModel(this);
      bVar1 = CCollision::ProcessVerticalLine
                        (Line,mat,colModel,colPoint,&local_64,bSeeThroughStuff,false,pStoredPoly);
      if (!bVar1) goto LAB_0060ae80;
      *refEntityPtr = this;
      ms_iProcessLineNumCrossings =
           ms_iProcessLineNumCrossings + CCollision::ms_iProcessLineNumCrossings;
    } while (pCVar2 != (CPtrNode *)0x0);
LAB_0060af1c:
    if (local_64 < *fCollisionRatio) {
      *fCollisionRatio = local_64;
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60ae34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x60ae48` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 2 | `0x60ae48` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60ae50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x60ae50` | **CBRANCH** | `` | `(ram, 0x60af3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60ae6c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 6 | `0x60ae6c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x60ae6c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x60ae6c` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x60ae6c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x60ae6c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (unique, 0x23d00, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60ae6c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60ae6c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x60ae6c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x60ae74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x60ae74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60ae78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 18 | `0x60ae7c` | **CBRANCH** | `` | `(ram, 0x60ae88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x60ae80` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x60ae80` | **CBRANCH** | `` | `(ram, 0x60ae6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x60ae80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60ae80` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x60ae80` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x60ae80` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x60ae80` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x60ae88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x60ae88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60ae8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x60ae8c` | **CBRANCH** | `` | `(ram, 0x60ae80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x60ae8c` | **INT_AND** | `(unique, 0x10000030, 8)` | `(unique, 0x100000e4, 8), (const, 0x1, 8)` | Bitwise AND |
| 31 | `0x60ae8c` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 32 | `0x60ae94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaf8, 8), (unique, 0x48400, 8)` | Integer inequality comparison (!=) |
| 33 | `0x60ae98` | **CBRANCH** | `` | `(ram, 0x60ae80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x60ae9c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x60ae9c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x60ae9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60aea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 38 | `0x60aea0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x60aea0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x60aea0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x60aea0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x60aea0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60aea4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x60aea4` | **CBRANCH** | `` | `(ram, 0x60aec0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x60aeac` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 46 | `0x60aeac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x60aeac` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x60aeac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x60aeac` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x60aeac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x60aeac` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x60aeb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x60aeb0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60aeb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60aeb4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60aeb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60aeb8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 58 | `0x60aeb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x60aeb8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x60aeb8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x60aeb8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x60aeb8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x60aebc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x60aebc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x60aebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x60aec0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x60aec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x60aec0` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x60aec0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x60aec0` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x60aec0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x60aec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 73 | `0x60aec4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x60aec4` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x60aec4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x60aec4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x60aec4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x60aecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60aee8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b8b0, 8), (register, 0x4008, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 80 | `0x60aee8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x60aee8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x60aee8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x60aee8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x60aee8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x60aeec` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 86 | `0x60aeec` | **CBRANCH** | `` | `(ram, 0x60ae80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x60aef0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 88 | `0x60aef0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x60aef0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x60aef0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x60aef0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x60af10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xa72f2c, 4)` | Integer addition |
| 93 | `0x60af18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x60af18` | **CBRANCH** | `` | `(ram, 0x60ae6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x60af1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x60af1c` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x60af1c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x60af1c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(unique, 0x23d00, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x60af1c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x60af24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 101 | `0x60af28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 102 | `0x60af2c` | **CBRANCH** | `` | `(ram, 0x60af3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x60af34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 104 | `0x60af34` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x60af34` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x60af34` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x60af34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x60af3c` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x60af3c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x60af3c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x60af3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x60af40` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 113 | `0x60af40` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 114 | `0x60af40` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 115 | `0x60af40` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 116 | `0x60af5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x60af5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x60af5c` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 119 | `0x60af5c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 120 | `0x60af5c` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 121 | `0x60af5c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 122 | `0x60af5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x60af5c` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 124 | `0x60af5c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 125 | `0x60af5c` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 126 | `0x60af5c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 127 | `0x60af5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 980 | 980 | 0 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 70 | 638 | 568 |
| pCVar2 | (register, 0x40d8, 8) | ? | — | 638 | 982 | 344 |
| pCVar2 | (register, 0x40d8, 8) | ? | — | 53 | 638 | 585 |
| colPoint | (register, 0x4010, 8) | ? | — | 233 | 233 | 0 |
| mat | (register, 0x40d0, 8) | ? | — | 233 | 630 | 397 |
| mat | (register, 0x40d0, 8) | ? | — | 192 | 630 | 438 |
| mat | (register, 0x40d0, 8) | ? | — | 213 | 630 | 417 |
| Line | (register, 0x4008, 8) | ? | — | 233 | 233 | 0 |
| colModel | (register, 0x4000, 8) | ? | — | 216 | 233 | 17 |
| bVar1 | (register, 0x4000, 1) | ? | — | 233 | 236 | 3 |
| refEntityPtr | (register, 0x4020, 8) | ? | — | 240 | 240 | 0 |
| fCollisionRatio | (register, 0x4018, 8) | ? | — | 45 | 123 | 78 |
| this | (unique, 0x48400, 8) | ? | — | 68 | 1011 | 943 |
| pStoredPoly | (register, 0x4030, 8) | ? | — | 233 | 233 | 0 |
| bSeeThroughStuff | (register, 0x4028, 1) | ? | — | 233 | 233 | 0 |
| local_64 | (unique, 0x48f00, 4) | ? | — | 45 | 785 | 740 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 780 | 787 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 784 | 786 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 780 | 781 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 781 | 787 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 782 | 787 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 782 | 783 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 783 | 786 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 123 | 786 | 663 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| colPoint | CColPoint * | 1 |
| Line | CColLine * | 1 |
| refEntityPtr | CEntity * * | 1 |
| fCollisionRatio | float * | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |
| bSeeThroughStuff | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x40d8, 8) | 0x60ae6c | PTRSUB@0x60ae6c, PTRSUB@0x60ae6c |
| mat | (register, 0x40d0, 8) | 0x60aec0 | CALL@0x60aee8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x60ae6c | INDIRECT@0x60aeac, MULTIEQUAL@0x60aec0, MULTIEQUAL@0x60ae80, MULTIEQUAL@0x60ae80, MULTI... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x60ae80 | MULTIEQUAL@0x60ae6c, MULTIEQUAL@0x60af1c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x60aec0 | INDIRECT@0x60aec4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x60af1c | FLOAT_LESS@0x60af28, STORE@0x60af34 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 69

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60ae14 | — |
| block_1 | BlockNode | B1 | 0x60ae6c | — |
| block_2 | BlockNode | B2 | 0x60ae88 | — |
| block_3 | BlockNode | B3 | 0x60ae90 | — |
| block_4 | BlockNode | B4 | 0x60ae9c | — |
| block_5 | BlockNode | B5 | 0x60aea8 | — |
| block_6 | BlockNode | B6 | 0x60aec0 | — |
| block_7 | BlockNode | B7 | 0x60aef0 | — |
| block_8 | BlockNode | B8 | 0x60ae80 | — |
| block_9 | BlockNode | B9 | 0x60af1c | — |
| block_10 | BlockNode | B10 | 0x60af30 | — |
| block_11 | BlockNode | B11 | 0x60af3c | — |
| stmt_0 | StmtNode | load | 0x60ae34 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60ae48 | 1 |
| expr_3 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60ae48 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60ae50 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x60ae50 | 4 |
| expr_9 | ExprNode | None (ram, 0x60af3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x60ae6c | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_12 | StmtNode | load | 0x60ae6c | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60ae6c | 7 |
| expr_15 | ExprNode | (register, 0x40d8, 8) (unique, 0x48700, 8), (unique, 0x48700, 8), (register, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x60ae6c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x60ae6c | 9 |
| expr_19 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60ae6c | 10 |
| expr_21 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60ae6c | 11 |
| expr_23 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (unique, 0x23d00, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ae6c | 12 |
| expr_25 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x60ae6c | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60ae6c | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x60ae74 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60ae74 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60ae78 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x60ae7c | 18 |
| expr_37 | ExprNode | None (ram, 0x60ae88, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x60ae80 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x60ae80 | 20 |
| expr_41 | ExprNode | None (ram, 0x60ae6c, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ae80 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x60ae80 | 22 |
| expr_45 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)... | — | — |
| stmt_46 | StmtNode | assignment | 0x60ae80 | 23 |
| expr_47 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x60ae80 | 24 |
| expr_49 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)... | — | — |
| stmt_50 | StmtNode | assignment | 0x60ae80 | 25 |
| expr_51 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_52 | StmtNode | load | 0x60ae88 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60ae88 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60ae8c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x60ae8c | 29 |
| expr_59 | ExprNode | None (ram, 0x60ae80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x60ae8c | 30 |
| expr_61 | ExprNode | (unique, 0x10000030, 8) (unique, 0x100000e4, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60ae8c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60ae94 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0xcdcaf8, 8), (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x60ae98 | 33 |
| expr_67 | ExprNode | None (ram, 0x60ae80, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x60ae9c | 34 |
| expr_69 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60ae9c | 35 |
| expr_71 | ExprNode | (unique, 0x10000074, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60ae9c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | store | 0x60aea0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x60aea0 | 38 |
| expr_77 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xc3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60aea0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60aea0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xc3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60aea0 | 41 |
| expr_83 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60aea0 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60aea4 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x60aea4 | 44 |
| expr_89 | ExprNode | None (ram, 0x60aec0, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | call | 0x60aeac | 45 |
| expr_91 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60aeac | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x60aeac | 47 |
| expr_95 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xc8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60aeac | 48 |
| expr_97 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60aeac | 49 |
| expr_99 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xc8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60aeac | 50 |
| expr_101 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60aeac | 51 |
| expr_103 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x60aeb0 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60aeb0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60aeb0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60aeb4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60aeb4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x60aeb8 | 57 |
| expr_115 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60aeb8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60aeb8 | 59 |
| expr_119 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xd3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60aeb8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xd3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60aeb8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xd3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60aeb8 | 62 |
| expr_125 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd3, 4) | — | — |
| stmt_126 | StmtNode | load | 0x60aebc | 63 |
| expr_127 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60aebc | 64 |
| expr_129 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x60aebc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x60aec0 | 66 |
| expr_133 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60aec0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x60aec0 | 68 |
| expr_137 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60aec0 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60aec0 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60aec0 | 71 |
| expr_143 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_144 | StmtNode | call | 0x60aec4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x48400, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x60aec4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60aec4 | 74 |
| expr_149 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xd8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60aec4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xd8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60aec4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xd8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60aec4 | 77 |
| expr_155 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60aecc | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_158 | StmtNode | call | 0x60aee8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x31b8b0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x60aee8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x60aee8 | 81 |
| expr_163 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xe9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x60aee8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xe9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x60aee8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xe9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x60aee8 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xe9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x60aeec | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x60aeec | 86 |
| expr_173 | ExprNode | None (ram, 0x60ae80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | store | 0x60aef0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60aef0 | 88 |
| expr_177 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xf0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x60aef0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x60aef0 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xf0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x60aef0 | 91 |
| expr_183 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x60af10 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdcb04, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x60af18 | 93 |
| expr_187 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x60af18 | 94 |
| expr_189 | ExprNode | None (ram, 0x60ae6c, 1), (unique, 0x31400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x60af1c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x60af1c | 96 |
| expr_193 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x60af1c | 97 |
| expr_195 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60af1c | 98 |
| expr_197 | ExprNode | (ram, 0xcdcb04, 4) (unique, 0x23d00, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60af1c | 99 |
| expr_199 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_200 | StmtNode | load | 0x60af24 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x60af28 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x60af2c | 102 |
| expr_205 | ExprNode | None (ram, 0x60af3c, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | store | 0x60af34 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x60af34 | 104 |
| expr_209 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x7b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x60af34 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x7b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x60af34 | 106 |
| expr_213 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x7b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x60af34 | 107 |
| expr_215 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x7b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x60af3c | 108 |
| expr_217 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x60af3c | 109 |
| expr_219 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60af3c | 110 |
| expr_221 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x60af3c | 111 |
| expr_223 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x60af40 | 112 |
| expr_225 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x60af40 | 113 |
| expr_227 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x60af40 | 114 |
| expr_229 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x60af40 | 115 |
| expr_231 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_232 | StmtNode | return | 0x60af5c | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x60af5c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x60af5c | 118 |
| expr_237 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x60af5c | 119 |
| expr_239 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x60af5c | 120 |
| expr_241 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x60af5c | 121 |
| expr_243 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x60af5c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x60af5c | 123 |
| expr_247 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x60af5c | 124 |
| expr_249 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x60af5c | 125 |
| expr_251 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x60af5c | 126 |
| expr_253 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_254 | StmtNode | return | 0x60af5c | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60ae34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x60ae48 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 2 | 0x60ae48 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60ae50 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60ae50 | if ((unique, 0x31600, 1)) goto (ram, 0x60af3c, 1) |  | (ram, 0x60af3c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x60ae6c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 6 | 0x60ae6c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x60ae6c | (register, 0x40d8, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x40d8, 8) | inferred |
| 8 | 0x60ae6c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (un... | inferred |
| 9 | 0x60ae6c | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 10 | 0x60ae6c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 11 | 0x60ae6c | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (unique, 0x23d00, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (unique, 0x23d00, 4), (ram, 0xcdcb04, 4) | inferred |
| 12 | 0x60ae6c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 13 | 0x60ae6c | (unique, 0x10000054, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x60ae6c | (unique, 0x48500, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x60ae74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x60ae74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 17 | 0x60ae78 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 18 | 0x60ae7c | if ((register, 0x108, 1)) goto (ram, 0x60ae88, 1) |  | (ram, 0x60ae88, 1), (register, 0x108, 1) | inferred |
| 19 | 0x60ae80 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 20 | 0x60ae80 | if ((unique, 0x31400, 1)) goto (ram, 0x60ae6c, 1) |  | (ram, 0x60ae6c, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x60ae80 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 22 | 0x60ae80 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0... | inferred |
| 23 | 0x60ae80 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 24 | 0x60ae80 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0... | inferred |
| 25 | 0x60ae80 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 26 | 0x60ae88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x60ae88 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 28 | 0x60ae8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 29 | 0x60ae8c | if ((unique, 0x30c00, 1)) goto (ram, 0x60ae80, 1) |  | (ram, 0x60ae80, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x60ae8c | (unique, 0x10000030, 8) = int_and((unique, 0x100000e4, 8), (const, 0x1, 8)) | (unique, 0x10000030, 8) | (unique, 0x100000e4, 8), (const, 0x1, 8) | inferred |
| 31 | 0x60ae8c | (unique, 0x100000e4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000e4, 8) | (register, 0x4048, 8) | inferred |
| 32 | 0x60ae94 | (register, 0x108, 1) = int_notequal((ram, 0xcdcaf8, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (ram, 0xcdcaf8, 8), (unique, 0x48400, 8) | inferred |
| 33 | 0x60ae98 | if ((register, 0x108, 1)) goto (ram, 0x60ae80, 1) |  | (ram, 0x60ae80, 1), (register, 0x108, 1) | inferred |
| 34 | 0x60ae9c | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x60ae9c | (unique, 0x10000074, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 36 | 0x60ae9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x18, 8) | inferred |
| 37 | 0x60aea0 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 38 | 0x60aea0 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xc3, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xc3, 4) | inferred |
| 39 | 0x60aea0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc3, 4) | inferred |
| 40 | 0x60aea0 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xc3, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xc3, 4) | inferred |
| 41 | 0x60aea0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc3, 4) | inferred |
| 42 | 0x60aea0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 43 | 0x60aea4 | (unique, 0x31400, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x60aea4 | if ((unique, 0x31400, 1)) goto (ram, 0x60aec0, 1) |  | (ram, 0x60aec0, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x60aeac | (ram, 0x325610, 8)((unique, 0x100000ec, 8)) |  | (ram, 0x325610, 8), (unique, 0x100000ec, 8) | inferred |
| 46 | 0x60aeac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4) | inferred |
| 47 | 0x60aeac | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xc8, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xc8, 4) | inferred |
| 48 | 0x60aeac | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc8, 4) | inferred |
| 49 | 0x60aeac | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xc8, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xc8, 4) | inferred |
| 50 | 0x60aeac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc8, 4) | inferred |
| 51 | 0x60aeac | (unique, 0x100000ec, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x100000ec, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 52 | 0x60aeb0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x60aeb0 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 54 | 0x60aeb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x18, 8) | inferred |
| 55 | 0x60aeb4 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60aeb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 57 | 0x60aeb8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x60aeb8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4) | inferred |
| 59 | 0x60aeb8 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xd3, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xd3, 4) | inferred |
| 60 | 0x60aeb8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd3, 4) | inferred |
| 61 | 0x60aeb8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xd3, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xd3, 4) | inferred |
| 62 | 0x60aeb8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd3, 4) | inferred |
| 63 | 0x60aebc | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x60aebc | (unique, 0x100000ac, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 65 | 0x60aebc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x18, 8) | inferred |
| 66 | 0x60aec0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 67 | 0x60aec0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 68 | 0x60aec0 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 69 | 0x60aec0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 70 | 0x60aec0 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 71 | 0x60aec0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 72 | 0x60aec4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x48400, 8) | inferred |
| 73 | 0x60aec4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4) | inferred |
| 74 | 0x60aec4 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xd8, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xd8, 4) | inferred |
| 75 | 0x60aec4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd8, 4) | inferred |
| 76 | 0x60aec4 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xd8, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xd8, 4) | inferred |
| 77 | 0x60aec4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd8, 4) | inferred |
| 78 | 0x60aecc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 79 | 0x60aee8 | (register, 0x4000, 1) = (ram, 0x31b8b0, 8)((register, 0x4008, 8), (register, 0x40d0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x4028, 1), (const, 0x0, 1), (register, 0x4030, 8)) | (register, 0x4000, 1) | (ram, 0x31b8b0, 8), (register, 0x4008, 8), (register, 0x40d0, 8), (... | inferred |
| 80 | 0x60aee8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe9, 4) | inferred |
| 81 | 0x60aee8 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xe9, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xe9, 4) | inferred |
| 82 | 0x60aee8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe9, 4) | inferred |
| 83 | 0x60aee8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xe9, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xe9, 4) | inferred |
| 84 | 0x60aee8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xe9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xe9, 4) | inferred |
| 85 | 0x60aeec | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 86 | 0x60aeec | if ((unique, 0x30c00, 1)) goto (ram, 0x60ae80, 1) |  | (ram, 0x60ae80, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x60aef0 | *((register, 0x4020, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48400, 8) | exact |
| 88 | 0x60aef0 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xf0, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xf0, 4) | inferred |
| 89 | 0x60aef0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf0, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf0, 4) | inferred |
| 90 | 0x60aef0 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xf0, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xf0, 4) | inferred |
| 91 | 0x60aef0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf0, 4) | inferred |
| 92 | 0x60af10 | (unique, 0x23d00, 4) = (ram, 0xcdcb04, 4) + (ram, 0xa72f2c, 4) | (unique, 0x23d00, 4) | (ram, 0xcdcb04, 4), (ram, 0xa72f2c, 4) | exact |
| 93 | 0x60af18 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 94 | 0x60af18 | if ((unique, 0x31400, 1)) goto (ram, 0x60ae6c, 1) |  | (ram, 0x60ae6c, 1), (unique, 0x31400, 1) | inferred |
| 95 | 0x60af1c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 96 | 0x60af1c | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 97 | 0x60af1c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 98 | 0x60af1c | (ram, 0xcdcb04, 4) = phi((unique, 0x23d00, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (unique, 0x23d00, 4), (ram, 0xcdcb04, 4) | inferred |
| 99 | 0x60af1c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 100 | 0x60af24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 101 | 0x60af28 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x60af2c | if ((register, 0x100, 1)) goto (ram, 0x60af3c, 1) |  | (ram, 0x60af3c, 1), (register, 0x100, 1) | inferred |
| 103 | 0x60af34 | *((register, 0x4018, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffff9... | exact |
| 104 | 0x60af34 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x7b, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x7b, 4) | inferred |
| 105 | 0x60af34 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x7b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x7b, 4) | inferred |
| 106 | 0x60af34 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x7b, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x7b, 4) | inferred |
| 107 | 0x60af34 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x7b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x7b, 4) | inferred |
| 108 | 0x60af3c | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 109 | 0x60af3c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 110 | 0x60af3c | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 111 | 0x60af3c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 112 | 0x60af40 | (ram, 0xa72f2c, 4) = copy((ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4) | inferred |
| 113 | 0x60af40 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 114 | 0x60af40 | (ram, 0xcdcb04, 4) = copy((ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4) | inferred |
| 115 | 0x60af40 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 116 | 0x60af5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x60af5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x60af5c | (ram, 0xa72f2c, 4) = copy((ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4) | inferred |
| 119 | 0x60af5c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 120 | 0x60af5c | (ram, 0xcdcb04, 4) = copy((ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4) | inferred |
| 121 | 0x60af5c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 122 | 0x60af5c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x60af5c | (ram, 0xa72f2c, 4) = copy((ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4) | inferred |
| 124 | 0x60af5c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 125 | 0x60af5c | (ram, 0xcdcb04, 4) = copy((ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4) | inferred |
| 126 | 0x60af5c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 127 | 0x60af5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x60ae14\n0x60ae50"]
    BB1["Block 1\n0x60ae6c\n0x60ae7c"]
    BB2["Block 2\n0x60ae88\n0x60ae8c"]
    BB3["Block 3\n0x60ae90\n0x60ae98"]
    BB4["Block 4\n0x60ae9c\n0x60aea4"]
    BB5["Block 5\n0x60aea8\n0x60aebc"]
    BB6["Block 6\n0x60aec0\n0x60aeec"]
    BB7["Block 7\n0x60aef0\n0x60af18"]
    BB8["Block 8\n0x60ae80\n0x60ae80"]
    BB9["Block 9\n0x60af1c\n0x60af2c"]
    BB10["Block 10\n0x60af30\n0x60af5c"]
    BB11["Block 11\n0x60af3c\n0x60af5c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ae14 | 0x60ae50 | 0 | 2 |
| 1 | 0x60ae6c | 0x60ae7c | 3 | 2 |
| 2 | 0x60ae88 | 0x60ae8c | 1 | 2 |
| 3 | 0x60ae90 | 0x60ae98 | 1 | 2 |
| 4 | 0x60ae9c | 0x60aea4 | 1 | 2 |
| 5 | 0x60aea8 | 0x60aebc | 1 | 1 |
| 6 | 0x60aec0 | 0x60aeec | 2 | 2 |
| 7 | 0x60aef0 | 0x60af18 | 1 | 2 |
| 8 | 0x60ae80 | 0x60ae80 | 4 | 2 |
| 9 | 0x60af1c | 0x60af2c | 2 | 2 |
| 10 | 0x60af30 | 0x60af5c | 1 | 0 |
| 11 | 0x60af3c | 0x60af5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x60ae14\n0x60ae53"]
    BB1["Block 1\n0x60ae54\n0x60ae6b"]
    BB2["Block 2\n0x60ae6c\n0x60ae7f"]
    BB3["Block 3\n0x60ae80\n0x60ae83"]
    BB4["Block 4\n0x60ae84\n0x60ae87"]
    BB5["Block 5\n0x60ae88\n0x60ae8f"]
    BB6["Block 6\n0x60ae90\n0x60ae9b"]
    BB7["Block 7\n0x60ae9c\n0x60aea7"]
    BB8["Block 8\n0x60aea8\n0x60aebf"]
    BB9["Block 9\n0x60aec0\n0x60aeef"]
    BB10["Block 10\n0x60aef0\n0x60af1b"]
    BB11["Block 11\n0x60af1c\n0x60af2f"]
    BB12["Block 12\n0x60af30\n0x60af3b"]
    BB13["Block 13\n0x60af3c\n0x60af3f"]
    BB14["Block 14\n0x60af40\n0x60af5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60ae14 | 0x60ae53 | 16 |
| 1 | 0x60ae54 | 0x60ae6b | 6 |
| 2 | 0x60ae6c | 0x60ae7f | 5 |
| 3 | 0x60ae80 | 0x60ae83 | 1 |
| 4 | 0x60ae84 | 0x60ae87 | 1 |
| 5 | 0x60ae88 | 0x60ae8f | 2 |
| 6 | 0x60ae90 | 0x60ae9b | 3 |
| 7 | 0x60ae9c | 0x60aea7 | 3 |
| 8 | 0x60aea8 | 0x60aebf | 6 |
| 9 | 0x60aec0 | 0x60aeef | 12 |
| 10 | 0x60aef0 | 0x60af1b | 11 |
| 11 | 0x60af1c | 0x60af2f | 5 |
| 12 | 0x60af30 | 0x60af3b | 3 |
| 13 | 0x60af3c | 0x60af3f | 1 |
| 14 | 0x60af40 | 0x60af5f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 1 | 8 |
| 1 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | colPoint | CColPoint * |
| parameter | Line | CColLine * |
| parameter | refEntityPtr | CEntity * * |
| parameter | fCollisionRatio | float * |
| parameter | pStoredPoly | CStoredCollPoly * |
| parameter | bSeeThroughStuff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31b8b0, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLineSectorList["ProcessVerticalLineSectorList"]
    ProcessVerticalLineSector_caller["ProcessVerticalLineSector"]
    ProcessVerticalLineSector_caller --> ProcessVerticalLineSectorList
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessVerticalLineSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessVerticalLineSectorList -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    ProcessVerticalLineSectorList -->|"call"| GetColModel_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessVerticalLineSectorList -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLineSector` | `CWorld` | `0x60a87c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x60aeac` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x60aeb8` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x60aec4` | No | Yes | GetColModel |
| `ProcessVerticalLine` | `CCollision` | `0x31b8b0` | `0x60aee8` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c20` | — | — | INDIRECTION | No | Yes |
| `0x8d52d8` | — | — | DATA | No | Yes |
| `0x60a8fc` | CWorld::ProcessVerticalLineSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a948` | CWorld::ProcessVerticalLineSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a96c` | CWorld::ProcessVerticalLineSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a994` | CWorld::ProcessVerticalLineSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a9bc` | CWorld::ProcessVerticalLineSector | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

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

