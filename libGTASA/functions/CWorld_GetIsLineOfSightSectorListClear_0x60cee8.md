# Function: `GetIsLineOfSightSectorListClear`

> **Qualified Name:** `CWorld::GetIsLineOfSightSectorListClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60cee8` |
| **Signature** | `bool GetIsLineOfSightSectorListClear(CPtrList * list, CColLine * line, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x60cee8` .. `0x60d01b` |

## Function Metadata

**Comment:**

World.cpp:2565
DWARF DIE: ad6efc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60cee8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool GetIsLineOfSightSectorListClear(CPtrList * list, CColLine * line, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsModelIndexADoor @ 0x32b700 | CGarages
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: TestLineOfSight @ 0x320d40 | CCollision
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPtrList * | CPtrList
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CColLine * | CColLine
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 */

/* World.cpp:2565
   DWARF DIE: ad6efc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::GetIsLineOfSightSectorListClear
               (CPtrList *list,CColLine *line,bool bSeeThroughStuff,bool bIgnoreSomeObjectsForCamera
               )

{
  CEntity *this;
  char cVar1;
  bool bVar2;
  CColModel *colModel;
  CMatrix *mat;
  CPtrNode *pCVar3;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar3 = list->m_pHead;
joined_r0x0060cf10:
  do {
    do {
      if (pCVar3 == (CPtrNode *)0x0) {
        return true;
      }
      this = pCVar3->m_pVoid;
      pCVar3 = pCVar3->m_pNext;
    } while (((this->m_nScanCode == ms_nCurrentScanCode) || (((ulong)this->m_nFlags & 1) == 0)) ||
            (this->m_nScanCode = ms_nCurrentScanCode, pIgnoreEntity == this));
                    /* Begin: inline bool CameraToIgnoreThisObject(CEntity * pObject) */
    if ((bIgnoreSomeObjectsForCamera) &&
       (bVar2 = CGarages::IsModelIndexADoor((int)this->m_nModelIndex), !bVar2)) {
      cVar1 = *(char *)(*(long *)((long)&this[4].m_pLastRenderedLink + 4) + 0x1e);
      if (cVar1 == '\x03') {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity7@[???] */
        if (gCurCamColVars < 10) goto joined_r0x0060cf10;
      }
      else if ((cVar1 != '\x02') && ((cVar1 != '\x01' || (9 < gCurCamColVars))))
      goto joined_r0x0060cf10;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    mat = (this->super_CPlaceable).m_pMat;
    if (mat == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      mat = (this->super_CPlaceable).m_pMat;
    }
    colModel = CEntity::GetColModel(this);
    bVar2 = CCollision::TestLineOfSight(line,mat,colModel,bSeeThroughStuff,false);
    if (bVar2) {
      return false;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60cf04` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 1 | `0x60cf04` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60cf10` | **INT_EQUAL** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x60cf10` | **CBRANCH** | `` | `(ram, 0x60cff4, 1), (unique, 0x100000f3, 1)` | Conditional branch based on boolean condition |
| 4 | `0x60cf10` | **MULTIEQUAL** | `(unique, 0x100000eb, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x60cf10` | **MULTIEQUAL** | `(unique, 0x100000f4, 2)` | `(ram, 0xd18350, 2), (unique, 0x100000f4, 2), (unique, 0x100000f4, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60cf10` | **MULTIEQUAL** | `(unique, 0x100000f6, 8)` | `(ram, 0xcdcaf8, 8), (unique, 0x100000f6, 8), (unique, 0x100000f6, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x60cf10` | **MULTIEQUAL** | `(unique, 0x100000fe, 1)` | `(ram, 0x9858bc, 1), (unique, 0x100000fe, 1), (unique, 0x100000fe, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60cf34` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9858bc, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 9 | `0x60cf38` | **CBRANCH** | `` | `(ram, 0x60cfac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x60cf40` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 11 | `0x60cf40` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x60cf40` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60cf40` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x60cf48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x60cf48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60cf4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x100000f4, 2)` | Integer equality comparison (==) |
| 17 | `0x60cf50` | **CBRANCH** | `` | `(ram, 0x60cff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x60cf54` | **LOAD** | `(unique, 0x10000126, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x60cf54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x60cf58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000055, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x60cf58` | **CBRANCH** | `` | `(ram, 0x60cff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x60cf58` | **INT_AND** | `(unique, 0x10000055, 1)` | `(unique, 0x1000012e, 8), (const, 0x1, 8)` | Bitwise AND |
| 23 | `0x60cf58` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 24 | `0x60cf5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000f4, 2)` | Store value to memory address |
| 25 | `0x60cf5c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(unique, 0x100000fe, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x60cf5c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100000f6, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x60cf5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000f4, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x60cf5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x60cf64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaf8, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 30 | `0x60cf68` | **CBRANCH** | `` | `(ram, 0x60cff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x60cf6c` | **CBRANCH** | `` | `(ram, 0x60cfac, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 32 | `0x60cf70` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x60cf70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x60cf74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b700, 8), (register, 0x4000, 4)` | Direct function call |
| 35 | `0x60cf74` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x60cf74` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x60cf74` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x60cf74` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x60cf78` | **CBRANCH** | `` | `(ram, 0x60cfac, 1), (unique, 0x10000122, 1)` | Conditional branch based on boolean condition |
| 40 | `0x60cf78` | **BOOL_NEGATE** | `(unique, 0x10000122, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 41 | `0x60cf7c` | **PTRADD** | `(unique, 0x10000093, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x60cf7c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60cf7c` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x60cf7c` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 45 | `0x60cf7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 46 | `0x60cf80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 47 | `0x60cf84` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer addition |
| 48 | `0x60cf84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x60cf84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 50 | `0x60cf8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 51 | `0x60cf90` | **CBRANCH** | `` | `(ram, 0x60cf34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x60cf94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 53 | `0x60cf98` | **CBRANCH** | `` | `(ram, 0x60cfac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x60cf9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 55 | `0x60cfa0` | **CBRANCH** | `` | `(ram, 0x60cff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x60cfa4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 1), (ram, 0x9858bc, 1)` | Unsigned integer less-than (<) |
| 57 | `0x60cfa8` | **CBRANCH** | `` | `(ram, 0x60cff0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x60cfac` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x60cfac` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x60cfac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x60cfac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x60cfac` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60cfac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x60cfb0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x60cfb0` | **CBRANCH** | `` | `(ram, 0x60cfcc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x60cfb8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000014e, 8)` | Direct function call |
| 67 | `0x60cfb8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x60cfb8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x60cfb8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x60cfb8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x60cfbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x60cfbc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x60cfbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x60cfc0` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x60cfc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x60cfc4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 77 | `0x60cfc4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x60cfc4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x60cfc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x60cfc8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x60cfc8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x60cfc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x60cfcc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x60cfcc` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x60cfcc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x60cfcc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x60cfd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 88 | `0x60cfd0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x60cfd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x60cfd0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x60cfe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320d40, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 92 | `0x60cfe8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x60cfe8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x60cfe8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x60cfec` | **CBRANCH** | `` | `(ram, 0x60d014, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 96 | `0x60cff8` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 97 | `0x60cff8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 98 | `0x60cff8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 99 | `0x60d010` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 100 | `0x60d010` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x60d010` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 102 | `0x60d010` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 103 | `0x60d010` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 104 | `0x60d010` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x60d010` | **COPY** | `(ram, 0x9858bc, 1)` | `(unique, 0x100000fe, 1)` | Direct copy/assignment of a value |
| 106 | `0x60d010` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100000f6, 8)` | Direct copy/assignment of a value |
| 107 | `0x60d010` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100000f4, 2)` | Direct copy/assignment of a value |
| 108 | `0x60d010` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 61 | 854 | 793 |
| pCVar3 | (unique, 0x100000eb, 8) | ? | — | 44 | 854 | 810 |
| pCVar3 | (register, 0x40c0, 8) | ? | — | 41 | 854 | 813 |
| list | (register, 0x4000, 8) | ? | — | 836 | 836 | 0 |
| this | (unique, 0x48400, 8) | ? | — | 59 | 883 | 824 |
| bSeeThroughStuff | (register, 0x4010, 1) | ? | — | 208 | 208 | 0 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 128 | 160 | 32 |
| bVar2 | (register, 0x4000, 1) | ? | — | 112 | 866 | 754 |
| bVar2 | (register, 0x4000, 1) | ? | — | 208 | 213 | 5 |
| line | (register, 0x4008, 8) | ? | — | 208 | 208 | 0 |
| colModel | (register, 0x4000, 8) | ? | — | 200 | 208 | 8 |
| bIgnoreSomeObjectsForCamera | (register, 0x4018, 1) | ? | — | 107 | 107 | 0 |
| mat | (register, 0x40b8, 8) | ? | — | 208 | 624 | 416 |
| mat | (register, 0x40b8, 8) | ? | — | 179 | 624 | 445 |
| mat | (register, 0x40b8, 8) | ? | — | 197 | 624 | 427 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| bSeeThroughStuff | bool | 1 |
| line | CColLine * | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x100000eb, 8) | 0x60cf10 | INT_EQUAL@0x60cf10, PTRSUB@0x60cf40, PTRSUB@0x60cf40 |
| mat | (register, 0x40b8, 8) | 0x60cfcc | CALL@0x60cfe8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60cee8 | — |
| block_1 | BlockNode | B1 | 0x60cf10 | — |
| block_2 | BlockNode | B2 | 0x60cff4 | — |
| block_3 | BlockNode | B3 | 0x60cf40 | — |
| block_4 | BlockNode | B4 | 0x60cf54 | — |
| block_5 | BlockNode | B5 | 0x60cf5c | — |
| block_6 | BlockNode | B6 | 0x60cf6c | — |
| block_7 | BlockNode | B7 | 0x60cf70 | — |
| block_8 | BlockNode | B8 | 0x60cf7c | — |
| block_9 | BlockNode | B9 | 0x60cf34 | — |
| block_10 | BlockNode | B10 | 0x60cf94 | — |
| block_11 | BlockNode | B11 | 0x60cf9c | — |
| block_12 | BlockNode | B12 | 0x60cfa4 | — |
| block_13 | BlockNode | B13 | 0x60cfac | — |
| block_14 | BlockNode | B14 | 0x60cfb4 | — |
| block_15 | BlockNode | B15 | 0x60cfcc | — |
| block_16 | BlockNode | B16 | 0x60cff8 | — |
| stmt_0 | StmtNode | load | 0x60cf04 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60cf04 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60cf10 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60cf10 | 3 |
| expr_7 | ExprNode | None (ram, 0x60cff4, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60cf10 | 4 |
| expr_9 | ExprNode | (unique, 0x100000eb, 8) (register, 0x40c0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x60cf10 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f4, 2) (ram, 0xd18350, 2), (unique, 0x100000f4, 2), (unique,... | — | — |
| stmt_12 | StmtNode | assignment | 0x60cf10 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f6, 8) (ram, 0xcdcaf8, 8), (unique, 0x100000f6, 8), (unique,... | — | — |
| stmt_14 | StmtNode | assignment | 0x60cf10 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fe, 1) (ram, 0x9858bc, 1), (unique, 0x100000fe, 1), (unique,... | — | — |
| stmt_16 | StmtNode | assignment | 0x60cf34 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (ram, 0x9858bc, 1), (const, 0xa, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x60cf38 | 9 |
| expr_19 | ExprNode | None (ram, 0x60cfac, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | load | 0x60cf40 | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_22 | StmtNode | load | 0x60cf40 | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60cf40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60cf40 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x60cf48 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60cf48 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60cf4c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x100000f4, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x60cf50 | 17 |
| expr_35 | ExprNode | None (ram, 0x60cff0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x60cf54 | 18 |
| expr_37 | ExprNode | (unique, 0x10000126, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60cf54 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60cf58 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000055, 1), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x60cf58 | 21 |
| expr_43 | ExprNode | None (ram, 0x60cff0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x60cf58 | 22 |
| expr_45 | ExprNode | (unique, 0x10000055, 1) (unique, 0x1000012e, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60cf58 | 23 |
| expr_47 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8) | — | — |
| stmt_48 | StmtNode | store | 0x60cf5c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000f4, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x60cf5c | 25 |
| expr_51 | ExprNode | (ram, 0x9858bc, 1) (unique, 0x100000fe, 1), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x60cf5c | 26 |
| expr_53 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100000f6, 8), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60cf5c | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000f4, 2), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60cf5c | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60cf64 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (ram, 0xcdcaf8, 8), (unique, 0x48400, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x60cf68 | 30 |
| expr_61 | ExprNode | None (ram, 0x60cff0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x60cf6c | 31 |
| expr_63 | ExprNode | None (ram, 0x60cfac, 1), (register, 0x4018, 1) | — | — |
| stmt_64 | StmtNode | load | 0x60cf70 | 32 |
| expr_65 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60cf70 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_68 | StmtNode | call | 0x60cf74 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x32b700, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60cf74 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x60cf74 | 36 |
| expr_73 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60cf74 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60cf74 | 38 |
| expr_77 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x60cf78 | 39 |
| expr_79 | ExprNode | None (ram, 0x60cfac, 1), (unique, 0x10000122, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x60cf78 | 40 |
| expr_81 | ExprNode | (unique, 0x10000122, 1) (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x60cf7c | 41 |
| expr_83 | ExprNode | (unique, 0x10000093, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60cf7c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60cf7c | 43 |
| expr_87 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60cf7c | 44 |
| expr_89 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60cf7c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_92 | StmtNode | load | 0x60cf80 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60cf84 | 47 |
| expr_95 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_96 | StmtNode | load | 0x60cf84 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60cf84 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000146, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60cf8c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x60cf90 | 51 |
| expr_103 | ExprNode | None (ram, 0x60cf34, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x60cf94 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x60cf98 | 53 |
| expr_107 | ExprNode | None (ram, 0x60cfac, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x60cf9c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x60cfa0 | 55 |
| expr_111 | ExprNode | None (ram, 0x60cff0, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x60cfa4 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (const, 0x9, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x60cfa8 | 57 |
| expr_115 | ExprNode | None (ram, 0x60cff0, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | load | 0x60cfac | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60cfac | 59 |
| expr_119 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)... | — | — |
| stmt_120 | StmtNode | assignment | 0x60cfac | 60 |
| expr_121 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x60cfac | 61 |
| expr_123 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_124 | StmtNode | assignment | 0x60cfac | 62 |
| expr_125 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60cfac | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60cfb0 | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x60cfb0 | 65 |
| expr_131 | ExprNode | None (ram, 0x60cfcc, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | call | 0x60cfb8 | 66 |
| expr_133 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60cfb8 | 67 |
| expr_135 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0xb8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60cfb8 | 68 |
| expr_137 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xb8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60cfb8 | 69 |
| expr_139 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xb8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60cfb8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | load | 0x60cfbc | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60cfbc | 72 |
| expr_145 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x60cfbc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60cfc0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60cfc0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x60cfc4 | 76 |
| expr_153 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60cfc4 | 77 |
| expr_155 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0xc3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60cfc4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x60cfc4 | 79 |
| expr_159 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc3, 4) | — | — |
| stmt_160 | StmtNode | load | 0x60cfc8 | 80 |
| expr_161 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60cfc8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000db, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60cfc8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60cfcc | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60cfcc | 84 |
| expr_169 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x60cfcc | 85 |
| expr_171 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60cfcc | 86 |
| expr_173 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_174 | StmtNode | call | 0x60cfd0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60cfd0 | 88 |
| expr_177 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x60cfd0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x60cfd0 | 90 |
| expr_181 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | call | 0x60cfe8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x320d40, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x60cfe8 | 92 |
| expr_185 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0xd0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x60cfe8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xd0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x60cfe8 | 94 |
| expr_189 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x60cfec | 95 |
| expr_191 | ExprNode | None (ram, 0x60d014, 1), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x60cff8 | 96 |
| expr_193 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x60cff8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60cff8 | 98 |
| expr_197 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_198 | StmtNode | return | 0x60d010 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x60d010 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x60d010 | 101 |
| expr_203 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x60d010 | 102 |
| expr_205 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x60d010 | 103 |
| expr_207 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x60d010 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x60d010 | 105 |
| expr_211 | ExprNode | (ram, 0x9858bc, 1) (unique, 0x100000fe, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x60d010 | 106 |
| expr_213 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60d010 | 107 |
| expr_215 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000f4, 2) | — | — |
| stmt_216 | StmtNode | return | 0x60d010 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60cf04 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 1 | 0x60cf04 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60cf10 | (unique, 0x100000f3, 1) = int_equal((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 1) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60cf10 | if ((unique, 0x100000f3, 1)) goto (ram, 0x60cff4, 1) |  | (ram, 0x60cff4, 1), (unique, 0x100000f3, 1) | inferred |
| 4 | 0x60cf10 | (unique, 0x100000eb, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000eb, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x60cf10 | (unique, 0x100000f4, 2) = phi((ram, 0xd18350, 2), (unique, 0x100000f4, 2), (unique, 0x100000f4, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100000f4, 2) | (ram, 0xd18350, 2), (unique, 0x100000f4, 2), (unique, 0x100000f4, 2... | inferred |
| 6 | 0x60cf10 | (unique, 0x100000f6, 8) = phi((ram, 0xcdcaf8, 8), (unique, 0x100000f6, 8), (unique, 0x100000f6, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (unique, 0x100000f6, 8) | (ram, 0xcdcaf8, 8), (unique, 0x100000f6, 8), (unique, 0x100000f6, 8... | inferred |
| 7 | 0x60cf10 | (unique, 0x100000fe, 1) = phi((ram, 0x9858bc, 1), (unique, 0x100000fe, 1), (unique, 0x100000fe, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (unique, 0x100000fe, 1) | (ram, 0x9858bc, 1), (unique, 0x100000fe, 1), (unique, 0x100000fe, 1... | inferred |
| 8 | 0x60cf34 | (register, 0x105, 1) = int_less((ram, 0x9858bc, 1), (const, 0xa, 1)) | (register, 0x105, 1) | (ram, 0x9858bc, 1), (const, 0xa, 1) | inferred |
| 9 | 0x60cf38 | if ((register, 0x105, 1)) goto (ram, 0x60cfac, 1) |  | (ram, 0x60cfac, 1), (register, 0x105, 1) | inferred |
| 10 | 0x60cf40 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 11 | 0x60cf40 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x60cf40 | (unique, 0x10000063, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 13 | 0x60cf40 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 14 | 0x60cf48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x60cf48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 16 | 0x60cf4c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x100000f4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x100000f4, 2) | inferred |
| 17 | 0x60cf50 | if ((register, 0x108, 1)) goto (ram, 0x60cff0, 1) |  | (ram, 0x60cff0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x60cf54 | (unique, 0x10000126, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000126, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x60cf54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 20 | 0x60cf58 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000055, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000055, 1), (const, 0x0, 8) | inferred |
| 21 | 0x60cf58 | if ((unique, 0x30c00, 1)) goto (ram, 0x60cff0, 1) |  | (ram, 0x60cff0, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x60cf58 | (unique, 0x10000055, 1) = int_and((unique, 0x1000012e, 8), (const, 0x1, 8)) | (unique, 0x10000055, 1) | (unique, 0x1000012e, 8), (const, 0x1, 8) | inferred |
| 23 | 0x60cf58 | (unique, 0x1000012e, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8) | inferred |
| 24 | 0x60cf5c | *((unique, 0xbe00, 8)) = (unique, 0x100000f4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000f4, 2) | exact |
| 25 | 0x60cf5c | (ram, 0x9858bc, 1) = indirect((unique, 0x100000fe, 1), (const, 0x5a, 4)) | (ram, 0x9858bc, 1) | (unique, 0x100000fe, 1), (const, 0x5a, 4) | inferred |
| 26 | 0x60cf5c | (ram, 0xcdcaf8, 8) = indirect((unique, 0x100000f6, 8), (const, 0x5a, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x100000f6, 8), (const, 0x5a, 4) | inferred |
| 27 | 0x60cf5c | (ram, 0xd18350, 2) = indirect((unique, 0x100000f4, 2), (const, 0x5a, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000f4, 2), (const, 0x5a, 4) | inferred |
| 28 | 0x60cf5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 29 | 0x60cf64 | (register, 0x108, 1) = int_equal((ram, 0xcdcaf8, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (ram, 0xcdcaf8, 8), (unique, 0x48400, 8) | inferred |
| 30 | 0x60cf68 | if ((register, 0x108, 1)) goto (ram, 0x60cff0, 1) |  | (ram, 0x60cff0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x60cf6c | if ((register, 0x4018, 1)) goto (ram, 0x60cfac, 1) |  | (ram, 0x60cfac, 1), (register, 0x4018, 1) | inferred |
| 32 | 0x60cf70 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x60cf70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 34 | 0x60cf74 | (register, 0x4000, 1) = (ram, 0x32b700, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x32b700, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x60cf74 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 36 | 0x60cf74 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x70, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x70, 4) | inferred |
| 37 | 0x60cf74 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x70, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x70, 4) | inferred |
| 38 | 0x60cf74 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x70, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x70, 4) | inferred |
| 39 | 0x60cf78 | if ((unique, 0x10000122, 1)) goto (ram, 0x60cfac, 1) |  | (ram, 0x60cfac, 1), (unique, 0x10000122, 1) | inferred |
| 40 | 0x60cf78 | (unique, 0x10000122, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000122, 1) | (register, 0x4000, 1) | inferred |
| 41 | 0x60cf7c | (unique, 0x10000093, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000093, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 42 | 0x60cf7c | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x40, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x40, 8) | inferred |
| 43 | 0x60cf7c | (unique, 0x1000013e, 8) = (unique, 0x10000136, 8) + (const, 0x4, 8) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x4, 8) | exact |
| 44 | 0x60cf7c | (unique, 0x10000136, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000009b, 8) | inferred |
| 45 | 0x60cf7c | (unique, 0x23700, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013e, 8) | inferred |
| 46 | 0x60cf80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 47 | 0x60cf84 | (unique, 0x10000146, 8) = (register, 0x4040, 8) + (const, 0x1e, 8) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | exact |
| 48 | 0x60cf84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x60cf84 | (unique, 0xbc00, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000146, 8) | inferred |
| 50 | 0x60cf8c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 51 | 0x60cf90 | if ((register, 0x108, 1)) goto (ram, 0x60cf34, 1) |  | (ram, 0x60cf34, 1), (register, 0x108, 1) | inferred |
| 52 | 0x60cf94 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 53 | 0x60cf98 | if ((register, 0x108, 1)) goto (ram, 0x60cfac, 1) |  | (ram, 0x60cfac, 1), (register, 0x108, 1) | inferred |
| 54 | 0x60cf9c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 55 | 0x60cfa0 | if ((register, 0x108, 1)) goto (ram, 0x60cff0, 1) |  | (ram, 0x60cff0, 1), (register, 0x108, 1) | inferred |
| 56 | 0x60cfa4 | (register, 0x105, 1) = int_less((const, 0x9, 1), (ram, 0x9858bc, 1)) | (register, 0x105, 1) | (const, 0x9, 1), (ram, 0x9858bc, 1) | inferred |
| 57 | 0x60cfa8 | if ((register, 0x105, 1)) goto (ram, 0x60cff0, 1) |  | (ram, 0x60cff0, 1), (register, 0x105, 1) | inferred |
| 58 | 0x60cfac | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x60cfac | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0... | inferred |
| 60 | 0x60cfac | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 61 | 0x60cfac | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 62 | 0x60cfac | (unique, 0x100000ab, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 63 | 0x60cfac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x18, 8) | inferred |
| 64 | 0x60cfb0 | (unique, 0x31400, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x60cfb0 | if ((unique, 0x31400, 1)) goto (ram, 0x60cfcc, 1) |  | (ram, 0x60cfcc, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x60cfb8 | (ram, 0x325610, 8)((unique, 0x1000014e, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000014e, 8) | inferred |
| 67 | 0x60cfb8 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0xb8, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0xb8, 4) | inferred |
| 68 | 0x60cfb8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb8, 4) | inferred |
| 69 | 0x60cfb8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb8, 4) | inferred |
| 70 | 0x60cfb8 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x1000014e, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 71 | 0x60cfbc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x60cfbc | (unique, 0x100000bb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 73 | 0x60cfbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x18, 8) | inferred |
| 74 | 0x60cfc0 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 75 | 0x60cfc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 76 | 0x60cfc4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x60cfc4 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0xc3, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0xc3, 4) | inferred |
| 78 | 0x60cfc4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc3, 4) | inferred |
| 79 | 0x60cfc4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc3, 4) | inferred |
| 80 | 0x60cfc8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x60cfc8 | (unique, 0x100000db, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 82 | 0x60cfc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x18, 8) | inferred |
| 83 | 0x60cfcc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 84 | 0x60cfcc | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 85 | 0x60cfcc | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 86 | 0x60cfcc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 87 | 0x60cfd0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x48400, 8) | inferred |
| 88 | 0x60cfd0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0xc8, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0xc8, 4) | inferred |
| 89 | 0x60cfd0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc8, 4) | inferred |
| 90 | 0x60cfd0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc8, 4) | inferred |
| 91 | 0x60cfe8 | (register, 0x4000, 1) = (ram, 0x320d40, 8)((register, 0x4008, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x320d40, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (... | inferred |
| 92 | 0x60cfe8 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0xd0, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0xd0, 4) | inferred |
| 93 | 0x60cfe8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd0, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd0, 4) | inferred |
| 94 | 0x60cfe8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd0, 4) | inferred |
| 95 | 0x60cfec | if ((register, 0x4000, 1)) goto (ram, 0x60d014, 1) |  | (ram, 0x60d014, 1), (register, 0x4000, 1) | inferred |
| 96 | 0x60cff8 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 97 | 0x60cff8 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 98 | 0x60cff8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 99 | 0x60d010 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 100 | 0x60d010 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x60d010 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 102 | 0x60d010 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 103 | 0x60d010 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 104 | 0x60d010 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x60d010 | (ram, 0x9858bc, 1) = copy((unique, 0x100000fe, 1)) | (ram, 0x9858bc, 1) | (unique, 0x100000fe, 1) | inferred |
| 106 | 0x60d010 | (ram, 0xcdcaf8, 8) = copy((unique, 0x100000f6, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x100000f6, 8) | inferred |
| 107 | 0x60d010 | (ram, 0xd18350, 2) = copy((unique, 0x100000f4, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000f4, 2) | inferred |
| 108 | 0x60d010 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x60cee8\n0x60cf10"]
    BB1["Block 1\n0x60cf10\n0x60cf10"]
    BB2["Block 2\n0x60cff4\n0x60d010"]
    BB3["Block 3\n0x60cf40\n0x60cf50"]
    BB4["Block 4\n0x60cf54\n0x60cf58"]
    BB5["Block 5\n0x60cf5c\n0x60cf68"]
    BB6["Block 6\n0x60cf6c\n0x60cf6c"]
    BB7["Block 7\n0x60cf70\n0x60cf78"]
    BB8["Block 8\n0x60cf7c\n0x60cf90"]
    BB9["Block 9\n0x60cf34\n0x60cf38"]
    BB10["Block 10\n0x60cf94\n0x60cf98"]
    BB11["Block 11\n0x60cf9c\n0x60cfa0"]
    BB12["Block 12\n0x60cfa4\n0x60cfa8"]
    BB13["Block 13\n0x60cfac\n0x60cfb0"]
    BB14["Block 14\n0x60cfb4\n0x60cfc8"]
    BB15["Block 15\n0x60cfcc\n0x60cfec"]
    BB16["Block 16\n0x60cff8\n0x60d018"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB1
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60cee8 | 0x60cf10 | 0 | 1 |
| 1 | 0x60cf10 | 0x60cf10 | 8 | 2 |
| 2 | 0x60cff4 | 0x60d010 | 1 | 0 |
| 3 | 0x60cf40 | 0x60cf50 | 1 | 2 |
| 4 | 0x60cf54 | 0x60cf58 | 1 | 2 |
| 5 | 0x60cf5c | 0x60cf68 | 1 | 2 |
| 6 | 0x60cf6c | 0x60cf6c | 1 | 2 |
| 7 | 0x60cf70 | 0x60cf78 | 1 | 2 |
| 8 | 0x60cf7c | 0x60cf90 | 1 | 2 |
| 9 | 0x60cf34 | 0x60cf38 | 1 | 2 |
| 10 | 0x60cf94 | 0x60cf98 | 1 | 2 |
| 11 | 0x60cf9c | 0x60cfa0 | 1 | 2 |
| 12 | 0x60cfa4 | 0x60cfa8 | 1 | 2 |
| 13 | 0x60cfac | 0x60cfb0 | 5 | 2 |
| 14 | 0x60cfb4 | 0x60cfc8 | 1 | 1 |
| 15 | 0x60cfcc | 0x60cfec | 2 | 2 |
| 16 | 0x60cff8 | 0x60d018 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x60cee8\n0x60cf13"]
    BB1["Block 1\n0x60cf14\n0x60cf33"]
    BB2["Block 2\n0x60cf34\n0x60cf3b"]
    BB3["Block 3\n0x60cf3c\n0x60cf3f"]
    BB4["Block 4\n0x60cf40\n0x60cf53"]
    BB5["Block 5\n0x60cf54\n0x60cf5b"]
    BB6["Block 6\n0x60cf5c\n0x60cf6b"]
    BB7["Block 7\n0x60cf6c\n0x60cf6f"]
    BB8["Block 8\n0x60cf70\n0x60cf7b"]
    BB9["Block 9\n0x60cf7c\n0x60cf93"]
    BB10["Block 10\n0x60cf94\n0x60cf9b"]
    BB11["Block 11\n0x60cf9c\n0x60cfa3"]
    BB12["Block 12\n0x60cfa4\n0x60cfab"]
    BB13["Block 13\n0x60cfac\n0x60cfb3"]
    BB14["Block 14\n0x60cfb4\n0x60cfcb"]
    BB15["Block 15\n0x60cfcc\n0x60cfef"]
    BB16["Block 16\n0x60cff0\n0x60cff3"]
    BB17["Block 17\n0x60cff4\n0x60cff7"]
    BB18["Block 18\n0x60cff8\n0x60d013"]
    BB19["Block 19\n0x60d014\n0x60d01b"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB16
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60cee8 | 0x60cf13 | 11 |
| 1 | 0x60cf14 | 0x60cf33 | 8 |
| 2 | 0x60cf34 | 0x60cf3b | 2 |
| 3 | 0x60cf3c | 0x60cf3f | 1 |
| 4 | 0x60cf40 | 0x60cf53 | 5 |
| 5 | 0x60cf54 | 0x60cf5b | 2 |
| 6 | 0x60cf5c | 0x60cf6b | 4 |
| 7 | 0x60cf6c | 0x60cf6f | 1 |
| 8 | 0x60cf70 | 0x60cf7b | 3 |
| 9 | 0x60cf7c | 0x60cf93 | 6 |
| 10 | 0x60cf94 | 0x60cf9b | 2 |
| 11 | 0x60cf9c | 0x60cfa3 | 2 |
| 12 | 0x60cfa4 | 0x60cfab | 2 |
| 13 | 0x60cfac | 0x60cfb3 | 2 |
| 14 | 0x60cfb4 | 0x60cfcb | 6 |
| 15 | 0x60cfcc | 0x60cfef | 9 |
| 16 | 0x60cff0 | 0x60cff3 | 1 |
| 17 | 0x60cff4 | 0x60cff7 | 1 |
| 18 | 0x60cff8 | 0x60d013 | 7 |
| 19 | 0x60d014 | 0x60d01b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 6 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | bSeeThroughStuff | bool |
| parameter | line | CColLine * |
| parameter | bIgnoreSomeObjectsForCamera | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b700, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x320d40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsLineOfSightSectorListClear["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> GetIsLineOfSightSectorListClear
    GetIsLineOfSightSectorClear_caller["GetIsLineOfSightSectorClear"]
    GetIsLineOfSightSectorClear_caller --> GetIsLineOfSightSectorListClear
    IsModelIndexADoor_callee["IsModelIndexADoor"]
    GetIsLineOfSightSectorListClear -->|"call"| IsModelIndexADoor_callee
    AllocateMatrix_callee["AllocateMatrix"]
    GetIsLineOfSightSectorListClear -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    GetIsLineOfSightSectorListClear -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    GetIsLineOfSightSectorListClear -->|"call"| GetColModel_callee
    TestLineOfSight_callee["TestLineOfSight"]
    GetIsLineOfSightSectorListClear -->|"call"| TestLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x6075a4` |
| `GetIsLineOfSightSectorClear` | `CWorld` | `0x608b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsModelIndexADoor` | `CGarages` | `0x32b700` | `0x60cf74` | No | Yes | IsModelIndexADoor |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x60cfb8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x60cfc4` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x60cfd0` | No | Yes | GetColModel |
| `TestLineOfSight` | `CCollision` | `0x320d40` | `0x60cfe8` | No | Yes | TestLineOfSight |

## Reference Graph

**Incoming:** 93 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c88` | — | — | INDIRECTION | No | Yes |
| `0x8d5518` | — | — | DATA | No | Yes |
| `0x6076cc` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607708` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607740` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60777c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6077a8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60783c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607864` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607888` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6078b0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6078dc` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607940` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607968` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60798c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6079b4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6079e0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607a7c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607aa4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607ac8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607af0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607b1c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607b78` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607ba0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607bc4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607bec` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607c18` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607ce8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607d14` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607d38` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607d60` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607d8c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607df8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607e24` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607e48` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607e70` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607e9c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607f58` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607f90` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607fc0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607ff4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608020` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608088` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6080c0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6080f0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608124` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608150` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608220` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60824c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608270` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608298` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6082c4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608330` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60835c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608380` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6083a8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6083d4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608490` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6084c8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6084f8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60852c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608558` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6085c0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6085f8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608628` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60865c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608688` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608738` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608760` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608784` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6087ac` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6087d8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608840` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608868` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60888c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6088b4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6088e0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60897c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6089a4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6089c8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6089f0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608a1c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608a84` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608aac` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608ad0` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608af8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608b24` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608bbc` | CWorld::GetIsLineOfSightSectorClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608be0` | CWorld::GetIsLineOfSightSectorClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608c04` | CWorld::GetIsLineOfSightSectorClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608c2c` | CWorld::GetIsLineOfSightSectorClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608c48` | CWorld::GetIsLineOfSightSectorClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWorld::GetIsLineOfSightSectorListClear | CWorld | WRITE | Yes | Yes |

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

