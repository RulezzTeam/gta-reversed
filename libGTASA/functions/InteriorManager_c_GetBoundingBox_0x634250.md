# Function: `GetBoundingBox`

> **Qualified Name:** `InteriorManager_c::GetBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634250` |
| **Signature** | `bool8 GetBoundingBox(InteriorManager_c * this, CEntity * pEntity, CVector * pCorners)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x634250` .. `0x634387` |

## Function Metadata

**Comment:**

InteriorManager.cpp:286
DWARF DIE: b64890
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 GetBoundingBox(InteriorManager_c * this, CEntity * pEntity, CVector * pCorners)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634250
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: bool8 GetBoundingBox(InteriorManager_c * this, CEntity * pEntity, CVector * pCorners)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurnitureEntity @ 0x319160 | Interior_c
 * CALLEE: GetBoundingBox @ 0x329cb0 | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: FurnitureEntity_c * | FurnitureEntity_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:286
   DWARF DIE: b64890
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 GetBoundingBox(InteriorManager_c * this, CEntity * pEntity,
   CVector * pCorners) */

bool8 __thiscall
InteriorManager_c::GetBoundingBox(InteriorManager_c *this,CEntity *pEntity,CVector *pCorners)

{
  bool8 bVar1;
  FurnitureEntity_c *pFurnitureEntity;
  ListItem_c *pLVar2;
  ListItem_c *pLVar3;
  
                    /* Unresolved local var: InteriorGroup_c * pInteriorGroup@[???]
                       Unresolved local var: FurnitureEntity_c * pFurnEntity@[???] */
  pLVar3 = (this->m_interiorGroupList).m_head;
  while( true ) {
    if (pLVar3 == (ListItem_c *)0x0) {
      return '\0';
    }
    pLVar2 = pLVar3 + 2;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (((Interior_c *)pLVar2->m_prev != (Interior_c *)0x0) &&
       (pFurnitureEntity = Interior_c::GetFurnitureEntity((Interior_c *)pLVar2->m_prev,pEntity),
       pFurnitureEntity != (FurnitureEntity_c *)0x0)) break;
    pLVar2 = (ListItem_c *)&pLVar3[2].m_next;
    if ((*(Interior_c **)pLVar2 != (Interior_c *)0x0) &&
       (pFurnitureEntity = Interior_c::GetFurnitureEntity(*(Interior_c **)pLVar2,pEntity),
       pFurnitureEntity != (FurnitureEntity_c *)0x0)) break;
    pLVar2 = pLVar3 + 3;
    if (((Interior_c *)pLVar2->m_prev != (Interior_c *)0x0) &&
       (pFurnitureEntity = Interior_c::GetFurnitureEntity((Interior_c *)pLVar2->m_prev,pEntity),
       pFurnitureEntity != (FurnitureEntity_c *)0x0)) break;
    pLVar2 = (ListItem_c *)&pLVar3[3].m_next;
    if ((*(Interior_c **)pLVar2 != (Interior_c *)0x0) &&
       (pFurnitureEntity = Interior_c::GetFurnitureEntity(*(Interior_c **)pLVar2,pEntity),
       pFurnitureEntity != (FurnitureEntity_c *)0x0)) break;
    pLVar2 = pLVar3 + 4;
    if (((Interior_c *)pLVar2->m_prev != (Interior_c *)0x0) &&
       (pFurnitureEntity = Interior_c::GetFurnitureEntity((Interior_c *)pLVar2->m_prev,pEntity),
       pFurnitureEntity != (FurnitureEntity_c *)0x0)) break;
    pLVar2 = (ListItem_c *)&pLVar3[4].m_next;
    if ((*(Interior_c **)pLVar2 != (Interior_c *)0x0) &&
       (pFurnitureEntity = Interior_c::GetFurnitureEntity(*(Interior_c **)pLVar2,pEntity),
       pFurnitureEntity != (FurnitureEntity_c *)0x0)) break;
    pLVar2 = pLVar3 + 5;
    if (((Interior_c *)pLVar2->m_prev != (Interior_c *)0x0) &&
       (pFurnitureEntity = Interior_c::GetFurnitureEntity((Interior_c *)pLVar2->m_prev,pEntity),
       pFurnitureEntity != (FurnitureEntity_c *)0x0)) break;
    pLVar2 = (ListItem_c *)&pLVar3[5].m_next;
    if ((*(Interior_c **)pLVar2 != (Interior_c *)0x0) &&
       (pFurnitureEntity = Interior_c::GetFurnitureEntity(*(Interior_c **)pLVar2,pEntity),
       pFurnitureEntity != (FurnitureEntity_c *)0x0)) break;
    pLVar3 = pLVar3->m_next;
  }
  bVar1 = Interior_c::GetBoundingBox((Interior_c *)pLVar2->m_prev,pFurnitureEntity,pCorners);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634260` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 1 | `0x634260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x634260` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63426c` | **INT_EQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x63426c` | **CBRANCH** | `` | `(ram, 0x634358, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 5 | `0x63426c` | **MULTIEQUAL** | `(unique, 0x1000005a, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x634274` | **LOAD** | `(unique, 0x10000124, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 7 | `0x634274` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000005a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x634274` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x634274` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 10 | `0x634278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x634278` | **CBRANCH** | `` | `(ram, 0x63428c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x634280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x634288` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x634288` | **CBRANCH** | `` | `(ram, 0x63436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x634290` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 16 | `0x634290` | **PTRADD** | `(unique, 0x10000084, 8)` | `(unique, 0x1000005a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x634290` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x634290` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 19 | `0x634290` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 20 | `0x634294` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x634294` | **CBRANCH** | `` | `(ram, 0x6342a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63429c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x6342a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6342a4` | **CBRANCH** | `` | `(ram, 0x63436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6342ac` | **LOAD** | `(unique, 0x1000013c, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 26 | `0x6342ac` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6342ac` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6342ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 29 | `0x6342b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6342b0` | **CBRANCH** | `` | `(ram, 0x6342c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6342b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x6342c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6342c0` | **CBRANCH** | `` | `(ram, 0x63436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6342c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 35 | `0x6342c8` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6342c8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6342c8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 38 | `0x6342c8` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 39 | `0x6342cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6342cc` | **CBRANCH** | `` | `(ram, 0x6342e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6342d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x6342dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6342dc` | **CBRANCH** | `` | `(ram, 0x63436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6342e4` | **LOAD** | `(unique, 0x10000154, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 45 | `0x6342e4` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6342e4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6342e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 48 | `0x6342e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x6342e8` | **CBRANCH** | `` | `(ram, 0x6342fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6342f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x6342f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6342f8` | **CBRANCH** | `` | `(ram, 0x63436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x634300` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 54 | `0x634300` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x634300` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x634300` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 57 | `0x634300` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 58 | `0x634304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x634304` | **CBRANCH** | `` | `(ram, 0x634318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x63430c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x634314` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x634314` | **CBRANCH** | `` | `(ram, 0x63436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x63431c` | **LOAD** | `(unique, 0x1000016c, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 64 | `0x63431c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x63431c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x63431c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 67 | `0x634320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x634320` | **CBRANCH** | `` | `(ram, 0x634334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x634328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 70 | `0x634330` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x634330` | **CBRANCH** | `` | `(ram, 0x63436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x634338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 73 | `0x634338` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x634338` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x634338` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 76 | `0x634338` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 77 | `0x63433c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x63433c` | **CBRANCH** | `` | `(ram, 0x634350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x634344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 80 | `0x63434c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x63434c` | **CBRANCH** | `` | `(ram, 0x63436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x634350` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x634350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x634368` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x634368` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x63436c` | **LOAD** | `(unique, 0x10000184, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 87 | `0x63436c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x63436c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x63436c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x63436c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 91 | `0x634384` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329cb0, 8), (register, 0x4000, 8), (register, 0x4040, 8), (re...` | Direct function call |
| 92 | `0x634384` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x634384` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 169 | 307 | 138 |
| pCorners | (register, 0x4010, 8) | ? | — | 169 | 169 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 38 | 115 | 77 |
| this | (register, 0x4000, 8) | ? | — | 532 | 532 | 0 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 555 | 172 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 535 | 152 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 558 | 175 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 540 | 157 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 561 | 178 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 545 | 162 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 564 | 181 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 550 | 167 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 383 | 567 | 184 |
| pFurnitureEntity | (register, 0x4000, 8) | ? | — | 38 | 372 | 334 |
| pFurnitureEntity | (register, 0x4000, 8) | ? | — | 49 | 372 | 323 |
| pFurnitureEntity | (register, 0x4000, 8) | ? | — | 60 | 372 | 312 |
| pFurnitureEntity | (register, 0x4000, 8) | ? | — | 71 | 372 | 301 |
| pFurnitureEntity | (register, 0x4000, 8) | ? | — | 82 | 372 | 290 |
| pFurnitureEntity | (register, 0x4000, 8) | ? | — | 93 | 372 | 279 |
| pFurnitureEntity | (register, 0x4000, 8) | ? | — | 104 | 372 | 268 |
| pFurnitureEntity | (register, 0x4000, 8) | ? | — | 115 | 372 | 257 |
| pFurnitureEntity | (register, 0x4040, 8) | ? | — | 169 | 372 | 203 |
| pLVar3 | (unique, 0x1000005a, 8) | ? | — | 29 | 554 | 525 |
| pLVar3 | (register, 0x40b0, 8) | ? | — | 26 | 529 | 503 |
| pLVar3 | (register, 0x40b0, 8) | ? | — | 120 | 529 | 409 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCorners | CVector * | 1 |
| pEntity | CEntity * | 1 |
| this | InteriorManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar2 | (register, 0x40a8, 8) | 0x63436c | PTRSUB@0x63436c |
| pFurnitureEntity | (register, 0x4040, 8) | 0x63436c | CALL@0x634384 |
| pLVar3 | (unique, 0x1000005a, 8) | 0x63426c | INT_EQUAL@0x63426c, PTRADD@0x634274, PTRADD@0x634290, PTRADD@0x6342ac, PTRADD@0x6342c8,... |

### SSA Def-Use Graph

Nodes: 25 | Edges: 79

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634250 | — |
| block_1 | BlockNode | B1 | 0x63426c | — |
| block_2 | BlockNode | B2 | 0x634270 | — |
| block_3 | BlockNode | B3 | 0x63427c | — |
| block_4 | BlockNode | B4 | 0x63428c | — |
| block_5 | BlockNode | B5 | 0x634298 | — |
| block_6 | BlockNode | B6 | 0x6342a8 | — |
| block_7 | BlockNode | B7 | 0x6342b4 | — |
| block_8 | BlockNode | B8 | 0x6342c4 | — |
| block_9 | BlockNode | B9 | 0x6342d0 | — |
| block_10 | BlockNode | B10 | 0x6342e0 | — |
| block_11 | BlockNode | B11 | 0x6342ec | — |
| block_12 | BlockNode | B12 | 0x6342fc | — |
| block_13 | BlockNode | B13 | 0x634308 | — |
| block_14 | BlockNode | B14 | 0x634318 | — |
| block_15 | BlockNode | B15 | 0x634324 | — |
| block_16 | BlockNode | B16 | 0x634334 | — |
| block_17 | BlockNode | B17 | 0x634340 | — |
| block_18 | BlockNode | B18 | 0x63436c | — |
| block_19 | BlockNode | B19 | 0x634350 | — |
| block_20 | BlockNode | B20 | 0x634358 | — |
| stmt_0 | StmtNode | load | 0x634260 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x634260 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x634260 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63426c | 3 |
| expr_7 | ExprNode | (unique, 0x10000062, 1) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x63426c | 4 |
| expr_9 | ExprNode | None (ram, 0x634358, 1), (unique, 0x10000062, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x63426c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x634274 | 6 |
| expr_13 | ExprNode | (unique, 0x10000124, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x634274 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000005a, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x634274 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x634274 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000124, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x634278 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x634278 | 11 |
| expr_23 | ExprNode | None (ram, 0x63428c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x634280 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x634288 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x634288 | 14 |
| expr_29 | ExprNode | None (ram, 0x63436c, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x634290 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x634290 | 16 |
| expr_33 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000005a, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x634290 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x634290 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x634290 | 19 |
| expr_39 | ExprNode | (unique, 0x10000134, 8) (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x634294 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x634294 | 21 |
| expr_43 | ExprNode | None (ram, 0x6342a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x63429c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x6342a4 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6342a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x63436c, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6342ac | 25 |
| expr_51 | ExprNode | (unique, 0x1000013c, 8) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6342ac | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6342ac | 27 |
| expr_55 | ExprNode | (unique, 0x100000a4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6342ac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6342b0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6342b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6342c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6342b8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x6342c0 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6342c0 | 33 |
| expr_67 | ExprNode | None (ram, 0x63436c, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6342c8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6342c8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x6342c8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6342c8 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000144, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6342c8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6342cc | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6342cc | 40 |
| expr_81 | ExprNode | None (ram, 0x6342e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6342d4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x6342dc | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6342dc | 43 |
| expr_87 | ExprNode | None (ram, 0x63436c, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6342e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000154, 8) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6342e4 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6342e4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6342e4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x10000154, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6342e8 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6342e8 | 49 |
| expr_99 | ExprNode | None (ram, 0x6342fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x6342f0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x6342f8 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6342f8 | 52 |
| expr_105 | ExprNode | None (ram, 0x63436c, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | load | 0x634300 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x634300 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x634300 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x634300 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x634300 | 57 |
| expr_115 | ExprNode | (unique, 0x10000164, 8) (register, 0x40a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x634304 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x634304 | 59 |
| expr_119 | ExprNode | None (ram, 0x634318, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x63430c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x634314 | 61 |
| expr_123 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x634314 | 62 |
| expr_125 | ExprNode | None (ram, 0x63436c, 1), (unique, 0x31400, 1) | — | — |
| stmt_126 | StmtNode | load | 0x63431c | 63 |
| expr_127 | ExprNode | (unique, 0x1000016c, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63431c | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63431c | 65 |
| expr_131 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63431c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x634320 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x634320 | 68 |
| expr_137 | ExprNode | None (ram, 0x634334, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x634328 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x634330 | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x634330 | 71 |
| expr_143 | ExprNode | None (ram, 0x63436c, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | load | 0x634338 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x634338 | 73 |
| expr_147 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | assignment | 0x634338 | 74 |
| expr_149 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x634338 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000174, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x634338 | 76 |
| expr_153 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63433c | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x63433c | 78 |
| expr_157 | ExprNode | None (ram, 0x634350, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | call | 0x634344 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x63434c | 80 |
| expr_161 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x63434c | 81 |
| expr_163 | ExprNode | None (ram, 0x63436c, 1), (unique, 0x31400, 1) | — | — |
| stmt_164 | StmtNode | load | 0x634350 | 82 |
| expr_165 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x634350 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | return | 0x634368 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x634368 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | load | 0x63436c | 86 |
| expr_173 | ExprNode | (unique, 0x10000184, 8) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63436c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_176 | StmtNode | assignment | 0x63436c | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x63436c | 89 |
| expr_179 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63436c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x10000184, 8) | — | — |
| stmt_182 | StmtNode | call | 0x634384 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x329cb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_184 | StmtNode | return | 0x634384 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x634384 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634260 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 1 | 0x634260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 2 | 0x634260 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63426c | (unique, 0x10000062, 1) = int_equal((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 1) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63426c | if ((unique, 0x10000062, 1)) goto (ram, 0x634358, 1) |  | (ram, 0x634358, 1), (unique, 0x10000062, 1) | inferred |
| 5 | 0x63426c | (unique, 0x1000005a, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000005a, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 6 | 0x634274 | (unique, 0x10000124, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000124, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 7 | 0x634274 | (register, 0x40a8, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x1000005a, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 8 | 0x634274 | (unique, 0x1000007c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x634274 | (register, 0x4000, 8) = cast((unique, 0x10000124, 8)) | (register, 0x4000, 8) | (unique, 0x10000124, 8) | inferred |
| 10 | 0x634278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x634278 | if ((unique, 0x31600, 1)) goto (ram, 0x63428c, 1) |  | (ram, 0x63428c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x634280 | (register, 0x4000, 8) = (ram, 0x319160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x634288 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x634288 | if ((unique, 0x31400, 1)) goto (ram, 0x63436c, 1) |  | (ram, 0x63436c, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x634290 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 16 | 0x634290 | (unique, 0x10000084, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000005a, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 17 | 0x634290 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 18 | 0x634290 | (register, 0x40a8, 8) = cast((unique, 0x1000012c, 8)) | (register, 0x40a8, 8) | (unique, 0x1000012c, 8) | inferred |
| 19 | 0x634290 | (unique, 0x10000134, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000134, 8) | (register, 0x40a8, 8) | inferred |
| 20 | 0x634294 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x634294 | if ((unique, 0x31600, 1)) goto (ram, 0x6342a8, 1) |  | (ram, 0x6342a8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x63429c | (register, 0x4000, 8) = (ram, 0x319160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x6342a4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6342a4 | if ((unique, 0x31400, 1)) goto (ram, 0x63436c, 1) |  | (ram, 0x63436c, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x6342ac | (unique, 0x1000013c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013c, 8) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 26 | 0x6342ac | (register, 0x40a8, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6342ac | (unique, 0x100000a4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6342ac | (register, 0x4000, 8) = cast((unique, 0x1000013c, 8)) | (register, 0x4000, 8) | (unique, 0x1000013c, 8) | inferred |
| 29 | 0x6342b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6342b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6342c4, 1) |  | (ram, 0x6342c4, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6342b8 | (register, 0x4000, 8) = (ram, 0x319160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x6342c0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6342c0 | if ((unique, 0x31400, 1)) goto (ram, 0x63436c, 1) |  | (ram, 0x63436c, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x6342c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 35 | 0x6342c8 | (unique, 0x100000ac, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6342c8 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6342c8 | (register, 0x40a8, 8) = cast((unique, 0x10000144, 8)) | (register, 0x40a8, 8) | (unique, 0x10000144, 8) | inferred |
| 38 | 0x6342c8 | (unique, 0x1000014c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000014c, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x6342cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6342cc | if ((unique, 0x31600, 1)) goto (ram, 0x6342e0, 1) |  | (ram, 0x6342e0, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x6342d4 | (register, 0x4000, 8) = (ram, 0x319160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x6342dc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6342dc | if ((unique, 0x31400, 1)) goto (ram, 0x63436c, 1) |  | (ram, 0x63436c, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x6342e4 | (unique, 0x10000154, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000154, 8) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 45 | 0x6342e4 | (register, 0x40a8, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6342e4 | (unique, 0x100000cc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6342e4 | (register, 0x4000, 8) = cast((unique, 0x10000154, 8)) | (register, 0x4000, 8) | (unique, 0x10000154, 8) | inferred |
| 48 | 0x6342e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6342e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6342fc, 1) |  | (ram, 0x6342fc, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x6342f0 | (register, 0x4000, 8) = (ram, 0x319160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x6342f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6342f8 | if ((unique, 0x31400, 1)) goto (ram, 0x63436c, 1) |  | (ram, 0x63436c, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x634300 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 54 | 0x634300 | (unique, 0x100000d4, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 55 | 0x634300 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 56 | 0x634300 | (register, 0x40a8, 8) = cast((unique, 0x1000015c, 8)) | (register, 0x40a8, 8) | (unique, 0x1000015c, 8) | inferred |
| 57 | 0x634300 | (unique, 0x10000164, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000164, 8) | (register, 0x40a8, 8) | inferred |
| 58 | 0x634304 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x634304 | if ((unique, 0x31600, 1)) goto (ram, 0x634318, 1) |  | (ram, 0x634318, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x63430c | (register, 0x4000, 8) = (ram, 0x319160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x634314 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x634314 | if ((unique, 0x31400, 1)) goto (ram, 0x63436c, 1) |  | (ram, 0x63436c, 1), (unique, 0x31400, 1) | inferred |
| 63 | 0x63431c | (unique, 0x1000016c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016c, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 64 | 0x63431c | (register, 0x40a8, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 65 | 0x63431c | (unique, 0x100000f4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x63431c | (register, 0x4000, 8) = cast((unique, 0x1000016c, 8)) | (register, 0x4000, 8) | (unique, 0x1000016c, 8) | inferred |
| 67 | 0x634320 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x634320 | if ((unique, 0x31600, 1)) goto (ram, 0x634334, 1) |  | (ram, 0x634334, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x634328 | (register, 0x4000, 8) = (ram, 0x319160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x634330 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x634330 | if ((unique, 0x31400, 1)) goto (ram, 0x63436c, 1) |  | (ram, 0x63436c, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x634338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 73 | 0x634338 | (unique, 0x100000fc, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 74 | 0x634338 | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 75 | 0x634338 | (register, 0x40a8, 8) = cast((unique, 0x10000174, 8)) | (register, 0x40a8, 8) | (unique, 0x10000174, 8) | inferred |
| 76 | 0x634338 | (unique, 0x1000017c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000017c, 8) | (register, 0x40a8, 8) | inferred |
| 77 | 0x63433c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63433c | if ((unique, 0x31600, 1)) goto (ram, 0x634350, 1) |  | (ram, 0x634350, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x634344 | (register, 0x4000, 8) = (ram, 0x319160, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319160, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x63434c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x63434c | if ((unique, 0x31400, 1)) goto (ram, 0x63436c, 1) |  | (ram, 0x63436c, 1), (unique, 0x31400, 1) | inferred |
| 82 | 0x634350 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x634350 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 84 | 0x634368 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x634368 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x63436c | (unique, 0x10000184, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000184, 8) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 87 | 0x63436c | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 88 | 0x63436c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 89 | 0x63436c | (unique, 0x1000011c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x63436c | (register, 0x4000, 8) = cast((unique, 0x10000184, 8)) | (register, 0x4000, 8) | (unique, 0x10000184, 8) | inferred |
| 91 | 0x634384 | (register, 0x4000, 1) = (ram, 0x329cb0, 8)((register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x329cb0, 8), (register, 0x4000, 8), (register, 0x4040, 8), (... | inferred |
| 92 | 0x634384 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x634384 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x634250\n0x63426c"]
    BB1["Block 1\n0x63426c\n0x63426c"]
    BB2["Block 2\n0x634270\n0x634278"]
    BB3["Block 3\n0x63427c\n0x634288"]
    BB4["Block 4\n0x63428c\n0x634294"]
    BB5["Block 5\n0x634298\n0x6342a4"]
    BB6["Block 6\n0x6342a8\n0x6342b0"]
    BB7["Block 7\n0x6342b4\n0x6342c0"]
    BB8["Block 8\n0x6342c4\n0x6342cc"]
    BB9["Block 9\n0x6342d0\n0x6342dc"]
    BB10["Block 10\n0x6342e0\n0x6342e8"]
    BB11["Block 11\n0x6342ec\n0x6342f8"]
    BB12["Block 12\n0x6342fc\n0x634304"]
    BB13["Block 13\n0x634308\n0x634314"]
    BB14["Block 14\n0x634318\n0x634320"]
    BB15["Block 15\n0x634324\n0x634330"]
    BB16["Block 16\n0x634334\n0x63433c"]
    BB17["Block 17\n0x634340\n0x63434c"]
    BB18["Block 18\n0x63436c\n0x634384"]
    BB19["Block 19\n0x634350\n0x634354"]
    BB20["Block 20\n0x634358\n0x634368"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634250 | 0x63426c | 0 | 1 |
| 1 | 0x63426c | 0x63426c | 2 | 2 |
| 2 | 0x634270 | 0x634278 | 1 | 2 |
| 3 | 0x63427c | 0x634288 | 1 | 2 |
| 4 | 0x63428c | 0x634294 | 2 | 2 |
| 5 | 0x634298 | 0x6342a4 | 1 | 2 |
| 6 | 0x6342a8 | 0x6342b0 | 2 | 2 |
| 7 | 0x6342b4 | 0x6342c0 | 1 | 2 |
| 8 | 0x6342c4 | 0x6342cc | 2 | 2 |
| 9 | 0x6342d0 | 0x6342dc | 1 | 2 |
| 10 | 0x6342e0 | 0x6342e8 | 2 | 2 |
| 11 | 0x6342ec | 0x6342f8 | 1 | 2 |
| 12 | 0x6342fc | 0x634304 | 2 | 2 |
| 13 | 0x634308 | 0x634314 | 1 | 2 |
| 14 | 0x634318 | 0x634320 | 2 | 2 |
| 15 | 0x634324 | 0x634330 | 1 | 2 |
| 16 | 0x634334 | 0x63433c | 2 | 2 |
| 17 | 0x634340 | 0x63434c | 1 | 2 |
| 18 | 0x63436c | 0x634384 | 8 | 0 |
| 19 | 0x634350 | 0x634354 | 2 | 1 |
| 20 | 0x634358 | 0x634368 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x634250\n0x63426f"]
    BB1["Block 1\n0x634270\n0x63427b"]
    BB2["Block 2\n0x63427c\n0x63428b"]
    BB3["Block 3\n0x63428c\n0x634297"]
    BB4["Block 4\n0x634298\n0x6342a7"]
    BB5["Block 5\n0x6342a8\n0x6342b3"]
    BB6["Block 6\n0x6342b4\n0x6342c3"]
    BB7["Block 7\n0x6342c4\n0x6342cf"]
    BB8["Block 8\n0x6342d0\n0x6342df"]
    BB9["Block 9\n0x6342e0\n0x6342eb"]
    BB10["Block 10\n0x6342ec\n0x6342fb"]
    BB11["Block 11\n0x6342fc\n0x634307"]
    BB12["Block 12\n0x634308\n0x634317"]
    BB13["Block 13\n0x634318\n0x634323"]
    BB14["Block 14\n0x634324\n0x634333"]
    BB15["Block 15\n0x634334\n0x63433f"]
    BB16["Block 16\n0x634340\n0x63434f"]
    BB17["Block 17\n0x634350\n0x634357"]
    BB18["Block 18\n0x634358\n0x63436b"]
    BB19["Block 19\n0x63436c\n0x634387"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634250 | 0x63426f | 8 |
| 1 | 0x634270 | 0x63427b | 3 |
| 2 | 0x63427c | 0x63428b | 4 |
| 3 | 0x63428c | 0x634297 | 3 |
| 4 | 0x634298 | 0x6342a7 | 4 |
| 5 | 0x6342a8 | 0x6342b3 | 3 |
| 6 | 0x6342b4 | 0x6342c3 | 4 |
| 7 | 0x6342c4 | 0x6342cf | 3 |
| 8 | 0x6342d0 | 0x6342df | 4 |
| 9 | 0x6342e0 | 0x6342eb | 3 |
| 10 | 0x6342ec | 0x6342fb | 4 |
| 11 | 0x6342fc | 0x634307 | 3 |
| 12 | 0x634308 | 0x634317 | 4 |
| 13 | 0x634318 | 0x634323 | 3 |
| 14 | 0x634324 | 0x634333 | 4 |
| 15 | 0x634334 | 0x63433f | 3 |
| 16 | 0x634340 | 0x63434f | 4 |
| 17 | 0x634350 | 0x634357 | 2 |
| 18 | 0x634358 | 0x63436b | 5 |
| 19 | 0x63436c | 0x634387 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 2 | 18 |
| 16 | 19 |
| 1 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCorners | CVector * |
| parameter | pEntity | CEntity * |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319160, 8) |
| call_arg | callee: (ram, 0x319160, 8) |
| call_arg | callee: (ram, 0x319160, 8) |
| call_arg | callee: (ram, 0x319160, 8) |
| call_arg | callee: (ram, 0x319160, 8) |
| call_arg | callee: (ram, 0x319160, 8) |
| call_arg | callee: (ram, 0x319160, 8) |
| call_arg | callee: (ram, 0x319160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329cb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoundingBox["GetBoundingBox"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> GetBoundingBox
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetBoundingBox -->|"call"| GetFurnitureEntity_callee
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetBoundingBox -->|"call"| GetFurnitureEntity_callee
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetBoundingBox -->|"call"| GetFurnitureEntity_callee
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetBoundingBox -->|"call"| GetFurnitureEntity_callee
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetBoundingBox -->|"call"| GetFurnitureEntity_callee
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetBoundingBox -->|"call"| GetFurnitureEntity_callee
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetBoundingBox -->|"call"| GetFurnitureEntity_callee
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetBoundingBox -->|"call"| GetFurnitureEntity_callee
    GetBoundingBox_callee["GetBoundingBox"]
    GetBoundingBox -->|"call"| GetBoundingBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundingBox` | `InteriorManager_c` | `0x326630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` | `0x634280` | No | Yes | GetFurnitureEntity |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` | `0x63429c` | No | Yes | GetFurnitureEntity |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` | `0x6342b8` | No | Yes | GetFurnitureEntity |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` | `0x6342d4` | No | Yes | GetFurnitureEntity |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` | `0x6342f0` | No | Yes | GetFurnitureEntity |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` | `0x63430c` | No | Yes | GetFurnitureEntity |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` | `0x634328` | No | Yes | GetFurnitureEntity |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` | `0x634344` | No | Yes | GetFurnitureEntity |
| `GetBoundingBox` | `Interior_c` | `0x329cb0` | `0x634384` | No | Yes | GetBoundingBox |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9443c8` | — | — | DATA | No | Yes |
| `0x32663c` | InteriorManager_c::GetBoundingBox | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a848` | — | — | INDIRECTION | No | Yes |
| `0x8d8ae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorManager_c::GetBoundingBox | InteriorManager_c | WRITE | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

