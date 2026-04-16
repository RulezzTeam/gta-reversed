# Function: `Release`

> **Qualified Name:** `CPlantLocTri::Release`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490888` |
| **Signature** | `void Release(CPlantLocTri * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlantLocTri` |
| **Class** | `CPlantLocTri` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x490888` .. `0x490993` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:2016
DWARF DIE: 46b796
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Release(CPlantLocTri * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490888
 * Qualified namespace: CPlantLocTri
 * Class / struct (namespace): CPlantLocTri
 * Signature: void Release(CPlantLocTri * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessTriangleRemoved @ 0x3209b0 | ProcObjectMan_c
 * CALLEE: GetSurfProperties @ 0x32e7d0 | CPlantSurfPropMgr
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPlantSurfProp * | CPlantSurfProp
 * TYPE: byte | byte
 */

/* PC_PlantsMgr.cpp:2016
   DWARF DIE: 46b796
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Release(CPlantLocTri * this) */

void __thiscall CPlantLocTri::Release(CPlantLocTri *this)

{
  CPlantLocTri **ppCVar1;
  CPlantLocTri *pCVar2;
  byte bVar3;
  CPlantSurfProp *pCVar4;
  uint8 uVar5;
  CPlantLocTri *pCVar6;
  CPlantLocTri *pCVar7;
  
  bVar3 = this->field_0x48;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 n@[???] */
  this->m_nMaxNumPlants[2] = 0;
  this->m_nMaxNumPlants[0] = 0;
  this->m_nMaxNumPlants[1] = 0;
  if ((bVar3 >> 2 & 1) != 0) {
    ProcObjectMan_c::ProcessTriangleRemoved(&g_procObjMan,this);
    bVar3 = this->field_0x48;
  }
  if ((bVar3 & 3) == 2) {
                    /* Begin: inline CPlantLocTri * MoveLocTriToList(CPlantLocTri * * ppCurrentList,
                       CPlantLocTri * * ppNewList, CPlantLocTri * pTri) */
    pCVar2 = this->m_pNextTri;
    pCVar6 = this->m_pPrevTri;
    if (pCVar6 == (CPlantLocTri *)0x0) {
      CPlantMgr::m_CloseLocTriListHead[3] = pCVar2;
      if (pCVar2 != (CPlantLocTri *)0x0) {
        pCVar2->m_pPrevTri = (CPlantLocTri *)0x0;
      }
    }
    else {
      pCVar7 = (CPlantLocTri *)0x0;
      if (pCVar2 != (CPlantLocTri *)0x0) {
        pCVar2->m_pPrevTri = pCVar6;
        pCVar7 = this->m_pNextTri;
        pCVar6 = this->m_pPrevTri;
      }
      pCVar6->m_pNextTri = pCVar7;
    }
    this->m_pNextTri = CPlantMgr::m_UnusedLocTriListHead;
    this->m_pPrevTri = (CPlantLocTri *)0x0;
    pCVar2 = this;
    if (CPlantMgr::m_UnusedLocTriListHead != (CPlantLocTri *)0x0) {
      ppCVar1 = &CPlantMgr::m_UnusedLocTriListHead->m_pPrevTri;
      CPlantMgr::m_UnusedLocTriListHead = this;
      *ppCVar1 = this;
      pCVar2 = CPlantMgr::m_UnusedLocTriListHead;
    }
    CPlantMgr::m_UnusedLocTriListHead = pCVar2;
    uVar5 = 0xfe;
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPlantSurfProp * pSurfProp@[???]
                       Unresolved local var: uint32 slotID@[???] */
    pCVar4 = CPlantSurfPropMgr::GetSurfProperties((ushort)this->m_nSurfaceType);
                    /* Begin: inline CPlantLocTri * MoveLocTriToList(CPlantLocTri * * ppCurrentList,
                       CPlantLocTri * * ppNewList, CPlantLocTri * pTri) */
    pCVar2 = this->m_pNextTri;
    pCVar6 = this->m_pPrevTri;
    if (pCVar6 == (CPlantLocTri *)0x0) {
      CPlantMgr::m_CloseLocTriListHead[pCVar4->m_nPlantSlotID] = pCVar2;
      if (pCVar2 != (CPlantLocTri *)0x0) {
        pCVar2->m_pPrevTri = (CPlantLocTri *)0x0;
      }
    }
    else {
      pCVar7 = (CPlantLocTri *)0x0;
      if (pCVar2 != (CPlantLocTri *)0x0) {
        pCVar2->m_pPrevTri = pCVar6;
        pCVar7 = this->m_pNextTri;
        pCVar6 = this->m_pPrevTri;
      }
      pCVar6->m_pNextTri = pCVar7;
    }
    this->m_pNextTri = CPlantMgr::m_UnusedLocTriListHead;
    this->m_pPrevTri = (CPlantLocTri *)0x0;
    pCVar2 = this;
    if (CPlantMgr::m_UnusedLocTriListHead != (CPlantLocTri *)0x0) {
      ppCVar1 = &CPlantMgr::m_UnusedLocTriListHead->m_pPrevTri;
      CPlantMgr::m_UnusedLocTriListHead = this;
      *ppCVar1 = this;
      pCVar2 = CPlantMgr::m_UnusedLocTriListHead;
    }
    CPlantMgr::m_UnusedLocTriListHead = pCVar2;
    uVar5 = 0xff;
  }
  this->m_nSurfaceType = uVar5;
  this->field_0x48 = this->field_0x48 & 0xf8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x490898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49089c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x49089c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x49089c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x49089c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49089c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000047, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4908a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x4908a0` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4908a0` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4908a0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4908a0` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4908a0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4908a0` | **PTRADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4908a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x4908a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000017, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x4908a4` | **CBRANCH** | `` | `(ram, 0x4908bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4908a4` | **INT_RIGHT** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x4908a4` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x10000016, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x4908b4` | **CALL** | `` | `(ram, 0x3209b0, 8), (unique, 0x10000037, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x4908b4` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4908b4` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4908b4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4908b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x4908b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4908bc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4908bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 27 | `0x4908bc` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4908bc` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4908c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 30 | `0x4908c4` | **CBRANCH** | `` | `(ram, 0x4908e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4908c8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x4908c8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 33 | `0x4908c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4908c8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4908cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x4908cc` | **CBRANCH** | `` | `(ram, 0x490908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4908d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4908d0` | **CBRANCH** | `` | `(ram, 0x4908dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4908d0` | **COPY** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x4908d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 41 | `0x4908d4` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4908d4` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4908d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4908d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x4908d8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 46 | `0x4908d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4908d8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4908dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 49 | `0x4908dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4908dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000027, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4908dc` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4908dc` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4908dc` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4908dc` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4908dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4908e0` | **BRANCH** | `` | `(ram, 0x49091c, 1)` | Unconditional jump to target address |
| 57 | `0x4908e0` | **COPY** | `(unique, 0x100001b7, 8)` | `(ram, 0x9eb9b0, 8)` | Direct copy/assignment of a value |
| 58 | `0x4908e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x4908e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4908e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e7d0, 8), (register, 0x4000, 2)` | Direct function call |
| 61 | `0x4908e8` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4908e8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4908e8` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4908ec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 65 | `0x4908ec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 66 | `0x4908ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4908ec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4908f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x4908f0` | **CBRANCH** | `` | `(ram, 0x490940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4908f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x4908f4` | **CBRANCH** | `` | `(ram, 0x490900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4908f4` | **COPY** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x4908f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 74 | `0x4908f8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4908f8` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4908f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4908fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 78 | `0x4908fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 79 | `0x4908fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4908fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x490900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 82 | `0x490900` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x490900` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000001f, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x490900` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x490900` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x490900` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x490900` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x490900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x490904` | **BRANCH** | `` | `(ram, 0x490958, 1)` | Unconditional jump to target address |
| 90 | `0x490914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x490914` | **CBRANCH** | `` | `(ram, 0x49091c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x490914` | **COPY** | `(unique, 0x100001bf, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 93 | `0x490918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x490918` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x490918` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(unique, 0x100001bf, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x490918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49091c` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x49091c` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(unique, 0x100001b7, 8), (unique, 0x100001bf, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x490928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9eb990, 8)` | Store value to memory address |
| 100 | `0x490928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x490928` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x490928` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x490928` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x490928` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x490930` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eb990, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x490930` | **CBRANCH** | `` | `(ram, 0x490938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x490930` | **COPY** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 108 | `0x490930` | **COPY** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8)` | Direct copy/assignment of a value |
| 109 | `0x490934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 110 | `0x490934` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(unique, 0x1000015f, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x490934` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x490934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9eb990, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x490934` | **COPY** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 114 | `0x490934` | **COPY** | `(unique, 0x1000019f, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 115 | `0x490938` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| 116 | `0x490938` | **MULTIEQUAL** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000197, 8), (unique, 0x1000019f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x490938` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x490938` | **COPY** | `(ram, 0x9eb990, 8)` | `(unique, 0x100001a7, 8)` | Direct copy/assignment of a value |
| 119 | `0x49093c` | **BRANCH** | `` | `(ram, 0x490978, 1)` | Unconditional jump to target address |
| 120 | `0x490944` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 121 | `0x490944` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x490944` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x49094c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 124 | `0x49094c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x49094c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x49094c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x9eb998, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x49094c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x490950` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x490950` | **CBRANCH** | `` | `(ram, 0x490958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x490954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x490954` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x490954` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x490954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x490958` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x490958` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x490964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9eb990, 8)` | Store value to memory address |
| 137 | `0x490964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 138 | `0x490964` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x490964` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x490964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x490964` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x49096c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eb990, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x49096c` | **CBRANCH** | `` | `(ram, 0x490974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x49096c` | **COPY** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 145 | `0x49096c` | **COPY** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8)` | Direct copy/assignment of a value |
| 146 | `0x490970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 147 | `0x490970` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(unique, 0x10000167, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x490970` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x490970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9eb990, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x490970` | **COPY** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 151 | `0x490970` | **COPY** | `(unique, 0x1000017f, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 152 | `0x490974` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 153 | `0x490974` | **MULTIEQUAL** | `(unique, 0x10000187, 8)` | `(unique, 0x10000177, 8), (unique, 0x1000017f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x490974` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x490974` | **COPY** | `(ram, 0x9eb990, 8)` | `(unique, 0x10000187, 8)` | Direct copy/assignment of a value |
| 156 | `0x490978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 157 | `0x490978` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x490978` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x490978` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x490978` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x490978` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x490978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x49097c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x49097c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x490980` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 166 | `0x490984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 167 | `0x490984` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x490984` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x490984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x490990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 171 | `0x490990` | **COPY** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 172 | `0x490990` | **COPY** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (unique, 0x48400, 8) | ? | — | 148 | 320 | 172 |
| pCVar7 | (unique, 0x48400, 8) | ? | — | 68 | 322 | 254 |
| pCVar7 | (unique, 0x1000001f, 8) | ? | — | 320 | 375 | 55 |
| pCVar7 | (unique, 0x10000027, 8) | ? | — | 322 | 376 | 54 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 154 | 320 | 166 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 74 | 322 | 248 |
| pCVar6 | (unique, 0x48700, 8) | ? | — | 138 | 313 | 175 |
| pCVar6 | (unique, 0x48700, 8) | ? | — | 150 | 313 | 163 |
| pCVar6 | (unique, 0x48700, 8) | ? | — | 58 | 315 | 257 |
| pCVar6 | (unique, 0x48700, 8) | ? | — | 70 | 315 | 245 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 313 | 452 | 139 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 315 | 445 | 130 |
| uVar5 | (register, 0x4040, 1) | ? | — | 100 | 374 | 274 |
| uVar5 | (register, 0x4040, 1) | ? | — | 372 | 374 | 2 |
| uVar5 | (register, 0x4040, 1) | ? | — | 373 | 374 | 1 |
| this | (register, 0x4000, 8) | ? | — | 37 | 478 | 441 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 134 | 457 | 323 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 350 | 364 | 14 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 18 | 350 | 332 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 39 | 350 | 311 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 136 | 459 | 323 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 56 | 484 | 428 |
| pCVar2 | (unique, 0x10000177, 8) | ? | — | 398 | 475 | 77 |
| pCVar2 | (unique, 0x1000017f, 8) | ? | — | 398 | 476 | 78 |
| pCVar2 | (unique, 0x10000187, 8) | ? | — | 398 | 477 | 79 |
| pCVar2 | (unique, 0x10000197, 8) | ? | — | 402 | 479 | 77 |
| pCVar2 | (unique, 0x1000019f, 8) | ? | — | 402 | 480 | 78 |
| pCVar2 | (unique, 0x100001a7, 8) | ? | — | 402 | 481 | 79 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 173 | 462 | 289 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 93 | 456 | 363 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlantLocTri * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4048, 8) | 0x490900 | STORE@0x490900 |
| pCVar7 | (register, 0x4048, 8) | 0x4908dc | STORE@0x4908dc |
| pCVar6 | (register, 0x4040, 8) | 0x490900 | PTRSUB@0x490900 |
| pCVar6 | (register, 0x4040, 8) | 0x4908dc | PTRSUB@0x4908dc |
| uVar5 | (register, 0x4040, 1) | 0x490978 | STORE@0x490978 |
| bVar3 | (unique, 0x4a100, 1) | 0x4908bc | INT_AND@0x4908bc |
| pCVar2 | (unique, 0x10000187, 8) | 0x490974 | COPY@0x490974 |
| pCVar2 | (unique, 0x100001a7, 8) | 0x490938 | COPY@0x490938 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 99

## Decompiler AST

Nodes: 369 | Edges: 368

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490888 | — |
| block_1 | BlockNode | B1 | 0x4908a8 | — |
| block_2 | BlockNode | B2 | 0x4908bc | — |
| block_3 | BlockNode | B3 | 0x4908e4 | — |
| block_4 | BlockNode | B4 | 0x490940 | — |
| block_5 | BlockNode | B5 | 0x490954 | — |
| block_6 | BlockNode | B6 | 0x4908f4 | — |
| block_7 | BlockNode | B7 | 0x4908f8 | — |
| block_8 | BlockNode | B8 | 0x490900 | — |
| block_9 | BlockNode | B9 | 0x490958 | — |
| block_10 | BlockNode | B10 | 0x490970 | — |
| block_11 | BlockNode | B11 | 0x490974 | — |
| block_12 | BlockNode | B12 | 0x4908c8 | — |
| block_13 | BlockNode | B13 | 0x490908 | — |
| block_14 | BlockNode | B14 | 0x490918 | — |
| block_15 | BlockNode | B15 | 0x4908d0 | — |
| block_16 | BlockNode | B16 | 0x4908d4 | — |
| block_17 | BlockNode | B17 | 0x4908dc | — |
| block_18 | BlockNode | B18 | 0x49091c | — |
| block_19 | BlockNode | B19 | 0x490934 | — |
| block_20 | BlockNode | B20 | 0x490938 | — |
| block_21 | BlockNode | B21 | 0x490978 | — |
| stmt_0 | StmtNode | load | 0x490898 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x490898 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | store | 0x49089c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x49089c | 3 |
| expr_7 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49089c | 4 |
| expr_9 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49089c | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49089c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000047, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4908a0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4908a0 | 8 |
| expr_17 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4908a0 | 9 |
| expr_19 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4908a0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4908a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x4908a0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4908a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_28 | StmtNode | store | 0x4908a0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4908a4 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000017, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4908a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4908bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4908a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4908a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000016, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4908b4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3209b0, 8), (unique, 0x10000037, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4908b4 | 20 |
| expr_41 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x25, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4908b4 | 21 |
| expr_43 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x25, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4908b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4908b8 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4908b8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4908bc | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4908bc | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4908bc | 27 |
| expr_55 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4908bc | 28 |
| expr_57 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4908c0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4908c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x4908e4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4908c8 | 31 |
| expr_63 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4908c8 | 32 |
| expr_65 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4908c8 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4908c8 | 34 |
| expr_69 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4908cc | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4908cc | 36 |
| expr_73 | ExprNode | None (ram, 0x490908, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4908d0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4908d0 | 38 |
| expr_77 | ExprNode | None (ram, 0x4908dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4908d0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4908d4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4908d4 | 41 |
| expr_83 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4908d4 | 42 |
| expr_85 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4908d4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4908d8 | 44 |
| expr_89 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4908d8 | 45 |
| expr_91 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4908d8 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4908d8 | 47 |
| expr_95 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | store | 0x4908dc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4908dc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4908dc | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x10000027, 8), (unique, 0x48400, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4908dc | 51 |
| expr_103 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x4a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4908dc | 52 |
| expr_105 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4908dc | 53 |
| expr_107 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x4a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4908dc | 54 |
| expr_109 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4908dc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4908e0 | 56 |
| expr_113 | ExprNode | None (ram, 0x49091c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4908e0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b7, 8) (ram, 0x9eb9b0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4908e4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4908e4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4908e8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32e7d0, 8), (register, 0x4000, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4908e8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 2) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4908e8 | 62 |
| expr_125 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4908e8 | 63 |
| expr_127 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | load | 0x4908ec | 64 |
| expr_129 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4908ec | 65 |
| expr_131 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4908ec | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4908ec | 67 |
| expr_135 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4908f0 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4908f0 | 69 |
| expr_139 | ExprNode | None (ram, 0x490940, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4908f4 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x4908f4 | 71 |
| expr_143 | ExprNode | None (ram, 0x490900, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4908f4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4908f8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4908f8 | 74 |
| expr_149 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x92, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4908f8 | 75 |
| expr_151 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4908f8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4908fc | 77 |
| expr_155 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4908fc | 78 |
| expr_157 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4908fc | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4908fc | 80 |
| expr_161 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_162 | StmtNode | store | 0x490900 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x490900 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x490900 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001f, 8), (unique, 0x48400, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x490900 | 84 |
| expr_169 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x490900 | 85 |
| expr_171 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x490900 | 86 |
| expr_173 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x490900 | 87 |
| expr_175 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x490900 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x490904 | 89 |
| expr_179 | ExprNode | None (ram, 0x490958, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x490914 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x490914 | 91 |
| expr_183 | ExprNode | None (ram, 0x49091c, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x490914 | 92 |
| expr_185 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x48400, 8) | — | — |
| stmt_186 | StmtNode | store | 0x490918 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x490918 | 94 |
| expr_189 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x81, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x490918 | 95 |
| expr_191 | ExprNode | (ram, 0x9eb9b0, 8) (unique, 0x100001bf, 8), (const, 0x81, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x490918 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49091c | 97 |
| expr_195 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49091c | 98 |
| expr_197 | ExprNode | (ram, 0x9eb9b0, 8) (unique, 0x100001b7, 8), (unique, 0x100001bf, 8), (ram, 0x... | — | — |
| stmt_198 | StmtNode | store | 0x490928 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_200 | StmtNode | store | 0x490928 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x490928 | 101 |
| expr_203 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x55, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x490928 | 102 |
| expr_205 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x57, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x490928 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x490928 | 104 |
| expr_209 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x490930 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eb990, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x490930 | 106 |
| expr_213 | ExprNode | None (ram, 0x490938, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x490930 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x490930 | 108 |
| expr_217 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_218 | StmtNode | store | 0x490934 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x490934 | 110 |
| expr_221 | ExprNode | (ram, 0x9eb990, 8) (unique, 0x1000015f, 8), (const, 0x5d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x490934 | 111 |
| expr_223 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x5d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x490934 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (ram, 0x9eb990, 8), (const, 0x58, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x490934 | 113 |
| expr_227 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x490934 | 114 |
| expr_229 | ExprNode | (unique, 0x1000019f, 8) (ram, 0x9eb990, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x490938 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 1) (const, 0xfe, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x490938 | 116 |
| expr_233 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x490938 | 117 |
| expr_235 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x490938 | 118 |
| expr_237 | ExprNode | (ram, 0x9eb990, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x49093c | 119 |
| expr_239 | ExprNode | None (ram, 0x490978, 1) | — | — |
| stmt_240 | StmtNode | load | 0x490944 | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x490944 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x490944 | 122 |
| expr_245 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x49094c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x49094c | 124 |
| expr_249 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49094c | 125 |
| expr_251 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xbc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49094c | 126 |
| expr_253 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x9eb998, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49094c | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_256 | StmtNode | assignment | 0x490950 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x490950 | 129 |
| expr_259 | ExprNode | None (ram, 0x490958, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | store | 0x490954 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x490954 | 131 |
| expr_263 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0xc1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x490954 | 132 |
| expr_265 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xc1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x490954 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x490958 | 134 |
| expr_269 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x490958 | 135 |
| expr_271 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_272 | StmtNode | store | 0x490964 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_274 | StmtNode | store | 0x490964 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x490964 | 138 |
| expr_277 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xa5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x490964 | 139 |
| expr_279 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xa7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x490964 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x490964 | 141 |
| expr_283 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x49096c | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eb990, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x49096c | 143 |
| expr_287 | ExprNode | None (ram, 0x490974, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x49096c | 144 |
| expr_289 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x49096c | 145 |
| expr_291 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_292 | StmtNode | store | 0x490970 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x490970 | 147 |
| expr_295 | ExprNode | (ram, 0x9eb990, 8) (unique, 0x10000167, 8), (const, 0xad, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x490970 | 148 |
| expr_297 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xad, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x490970 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (ram, 0x9eb990, 8), (const, 0x58, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x490970 | 150 |
| expr_301 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x490970 | 151 |
| expr_303 | ExprNode | (unique, 0x1000017f, 8) (ram, 0x9eb990, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x490974 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 1) (const, 0xff, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x490974 | 153 |
| expr_307 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000177, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x490974 | 154 |
| expr_309 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x490974 | 155 |
| expr_311 | ExprNode | (ram, 0x9eb990, 8) (unique, 0x10000187, 8) | — | — |
| stmt_312 | StmtNode | store | 0x490978 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x490978 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x490978 | 158 |
| expr_317 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x64, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x490978 | 159 |
| expr_319 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x490978 | 160 |
| expr_321 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x64, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x490978 | 161 |
| expr_323 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x490978 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_326 | StmtNode | load | 0x49097c | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x49097c | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x490980 | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_332 | StmtNode | store | 0x490984 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x490984 | 167 |
| expr_335 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x6c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x490984 | 168 |
| expr_337 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x6c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x490984 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_340 | StmtNode | return | 0x490990 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x490990 | 171 |
| expr_343 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x490990 | 172 |
| expr_345 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x490898 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x49089c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 3 | 0x49089c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x17, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x17, 4) | inferred |
| 4 | 0x49089c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x17, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x17, 4) | inferred |
| 5 | 0x49089c | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x49089c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000047, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000047, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 7 | 0x4908a0 | *((unique, 0x10000147, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 2) | exact |
| 8 | 0x4908a0 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x1a, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x1a, 4) | inferred |
| 9 | 0x4908a0 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x1a, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x4908a0 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x4908a0 | (unique, 0x10000147, 8) = ptradd((unique, 0x1000013f, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 12 | 0x4908a0 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x4908a0 | (unique, 0x10000157, 8) = ptradd((unique, 0x1000014f, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 14 | 0x4908a0 | *((unique, 0x10000157, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 2) | exact |
| 15 | 0x4908a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000017, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000017, 1), (const, 0x0, 1) | inferred |
| 16 | 0x4908a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4908bc, 1) |  | (ram, 0x4908bc, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x4908a4 | (unique, 0x10000016, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 18 | 0x4908a4 | (unique, 0x10000017, 1) = int_and((unique, 0x10000016, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000016, 1), (const, 0x1, 1) | inferred |
| 19 | 0x4908b4 | (ram, 0x3209b0, 8)((unique, 0x10000037, 8), (register, 0x4000, 8)) |  | (ram, 0x3209b0, 8), (unique, 0x10000037, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x4908b4 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x25, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x25, 4) | inferred |
| 21 | 0x4908b4 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x25, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x25, 4) | inferred |
| 22 | 0x4908b4 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 23 | 0x4908b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x4908b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 25 | 0x4908bc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 26 | 0x4908bc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 27 | 0x4908bc | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 28 | 0x4908bc | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 29 | 0x4908c0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 30 | 0x4908c4 | if ((register, 0x108, 1)) goto (ram, 0x4908e4, 1) |  | (ram, 0x4908e4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4908c8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x4908c8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 33 | 0x4908c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 34 | 0x4908c8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 35 | 0x4908cc | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4908cc | if ((unique, 0x31600, 1)) goto (ram, 0x490908, 1) |  | (ram, 0x490908, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x4908d0 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4908d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4908dc, 1) |  | (ram, 0x4908dc, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4908d0 | (unique, 0x10000027, 8) = copy((const, 0x0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x4908d4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 41 | 0x4908d4 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x42, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x42, 4) | inferred |
| 42 | 0x4908d4 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x42, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x42, 4) | inferred |
| 43 | 0x4908d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 44 | 0x4908d8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x4908d8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 46 | 0x4908d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 47 | 0x4908d8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 48 | 0x4908dc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 49 | 0x4908dc | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 50 | 0x4908dc | (register, 0x4048, 8) = phi((unique, 0x10000027, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (unique, 0x10000027, 8), (unique, 0x48400, 8) | inferred |
| 51 | 0x4908dc | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x4a, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x4a, 4) | inferred |
| 52 | 0x4908dc | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 53 | 0x4908dc | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x4a, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x4a, 4) | inferred |
| 54 | 0x4908dc | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 55 | 0x4908dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 56 | 0x4908e0 | branch((ram, 0x49091c, 1)) |  | (ram, 0x49091c, 1) | inferred |
| 57 | 0x4908e0 | (unique, 0x100001b7, 8) = copy((ram, 0x9eb9b0, 8)) | (unique, 0x100001b7, 8) | (ram, 0x9eb9b0, 8) | inferred |
| 58 | 0x4908e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x4908e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 60 | 0x4908e8 | (register, 0x4000, 8) = (ram, 0x32e7d0, 8)((register, 0x4000, 2)) | (register, 0x4000, 8) | (ram, 0x32e7d0, 8), (register, 0x4000, 2) | inferred |
| 61 | 0x4908e8 | (register, 0x4000, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 2) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x4908e8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x86, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x86, 4) | inferred |
| 63 | 0x4908e8 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x86, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x86, 4) | inferred |
| 64 | 0x4908ec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 65 | 0x4908ec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 66 | 0x4908ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 67 | 0x4908ec | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 68 | 0x4908f0 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4908f0 | if ((unique, 0x31600, 1)) goto (ram, 0x490940, 1) |  | (ram, 0x490940, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x4908f4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4908f4 | if ((unique, 0x31600, 1)) goto (ram, 0x490900, 1) |  | (ram, 0x490900, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x4908f4 | (unique, 0x1000001f, 8) = copy((const, 0x0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x4908f8 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 74 | 0x4908f8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x92, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x92, 4) | inferred |
| 75 | 0x4908f8 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x92, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x92, 4) | inferred |
| 76 | 0x4908f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 77 | 0x4908fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 78 | 0x4908fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 79 | 0x4908fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 80 | 0x4908fc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 81 | 0x490900 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 82 | 0x490900 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 83 | 0x490900 | (register, 0x4048, 8) = phi((unique, 0x1000001f, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (unique, 0x1000001f, 8), (unique, 0x48400, 8) | inferred |
| 84 | 0x490900 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x9a, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x9a, 4) | inferred |
| 85 | 0x490900 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 86 | 0x490900 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x9a, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x9a, 4) | inferred |
| 87 | 0x490900 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 88 | 0x490900 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 89 | 0x490904 | branch((ram, 0x490958, 1)) |  | (ram, 0x490958, 1) | inferred |
| 90 | 0x490914 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 91 | 0x490914 | if ((unique, 0x31600, 1)) goto (ram, 0x49091c, 1) |  | (ram, 0x49091c, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x490914 | (unique, 0x100001bf, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100001bf, 8) | (unique, 0x48400, 8) | inferred |
| 93 | 0x490918 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 94 | 0x490918 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x81, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x81, 4) | inferred |
| 95 | 0x490918 | (ram, 0x9eb9b0, 8) = indirect((unique, 0x100001bf, 8), (const, 0x81, 4)) | (ram, 0x9eb9b0, 8) | (unique, 0x100001bf, 8), (const, 0x81, 4) | inferred |
| 96 | 0x490918 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 97 | 0x49091c | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 98 | 0x49091c | (ram, 0x9eb9b0, 8) = phi((unique, 0x100001b7, 8), (unique, 0x100001bf, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (unique, 0x100001b7, 8), (unique, 0x100001bf, 8), (ram, 0x9eb9b0, 8) | inferred |
| 99 | 0x490928 | *((unique, 0xef00, 8)) = (ram, 0x9eb990, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9eb990, 8) | exact |
| 100 | 0x490928 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 101 | 0x490928 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x55, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x55, 4) | inferred |
| 102 | 0x490928 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x57, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x57, 4) | inferred |
| 103 | 0x490928 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 104 | 0x490928 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 105 | 0x490930 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eb990, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eb990, 8), (const, 0x0, 8) | inferred |
| 106 | 0x490930 | if ((unique, 0x31600, 1)) goto (ram, 0x490938, 1) |  | (ram, 0x490938, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x490930 | (unique, 0x1000018f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x490930 | (unique, 0x10000197, 8) = copy((unique, 0x1000018f, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8) | inferred |
| 109 | 0x490934 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 110 | 0x490934 | (ram, 0x9eb990, 8) = indirect((unique, 0x1000015f, 8), (const, 0x5d, 4)) | (ram, 0x9eb990, 8) | (unique, 0x1000015f, 8), (const, 0x5d, 4) | inferred |
| 111 | 0x490934 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x5d, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x5d, 4) | inferred |
| 112 | 0x490934 | (unique, 0xc200, 8) = ptrsub((ram, 0x9eb990, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0x9eb990, 8), (const, 0x58, 8) | inferred |
| 113 | 0x490934 | (unique, 0x1000015f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x490934 | (unique, 0x1000019f, 8) = copy((ram, 0x9eb990, 8)) | (unique, 0x1000019f, 8) | (ram, 0x9eb990, 8) | inferred |
| 115 | 0x490938 | (register, 0x4040, 1) = copy((const, 0xfe, 1)) | (register, 0x4040, 1) | (const, 0xfe, 1) | inferred |
| 116 | 0x490938 | (unique, 0x100001a7, 8) = phi((unique, 0x10000197, 8), (unique, 0x1000019f, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | inferred |
| 117 | 0x490938 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 118 | 0x490938 | (ram, 0x9eb990, 8) = copy((unique, 0x100001a7, 8)) | (ram, 0x9eb990, 8) | (unique, 0x100001a7, 8) | inferred |
| 119 | 0x49093c | branch((ram, 0x490978, 1)) |  | (ram, 0x490978, 1) | inferred |
| 120 | 0x490944 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 121 | 0x490944 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 122 | 0x490944 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x49094c | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 124 | 0x49094c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xbc, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xbc, 4) | inferred |
| 125 | 0x49094c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xbc, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xbc, 4) | inferred |
| 126 | 0x49094c | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb998, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x9eb998, 8) | inferred |
| 127 | 0x49094c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 128 | 0x490950 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 129 | 0x490950 | if ((unique, 0x31600, 1)) goto (ram, 0x490958, 1) |  | (ram, 0x490958, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x490954 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 131 | 0x490954 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xc1, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xc1, 4) | inferred |
| 132 | 0x490954 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xc1, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xc1, 4) | inferred |
| 133 | 0x490954 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 134 | 0x490958 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 135 | 0x490958 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 136 | 0x490964 | *((unique, 0xef00, 8)) = (ram, 0x9eb990, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9eb990, 8) | exact |
| 137 | 0x490964 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 138 | 0x490964 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xa5, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xa5, 4) | inferred |
| 139 | 0x490964 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xa7, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xa7, 4) | inferred |
| 140 | 0x490964 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 141 | 0x490964 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 142 | 0x49096c | (unique, 0x31600, 1) = int_notequal((ram, 0x9eb990, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eb990, 8), (const, 0x0, 8) | inferred |
| 143 | 0x49096c | if ((unique, 0x31600, 1)) goto (ram, 0x490974, 1) |  | (ram, 0x490974, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x49096c | (unique, 0x1000016f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x49096c | (unique, 0x10000177, 8) = copy((unique, 0x1000016f, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8) | inferred |
| 146 | 0x490970 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 147 | 0x490970 | (ram, 0x9eb990, 8) = indirect((unique, 0x10000167, 8), (const, 0xad, 4)) | (ram, 0x9eb990, 8) | (unique, 0x10000167, 8), (const, 0xad, 4) | inferred |
| 148 | 0x490970 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xad, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xad, 4) | inferred |
| 149 | 0x490970 | (unique, 0xc200, 8) = ptrsub((ram, 0x9eb990, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0x9eb990, 8), (const, 0x58, 8) | inferred |
| 150 | 0x490970 | (unique, 0x10000167, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x490970 | (unique, 0x1000017f, 8) = copy((ram, 0x9eb990, 8)) | (unique, 0x1000017f, 8) | (ram, 0x9eb990, 8) | inferred |
| 152 | 0x490974 | (register, 0x4040, 1) = copy((const, 0xff, 1)) | (register, 0x4040, 1) | (const, 0xff, 1) | inferred |
| 153 | 0x490974 | (unique, 0x10000187, 8) = phi((unique, 0x10000177, 8), (unique, 0x1000017f, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000177, 8), (unique, 0x1000017f, 8) | inferred |
| 154 | 0x490974 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 155 | 0x490974 | (ram, 0x9eb990, 8) = copy((unique, 0x10000187, 8)) | (ram, 0x9eb990, 8) | (unique, 0x10000187, 8) | inferred |
| 156 | 0x490978 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 157 | 0x490978 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 158 | 0x490978 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x64, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x64, 4) | inferred |
| 159 | 0x490978 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 160 | 0x490978 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x64, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x64, 4) | inferred |
| 161 | 0x490978 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 162 | 0x490978 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 163 | 0x49097c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x49097c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 165 | 0x490980 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 166 | 0x490984 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 167 | 0x490984 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x6c, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x6c, 4) | inferred |
| 168 | 0x490984 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x6c, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x6c, 4) | inferred |
| 169 | 0x490984 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 170 | 0x490990 | return  |  | (const, 0x0, 8) | inferred |
| 171 | 0x490990 | (ram, 0x9eb990, 8) = copy((ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8) | inferred |
| 172 | 0x490990 | (ram, 0x9eb9b0, 8) = copy((ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x490888\n0x4908a4"]
    BB1["Block 1\n0x4908a8\n0x4908b8"]
    BB2["Block 2\n0x4908bc\n0x4908c4"]
    BB3["Block 3\n0x4908e4\n0x4908f0"]
    BB4["Block 4\n0x490940\n0x490950"]
    BB5["Block 5\n0x490954\n0x490954"]
    BB6["Block 6\n0x4908f4\n0x4908f4"]
    BB7["Block 7\n0x4908f8\n0x4908fc"]
    BB8["Block 8\n0x490900\n0x490904"]
    BB9["Block 9\n0x490958\n0x49096c"]
    BB10["Block 10\n0x490970\n0x490970"]
    BB11["Block 11\n0x490974\n0x490974"]
    BB12["Block 12\n0x4908c8\n0x4908cc"]
    BB13["Block 13\n0x490908\n0x490914"]
    BB14["Block 14\n0x490918\n0x490918"]
    BB15["Block 15\n0x4908d0\n0x4908d0"]
    BB16["Block 16\n0x4908d4\n0x4908d8"]
    BB17["Block 17\n0x4908dc\n0x4908e0"]
    BB18["Block 18\n0x49091c\n0x490930"]
    BB19["Block 19\n0x490934\n0x490934"]
    BB20["Block 20\n0x490938\n0x49093c"]
    BB21["Block 21\n0x490978\n0x490990"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490888 | 0x4908a4 | 0 | 2 |
| 1 | 0x4908a8 | 0x4908b8 | 1 | 1 |
| 2 | 0x4908bc | 0x4908c4 | 2 | 2 |
| 3 | 0x4908e4 | 0x4908f0 | 1 | 2 |
| 4 | 0x490940 | 0x490950 | 1 | 2 |
| 5 | 0x490954 | 0x490954 | 1 | 1 |
| 6 | 0x4908f4 | 0x4908f4 | 1 | 2 |
| 7 | 0x4908f8 | 0x4908fc | 1 | 1 |
| 8 | 0x490900 | 0x490904 | 2 | 1 |
| 9 | 0x490958 | 0x49096c | 3 | 2 |
| 10 | 0x490970 | 0x490970 | 1 | 1 |
| 11 | 0x490974 | 0x490974 | 2 | 1 |
| 12 | 0x4908c8 | 0x4908cc | 1 | 2 |
| 13 | 0x490908 | 0x490914 | 1 | 2 |
| 14 | 0x490918 | 0x490918 | 1 | 1 |
| 15 | 0x4908d0 | 0x4908d0 | 1 | 2 |
| 16 | 0x4908d4 | 0x4908d8 | 1 | 1 |
| 17 | 0x4908dc | 0x4908e0 | 2 | 1 |
| 18 | 0x49091c | 0x490930 | 3 | 2 |
| 19 | 0x490934 | 0x490934 | 1 | 1 |
| 20 | 0x490938 | 0x49093c | 2 | 1 |
| 21 | 0x490978 | 0x490990 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x490888\n0x4908a7"]
    BB1["Block 1\n0x4908a8\n0x4908bb"]
    BB2["Block 2\n0x4908bc\n0x4908c7"]
    BB3["Block 3\n0x4908c8\n0x4908cf"]
    BB4["Block 4\n0x4908d0\n0x4908d3"]
    BB5["Block 5\n0x4908d4\n0x4908db"]
    BB6["Block 6\n0x4908dc\n0x4908e3"]
    BB7["Block 7\n0x4908e4\n0x4908f3"]
    BB8["Block 8\n0x4908f4\n0x4908f7"]
    BB9["Block 9\n0x4908f8\n0x4908ff"]
    BB10["Block 10\n0x490900\n0x490907"]
    BB11["Block 11\n0x490908\n0x490917"]
    BB12["Block 12\n0x490918\n0x49091b"]
    BB13["Block 13\n0x49091c\n0x490933"]
    BB14["Block 14\n0x490934\n0x490937"]
    BB15["Block 15\n0x490938\n0x49093f"]
    BB16["Block 16\n0x490940\n0x490953"]
    BB17["Block 17\n0x490954\n0x490957"]
    BB18["Block 18\n0x490958\n0x49096f"]
    BB19["Block 19\n0x490970\n0x490973"]
    BB20["Block 20\n0x490974\n0x490977"]
    BB21["Block 21\n0x490978\n0x490993"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490888 | 0x4908a7 | 8 |
| 1 | 0x4908a8 | 0x4908bb | 5 |
| 2 | 0x4908bc | 0x4908c7 | 3 |
| 3 | 0x4908c8 | 0x4908cf | 2 |
| 4 | 0x4908d0 | 0x4908d3 | 1 |
| 5 | 0x4908d4 | 0x4908db | 2 |
| 6 | 0x4908dc | 0x4908e3 | 2 |
| 7 | 0x4908e4 | 0x4908f3 | 4 |
| 8 | 0x4908f4 | 0x4908f7 | 1 |
| 9 | 0x4908f8 | 0x4908ff | 2 |
| 10 | 0x490900 | 0x490907 | 2 |
| 11 | 0x490908 | 0x490917 | 4 |
| 12 | 0x490918 | 0x49091b | 1 |
| 13 | 0x49091c | 0x490933 | 6 |
| 14 | 0x490934 | 0x490937 | 1 |
| 15 | 0x490938 | 0x49093f | 2 |
| 16 | 0x490940 | 0x490953 | 5 |
| 17 | 0x490954 | 0x490957 | 1 |
| 18 | 0x490958 | 0x49096f | 6 |
| 19 | 0x490970 | 0x490973 | 1 |
| 20 | 0x490974 | 0x490977 | 1 |
| 21 | 0x490978 | 0x490993 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 2 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlantLocTri * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| call_arg | callee: (ram, 0x3209b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e7d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Release["Release"]
    _ProcessEntryCollisionDataSections_RemoveLocTris_caller["_ProcessEntryCollisionDataSections_RemoveLocTris"]
    _ProcessEntryCollisionDataSections_RemoveLocTris_caller --> Release
    ReleaseEntry_caller["ReleaseEntry"]
    ReleaseEntry_caller --> Release
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> Release
    ProcessTriangleRemoved_callee["ProcessTriangleRemoved"]
    Release -->|"call"| ProcessTriangleRemoved_callee
    GetSurfProperties_callee["GetSurfProperties"]
    Release -->|"call"| GetSurfProperties_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ProcessEntryCollisionDataSections_RemoveLocTris` | `CPlantMgr` | `0x49029c` |
| `ReleaseEntry` | `CPlantColEntEntry` | `0x48f5e0` |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessTriangleRemoved` | `ProcObjectMan_c` | `0x3209b0` | `0x4908b4` | No | Yes | ProcessTriangleRemoved |
| `GetSurfProperties` | `CPlantSurfPropMgr` | `0x32e7d0` | `0x4908e8` | No | Yes | GetSurfProperties |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870850` | — | — | INDIRECTION | No | Yes |
| `0x8af830` | — | — | DATA | No | Yes |
| `0x48f61c` | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490488` | CPlantMgr::_ProcessEntryCollisionDataSections_RemoveLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490828` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlantLocTri::Release | CPlantLocTri | WRITE | Yes | Yes |

## Class Context: `CPlantLocTri`

```mermaid
classDiagram
    class CPlantLocTri {
        CVector m_V1
        CVector m_V2
        CVector m_V3
        CVector m_Center
        float m_SphereRadius
        Release()
        Add()
    }
    note "No inheritance relations found"
```

