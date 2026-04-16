# Function: `ProcessVerticalLineSector_FillGlobeColPoints`

> **Qualified Name:** `CWorld::ProcessVerticalLineSector_FillGlobeColPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ab3c` |
| **Signature** | `bool ProcessVerticalLineSector_FillGlobeColPoints(CSector * sector, CRepeatSector * rsector, CColLine * Line, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x60ab3c` .. `0x60ac27` |

## Function Metadata

**Comment:**

World.cpp:1361
DWARF DIE: acfe96
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60ab3c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessVerticalLineSector_FillGlobeColPoints(CSector * sector, CRepeatSector * rsector, CColLine * Line, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLineSectorList_FillGlobeColPoints @ 0x60ac28 | CWorld
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 * TYPE: bool | bool
 * TYPE: CColLine * | CColLine
 * TYPE: CSector * | CSector
 * TYPE: CRepeatSector * | CRepeatSector
 * TYPE: CEntity * * | CEntity
 */

/* World.cpp:1361
   DWARF DIE: acfe96
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessVerticalLineSector_FillGlobeColPoints
               (CSector *sector,CRepeatSector *rsector,CColLine *Line,CEntity **refEntityPtr,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies,bool bSeeThroughStuff,CStoredCollPoly *pStoredPoly)

{
  bool bVar1;
  bool bVar2;
  CColLine *pCVar3;
  CStoredCollPoly *pStoredPoly_00;
  
                    /* Unresolved local var: bool collided@[???]
                       Unresolved local var: bool result@[???]
                       Unresolved local var: float fRatio@[???] */
  pStoredPoly_00 = (CStoredCollPoly *)(ulong)bCheckBuildings;
  pCVar3 = Line;
  if (bCheckBuildings) {
    bVar1 = ProcessVerticalLineSectorList_FillGlobeColPoints
                      ((CPtrList *)sector,Line,(CEntity **)Line,bSeeThroughStuff,pStoredPoly_00);
  }
  else {
    bVar1 = false;
  }
  if (bCheckVehicles) {
    bVar2 = ProcessVerticalLineSectorList_FillGlobeColPoints
                      ((CPtrList *)rsector,Line,(CEntity **)pCVar3,bSeeThroughStuff,pStoredPoly_00);
    bVar1 = (bool)(bVar1 | bVar2);
  }
  if (bCheckPeds) {
    bVar2 = ProcessVerticalLineSectorList_FillGlobeColPoints
                      (&rsector->m_ptrListArray[1].super_CPtrList,Line,(CEntity **)pCVar3,
                       bSeeThroughStuff,pStoredPoly_00);
    bVar1 = (bool)(bVar1 | bVar2);
  }
  if (bCheckObjects) {
    bVar2 = ProcessVerticalLineSectorList_FillGlobeColPoints
                      (&rsector->m_ptrListArray[2].super_CPtrList,Line,(CEntity **)pCVar3,
                       bSeeThroughStuff,pStoredPoly_00);
    bVar1 = (bool)(bVar1 | bVar2);
  }
  if (bCheckDummies) {
    bVar2 = ProcessVerticalLineSectorList_FillGlobeColPoints
                      (&(sector->m_dummyPtrListArray).super_CPtrList,Line,(CEntity **)pCVar3,
                       bSeeThroughStuff,pStoredPoly_00);
    bVar1 = (bool)(bVar1 | bVar2);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60ab3c` | **INT_ZEXT** | `(unique, 0x10000107, 8)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x60ab3c` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 2 | `0x60ab70` | **CBRANCH** | `` | `(ram, 0x60ab90, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 3 | `0x60ab70` | **COPY** | `(unique, 0x100000ff, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 4 | `0x60ab80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60ac28, 8), (unique, 0x1000010f, 8), (register, 0x4010, 8), (...` | Direct function call |
| 5 | `0x60ab80` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100000ff, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60ab80` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60ab80` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x60ab80` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 9 | `0x60ab90` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x60ab94` | **CBRANCH** | `` | `(ram, 0x60abac, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 11 | `0x60ab94` | **MULTIEQUAL** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000ff, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60ab94` | **MULTIEQUAL** | `(unique, 0x100000d2, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60ab94` | **MULTIEQUAL** | `(unique, 0x100000da, 1)` | `(register, 0x40a8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60aba4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60ac28, 8), (unique, 0x1000011f, 8), (register, 0x4010, 8), (...` | Direct function call |
| 15 | `0x60aba4` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100000ca, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x60aba4` | **INDIRECT** | `(register, 0x4020, 8)` | `(unique, 0x100000d2, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x60aba4` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x60aba4` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 19 | `0x60aba8` | **INT_OR** | `(unique, 0x1000012f, 1)` | `(unique, 0x100000da, 1), (register, 0x4000, 1)` | Bitwise OR |
| 20 | `0x60aba8` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000012f, 1)` | Type cast without changing bit representation |
| 21 | `0x60abac` | **CBRANCH** | `` | `(ram, 0x60abd8, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 22 | `0x60abac` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x100000ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x60abac` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x100000d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x60abac` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x5a100, 1), (unique, 0x100000da, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x60abbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60abc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60ac28, 8), (unique, 0x10000152, 8), (register, 0x4010, 8), (...` | Direct function call |
| 27 | `0x60abc8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x60abc8` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 29 | `0x60abd0` | **INT_OR** | `(unique, 0x10000162, 1)` | `(unique, 0x1000008c, 1), (register, 0x4000, 1)` | Bitwise OR |
| 30 | `0x60abd0` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000162, 1)` | Type cast without changing bit representation |
| 31 | `0x60abd4` | **BRANCH** | `` | `(ram, 0x60ac10, 1)` | Unconditional jump to target address |
| 32 | `0x60abd8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x60abd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x60abe4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60ac28, 8), (unique, 0x10000130, 8), (register, 0x4010, 8), (...` | Direct function call |
| 35 | `0x60abe4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x60abe4` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x60abe4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x60abe4` | **CAST** | `(unique, 0x10000138, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 39 | `0x60abe8` | **INT_OR** | `(unique, 0x10000140, 1)` | `(register, 0x40a8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 40 | `0x60abe8` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000140, 1)` | Type cast without changing bit representation |
| 41 | `0x60abf0` | **CBRANCH** | `` | `(ram, 0x60abb8, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 42 | `0x60abf0` | **MULTIEQUAL** | `(unique, 0x1000008e, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x60abf0` | **MULTIEQUAL** | `(unique, 0x10000096, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x60abf0` | **MULTIEQUAL** | `(unique, 0x1000009e, 1)` | `(unique, 0x5a100, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x60abf4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60abf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ba, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x60ac00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60ac28, 8), (unique, 0x10000141, 8), (register, 0x4010, 8), (...` | Direct function call |
| 48 | `0x60ac00` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x1000008e, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x60ac00` | **INDIRECT** | `(register, 0x4020, 8)` | `(unique, 0x10000096, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x60ac00` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x60ac00` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 52 | `0x60ac04` | **INT_OR** | `(unique, 0x10000151, 1)` | `(unique, 0x1000009e, 1), (register, 0x4000, 1)` | Bitwise OR |
| 53 | `0x60ac04` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000151, 1)` | Type cast without changing bit representation |
| 54 | `0x60ac08` | **CBRANCH** | `` | `(ram, 0x60abbc, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 55 | `0x60ac08` | **MULTIEQUAL** | `(unique, 0x1000007c, 8)` | `(register, 0x4010, 8), (unique, 0x1000008e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x60ac08` | **MULTIEQUAL** | `(unique, 0x10000084, 8)` | `(register, 0x4020, 8), (unique, 0x10000096, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x60ac08` | **MULTIEQUAL** | `(unique, 0x1000008c, 1)` | `(unique, 0x5a100, 1), (unique, 0x1000009e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x60ac10` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1), (unique, 0x1000008c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x60ac24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x60ac24` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStoredPoly | (stack, 0x10, 8) | ? | — | — | — | — |
| bSeeThroughStuff | (stack, 0x8, 1) | ? | — | 56 | 180 | 124 |
| bVar2 | (register, 0x4000, 1) | ? | — | 180 | 565 | 385 |
| bVar2 | (register, 0x4000, 1) | ? | — | 164 | 559 | 395 |
| bVar2 | (register, 0x4000, 1) | ? | — | 145 | 540 | 395 |
| bVar2 | (register, 0x4000, 1) | ? | — | 93 | 548 | 455 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 550 | 804 | 254 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 765 | 801 | 36 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 769 | 798 | 29 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 535 | 795 | 260 |
| bVar1 | (unique, 0x1000008c, 1) | ? | — | 548 | 765 | 217 |
| bVar1 | (unique, 0x1000009e, 1) | ? | — | 540 | 769 | 229 |
| bVar1 | (unique, 0x100000da, 1) | ? | — | 535 | 780 | 245 |
| bVar1 | (register, 0x4000, 1) | ? | — | 332 | 550 | 218 |
| bVar1 | (register, 0x4000, 1) | ? | — | 56 | 780 | 724 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 535 | 769 | 234 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 562 | 780 | 218 |
| pStoredPoly_00 | (unique, 0x10000084, 8) | ? | — | 93 | 764 | 671 |
| pStoredPoly_00 | (unique, 0x10000096, 8) | ? | — | 145 | 768 | 623 |
| pStoredPoly_00 | (unique, 0x100000d2, 8) | ? | — | 180 | 779 | 599 |
| pStoredPoly_00 | (register, 0x4020, 8) | ? | — | 411 | 764 | 353 |
| pStoredPoly_00 | (register, 0x4020, 8) | ? | — | 410 | 768 | 358 |
| pStoredPoly_00 | (register, 0x4020, 8) | ? | — | 164 | 768 | 604 |
| pStoredPoly_00 | (register, 0x4020, 8) | ? | — | 409 | 418 | 9 |
| pStoredPoly_00 | (register, 0x4020, 8) | ? | — | 408 | 779 | 371 |
| pStoredPoly_00 | (register, 0x4020, 8) | ? | — | 56 | 790 | 734 |
| pCVar3 | (unique, 0x1000007c, 8) | ? | — | 763 | 803 | 40 |
| pCVar3 | (unique, 0x1000008e, 8) | ? | — | 380 | 800 | 420 |
| pCVar3 | (unique, 0x100000ca, 8) | ? | — | 378 | 794 | 416 |
| pCVar3 | (unique, 0x100000ff, 8) | ? | — | 377 | 789 | 412 |
| pCVar3 | (register, 0x4010, 8) | ? | — | 380 | 763 | 383 |
| pCVar3 | (register, 0x4010, 8) | ? | — | 379 | 767 | 388 |
| pCVar3 | (register, 0x4010, 8) | ? | — | 379 | 797 | 418 |
| pCVar3 | (register, 0x4010, 8) | ? | — | 378 | 387 | 9 |
| pCVar3 | (register, 0x4010, 8) | ? | — | 377 | 778 | 401 |
| sector | (register, 0x4000, 8) | ? | — | 773 | 791 | 18 |
| Line | (register, 0x4010, 8) | ? | — | 56 | 792 | 736 |
| rsector | (register, 0x4008, 8) | ? | — | 774 | 793 | 19 |
| bCheckBuildings | (register, 0x4020, 1) | ? | — | 50 | 190 | 140 |
| refEntityPtr | (register, 0x4018, 8) | ? | — | — | — | — |
| bCheckPeds | (register, 0x4030, 1) | ? | — | 68 | 68 | 0 |
| bCheckVehicles | (register, 0x4028, 1) | ? | — | 189 | 189 | 0 |
| bCheckDummies | (stack, 0x0, 1) | ? | — | 152 | 152 | 0 |
| bCheckObjects | (register, 0x4038, 1) | ? | — | 174 | 174 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStoredPoly | CStoredCollPoly * | 1 |
| bSeeThroughStuff | bool | 1 |
| sector | CSector * | 1 |
| Line | CColLine * | 1 |
| rsector | CRepeatSector * | 1 |
| bCheckBuildings | bool | 1 |
| refEntityPtr | CEntity * * | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000008c, 1) | 0x60ac08 | INT_OR@0x60abd0, MULTIEQUAL@0x60ac10 |
| bVar1 | (unique, 0x1000009e, 1) | 0x60abf0 | INT_OR@0x60ac04, MULTIEQUAL@0x60ac08 |
| bVar1 | (unique, 0x100000da, 1) | 0x60ab94 | INT_OR@0x60aba8, MULTIEQUAL@0x60abac |
| bVar1 | (register, 0x4000, 1) | 0x60ac10 | COPY@0x60ac24 |
| bVar1 | (register, 0x40a8, 1) | 0x60abac | INT_OR@0x60abe8, MULTIEQUAL@0x60abf0 |
| pStoredPoly_00 | (unique, 0x10000084, 8) | 0x60ac08 | CALL@0x60abc8 |
| pStoredPoly_00 | (unique, 0x10000096, 8) | 0x60abf0 | INDIRECT@0x60ac00, CALL@0x60ac00, MULTIEQUAL@0x60ac08 |
| pStoredPoly_00 | (unique, 0x100000d2, 8) | 0x60ab94 | INDIRECT@0x60aba4, CALL@0x60aba4, MULTIEQUAL@0x60abac |
| pStoredPoly_00 | (register, 0x4020, 8) | 0x60abac | INDIRECT@0x60abe4, CALL@0x60abe4, MULTIEQUAL@0x60abf0 |
| pCVar3 | (unique, 0x1000007c, 8) | 0x60ac08 | CAST@0x60abc8 |
| pCVar3 | (unique, 0x1000008e, 8) | 0x60abf0 | CAST@0x60ac00, INDIRECT@0x60ac00, MULTIEQUAL@0x60ac08 |
| pCVar3 | (unique, 0x100000ca, 8) | 0x60ab94 | CAST@0x60aba4, INDIRECT@0x60aba4, MULTIEQUAL@0x60abac |
| pCVar3 | (register, 0x4010, 8) | 0x60abac | CAST@0x60abe4, INDIRECT@0x60abe4, MULTIEQUAL@0x60abf0 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 108

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60ab3c | — |
| block_1 | BlockNode | B1 | 0x60ab90 | — |
| block_2 | BlockNode | B2 | 0x60ab74 | — |
| block_3 | BlockNode | B3 | 0x60ab94 | — |
| block_4 | BlockNode | B4 | 0x60ab98 | — |
| block_5 | BlockNode | B5 | 0x60abac | — |
| block_6 | BlockNode | B6 | 0x60abd8 | — |
| block_7 | BlockNode | B7 | 0x60abf0 | — |
| block_8 | BlockNode | B8 | 0x60abf4 | — |
| block_9 | BlockNode | B9 | 0x60ac08 | — |
| block_10 | BlockNode | B10 | 0x60abbc | — |
| block_11 | BlockNode | B11 | 0x60ac10 | — |
| stmt_0 | StmtNode | assignment | 0x60ab3c | 0 |
| expr_1 | ExprNode | (unique, 0x10000107, 8) (register, 0x4020, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x60ab3c | 1 |
| expr_3 | ExprNode | (register, 0x4020, 8) (unique, 0x10000107, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x60ab70 | 2 |
| expr_5 | ExprNode | None (ram, 0x60ab90, 1), (register, 0x4020, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x60ab70 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | call | 0x60ab80 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x60ac28, 8), (unique, 0x1000010f, 8), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x60ab80 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ff, 8), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60ab80 | 6 |
| expr_13 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60ab80 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60ab80 | 8 |
| expr_17 | ExprNode | (unique, 0x10000117, 8) (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60ab90 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x60ab94 | 10 |
| expr_21 | ExprNode | None (ram, 0x60abac, 1), (register, 0x4028, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x60ab94 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000ff, 8), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ab94 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60ab94 | 13 |
| expr_27 | ExprNode | (unique, 0x100000da, 1) (register, 0x40a8, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x60aba4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x60ac28, 8), (unique, 0x1000011f, 8), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x60aba4 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ca, 8), (const, 0xb4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60aba4 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 8) (unique, 0x100000d2, 8), (const, 0xb4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60aba4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60aba4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60aba8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x100000da, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60aba8 | 20 |
| expr_41 | ExprNode | (unique, 0x5a100, 1) (unique, 0x1000012f, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x60abac | 21 |
| expr_43 | ExprNode | None (ram, 0x60abd8, 1), (register, 0x4030, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x60abac | 22 |
| expr_45 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60abac | 23 |
| expr_47 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60abac | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 1) (unique, 0x5a100, 1), (unique, 0x100000da, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x60abbc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x60abc8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x60ac28, 8), (unique, 0x10000152, 8), (register,... | — | — |
| stmt_54 | StmtNode | assignment | 0x60abc8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000152, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60abc8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60abd0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000162, 1) (unique, 0x1000008c, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x60abd0 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000162, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x60abd4 | 31 |
| expr_63 | ExprNode | None (ram, 0x60ac10, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x60abd8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60abd8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x60abe4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x60ac28, 8), (unique, 0x10000130, 8), (register,... | — | — |
| stmt_70 | StmtNode | assignment | 0x60abe4 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xa4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60abe4 | 36 |
| expr_73 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0xa4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60abe4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000130, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60abe4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000138, 8) (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60abe8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000140, 1) (register, 0x40a8, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x60abe8 | 40 |
| expr_81 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000140, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x60abf0 | 41 |
| expr_83 | ExprNode | None (ram, 0x60abb8, 1), (register, 0x4038, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x60abf0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60abf0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000096, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60abf0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x5a100, 1), (register, 0x40a8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x60abf4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60abf4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ba, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x60ac00 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x60ac28, 8), (unique, 0x10000141, 8), (register,... | — | — |
| stmt_96 | StmtNode | assignment | 0x60ac00 | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (unique, 0x1000008e, 8), (const, 0x91, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60ac00 | 49 |
| expr_99 | ExprNode | (register, 0x4020, 8) (unique, 0x10000096, 8), (const, 0x91, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60ac00 | 50 |
| expr_101 | ExprNode | (unique, 0x10000141, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60ac00 | 51 |
| expr_103 | ExprNode | (unique, 0x10000149, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60ac04 | 52 |
| expr_105 | ExprNode | (unique, 0x10000151, 1) (unique, 0x1000009e, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x60ac04 | 53 |
| expr_107 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000151, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x60ac08 | 54 |
| expr_109 | ExprNode | None (ram, 0x60abbc, 1), (stack, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x60ac08 | 55 |
| expr_111 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4010, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60ac08 | 56 |
| expr_113 | ExprNode | (unique, 0x10000084, 8) (register, 0x4020, 8), (unique, 0x10000096, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60ac08 | 57 |
| expr_115 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x5a100, 1), (unique, 0x1000009e, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x60ac10 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_118 | StmtNode | return | 0x60ac24 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x60ac24 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60ab3c | (unique, 0x10000107, 8) = int_zext((register, 0x4020, 1)) | (unique, 0x10000107, 8) | (register, 0x4020, 1) | inferred |
| 1 | 0x60ab3c | (register, 0x4020, 8) = cast((unique, 0x10000107, 8)) | (register, 0x4020, 8) | (unique, 0x10000107, 8) | inferred |
| 2 | 0x60ab70 | if ((register, 0x4020, 1)) goto (ram, 0x60ab90, 1) |  | (ram, 0x60ab90, 1), (register, 0x4020, 1) | inferred |
| 3 | 0x60ab70 | (unique, 0x100000ff, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000ff, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x60ab80 | (register, 0x4000, 1) = (ram, 0x60ac28, 8)((unique, 0x1000010f, 8), (register, 0x4010, 8), (unique, 0x10000117, 8), (stack, 0x8, 1), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x60ac28, 8), (unique, 0x1000010f, 8), (register, 0x4010, 8),... | inferred |
| 5 | 0x60ab80 | (register, 0x4010, 8) = indirect((unique, 0x100000ff, 8), (const, 0x38, 4)) | (register, 0x4010, 8) | (unique, 0x100000ff, 8), (const, 0x38, 4) | inferred |
| 6 | 0x60ab80 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x38, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x38, 4) | inferred |
| 7 | 0x60ab80 | (unique, 0x1000010f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x60ab80 | (unique, 0x10000117, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000117, 8) | (register, 0x4010, 8) | inferred |
| 9 | 0x60ab90 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x60ab94 | if ((register, 0x4028, 1)) goto (ram, 0x60abac, 1) |  | (ram, 0x60abac, 1), (register, 0x4028, 1) | inferred |
| 11 | 0x60ab94 | (unique, 0x100000ca, 8) = phi((unique, 0x100000ff, 8), (register, 0x4010, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000ff, 8), (register, 0x4010, 8) | inferred |
| 12 | 0x60ab94 | (unique, 0x100000d2, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (unique, 0x100000d2, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 13 | 0x60ab94 | (unique, 0x100000da, 1) = phi((register, 0x40a8, 1), (register, 0x4000, 1)) | (unique, 0x100000da, 1) | (register, 0x40a8, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x60aba4 | (register, 0x4000, 1) = (ram, 0x60ac28, 8)((unique, 0x1000011f, 8), (register, 0x4010, 8), (unique, 0x10000127, 8), (stack, 0x8, 1), (unique, 0x100000d2, 8)) | (register, 0x4000, 1) | (ram, 0x60ac28, 8), (unique, 0x1000011f, 8), (register, 0x4010, 8),... | inferred |
| 15 | 0x60aba4 | (register, 0x4010, 8) = indirect((unique, 0x100000ca, 8), (const, 0xb4, 4)) | (register, 0x4010, 8) | (unique, 0x100000ca, 8), (const, 0xb4, 4) | inferred |
| 16 | 0x60aba4 | (register, 0x4020, 8) = indirect((unique, 0x100000d2, 8), (const, 0xb4, 4)) | (register, 0x4020, 8) | (unique, 0x100000d2, 8), (const, 0xb4, 4) | inferred |
| 17 | 0x60aba4 | (unique, 0x1000011f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x60aba4 | (unique, 0x10000127, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000ca, 8) | inferred |
| 19 | 0x60aba8 | (unique, 0x1000012f, 1) = int_or((unique, 0x100000da, 1), (register, 0x4000, 1)) | (unique, 0x1000012f, 1) | (unique, 0x100000da, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x60aba8 | (unique, 0x5a100, 1) = cast((unique, 0x1000012f, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000012f, 1) | inferred |
| 21 | 0x60abac | if ((register, 0x4030, 1)) goto (ram, 0x60abd8, 1) |  | (ram, 0x60abd8, 1), (register, 0x4030, 1) | inferred |
| 22 | 0x60abac | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x100000ca, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x100000ca, 8) | inferred |
| 23 | 0x60abac | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x100000d2, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x100000d2, 8) | inferred |
| 24 | 0x60abac | (register, 0x40a8, 1) = phi((unique, 0x5a100, 1), (unique, 0x100000da, 1)) | (register, 0x40a8, 1) | (unique, 0x5a100, 1), (unique, 0x100000da, 1) | inferred |
| 25 | 0x60abbc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x60abc8 | (register, 0x4000, 1) = (ram, 0x60ac28, 8)((unique, 0x10000152, 8), (register, 0x4010, 8), (unique, 0x1000015a, 8), (stack, 0x8, 1), (unique, 0x10000084, 8)) | (register, 0x4000, 1) | (ram, 0x60ac28, 8), (unique, 0x10000152, 8), (register, 0x4010, 8),... | inferred |
| 27 | 0x60abc8 | (unique, 0x10000152, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000152, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 28 | 0x60abc8 | (unique, 0x1000015a, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000007c, 8) | inferred |
| 29 | 0x60abd0 | (unique, 0x10000162, 1) = int_or((unique, 0x1000008c, 1), (register, 0x4000, 1)) | (unique, 0x10000162, 1) | (unique, 0x1000008c, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x60abd0 | (unique, 0x24300, 1) = cast((unique, 0x10000162, 1)) | (unique, 0x24300, 1) | (unique, 0x10000162, 1) | inferred |
| 31 | 0x60abd4 | branch((ram, 0x60ac10, 1)) |  | (ram, 0x60ac10, 1) | inferred |
| 32 | 0x60abd8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x60abd8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x60abe4 | (register, 0x4000, 1) = (ram, 0x60ac28, 8)((unique, 0x10000130, 8), (register, 0x4010, 8), (unique, 0x10000138, 8), (stack, 0x8, 1), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x60ac28, 8), (unique, 0x10000130, 8), (register, 0x4010, 8),... | inferred |
| 35 | 0x60abe4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xa4, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xa4, 4) | inferred |
| 36 | 0x60abe4 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0xa4, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0xa4, 4) | inferred |
| 37 | 0x60abe4 | (unique, 0x10000130, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000130, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 38 | 0x60abe4 | (unique, 0x10000138, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000138, 8) | (register, 0x4010, 8) | inferred |
| 39 | 0x60abe8 | (unique, 0x10000140, 1) = int_or((register, 0x40a8, 1), (register, 0x4000, 1)) | (unique, 0x10000140, 1) | (register, 0x40a8, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x60abe8 | (unique, 0x5a100, 1) = cast((unique, 0x10000140, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000140, 1) | inferred |
| 41 | 0x60abf0 | if ((register, 0x4038, 1)) goto (ram, 0x60abb8, 1) |  | (ram, 0x60abb8, 1), (register, 0x4038, 1) | inferred |
| 42 | 0x60abf0 | (unique, 0x1000008e, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (unique, 0x1000008e, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 43 | 0x60abf0 | (unique, 0x10000096, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (unique, 0x10000096, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 44 | 0x60abf0 | (unique, 0x1000009e, 1) = phi((unique, 0x5a100, 1), (register, 0x40a8, 1)) | (unique, 0x1000009e, 1) | (unique, 0x5a100, 1), (register, 0x40a8, 1) | inferred |
| 45 | 0x60abf4 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60abf4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ba, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ba, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x60ac00 | (register, 0x4000, 1) = (ram, 0x60ac28, 8)((unique, 0x10000141, 8), (register, 0x4010, 8), (unique, 0x10000149, 8), (stack, 0x8, 1), (unique, 0x10000096, 8)) | (register, 0x4000, 1) | (ram, 0x60ac28, 8), (unique, 0x10000141, 8), (register, 0x4010, 8),... | inferred |
| 48 | 0x60ac00 | (register, 0x4010, 8) = indirect((unique, 0x1000008e, 8), (const, 0x91, 4)) | (register, 0x4010, 8) | (unique, 0x1000008e, 8), (const, 0x91, 4) | inferred |
| 49 | 0x60ac00 | (register, 0x4020, 8) = indirect((unique, 0x10000096, 8), (const, 0x91, 4)) | (register, 0x4020, 8) | (unique, 0x10000096, 8), (const, 0x91, 4) | inferred |
| 50 | 0x60ac00 | (unique, 0x10000141, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000141, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 51 | 0x60ac00 | (unique, 0x10000149, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x10000149, 8) | (unique, 0x1000008e, 8) | inferred |
| 52 | 0x60ac04 | (unique, 0x10000151, 1) = int_or((unique, 0x1000009e, 1), (register, 0x4000, 1)) | (unique, 0x10000151, 1) | (unique, 0x1000009e, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x60ac04 | (unique, 0x5a100, 1) = cast((unique, 0x10000151, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000151, 1) | inferred |
| 54 | 0x60ac08 | if ((stack, 0x0, 1)) goto (ram, 0x60abbc, 1) |  | (ram, 0x60abbc, 1), (stack, 0x0, 1) | inferred |
| 55 | 0x60ac08 | (unique, 0x1000007c, 8) = phi((register, 0x4010, 8), (unique, 0x1000008e, 8)) | (unique, 0x1000007c, 8) | (register, 0x4010, 8), (unique, 0x1000008e, 8) | inferred |
| 56 | 0x60ac08 | (unique, 0x10000084, 8) = phi((register, 0x4020, 8), (unique, 0x10000096, 8)) | (unique, 0x10000084, 8) | (register, 0x4020, 8), (unique, 0x10000096, 8) | inferred |
| 57 | 0x60ac08 | (unique, 0x1000008c, 1) = phi((unique, 0x5a100, 1), (unique, 0x1000009e, 1)) | (unique, 0x1000008c, 1) | (unique, 0x5a100, 1), (unique, 0x1000009e, 1) | inferred |
| 58 | 0x60ac10 | (register, 0x4000, 1) = phi((unique, 0x24300, 1), (unique, 0x1000008c, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1), (unique, 0x1000008c, 1) | inferred |
| 59 | 0x60ac24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x60ac24 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bCheckDummies | bool | parameter | 0 | 0 | 0 |
| 8 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 16 | pStoredPoly | CStoredCollPoly * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x60ab3c\n0x60ab70"]
    BB1["Block 1\n0x60ab90\n0x60ab94"]
    BB2["Block 2\n0x60ab74\n0x60ab88"]
    BB3["Block 3\n0x60ab94\n0x60ab94"]
    BB4["Block 4\n0x60ab98\n0x60aba8"]
    BB5["Block 5\n0x60abac\n0x60abac"]
    BB6["Block 6\n0x60abd8\n0x60abf0"]
    BB7["Block 7\n0x60abf0\n0x60abf0"]
    BB8["Block 8\n0x60abf4\n0x60ac08"]
    BB9["Block 9\n0x60ac08\n0x60ac08"]
    BB10["Block 10\n0x60abbc\n0x60abd4"]
    BB11["Block 11\n0x60ac10\n0x60ac24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ab3c | 0x60ab70 | 0 | 2 |
| 1 | 0x60ab90 | 0x60ab94 | 1 | 1 |
| 2 | 0x60ab74 | 0x60ab88 | 1 | 1 |
| 3 | 0x60ab94 | 0x60ab94 | 2 | 2 |
| 4 | 0x60ab98 | 0x60aba8 | 1 | 1 |
| 5 | 0x60abac | 0x60abac | 2 | 2 |
| 6 | 0x60abd8 | 0x60abf0 | 1 | 1 |
| 7 | 0x60abf0 | 0x60abf0 | 2 | 2 |
| 8 | 0x60abf4 | 0x60ac08 | 1 | 1 |
| 9 | 0x60ac08 | 0x60ac08 | 2 | 2 |
| 10 | 0x60abbc | 0x60abd4 | 1 | 1 |
| 11 | 0x60ac10 | 0x60ac24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x60ab3c\n0x60ab73"]
    BB1["Block 1\n0x60ab74\n0x60ab8b"]
    BB2["Block 2\n0x60ab8c\n0x60ab8f"]
    BB3["Block 3\n0x60ab90\n0x60ab97"]
    BB4["Block 4\n0x60ab98\n0x60abab"]
    BB5["Block 5\n0x60abac\n0x60abaf"]
    BB6["Block 6\n0x60abb0\n0x60abb7"]
    BB7["Block 7\n0x60abb8\n0x60abbb"]
    BB8["Block 8\n0x60abbc\n0x60abd7"]
    BB9["Block 9\n0x60abd8\n0x60abf3"]
    BB10["Block 10\n0x60abf4\n0x60ac0b"]
    BB11["Block 11\n0x60ac0c\n0x60ac0f"]
    BB12["Block 12\n0x60ac10\n0x60ac27"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60ab3c | 0x60ab73 | 14 |
| 1 | 0x60ab74 | 0x60ab8b | 6 |
| 2 | 0x60ab8c | 0x60ab8f | 1 |
| 3 | 0x60ab90 | 0x60ab97 | 2 |
| 4 | 0x60ab98 | 0x60abab | 5 |
| 5 | 0x60abac | 0x60abaf | 1 |
| 6 | 0x60abb0 | 0x60abb7 | 2 |
| 7 | 0x60abb8 | 0x60abbb | 1 |
| 8 | 0x60abbc | 0x60abd7 | 7 |
| 9 | 0x60abd8 | 0x60abf3 | 7 |
| 10 | 0x60abf4 | 0x60ac0b | 6 |
| 11 | 0x60ac0c | 0x60ac0f | 1 |
| 12 | 0x60ac10 | 0x60ac27 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStoredPoly | CStoredCollPoly * |
| parameter | bSeeThroughStuff | bool |
| parameter | sector | CSector * |
| parameter | Line | CColLine * |
| parameter | rsector | CRepeatSector * |
| parameter | bCheckBuildings | bool |
| parameter | refEntityPtr | CEntity * * |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ac28, 8) |
| call_arg | callee: (ram, 0x60ac28, 8) |
| call_arg | callee: (ram, 0x60ac28, 8) |
| call_arg | callee: (ram, 0x60ac28, 8) |
| call_arg | callee: (ram, 0x60ac28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLineSector_FillGlobeColPoints["ProcessVerticalLineSector_FillGlobeColPoints"]
    ProcessVerticalLine_FillGlobeColPoints_caller["ProcessVerticalLine_FillGlobeColPoints"]
    ProcessVerticalLine_FillGlobeColPoints_caller --> ProcessVerticalLineSector_FillGlobeColPoints
    ProcessVerticalLineSectorList_FillGlobeColPoints_callee["ProcessVerticalLineSectorList_FillGlobeColPoints"]
    ProcessVerticalLineSector_FillGlobeColPoints -->|"call"| ProcessVerticalLineSectorList_FillGlobeColPoints_callee
    ProcessVerticalLineSectorList_FillGlobeColPoints_callee["ProcessVerticalLineSectorList_FillGlobeColPoints"]
    ProcessVerticalLineSector_FillGlobeColPoints -->|"call"| ProcessVerticalLineSectorList_FillGlobeColPoints_callee
    ProcessVerticalLineSectorList_FillGlobeColPoints_callee["ProcessVerticalLineSectorList_FillGlobeColPoints"]
    ProcessVerticalLineSector_FillGlobeColPoints -->|"call"| ProcessVerticalLineSectorList_FillGlobeColPoints_callee
    ProcessVerticalLineSectorList_FillGlobeColPoints_callee["ProcessVerticalLineSectorList_FillGlobeColPoints"]
    ProcessVerticalLineSector_FillGlobeColPoints -->|"call"| ProcessVerticalLineSectorList_FillGlobeColPoints_callee
    ProcessVerticalLineSectorList_FillGlobeColPoints_callee["ProcessVerticalLineSectorList_FillGlobeColPoints"]
    ProcessVerticalLineSector_FillGlobeColPoints -->|"call"| ProcessVerticalLineSectorList_FillGlobeColPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLine_FillGlobeColPoints` | `CWorld` | `0x60a9c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` | `0x60ab80` | No | No |  |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` | `0x60aba4` | No | No |  |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` | `0x60abc8` | No | No |  |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` | `0x60abe4` | No | No |  |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` | `0x60ac00` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c10` | — | — | INDIRECTION | No | Yes |
| `0x8d5270` | — | — | DATA | No | Yes |
| `0x60ab10` | CWorld::ProcessVerticalLine_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWorld::ProcessVerticalLineSector_FillGlobeColPoints | CWorld | WRITE | Yes | Yes |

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

