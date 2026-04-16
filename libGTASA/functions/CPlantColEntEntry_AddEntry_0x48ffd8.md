# Function: `AddEntry`

> **Qualified Name:** `CPlantColEntEntry::AddEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ffd8` |
| **Signature** | `CPlantColEntEntry * AddEntry(CPlantColEntEntry * this, CEntity * pEntity)` |
| **Return Type** | `CPlantColEntEntry *` |
| **Namespace** | `CPlantColEntEntry` |
| **Class** | `CPlantColEntEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x48ffd8` .. `0x4900b3` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:2064
DWARF DIE: 46ace5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPlantColEntEntry * AddEntry(CPlantColEntEntry * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ffd8
 * Qualified namespace: CPlantColEntEntry
 * Class / struct (namespace): CPlantColEntEntry
 * Signature: CPlantColEntEntry * AddEntry(CPlantColEntEntry * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: ulong | ulong
 * TYPE: CColModel * | CColModel
 * TYPE: CPlantLocTri * * | CPlantLocTri
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* PC_PlantsMgr.cpp:2064
   DWARF DIE: 46ace5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPlantColEntEntry * AddEntry(CPlantColEntEntry * this, CEntity *
   pEntity) */

CPlantColEntEntry * __thiscall CPlantColEntEntry::AddEntry(CPlantColEntEntry *this,CEntity *pEntity)

{
  CPlantColEntEntry **ppCVar1;
  CPlantColEntEntry *pCVar2;
  uint16 uVar3;
  CColModel *pCVar4;
  CPlantLocTri **ppCVar5;
  CPlantColEntEntry *pCVar6;
  ulong uVar7;
  CPlantColEntEntry *pCVar8;
  ulong uVar9;
  
                    /* Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
  this->m_pEntity = pEntity;
  CEntity::RegisterReference(pEntity,&this->m_pEntity);
  pCVar4 = CEntity::GetColModel(pEntity);
  if (pCVar4->m_pColData != (CCollisionData *)0x0) {
    uVar3 = pCVar4->m_pColData->m_nNoOfTriangles;
    uVar9 = (ulong)(short)uVar3;
    if (0 < (long)uVar9) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 numTris@[???] */
      this->m_nNumTris = uVar3;
      ppCVar5 = CMemoryMgr::Malloc(uVar9 << 3);
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
      this->m_LocTriArray = ppCVar5;
      *ppCVar5 = (CPlantLocTri *)0x0;
      if ((uVar9 & 0xffffffff) != 1) {
        uVar7 = 1;
        do {
          this->m_LocTriArray[uVar7] = (CPlantLocTri *)0x0;
          uVar7 = uVar7 + 1;
        } while ((uVar9 & 0xffffffff) != uVar7);
      }
                    /* Begin: inline CPlantColEntEntry * MoveColEntToList(CPlantColEntEntry * *
                       ppCurrentList, CPlantColEntEntry * * ppNewList, CPlantColEntEntry * pEntry)
                        */
      pCVar2 = this->m_pNextEntry;
      pCVar6 = this->m_pPrevEntry;
      if (pCVar6 == (CPlantColEntEntry *)0x0) {
        CPlantMgr::m_UnusedColEntListHead = pCVar2;
        if (pCVar2 != (CPlantColEntEntry *)0x0) {
          pCVar2->m_pPrevEntry = (CPlantColEntEntry *)0x0;
        }
      }
      else {
        pCVar8 = (CPlantColEntEntry *)0x0;
        if (pCVar2 != (CPlantColEntEntry *)0x0) {
          pCVar2->m_pPrevEntry = pCVar6;
          pCVar8 = this->m_pNextEntry;
          pCVar6 = this->m_pPrevEntry;
        }
        pCVar6->m_pNextEntry = pCVar8;
      }
      this->m_pNextEntry = CPlantMgr::m_CloseColEntListHead;
      this->m_pPrevEntry = (CPlantColEntEntry *)0x0;
      if (CPlantMgr::m_CloseColEntListHead == (CPlantColEntEntry *)0x0) {
        CPlantMgr::m_CloseColEntListHead = this;
        return this;
      }
      ppCVar1 = &CPlantMgr::m_CloseColEntListHead->m_pPrevEntry;
      CPlantMgr::m_CloseColEntListHead = this;
      *ppCVar1 = this;
      return this;
    }
  }
  return (CPlantColEntEntry *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48fff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x48fff4` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48fff4` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48fff4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48fff8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 5 | `0x48fff8` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48fff8` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48fff8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x490000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x490000` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x490000` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x490004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x490004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x490008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x490008` | **CBRANCH** | `` | `(ram, 0x49006c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x49000c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x49000c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000f2, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x49000c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49000c` | **CAST** | `(unique, 0x100000f2, 2)` | `(unique, 0x4c100, 2)` | Type cast without changing bit representation |
| 19 | `0x490014` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x100000f4, 8)` | Signed integer less-than (<) |
| 20 | `0x490014` | **CBRANCH** | `` | `(ram, 0x49006c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x490014` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 22 | `0x490018` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Left bit shift |
| 23 | `0x49001c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2)` | Store value to memory address |
| 24 | `0x49001c` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x49001c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x49001c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x490020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x490020` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x490020` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x490024` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 31 | `0x490028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer inequality comparison (!=) |
| 32 | `0x49002c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x49002c` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49002c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49002c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x490030` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x490030` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x490030` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x490034` | **CBRANCH** | `` | `(ram, 0x490050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x490038` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 41 | `0x49003c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x49003c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x49003c` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x49003c` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x49003c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x490040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x490040` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x490040` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x490040` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x490044` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x490048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 52 | `0x49004c` | **CBRANCH** | `` | `(ram, 0x49003c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x490050` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x490050` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 55 | `0x490050` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x490050` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x490050` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x490050` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x490054` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x490054` | **CBRANCH** | `` | `(ram, 0x490074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x490058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x490058` | **CBRANCH** | `` | `(ram, 0x490064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x490058` | **COPY** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x49005c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 65 | `0x49005c` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x49005c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x49005c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x490060` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 69 | `0x490060` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 70 | `0x490060` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x490060` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x490064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 73 | `0x490064` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x490064` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000039, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x490064` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x490064` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x490064` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x490064` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x490064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x490068` | **BRANCH** | `` | `(ram, 0x490088, 1)` | Unconditional jump to target address |
| 81 | `0x490068` | **COPY** | `(unique, 0x100000d2, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 82 | `0x490080` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x490080` | **CBRANCH** | `` | `(ram, 0x490088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x490080` | **COPY** | `(unique, 0x100000da, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 85 | `0x490084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x490084` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100000da, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x490084` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x490084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x490088` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100000d2, 8), (unique, 0x100000da, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x490088` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x490094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9f19c0, 8)` | Store value to memory address |
| 92 | `0x490094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x490094` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x490094` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x490094` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x490094` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49009c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f19c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x49009c` | **CBRANCH** | `` | `(ram, 0x4900a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4900a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 100 | `0x4900a0` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4900a0` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(unique, 0x100000e2, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4900a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9f19c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4900a0` | **COPY** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 104 | `0x4900a4` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 105 | `0x4900a4` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 106 | `0x4900a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x4900a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 108 | `0x4900a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 109 | `0x4900b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x4900b0` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 111 | `0x4900b0` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 112 | `0x4900b0` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 113 | `0x4900b0` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 114 | `0x4900b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x4900b0` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 116 | `0x4900b0` | **COPY** | `(ram, 0x9f19c0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x4900b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (unique, 0x48700, 8) | ? | — | 103 | 307 | 204 |
| pCVar6 | (unique, 0x48700, 8) | ? | — | 115 | 307 | 192 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 307 | 423 | 116 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 85 | 317 | 232 |
| uVar7 | (register, 0x4048, 8) | ? | — | 85 | 417 | 332 |
| uVar7 | (register, 0x4048, 8) | ? | — | 72 | 317 | 245 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 29 | 412 | 383 |
| ppCVar5 | (register, 0x4000, 8) | ? | — | 54 | 70 | 16 |
| pEntity | (register, 0x4008, 8) | ? | — | 24 | 29 | 5 |
| pCVar8 | (unique, 0x48400, 8) | ? | — | 113 | 313 | 200 |
| pCVar8 | (unique, 0x10000039, 8) | ? | — | 313 | 356 | 43 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 119 | 313 | 194 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 36 | 435 | 399 |
| this | (register, 0x4000, 8) | ? | — | 138 | 433 | 295 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 101 | 431 | 330 |
| uVar3 | (unique, 0x4c100, 2) | ? | — | 35 | 434 | 399 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 138 | 427 | 289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CPlantColEntEntry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CColModel * | (register, 0x4000, 8) |
| ppCVar5 | CPlantLocTri * * | (register, 0x4000, 8) |
| this | CPlantColEntEntry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | 0x490064 | PTRSUB@0x490064 |
| uVar7 | (register, 0x4048, 8) | 0x49003c | PTRADD@0x490040, INT_ADD@0x490044 |
| pCVar8 | (register, 0x4048, 8) | 0x490064 | STORE@0x490064 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 61

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ffd8 | — |
| block_1 | BlockNode | B1 | 0x49000c | — |
| block_2 | BlockNode | B2 | 0x490018 | — |
| block_3 | BlockNode | B3 | 0x490038 | — |
| block_4 | BlockNode | B4 | 0x49003c | — |
| block_5 | BlockNode | B5 | 0x490050 | — |
| block_6 | BlockNode | B6 | 0x490074 | — |
| block_7 | BlockNode | B7 | 0x490084 | — |
| block_8 | BlockNode | B8 | 0x490058 | — |
| block_9 | BlockNode | B9 | 0x49005c | — |
| block_10 | BlockNode | B10 | 0x490064 | — |
| block_11 | BlockNode | B11 | 0x490088 | — |
| block_12 | BlockNode | B12 | 0x4900a0 | — |
| block_13 | BlockNode | B13 | 0x4900a4 | — |
| block_14 | BlockNode | B14 | 0x49006c | — |
| stmt_0 | StmtNode | store | 0x48fff4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48fff4 | 1 |
| expr_3 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48fff4 | 2 |
| expr_5 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48fff4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x48fff8 | 4 |
| expr_9 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48fff8 | 5 |
| expr_11 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48fff8 | 6 |
| expr_13 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48fff8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x490000 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x490000 | 9 |
| expr_19 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x490000 | 10 |
| expr_21 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | load | 0x490004 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x490004 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x490008 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x490008 | 14 |
| expr_29 | ExprNode | None (ram, 0x49006c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x49000c | 15 |
| expr_31 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49000c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000f2, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x49000c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49000c | 18 |
| expr_37 | ExprNode | (unique, 0x100000f2, 2) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x490014 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x490014 | 20 |
| expr_41 | ExprNode | None (ram, 0x49006c, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x490014 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x490018 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | store | 0x49001c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x49001c | 24 |
| expr_49 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49001c | 25 |
| expr_51 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49001c | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | call | 0x490020 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x490020 | 28 |
| expr_57 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x490020 | 29 |
| expr_59 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x36, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x490024 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x490028 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x49002c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49002c | 33 |
| expr_67 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49002c | 34 |
| expr_69 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49002c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x490030 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x490030 | 37 |
| expr_75 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x490030 | 38 |
| expr_77 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x490034 | 39 |
| expr_79 | ExprNode | None (ram, 0x490050, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x490038 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x49003c | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49003c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49003c | 43 |
| expr_87 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49003c | 44 |
| expr_89 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49003c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x490040 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x490040 | 47 |
| expr_95 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x51, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x490040 | 48 |
| expr_97 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x51, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x490040 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_100 | StmtNode | assignment | 0x490044 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x490048 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x49004c | 52 |
| expr_105 | ExprNode | None (ram, 0x49003c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x490050 | 53 |
| expr_107 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x490050 | 54 |
| expr_109 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x490050 | 55 |
| expr_111 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x490050 | 56 |
| expr_113 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x490050 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x490050 | 58 |
| expr_117 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x490054 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x490054 | 60 |
| expr_121 | ExprNode | None (ram, 0x490074, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x490058 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x490058 | 62 |
| expr_125 | ExprNode | None (ram, 0x490064, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x490058 | 63 |
| expr_127 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x49005c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49005c | 65 |
| expr_131 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49005c | 66 |
| expr_133 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49005c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | load | 0x490060 | 68 |
| expr_137 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x490060 | 69 |
| expr_139 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x490060 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x490060 | 71 |
| expr_143 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | store | 0x490064 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x490064 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x490064 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (unique, 0x10000039, 8), (unique, 0x48400, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x490064 | 75 |
| expr_151 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x77, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x490064 | 76 |
| expr_153 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x490064 | 77 |
| expr_155 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x490064 | 78 |
| expr_157 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x490064 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x490068 | 80 |
| expr_161 | ExprNode | None (ram, 0x490088, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x490068 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d2, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x490080 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x490080 | 83 |
| expr_167 | ExprNode | None (ram, 0x490088, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x490080 | 84 |
| expr_169 | ExprNode | (unique, 0x100000da, 8) (unique, 0x48400, 8) | — | — |
| stmt_170 | StmtNode | store | 0x490084 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x490084 | 86 |
| expr_173 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100000da, 8), (const, 0xa4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x490084 | 87 |
| expr_175 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0xa4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x490084 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x490088 | 89 |
| expr_179 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100000d2, 8), (unique, 0x100000da, 8), (ram, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x490088 | 90 |
| expr_181 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x490094 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x490094 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x490094 | 93 |
| expr_187 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x82, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x490094 | 94 |
| expr_189 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x84, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x490094 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x490094 | 96 |
| expr_193 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49009c | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (ram, 0x9f19c0, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x49009c | 98 |
| expr_197 | ExprNode | None (ram, 0x4900a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | store | 0x4900a0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4900a0 | 100 |
| expr_201 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x8a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4900a0 | 101 |
| expr_203 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x100000e2, 8), (const, 0x8a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4900a0 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (ram, 0x9f19c0, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4900a0 | 103 |
| expr_207 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4900a4 | 104 |
| expr_209 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4900a4 | 105 |
| expr_211 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4900a8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4900a8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4900a8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | return | 0x4900b0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4900b0 | 110 |
| expr_221 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4900b0 | 111 |
| expr_223 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4900b0 | 112 |
| expr_225 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4900b0 | 113 |
| expr_227 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x4900b0 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4900b0 | 115 |
| expr_231 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4900b0 | 116 |
| expr_233 | ExprNode | (ram, 0x9f19c0, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | return | 0x4900b0 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48fff4 | *((unique, 0x10000041, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x4008, 8) | exact |
| 1 | 0x48fff4 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x18, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x18, 4) | inferred |
| 2 | 0x48fff4 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x18, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x18, 4) | inferred |
| 3 | 0x48fff4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48fff8 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x100000ea, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x100000ea, 8) | inferred |
| 5 | 0x48fff8 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x1a, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x48fff8 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x1a, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x48fff8 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x490000 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x490000 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x1d, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x1d, 4) | inferred |
| 10 | 0x490000 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x1d, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x1d, 4) | inferred |
| 11 | 0x490004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x490004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x490008 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x490008 | if ((unique, 0x31600, 1)) goto (ram, 0x49006c, 1) |  | (ram, 0x49006c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x49000c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x49000c | (register, 0x40a0, 8) = int_sext((unique, 0x100000f2, 2)) | (register, 0x40a0, 8) | (unique, 0x100000f2, 2) | inferred |
| 17 | 0x49000c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 18 | 0x49000c | (unique, 0x100000f2, 2) = cast((unique, 0x4c100, 2)) | (unique, 0x100000f2, 2) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x490014 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x100000f4, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x100000f4, 8) | inferred |
| 20 | 0x490014 | if ((unique, 0x2400, 1)) goto (ram, 0x49006c, 1) |  | (ram, 0x49006c, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x490014 | (unique, 0x100000f4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x490018 | (register, 0x4000, 8) = int_left((register, 0x40a0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | inferred |
| 23 | 0x49001c | *((unique, 0xbe00, 8)) = (unique, 0x4c100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2) | exact |
| 24 | 0x49001c | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x34, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x34, 4) | inferred |
| 25 | 0x49001c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x34, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x34, 4) | inferred |
| 26 | 0x49001c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x490020 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x490020 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x36, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x36, 4) | inferred |
| 29 | 0x490020 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x36, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x36, 4) | inferred |
| 30 | 0x490024 | (register, 0x4040, 8) = int_and((register, 0x40a0, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x40a0, 8), (const, 0xffffffff, 8) | inferred |
| 31 | 0x490028 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 32 | 0x49002c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 33 | 0x49002c | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x43, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x43, 4) | inferred |
| 34 | 0x49002c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x43, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x43, 4) | inferred |
| 35 | 0x49002c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x490030 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 37 | 0x490030 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x46, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x46, 4) | inferred |
| 38 | 0x490030 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x46, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x46, 4) | inferred |
| 39 | 0x490034 | if ((register, 0x108, 1)) goto (ram, 0x490050, 1) |  | (ram, 0x490050, 1), (register, 0x108, 1) | inferred |
| 40 | 0x490038 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 41 | 0x49003c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x49003c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x49003c | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 44 | 0x49003c | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 45 | 0x49003c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x490040 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 47 | 0x490040 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x51, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x51, 4) | inferred |
| 48 | 0x490040 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x51, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x51, 4) | inferred |
| 49 | 0x490040 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 50 | 0x490044 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 51 | 0x490048 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x49004c | if ((register, 0x108, 1)) goto (ram, 0x49003c, 1) |  | (ram, 0x49003c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x490050 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x490050 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 55 | 0x490050 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 56 | 0x490050 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 57 | 0x490050 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x490050 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x490054 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 60 | 0x490054 | if ((unique, 0x31600, 1)) goto (ram, 0x490074, 1) |  | (ram, 0x490074, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x490058 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 62 | 0x490058 | if ((unique, 0x31600, 1)) goto (ram, 0x490064, 1) |  | (ram, 0x490064, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x490058 | (unique, 0x10000039, 8) = copy((const, 0x0, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x49005c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 65 | 0x49005c | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x6f, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x6f, 4) | inferred |
| 66 | 0x49005c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x6f, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x6f, 4) | inferred |
| 67 | 0x49005c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 68 | 0x490060 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 69 | 0x490060 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 70 | 0x490060 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x490060 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 72 | 0x490064 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 73 | 0x490064 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 74 | 0x490064 | (register, 0x4048, 8) = phi((unique, 0x10000039, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (unique, 0x10000039, 8), (unique, 0x48400, 8) | inferred |
| 75 | 0x490064 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x77, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x77, 4) | inferred |
| 76 | 0x490064 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 77 | 0x490064 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x77, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x77, 4) | inferred |
| 78 | 0x490064 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 79 | 0x490064 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 80 | 0x490068 | branch((ram, 0x490088, 1)) |  | (ram, 0x490088, 1) | inferred |
| 81 | 0x490068 | (unique, 0x100000d2, 8) = copy((ram, 0x9f19b8, 8)) | (unique, 0x100000d2, 8) | (ram, 0x9f19b8, 8) | inferred |
| 82 | 0x490080 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 83 | 0x490080 | if ((unique, 0x31600, 1)) goto (ram, 0x490088, 1) |  | (ram, 0x490088, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x490080 | (unique, 0x100000da, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100000da, 8) | (unique, 0x48400, 8) | inferred |
| 85 | 0x490084 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 86 | 0x490084 | (ram, 0x9f19b8, 8) = indirect((unique, 0x100000da, 8), (const, 0xa4, 4)) | (ram, 0x9f19b8, 8) | (unique, 0x100000da, 8), (const, 0xa4, 4) | inferred |
| 87 | 0x490084 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xa4, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xa4, 4) | inferred |
| 88 | 0x490084 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 89 | 0x490088 | (ram, 0x9f19b8, 8) = phi((unique, 0x100000d2, 8), (unique, 0x100000da, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (unique, 0x100000d2, 8), (unique, 0x100000da, 8), (ram, 0x9f19b8, 8) | inferred |
| 90 | 0x490088 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 91 | 0x490094 | *((unique, 0xef00, 8)) = (ram, 0x9f19c0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9f19c0, 8) | exact |
| 92 | 0x490094 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 93 | 0x490094 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x82, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x82, 4) | inferred |
| 94 | 0x490094 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x84, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x84, 4) | inferred |
| 95 | 0x490094 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x490094 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x49009c | (unique, 0x31600, 1) = int_equal((ram, 0x9f19c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9f19c0, 8), (const, 0x0, 8) | inferred |
| 98 | 0x49009c | if ((unique, 0x31600, 1)) goto (ram, 0x4900a4, 1) |  | (ram, 0x4900a4, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x4900a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 100 | 0x4900a0 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x8a, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x8a, 4) | inferred |
| 101 | 0x4900a0 | (ram, 0x9f19c0, 8) = indirect((unique, 0x100000e2, 8), (const, 0x8a, 4)) | (ram, 0x9f19c0, 8) | (unique, 0x100000e2, 8), (const, 0x8a, 4) | inferred |
| 102 | 0x4900a0 | (unique, 0xc200, 8) = ptrsub((ram, 0x9f19c0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (ram, 0x9f19c0, 8), (const, 0x20, 8) | inferred |
| 103 | 0x4900a0 | (unique, 0x100000e2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x4900a4 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 105 | 0x4900a4 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 106 | 0x4900a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x4900a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x4900a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x4900b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x4900b0 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 111 | 0x4900b0 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 112 | 0x4900b0 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 113 | 0x4900b0 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 114 | 0x4900b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x4900b0 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 116 | 0x4900b0 | (ram, 0x9f19c0, 8) = copy((register, 0x4000, 8)) | (ram, 0x9f19c0, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x4900b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x48ffd8\n0x490008"]
    BB1["Block 1\n0x49000c\n0x490014"]
    BB2["Block 2\n0x490018\n0x490034"]
    BB3["Block 3\n0x490038\n0x490038"]
    BB4["Block 4\n0x49003c\n0x49004c"]
    BB5["Block 5\n0x490050\n0x490054"]
    BB6["Block 6\n0x490074\n0x490080"]
    BB7["Block 7\n0x490084\n0x490084"]
    BB8["Block 8\n0x490058\n0x490058"]
    BB9["Block 9\n0x49005c\n0x490060"]
    BB10["Block 10\n0x490064\n0x490068"]
    BB11["Block 11\n0x490088\n0x49009c"]
    BB12["Block 12\n0x4900a0\n0x4900b0"]
    BB13["Block 13\n0x4900a4\n0x4900b0"]
    BB14["Block 14\n0x49006c\n0x4900b0"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ffd8 | 0x490008 | 0 | 2 |
| 1 | 0x49000c | 0x490014 | 1 | 2 |
| 2 | 0x490018 | 0x490034 | 1 | 2 |
| 3 | 0x490038 | 0x490038 | 1 | 1 |
| 4 | 0x49003c | 0x49004c | 2 | 2 |
| 5 | 0x490050 | 0x490054 | 2 | 2 |
| 6 | 0x490074 | 0x490080 | 1 | 2 |
| 7 | 0x490084 | 0x490084 | 1 | 1 |
| 8 | 0x490058 | 0x490058 | 1 | 2 |
| 9 | 0x49005c | 0x490060 | 1 | 1 |
| 10 | 0x490064 | 0x490068 | 2 | 1 |
| 11 | 0x490088 | 0x49009c | 3 | 2 |
| 12 | 0x4900a0 | 0x4900b0 | 1 | 0 |
| 13 | 0x4900a4 | 0x4900b0 | 1 | 0 |
| 14 | 0x49006c | 0x4900b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x48ffd8\n0x49000b"]
    BB1["Block 1\n0x49000c\n0x490017"]
    BB2["Block 2\n0x490018\n0x490037"]
    BB3["Block 3\n0x490038\n0x49003b"]
    BB4["Block 4\n0x49003c\n0x49004f"]
    BB5["Block 5\n0x490050\n0x490057"]
    BB6["Block 6\n0x490058\n0x49005b"]
    BB7["Block 7\n0x49005c\n0x490063"]
    BB8["Block 8\n0x490064\n0x49006b"]
    BB9["Block 9\n0x49006c\n0x490073"]
    BB10["Block 10\n0x490074\n0x490083"]
    BB11["Block 11\n0x490084\n0x490087"]
    BB12["Block 12\n0x490088\n0x49009f"]
    BB13["Block 13\n0x4900a0\n0x4900a3"]
    BB14["Block 14\n0x4900a4\n0x4900b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ffd8 | 0x49000b | 13 |
| 1 | 0x49000c | 0x490017 | 3 |
| 2 | 0x490018 | 0x490037 | 8 |
| 3 | 0x490038 | 0x49003b | 1 |
| 4 | 0x49003c | 0x49004f | 5 |
| 5 | 0x490050 | 0x490057 | 2 |
| 6 | 0x490058 | 0x49005b | 1 |
| 7 | 0x49005c | 0x490063 | 2 |
| 8 | 0x490064 | 0x49006b | 2 |
| 9 | 0x49006c | 0x490073 | 2 |
| 10 | 0x490074 | 0x490083 | 4 |
| 11 | 0x490084 | 0x490087 | 1 |
| 12 | 0x490088 | 0x49009f | 6 |
| 13 | 0x4900a0 | 0x4900a3 | 1 |
| 14 | 0x4900a4 | 0x4900b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | this | CPlantColEntEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000041, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddEntry["AddEntry"]
    _ColEntityCache_Update_caller["_ColEntityCache_Update"]
    _ColEntityCache_Update_caller --> AddEntry
    _ColEntityCache_Add_caller["_ColEntityCache_Add"]
    _ColEntityCache_Add_caller --> AddEntry
    RegisterReference_callee["RegisterReference"]
    AddEntry -->|"call"| RegisterReference_callee
    GetColModel_callee["GetColModel"]
    AddEntry -->|"call"| GetColModel_callee
    Malloc_callee["Malloc"]
    AddEntry -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ColEntityCache_Update` | `CPlantMgr` | `0x48f97c` |
| `_ColEntityCache_Add` | `CPlantMgr` | `0x48ff68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x48fff8` | No | Yes | RegisterReference |
| `GetColModel` | `CEntity` | `0x324040` | `0x490000` | No | Yes | GetColModel |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x490020` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870828` | — | — | INDIRECTION | No | Yes |
| `0x8af758` | — | — | DATA | No | Yes |
| `0x48fc5c` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ffbc` | CPlantMgr::_ColEntityCache_Add | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlantColEntEntry::AddEntry | CPlantColEntEntry | WRITE | Yes | Yes |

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

