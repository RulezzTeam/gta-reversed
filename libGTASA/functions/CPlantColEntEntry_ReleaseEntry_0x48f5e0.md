# Function: `ReleaseEntry`

> **Qualified Name:** `CPlantColEntEntry::ReleaseEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48f5e0` |
| **Signature** | `void ReleaseEntry(CPlantColEntEntry * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlantColEntEntry` |
| **Class** | `CPlantColEntEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x48f5e0` .. `0x48f6af` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:2108
DWARF DIE: 46793d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReleaseEntry(CPlantColEntEntry * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48f5e0
 * Qualified namespace: CPlantColEntEntry
 * Class / struct (namespace): CPlantColEntEntry
 * Signature: void ReleaseEntry(CPlantColEntEntry * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Release @ 0x490888 | CPlantLocTri
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: CPlantLocTri * * | CPlantLocTri
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* PC_PlantsMgr.cpp:2108
   DWARF DIE: 46793d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReleaseEntry(CPlantColEntEntry * this) */

void __thiscall CPlantColEntEntry::ReleaseEntry(CPlantColEntEntry *this)

{
  CPlantColEntEntry **ppCVar1;
  CPlantColEntEntry *pCVar2;
  CPlantLocTri **pMem;
  CPlantLocTri *this_00;
  ulong uVar3;
  CPlantColEntEntry *pCVar4;
  CPlantColEntEntry *pCVar5;
  long lVar6;
  
  pMem = this->m_LocTriArray;
  if (pMem != (CPlantLocTri **)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    uVar3 = (ulong)this->m_nNumTris;
    if (this->m_nNumTris != 0) {
      lVar6 = 0;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlantLocTri * pTri@[???] */
      this_00 = *pMem;
      while( true ) {
        if (this_00 != (CPlantLocTri *)0x0) {
          CPlantLocTri::Release(this_00);
          uVar3 = (ulong)this->m_nNumTris;
        }
        lVar6 = lVar6 + 1;
        if ((long)uVar3 <= lVar6) break;
        this_00 = this->m_LocTriArray[lVar6];
      }
      pMem = this->m_LocTriArray;
    }
    CMemoryMgr::Free(pMem);
    this->m_LocTriArray = (CPlantLocTri **)0x0;
    this->m_nNumTris = 0;
  }
  if (this->m_pEntity != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pEntity,&this->m_pEntity);
    this->m_pEntity = (CEntity *)0x0;
  }
                    /* Begin: inline CPlantColEntEntry * MoveColEntToList(CPlantColEntEntry * *
                       ppCurrentList, CPlantColEntEntry * * ppNewList, CPlantColEntEntry * pEntry)
                        */
  pCVar2 = this->m_pNextEntry;
  pCVar4 = this->m_pPrevEntry;
  if (pCVar4 == (CPlantColEntEntry *)0x0) {
    CPlantMgr::m_CloseColEntListHead = pCVar2;
    if (pCVar2 != (CPlantColEntEntry *)0x0) {
      pCVar2->m_pPrevEntry = (CPlantColEntEntry *)0x0;
    }
  }
  else {
    pCVar5 = (CPlantColEntEntry *)0x0;
    if (pCVar2 != (CPlantColEntEntry *)0x0) {
      pCVar2->m_pPrevEntry = pCVar4;
      pCVar5 = this->m_pNextEntry;
      pCVar4 = this->m_pPrevEntry;
    }
    pCVar4->m_pNextEntry = pCVar5;
  }
  this->m_pNextEntry = CPlantMgr::m_UnusedColEntListHead;
  this->m_pPrevEntry = (CPlantColEntEntry *)0x0;
  pCVar2 = this;
  if (CPlantMgr::m_UnusedColEntListHead != (CPlantColEntEntry *)0x0) {
    ppCVar1 = &CPlantMgr::m_UnusedColEntListHead->m_pPrevEntry;
    CPlantMgr::m_UnusedColEntListHead = this;
    *ppCVar1 = this;
    pCVar2 = CPlantMgr::m_UnusedColEntListHead;
  }
  CPlantMgr::m_UnusedColEntListHead = pCVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48f5f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x48f5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48f5f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x48f5f4` | **CBRANCH** | `` | `(ram, 0x48f644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48f5f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x48f5f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x48f5f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48f5fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x48f5fc` | **CBRANCH** | `` | `(ram, 0x48f638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48f600` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x48f604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 11 | `0x48f608` | **INT_NOTEQUAL** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x48f608` | **CBRANCH** | `` | `(ram, 0x48f61c, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 13 | `0x48f608` | **MULTIEQUAL** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48f608` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x48f608` | **MULTIEQUAL** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x48f608` | **MULTIEQUAL** | `(unique, 0x100000eb, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x48f608` | **MULTIEQUAL** | `(unique, 0x100000f3, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x48f610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x48f610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48f614` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x48f614` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x48f61c` | **CALL** | `` | `(ram, 0x490888, 8), (unique, 0x100000e2, 8)` | Direct function call |
| 23 | `0x48f61c` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100000f3, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48f61c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(unique, 0x100000eb, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48f620` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x48f620` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x48f620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48f624` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000da, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x48f624` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x48f624` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100000f3, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x48f624` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(unique, 0x100000eb, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x48f630` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x1000013c, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 33 | `0x48f630` | **CBRANCH** | `` | `(ram, 0x48f610, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x48f630` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 35 | `0x48f634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x48f634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x48f638` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x48f638` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x48f638` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48f638` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x48f638` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48f638` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x48f63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x48f63c` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48f63c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48f63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x48f640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x48f640` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48f640` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48f640` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x48f644` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 52 | `0x48f644` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x48f644` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x48f644` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x48f648` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x48f648` | **CBRANCH** | `` | `(ram, 0x48f658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x48f650` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000144, 8)` | Direct function call |
| 58 | `0x48f650` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48f650` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48f650` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x48f654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x48f654` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48f654` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48f654` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x48f658` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 66 | `0x48f658` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 67 | `0x48f658` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x48f658` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x48f658` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x48f658` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x48f65c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x48f65c` | **CBRANCH** | `` | `(ram, 0x48f674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x48f660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x48f660` | **CBRANCH** | `` | `(ram, 0x48f66c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x48f660` | **COPY** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x48f664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 77 | `0x48f664` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48f664` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48f664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x48f668` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 81 | `0x48f668` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 82 | `0x48f668` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x48f668` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x48f66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 85 | `0x48f66c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x48f66c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000002a, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x48f66c` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48f66c` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x48f66c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48f66c` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x48f66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x48f670` | **BRANCH** | `` | `(ram, 0x48f688, 1)` | Unconditional jump to target address |
| 93 | `0x48f670` | **COPY** | `(unique, 0x1000012c, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 94 | `0x48f680` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x48f680` | **CBRANCH** | `` | `(ram, 0x48f688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x48f680` | **COPY** | `(unique, 0x10000134, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 97 | `0x48f684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x48f684` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48f684` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(unique, 0x10000134, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x48f684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x48f688` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x48f688` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(unique, 0x1000012c, 8), (unique, 0x10000134, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x48f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9f19b8, 8)` | Store value to memory address |
| 104 | `0x48f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x48f694` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48f694` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x48f694` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x48f694` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x48f69c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f19b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x48f69c` | **CBRANCH** | `` | `(ram, 0x48f6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x48f69c` | **COPY** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 112 | `0x48f69c` | **COPY** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8)` | Direct copy/assignment of a value |
| 113 | `0x48f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 114 | `0x48f6a0` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100000fc, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x48f6a0` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x48f6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9f19b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x48f6a0` | **COPY** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 118 | `0x48f6a0` | **COPY** | `(unique, 0x10000114, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 119 | `0x48f6a4` | **MULTIEQUAL** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000010c, 8), (unique, 0x10000114, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x48f6a4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x48f6a4` | **COPY** | `(ram, 0x9f19b8, 8)` | `(unique, 0x1000011c, 8)` | Direct copy/assignment of a value |
| 122 | `0x48f6ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x48f6ac` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 124 | `0x48f6ac` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 80 | 470 | 390 |
| pCVar2 | (unique, 0x1000010c, 8) | ? | — | 408 | 465 | 57 |
| pCVar2 | (unique, 0x10000114, 8) | ? | — | 408 | 466 | 58 |
| pCVar2 | (unique, 0x1000011c, 8) | ? | — | 408 | 467 | 59 |
| pMem | (register, 0x4000, 8) | ? | — | 61 | 309 | 248 |
| pMem | (register, 0x4000, 8) | ? | — | 21 | 309 | 288 |
| pMem | (register, 0x4000, 8) | ? | — | 59 | 309 | 250 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 117 | 455 | 338 |
| this | (register, 0x4000, 8) | ? | — | 117 | 472 | 355 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 41 | 457 | 416 |
| lVar6 | (unique, 0x100000da, 8) | ? | — | 41 | 457 | 416 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 29 | 457 | 428 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 82 | 327 | 245 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 94 | 327 | 233 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 327 | 451 | 124 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 92 | 337 | 245 |
| pCVar5 | (unique, 0x1000002a, 8) | ? | — | 337 | 393 | 56 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 98 | 337 | 239 |
| this_00 | (unique, 0x100000e2, 8) | ? | — | 35 | 458 | 423 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 458 | 424 |
| this_00 | (register, 0x4000, 8) | ? | — | 149 | 458 | 309 |
| uVar3 | (unique, 0x100000d2, 8) | ? | — | 329 | 456 | 127 |
| uVar3 | (register, 0x4040, 8) | ? | — | 329 | 471 | 142 |
| uVar3 | (register, 0x4040, 8) | ? | — | 156 | 329 | 173 |
| uVar3 | (register, 0x4040, 8) | ? | — | 26 | 456 | 430 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlantColEntEntry * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x1000011c, 8) | 0x48f6a4 | COPY@0x48f6a4 |
| pMem | (register, 0x4000, 8) | 0x48f638 | CALL@0x48f638 |
| lVar6 | (unique, 0x100000da, 8) | 0x48f608 | INT_ADD@0x48f624 |
| pCVar4 | (register, 0x4040, 8) | 0x48f66c | PTRSUB@0x48f66c |
| pCVar5 | (register, 0x4048, 8) | 0x48f66c | STORE@0x48f66c |
| this_00 | (unique, 0x100000e2, 8) | 0x48f608 | INT_NOTEQUAL@0x48f608, CALL@0x48f61c |
| uVar3 | (unique, 0x100000d2, 8) | 0x48f608 | MULTIEQUAL@0x48f624 |
| uVar3 | (register, 0x4040, 8) | 0x48f624 | MULTIEQUAL@0x48f608, CAST@0x48f630 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 79

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48f5e0 | — |
| block_1 | BlockNode | B1 | 0x48f5f8 | — |
| block_2 | BlockNode | B2 | 0x48f600 | — |
| block_3 | BlockNode | B3 | 0x48f608 | — |
| block_4 | BlockNode | B4 | 0x48f61c | — |
| block_5 | BlockNode | B5 | 0x48f624 | — |
| block_6 | BlockNode | B6 | 0x48f610 | — |
| block_7 | BlockNode | B7 | 0x48f634 | — |
| block_8 | BlockNode | B8 | 0x48f638 | — |
| block_9 | BlockNode | B9 | 0x48f644 | — |
| block_10 | BlockNode | B10 | 0x48f64c | — |
| block_11 | BlockNode | B11 | 0x48f658 | — |
| block_12 | BlockNode | B12 | 0x48f674 | — |
| block_13 | BlockNode | B13 | 0x48f684 | — |
| block_14 | BlockNode | B14 | 0x48f660 | — |
| block_15 | BlockNode | B15 | 0x48f664 | — |
| block_16 | BlockNode | B16 | 0x48f66c | — |
| block_17 | BlockNode | B17 | 0x48f688 | — |
| block_18 | BlockNode | B18 | 0x48f6a0 | — |
| block_19 | BlockNode | B19 | 0x48f6a4 | — |
| stmt_0 | StmtNode | load | 0x48f5f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48f5f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48f5f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x48f5f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x48f644, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x48f5f8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48f5f8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x48f5f8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48f5fc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x48f5fc | 8 |
| expr_17 | ExprNode | None (ram, 0x48f638, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48f600 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x48f604 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48f608 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x48f608 | 12 |
| expr_25 | ExprNode | None (ram, 0x48f61c, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x48f608 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48f608 | 14 |
| expr_29 | ExprNode | (unique, 0x100000da, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48f608 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48f608 | 16 |
| expr_33 | ExprNode | (unique, 0x100000eb, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48f608 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f3, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x48f610 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48f610 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x48f614 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48f614 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x48f61c | 22 |
| expr_45 | ExprNode | None (ram, 0x490888, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48f61c | 23 |
| expr_47 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100000f3, 8), (const, 0x99, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48f61c | 24 |
| expr_49 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x100000eb, 8), (const, 0x99, 4) | — | — |
| stmt_50 | StmtNode | load | 0x48f620 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48f620 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x48f620 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48f624 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000da, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48f624 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48f624 | 30 |
| expr_61 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100000f3, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48f624 | 31 |
| expr_63 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x100000eb, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48f630 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000013c, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x48f630 | 33 |
| expr_67 | ExprNode | None (ram, 0x48f610, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x48f630 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | load | 0x48f634 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48f634 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x48f638 | 37 |
| expr_75 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48f638 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48f638 | 39 |
| expr_79 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x3d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48f638 | 40 |
| expr_81 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48f638 | 41 |
| expr_83 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48f638 | 42 |
| expr_85 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x48f63c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48f63c | 44 |
| expr_89 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48f63c | 45 |
| expr_91 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48f63c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x48f640 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x48f640 | 48 |
| expr_97 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x44, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48f640 | 49 |
| expr_99 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48f640 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | load | 0x48f644 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48f644 | 52 |
| expr_105 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48f644 | 53 |
| expr_107 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48f644 | 54 |
| expr_109 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48f648 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x48f648 | 56 |
| expr_113 | ExprNode | None (ram, 0x48f658, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x48f650 | 57 |
| expr_115 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000144, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48f650 | 58 |
| expr_117 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x4b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48f650 | 59 |
| expr_119 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x4b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48f650 | 60 |
| expr_121 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x48f654 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48f654 | 62 |
| expr_125 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x4e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48f654 | 63 |
| expr_127 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48f654 | 64 |
| expr_129 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x48f658 | 65 |
| expr_131 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_132 | StmtNode | load | 0x48f658 | 66 |
| expr_133 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x48f658 | 67 |
| expr_135 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48f658 | 68 |
| expr_137 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48f658 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48f658 | 70 |
| expr_141 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48f65c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x48f65c | 72 |
| expr_145 | ExprNode | None (ram, 0x48f674, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x48f660 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x48f660 | 74 |
| expr_149 | ExprNode | None (ram, 0x48f66c, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x48f660 | 75 |
| expr_151 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x48f664 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48f664 | 77 |
| expr_155 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x5a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48f664 | 78 |
| expr_157 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x5a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48f664 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | load | 0x48f668 | 80 |
| expr_161 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_162 | StmtNode | load | 0x48f668 | 81 |
| expr_163 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x48f668 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48f668 | 83 |
| expr_167 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | store | 0x48f66c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x48f66c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48f66c | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x1000002a, 8), (unique, 0x48400, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x48f66c | 87 |
| expr_175 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x62, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48f66c | 88 |
| expr_177 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x48f66c | 89 |
| expr_179 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x62, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48f66c | 90 |
| expr_181 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x48f66c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x48f670 | 92 |
| expr_185 | ExprNode | None (ram, 0x48f688, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x48f670 | 93 |
| expr_187 | ExprNode | (unique, 0x1000012c, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48f680 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x48f680 | 95 |
| expr_191 | ExprNode | None (ram, 0x48f688, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x48f680 | 96 |
| expr_193 | ExprNode | (unique, 0x10000134, 8) (unique, 0x48400, 8) | — | — |
| stmt_194 | StmtNode | store | 0x48f684 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48f684 | 98 |
| expr_197 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x8e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48f684 | 99 |
| expr_199 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x10000134, 8), (const, 0x8e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48f684 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48f688 | 101 |
| expr_203 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x48f688 | 102 |
| expr_205 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (ram, 0x... | — | — |
| stmt_206 | StmtNode | store | 0x48f694 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x48f694 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48f694 | 105 |
| expr_211 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x6d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48f694 | 106 |
| expr_213 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x6f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48f694 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48f694 | 108 |
| expr_217 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x48f69c | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (ram, 0x9f19b8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x48f69c | 110 |
| expr_221 | ExprNode | None (ram, 0x48f6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x48f69c | 111 |
| expr_223 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48f69c | 112 |
| expr_225 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_226 | StmtNode | store | 0x48f6a0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48f6a0 | 114 |
| expr_229 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100000fc, 8), (const, 0x75, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48f6a0 | 115 |
| expr_231 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x75, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48f6a0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (ram, 0x9f19b8, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48f6a0 | 117 |
| expr_235 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48f6a0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000114, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48f6a4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000010c, 8), (unique, 0x10000114, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48f6a4 | 120 |
| expr_241 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x48f6a4 | 121 |
| expr_243 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_244 | StmtNode | return | 0x48f6ac | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x48f6ac | 123 |
| expr_247 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48f6ac | 124 |
| expr_249 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48f5f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x48f5f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x48f5f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48f5f4 | if ((unique, 0x31600, 1)) goto (ram, 0x48f644, 1) |  | (ram, 0x48f644, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x48f5f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x48f5f8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x48f5f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x48f5fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x48f5fc | if ((unique, 0x31500, 1)) goto (ram, 0x48f638, 1) |  | (ram, 0x48f638, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x48f600 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x48f604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 11 | 0x48f608 | (unique, 0x100000ea, 1) = int_notequal((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 1) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48f608 | if ((unique, 0x100000ea, 1)) goto (ram, 0x48f61c, 1) |  | (ram, 0x48f61c, 1), (unique, 0x100000ea, 1) | inferred |
| 13 | 0x48f608 | (unique, 0x100000d2, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x48f608 | (unique, 0x100000da, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (unique, 0x100000da, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x48f608 | (unique, 0x100000e2, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x48f608 | (unique, 0x100000eb, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (unique, 0x100000eb, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 17 | 0x48f608 | (unique, 0x100000f3, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (unique, 0x100000f3, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 18 | 0x48f610 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x48f610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x48f614 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x48f614 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 22 | 0x48f61c | (ram, 0x490888, 8)((unique, 0x100000e2, 8)) |  | (ram, 0x490888, 8), (unique, 0x100000e2, 8) | inferred |
| 23 | 0x48f61c | (ram, 0x9f19b8, 8) = indirect((unique, 0x100000f3, 8), (const, 0x99, 4)) | (ram, 0x9f19b8, 8) | (unique, 0x100000f3, 8), (const, 0x99, 4) | inferred |
| 24 | 0x48f61c | (ram, 0x9f19c0, 8) = indirect((unique, 0x100000eb, 8), (const, 0x99, 4)) | (ram, 0x9f19c0, 8) | (unique, 0x100000eb, 8), (const, 0x99, 4) | inferred |
| 25 | 0x48f620 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x48f620 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 27 | 0x48f620 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x48f624 | (unique, 0x23700, 8) = (unique, 0x100000da, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x100000da, 8), (const, 0x1, 8) | exact |
| 29 | 0x48f624 | (register, 0x4040, 8) = phi((unique, 0x100000d2, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8) | inferred |
| 30 | 0x48f624 | (ram, 0x9f19b8, 8) = phi((unique, 0x100000f3, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (unique, 0x100000f3, 8), (ram, 0x9f19b8, 8) | inferred |
| 31 | 0x48f624 | (ram, 0x9f19c0, 8) = phi((unique, 0x100000eb, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (unique, 0x100000eb, 8), (ram, 0x9f19c0, 8) | inferred |
| 32 | 0x48f630 | (unique, 0x2400, 1) = int_slessequal((unique, 0x1000013c, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (unique, 0x1000013c, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x48f630 | if ((unique, 0x2400, 1)) goto (ram, 0x48f610, 1) |  | (ram, 0x48f610, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x48f630 | (unique, 0x1000013c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000013c, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x48f634 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x48f634 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x48f638 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x48f638 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x48f638 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x3d, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x3d, 4) | inferred |
| 40 | 0x48f638 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 41 | 0x48f638 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x3d, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x3d, 4) | inferred |
| 42 | 0x48f638 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 43 | 0x48f63c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 44 | 0x48f63c | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x40, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x40, 4) | inferred |
| 45 | 0x48f63c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x40, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x40, 4) | inferred |
| 46 | 0x48f63c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x48f640 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 48 | 0x48f640 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x44, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x44, 4) | inferred |
| 49 | 0x48f640 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x44, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x44, 4) | inferred |
| 50 | 0x48f640 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x48f644 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 52 | 0x48f644 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 53 | 0x48f644 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 54 | 0x48f644 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x48f648 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x48f648 | if ((unique, 0x31600, 1)) goto (ram, 0x48f658, 1) |  | (ram, 0x48f658, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x48f650 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000144, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000144, 8) | inferred |
| 58 | 0x48f650 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x4b, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x4b, 4) | inferred |
| 59 | 0x48f650 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x4b, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x4b, 4) | inferred |
| 60 | 0x48f650 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x48f654 | *((unique, 0x1000007a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | exact |
| 62 | 0x48f654 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x4e, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x4e, 4) | inferred |
| 63 | 0x48f654 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x4e, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x4e, 4) | inferred |
| 64 | 0x48f654 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x48f658 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 66 | 0x48f658 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 67 | 0x48f658 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 68 | 0x48f658 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 69 | 0x48f658 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x48f658 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x48f65c | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 72 | 0x48f65c | if ((unique, 0x31600, 1)) goto (ram, 0x48f674, 1) |  | (ram, 0x48f674, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x48f660 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 74 | 0x48f660 | if ((unique, 0x31600, 1)) goto (ram, 0x48f66c, 1) |  | (ram, 0x48f66c, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x48f660 | (unique, 0x1000002a, 8) = copy((const, 0x0, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x48f664 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 77 | 0x48f664 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x5a, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x5a, 4) | inferred |
| 78 | 0x48f664 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x5a, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x5a, 4) | inferred |
| 79 | 0x48f664 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 80 | 0x48f668 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 81 | 0x48f668 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 82 | 0x48f668 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x48f668 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 84 | 0x48f66c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 85 | 0x48f66c | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 86 | 0x48f66c | (register, 0x4048, 8) = phi((unique, 0x1000002a, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (unique, 0x1000002a, 8), (unique, 0x48400, 8) | inferred |
| 87 | 0x48f66c | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x62, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x62, 4) | inferred |
| 88 | 0x48f66c | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 89 | 0x48f66c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x62, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x62, 4) | inferred |
| 90 | 0x48f66c | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 91 | 0x48f66c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 92 | 0x48f670 | branch((ram, 0x48f688, 1)) |  | (ram, 0x48f688, 1) | inferred |
| 93 | 0x48f670 | (unique, 0x1000012c, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x1000012c, 8) | (ram, 0x9f19c0, 8) | inferred |
| 94 | 0x48f680 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 95 | 0x48f680 | if ((unique, 0x31600, 1)) goto (ram, 0x48f688, 1) |  | (ram, 0x48f688, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x48f680 | (unique, 0x10000134, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000134, 8) | (unique, 0x48400, 8) | inferred |
| 97 | 0x48f684 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 98 | 0x48f684 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x8e, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x8e, 4) | inferred |
| 99 | 0x48f684 | (ram, 0x9f19c0, 8) = indirect((unique, 0x10000134, 8), (const, 0x8e, 4)) | (ram, 0x9f19c0, 8) | (unique, 0x10000134, 8), (const, 0x8e, 4) | inferred |
| 100 | 0x48f684 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 101 | 0x48f688 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 102 | 0x48f688 | (ram, 0x9f19c0, 8) = phi((unique, 0x1000012c, 8), (unique, 0x10000134, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (ram, 0x9f19c0, 8) | inferred |
| 103 | 0x48f694 | *((unique, 0xef00, 8)) = (ram, 0x9f19b8, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9f19b8, 8) | exact |
| 104 | 0x48f694 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 105 | 0x48f694 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x6d, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x6d, 4) | inferred |
| 106 | 0x48f694 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x6f, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x6f, 4) | inferred |
| 107 | 0x48f694 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 108 | 0x48f694 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x48f69c | (unique, 0x31600, 1) = int_notequal((ram, 0x9f19b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9f19b8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x48f69c | if ((unique, 0x31600, 1)) goto (ram, 0x48f6a4, 1) |  | (ram, 0x48f6a4, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x48f69c | (unique, 0x10000104, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x48f69c | (unique, 0x1000010c, 8) = copy((unique, 0x10000104, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8) | inferred |
| 113 | 0x48f6a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 114 | 0x48f6a0 | (ram, 0x9f19b8, 8) = indirect((unique, 0x100000fc, 8), (const, 0x75, 4)) | (ram, 0x9f19b8, 8) | (unique, 0x100000fc, 8), (const, 0x75, 4) | inferred |
| 115 | 0x48f6a0 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x75, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x75, 4) | inferred |
| 116 | 0x48f6a0 | (unique, 0xc200, 8) = ptrsub((ram, 0x9f19b8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (ram, 0x9f19b8, 8), (const, 0x20, 8) | inferred |
| 117 | 0x48f6a0 | (unique, 0x100000fc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x48f6a0 | (unique, 0x10000114, 8) = copy((ram, 0x9f19b8, 8)) | (unique, 0x10000114, 8) | (ram, 0x9f19b8, 8) | inferred |
| 119 | 0x48f6a4 | (unique, 0x1000011c, 8) = phi((unique, 0x1000010c, 8), (unique, 0x10000114, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000010c, 8), (unique, 0x10000114, 8) | inferred |
| 120 | 0x48f6a4 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 121 | 0x48f6a4 | (ram, 0x9f19b8, 8) = copy((unique, 0x1000011c, 8)) | (ram, 0x9f19b8, 8) | (unique, 0x1000011c, 8) | inferred |
| 122 | 0x48f6ac | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x48f6ac | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 124 | 0x48f6ac | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x48f5e0\n0x48f5f4"]
    BB1["Block 1\n0x48f5f8\n0x48f5fc"]
    BB2["Block 2\n0x48f600\n0x48f608"]
    BB3["Block 3\n0x48f608\n0x48f608"]
    BB4["Block 4\n0x48f61c\n0x48f620"]
    BB5["Block 5\n0x48f624\n0x48f630"]
    BB6["Block 6\n0x48f610\n0x48f618"]
    BB7["Block 7\n0x48f634\n0x48f634"]
    BB8["Block 8\n0x48f638\n0x48f640"]
    BB9["Block 9\n0x48f644\n0x48f648"]
    BB10["Block 10\n0x48f64c\n0x48f654"]
    BB11["Block 11\n0x48f658\n0x48f65c"]
    BB12["Block 12\n0x48f674\n0x48f680"]
    BB13["Block 13\n0x48f684\n0x48f684"]
    BB14["Block 14\n0x48f660\n0x48f660"]
    BB15["Block 15\n0x48f664\n0x48f668"]
    BB16["Block 16\n0x48f66c\n0x48f670"]
    BB17["Block 17\n0x48f688\n0x48f69c"]
    BB18["Block 18\n0x48f6a0\n0x48f6a0"]
    BB19["Block 19\n0x48f6a4\n0x48f6ac"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48f5e0 | 0x48f5f4 | 0 | 2 |
| 1 | 0x48f5f8 | 0x48f5fc | 1 | 2 |
| 2 | 0x48f600 | 0x48f608 | 1 | 1 |
| 3 | 0x48f608 | 0x48f608 | 2 | 2 |
| 4 | 0x48f61c | 0x48f620 | 1 | 1 |
| 5 | 0x48f624 | 0x48f630 | 2 | 2 |
| 6 | 0x48f610 | 0x48f618 | 1 | 1 |
| 7 | 0x48f634 | 0x48f634 | 1 | 1 |
| 8 | 0x48f638 | 0x48f640 | 2 | 1 |
| 9 | 0x48f644 | 0x48f648 | 2 | 2 |
| 10 | 0x48f64c | 0x48f654 | 1 | 1 |
| 11 | 0x48f658 | 0x48f65c | 2 | 2 |
| 12 | 0x48f674 | 0x48f680 | 1 | 2 |
| 13 | 0x48f684 | 0x48f684 | 1 | 1 |
| 14 | 0x48f660 | 0x48f660 | 1 | 2 |
| 15 | 0x48f664 | 0x48f668 | 1 | 1 |
| 16 | 0x48f66c | 0x48f670 | 2 | 1 |
| 17 | 0x48f688 | 0x48f69c | 3 | 2 |
| 18 | 0x48f6a0 | 0x48f6a0 | 1 | 1 |
| 19 | 0x48f6a4 | 0x48f6ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x48f5e0\n0x48f5f7"]
    BB1["Block 1\n0x48f5f8\n0x48f5ff"]
    BB2["Block 2\n0x48f600\n0x48f60b"]
    BB3["Block 3\n0x48f60c\n0x48f60f"]
    BB4["Block 4\n0x48f610\n0x48f61b"]
    BB5["Block 5\n0x48f61c\n0x48f623"]
    BB6["Block 6\n0x48f624\n0x48f633"]
    BB7["Block 7\n0x48f634\n0x48f637"]
    BB8["Block 8\n0x48f638\n0x48f643"]
    BB9["Block 9\n0x48f644\n0x48f64b"]
    BB10["Block 10\n0x48f64c\n0x48f657"]
    BB11["Block 11\n0x48f658\n0x48f65f"]
    BB12["Block 12\n0x48f660\n0x48f663"]
    BB13["Block 13\n0x48f664\n0x48f66b"]
    BB14["Block 14\n0x48f66c\n0x48f673"]
    BB15["Block 15\n0x48f674\n0x48f683"]
    BB16["Block 16\n0x48f684\n0x48f687"]
    BB17["Block 17\n0x48f688\n0x48f69f"]
    BB18["Block 18\n0x48f6a0\n0x48f6a3"]
    BB19["Block 19\n0x48f6a4\n0x48f6af"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48f5e0 | 0x48f5f7 | 6 |
| 1 | 0x48f5f8 | 0x48f5ff | 2 |
| 2 | 0x48f600 | 0x48f60b | 3 |
| 3 | 0x48f60c | 0x48f60f | 1 |
| 4 | 0x48f610 | 0x48f61b | 3 |
| 5 | 0x48f61c | 0x48f623 | 2 |
| 6 | 0x48f624 | 0x48f633 | 4 |
| 7 | 0x48f634 | 0x48f637 | 1 |
| 8 | 0x48f638 | 0x48f643 | 3 |
| 9 | 0x48f644 | 0x48f64b | 2 |
| 10 | 0x48f64c | 0x48f657 | 3 |
| 11 | 0x48f658 | 0x48f65f | 2 |
| 12 | 0x48f660 | 0x48f663 | 1 |
| 13 | 0x48f664 | 0x48f66b | 2 |
| 14 | 0x48f66c | 0x48f673 | 2 |
| 15 | 0x48f674 | 0x48f683 | 4 |
| 16 | 0x48f684 | 0x48f687 | 1 |
| 17 | 0x48f688 | 0x48f69f | 6 |
| 18 | 0x48f6a0 | 0x48f6a3 | 1 |
| 19 | 0x48f6a4 | 0x48f6af | 3 |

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
| 1 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 11 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlantColEntEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x490888, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseEntry["ReleaseEntry"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> ReleaseEntry
    _ColEntityCache_Update_caller["_ColEntityCache_Update"]
    _ColEntityCache_Update_caller --> ReleaseEntry
    _ColEntityCache_Remove_caller["_ColEntityCache_Remove"]
    _ColEntityCache_Remove_caller --> ReleaseEntry
    Update_caller["Update"]
    Update_caller --> ReleaseEntry
    Release_callee["Release"]
    ReleaseEntry -->|"call"| Release_callee
    Free_callee["Free"]
    ReleaseEntry -->|"call"| Free_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ReleaseEntry -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CPlantMgr` | `0x48f370` |
| `_ColEntityCache_Update` | `CPlantMgr` | `0x48f97c` |
| `_ColEntityCache_Remove` | `CPlantMgr` | `0x4900b4` |
| `Update` | `CPlantMgr` | `0x48fcf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Release` | `CPlantLocTri` | `0x490888` | `0x48f61c` | No | No |  |
| `Free` | `CMemoryMgr` | `0x323480` | `0x48f638` | No | Yes | Free |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x48f650` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8707d0` | — | — | INDIRECTION | No | Yes |
| `0x8af5d8` | — | — | DATA | No | Yes |
| `0x48f398` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f9dc` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fa40` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fdfc` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4900e0` | CPlantMgr::_ColEntityCache_Remove | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | WRITE | Yes | Yes |

## Class Context: `CPlantColEntEntry`

```mermaid
classDiagram
    class CPlantColEntEntry {
        CEntity * m_pEntity
        CPlantLocTri * * m_LocTriArray
        uint16 m_nNumTris
        CPlantColEntEntry * m_pNextEntry
        CPlantColEntEntry * m_pPrevEntry
        ReleaseEntry()
        AddEntry()
    }
    note "No inheritance relations found"
```

