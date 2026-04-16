# Function: `GenerateAmbientPeds`

> **Qualified Name:** `CEntryExit::GenerateAmbientPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc58c` |
| **Signature** | `void GenerateAmbientPeds(CEntryExit * this, CVector * spawn)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x4cc58c` .. `0x4cc6e7` |

## Function Metadata

**Comment:**

entryexits.cpp:1504
DWARF DIE: 5490c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GenerateAmbientPeds(CEntryExit * this, CVector * spawn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc58c
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: void GenerateAmbientPeds(CEntryExit * this, CVector * spawn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: PopulateInterior @ 0x331a30 | CPopulation
 * CALLEE: CreateWaitingCoppers @ 0x322240 | CPopulation
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CVector * | CVector
 */

/* entryexits.cpp:1504
   DWARF DIE: 5490c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GenerateAmbientPeds(CEntryExit * this, CVector * spawn) */

void __thiscall CEntryExit::GenerateAmbientPeds(CEntryExit *this,CVector *spawn)

{
  CEntryExit *pCVar1;
  int iVar2;
  Int32 NumPeds;
  
  if (CGame::currArea != AREA_MAIN_MAP) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 PedsToSpawn@[???] */
    CPopulation::bInPoliceStation = false;
    iVar2 = strcasecmp("POLICE1",this->cTitle);
    if ((((iVar2 == 0) || (iVar2 = strcasecmp("POLICE2",this->cTitle), iVar2 == 0)) ||
        (iVar2 = strcasecmp("POLICE3",this->cTitle), iVar2 == 0)) ||
       (iVar2 = strcasecmp("POLICE4",this->cTitle), iVar2 == 0)) {
      CPopulation::bInPoliceStation = true;
    }
    pCVar1 = this;
    if (this->pLink != (CEntryExit *)0x0) {
      pCVar1 = this->pLink;
    }
    NumPeds = (Int32)pCVar1->NumRandomPedsToCreate;
    iVar2 = strcasecmp("LAstrip",this->cTitle);
    if (((iVar2 == 0) || (iVar2 = strcasecmp("MAFCAS",this->cTitle), iVar2 == 0)) ||
       (iVar2 = strcasecmp("TRICAS",this->cTitle), iVar2 == 0)) {
      NumPeds = 0x28;
    }
    CPopulation::NumberOfPedsInUseInterior = NumPeds;
    CPopulation::PopulateInterior(NumPeds,(CVector)spawn->super_RwV3d);
    return;
  }
  CPopulation::NumberOfPedsInUseInterior = 0;
  CPopulation::bInPoliceStation = false;
  CPopulation::CreateWaitingCoppers
            ((CVector)spawn->super_RwV3d,(ms_spawnPoint->spawnrot * 3.1415927) / 180.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc5b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4cc5b0` | **CBRANCH** | `` | `(ram, 0x4cc690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cc5c8` | **COPY** | `(ram, 0xd90add, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x4cc5cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000bd, 8), (unique, 0x10000125, 8)` | Direct function call |
| 4 | `0x4cc5cc` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4cc5cc` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cc5cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4cc5cc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4cc5cc` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x8402c2, 8)` | Direct copy/assignment of a value |
| 9 | `0x4cc5cc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4cc5d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x4cc5d0` | **CBRANCH** | `` | `(ram, 0x4cc610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4cc5e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000c5, 8), (unique, 0x1000012d, 8)` | Direct function call |
| 13 | `0x4cc5e0` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cc5e0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cc5e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4cc5e0` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cc5e0` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x8402ca, 8)` | Direct copy/assignment of a value |
| 18 | `0x4cc5e0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4cc5e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x4cc5e4` | **CBRANCH** | `` | `(ram, 0x4cc610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4cc5f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000cd, 8), (unique, 0x10000135, 8)` | Direct function call |
| 22 | `0x4cc5f4` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cc5f4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4cc5f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cc5f4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cc5f4` | **COPY** | `(unique, 0x100000cd, 8)` | `(const, 0x8402d2, 8)` | Direct copy/assignment of a value |
| 27 | `0x4cc5f4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4cc5f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x4cc5f8` | **CBRANCH** | `` | `(ram, 0x4cc610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4cc608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000d5, 8), (unique, 0x1000013d, 8)` | Direct function call |
| 31 | `0x4cc608` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4cc608` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4cc608` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cc608` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cc608` | **COPY** | `(unique, 0x100000d5, 8)` | `(const, 0x8402da, 8)` | Direct copy/assignment of a value |
| 36 | `0x4cc608` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4cc60c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x4cc60c` | **CBRANCH** | `` | `(ram, 0x4cc618, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4cc610` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4cc610` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4cc610` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4cc614` | **COPY** | `(ram, 0xd90add, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x4cc618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4cc618` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4cc618` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4cc618` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4cc618` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4cc618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4cc628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4cc62c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4cc62c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000105, 8), (unique, 0x1000010d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4cc62c` | **COPY** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x4cc62c` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 54 | `0x4cc630` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x4cc630` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4cc630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4cc634` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000a5, 8), (unique, 0x10000145, 8)` | Direct function call |
| 58 | `0x4cc634` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4cc634` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4cc634` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4cc634` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4cc634` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x8402ac, 8)` | Direct copy/assignment of a value |
| 63 | `0x4cc634` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x4cc638` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x4cc638` | **CBRANCH** | `` | `(ram, 0x4cc664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4cc648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000ad, 8), (unique, 0x1000014d, 8)` | Direct function call |
| 67 | `0x4cc648` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4cc648` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4cc648` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4cc648` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4cc648` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x8402b4, 8)` | Direct copy/assignment of a value |
| 72 | `0x4cc648` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x4cc64c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x4cc64c` | **CBRANCH** | `` | `(ram, 0x4cc664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4cc65c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000b5, 8), (unique, 0x10000155, 8)` | Direct function call |
| 76 | `0x4cc65c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4cc65c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4cc65c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4cc65c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4cc65c` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x8402bb, 8)` | Direct copy/assignment of a value |
| 81 | `0x4cc65c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4cc660` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x4cc660` | **CBRANCH** | `` | `(ram, 0x4cc668, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4cc664` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 85 | `0x4cc664` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4cc664` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4cc664` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4cc668` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4cc668` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4cc668` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4cc668` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4cc67c` | **LOAD** | `(unique, 0x10000089, 12)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 93 | `0x4cc67c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4cc68c` | **CALL** | `` | `(ram, 0x331a30, 8), (register, 0x40a8, 4), (unique, 0x1000015d, 12)` | Direct function call |
| 95 | `0x4cc68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x4cc68c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(unique, 0x10000115, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4cc68c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 98 | `0x4cc68c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4cc68c` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 100 | `0x4cc68c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4cc68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 102 | `0x4cc68c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4cc68c` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 104 | `0x4cc68c` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 105 | `0x4cc68c` | **CAST** | `(unique, 0x1000015d, 12)` | `(unique, 0x10000089, 12)` | Type cast without changing bit representation |
| 106 | `0x4cc6a0` | **COPY** | `(ram, 0x98c468, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x4cc6ac` | **COPY** | `(ram, 0xd90add, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x4cc6c0` | **LOAD** | `(unique, 0x10000095, 12)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 109 | `0x4cc6c0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4cc6c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x4cc6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4cc6d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 113 | `0x4cc6dc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43340000, 4)` | Floating-point division |
| 114 | `0x4cc6e4` | **CALL** | `` | `(ram, 0x322240, 8), (unique, 0x10000119, 12), (register, 0x5060, 4)` | Direct function call |
| 115 | `0x4cc6e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x4cc6e4` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4cc6e4` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 118 | `0x4cc6e4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4cc6e4` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 120 | `0x4cc6e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4cc6e4` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 122 | `0x4cc6e4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4cc6e4` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 124 | `0x4cc6e4` | **CAST** | `(unique, 0x10000119, 12)` | `(unique, 0x10000095, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumPeds | (register, 0x40a8, 4) | ? | — | 193 | 1091 | 898 |
| NumPeds | (register, 0x40a8, 4) | ? | — | 122 | 941 | 819 |
| NumPeds | (register, 0x40a8, 4) | ? | — | 941 | 943 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 62 | 63 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 75 | 76 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 89 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 124 | 125 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 137 | 138 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 150 | 151 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 332 | 1085 | 753 |
| pCVar1 | (unique, 0x10000105, 8) | ? | — | 332 | 1089 | 757 |
| pCVar1 | (unique, 0x1000010d, 8) | ? | — | 332 | 1090 | 758 |
| this | (register, 0x4000, 8) | ? | — | 1084 | 1099 | 15 |
| spawn | (register, 0x4008, 8) | ? | — | 1086 | 1087 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryExit * | 1 |
| spawn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| NumPeds | (register, 0x40a8, 4) | 0x4cc668 | COPY@0x4cc68c, CALL@0x4cc68c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4cc62c | PTRSUB@0x4cc630 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 38

## Decompiler AST

Nodes: 265 | Edges: 264

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc58c | — |
| block_1 | BlockNode | B1 | 0x4cc690 | — |
| block_2 | BlockNode | B2 | 0x4cc5b4 | — |
| block_3 | BlockNode | B3 | 0x4cc5d4 | — |
| block_4 | BlockNode | B4 | 0x4cc5e8 | — |
| block_5 | BlockNode | B5 | 0x4cc5fc | — |
| block_6 | BlockNode | B6 | 0x4cc610 | — |
| block_7 | BlockNode | B7 | 0x4cc618 | — |
| block_8 | BlockNode | B8 | 0x4cc62c | — |
| block_9 | BlockNode | B9 | 0x4cc62c | — |
| block_10 | BlockNode | B10 | 0x4cc63c | — |
| block_11 | BlockNode | B11 | 0x4cc650 | — |
| block_12 | BlockNode | B12 | 0x4cc664 | — |
| block_13 | BlockNode | B13 | 0x4cc668 | — |
| stmt_0 | StmtNode | assignment | 0x4cc5b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4cc5b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4cc690, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc5c8 | 2 |
| expr_5 | ExprNode | (ram, 0xd90add, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4cc5cc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000bd, 8), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4cc5cc | 4 |
| expr_9 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc5cc | 5 |
| expr_11 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc5cc | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cc5cc | 7 |
| expr_15 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc5cc | 8 |
| expr_17 | ExprNode | (unique, 0x100000bd, 8) (const, 0x8402c2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc5cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cc5d0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4cc5d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4cc610, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4cc5e0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000c5, 8), (unique, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc5e0 | 13 |
| expr_27 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cc5e0 | 14 |
| expr_29 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc5e0 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc5e0 | 16 |
| expr_33 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cc5e0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c5, 8) (const, 0x8402ca, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cc5e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc5e4 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4cc5e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4cc610, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4cc5f4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000cd, 8), (unique, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x4cc5f4 | 22 |
| expr_45 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc5f4 | 23 |
| expr_47 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc5f4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc5f4 | 25 |
| expr_51 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cc5f4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cd, 8) (const, 0x8402d2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc5f4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cc5f8 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4cc5f8 | 29 |
| expr_59 | ExprNode | None (ram, 0x4cc610, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4cc608 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000d5, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc608 | 31 |
| expr_63 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc608 | 32 |
| expr_65 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc608 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cc608 | 34 |
| expr_69 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc608 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d5, 8) (const, 0x8402da, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc608 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cc60c | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4cc60c | 38 |
| expr_77 | ExprNode | None (ram, 0x4cc618, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc610 | 39 |
| expr_79 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x4cc610 | 40 |
| expr_81 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)... | — | — |
| stmt_82 | StmtNode | assignment | 0x4cc610 | 41 |
| expr_83 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_84 | StmtNode | assignment | 0x4cc614 | 42 |
| expr_85 | ExprNode | (ram, 0xd90add, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4cc618 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc618 | 44 |
| expr_89 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cc618 | 45 |
| expr_91 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cc618 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cc618 | 47 |
| expr_95 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cc618 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cc628 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4cc62c | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cc62c | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000105, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cc62c | 52 |
| expr_105 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cc62c | 53 |
| expr_107 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4cc630 | 54 |
| expr_109 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cc630 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cc630 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x36, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4cc634 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000a5, 8), (unique, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x4cc634 | 58 |
| expr_117 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x7c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cc634 | 59 |
| expr_119 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cc634 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cc634 | 61 |
| expr_123 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x7c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cc634 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a5, 8) (const, 0x8402ac, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cc634 | 63 |
| expr_127 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cc638 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4cc638 | 65 |
| expr_131 | ExprNode | None (ram, 0x4cc664, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x4cc648 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000ad, 8), (unique, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x4cc648 | 67 |
| expr_135 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x89, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cc648 | 68 |
| expr_137 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x89, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cc648 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x89, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cc648 | 70 |
| expr_141 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cc648 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ad, 8) (const, 0x8402b4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cc648 | 72 |
| expr_145 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cc64c | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4cc64c | 74 |
| expr_149 | ExprNode | None (ram, 0x4cc664, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | call | 0x4cc65c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000b5, 8), (unique, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x4cc65c | 76 |
| expr_153 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x96, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cc65c | 77 |
| expr_155 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cc65c | 78 |
| expr_157 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cc65c | 79 |
| expr_159 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cc65c | 80 |
| expr_161 | ExprNode | (unique, 0x100000b5, 8) (const, 0x8402bb, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cc65c | 81 |
| expr_163 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cc660 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4cc660 | 83 |
| expr_167 | ExprNode | None (ram, 0x4cc668, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cc664 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 4) (const, 0x28, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cc664 | 85 |
| expr_171 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cc664 | 86 |
| expr_173 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cc664 | 87 |
| expr_175 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cc668 | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cc668 | 89 |
| expr_179 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cc668 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cc668 | 91 |
| expr_183 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_184 | StmtNode | load | 0x4cc67c | 92 |
| expr_185 | ExprNode | (unique, 0x10000089, 12) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cc67c | 93 |
| expr_187 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | call | 0x4cc68c | 94 |
| expr_189 | ExprNode | None (ram, 0x331a30, 8), (register, 0x40a8, 4), (unique, 0x1000015d, 12) | — | — |
| stmt_190 | StmtNode | return | 0x4cc68c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cc68c | 96 |
| expr_193 | ExprNode | (ram, 0x98c468, 4) (unique, 0x10000115, 4), (const, 0xc1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cc68c | 97 |
| expr_195 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cc68c | 98 |
| expr_197 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0xc1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cc68c | 99 |
| expr_199 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cc68c | 100 |
| expr_201 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cc68c | 101 |
| expr_203 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cc68c | 102 |
| expr_205 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xc1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cc68c | 103 |
| expr_207 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cc68c | 104 |
| expr_209 | ExprNode | (unique, 0x10000115, 4) (register, 0x40a8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cc68c | 105 |
| expr_211 | ExprNode | (unique, 0x1000015d, 12) (unique, 0x10000089, 12) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cc6a0 | 106 |
| expr_213 | ExprNode | (ram, 0x98c468, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cc6ac | 107 |
| expr_215 | ExprNode | (ram, 0xd90add, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | load | 0x4cc6c0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000095, 12) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cc6c0 | 109 |
| expr_219 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4cc6c8 | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cc6c8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f58, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cc6d8 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cc6dc | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43340000, 4) | — | — |
| stmt_228 | StmtNode | call | 0x4cc6e4 | 114 |
| expr_229 | ExprNode | None (ram, 0x322240, 8), (unique, 0x10000119, 12), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | return | 0x4cc6e4 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cc6e4 | 116 |
| expr_233 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x114, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cc6e4 | 117 |
| expr_235 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cc6e4 | 118 |
| expr_237 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x114, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cc6e4 | 119 |
| expr_239 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cc6e4 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x114, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cc6e4 | 121 |
| expr_243 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cc6e4 | 122 |
| expr_245 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x114, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cc6e4 | 123 |
| expr_247 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cc6e4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000119, 12) (unique, 0x10000095, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc5b0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4cc5b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc690, 1) |  | (ram, 0x4cc690, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4cc5c8 | (ram, 0xd90add, 1) = copy((const, 0x0, 1)) | (ram, 0xd90add, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x4cc5cc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000bd, 8), (unique, 0x10000125, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000bd, 8), (unique, 0x10000125, 8) | inferred |
| 4 | 0x4cc5cc | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x31, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x31, 4) | inferred |
| 5 | 0x4cc5cc | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x31, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x31, 4) | inferred |
| 6 | 0x4cc5cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x31, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x31, 4) | inferred |
| 7 | 0x4cc5cc | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x31, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x31, 4) | inferred |
| 8 | 0x4cc5cc | (unique, 0x100000bd, 8) = copy((const, 0x8402c2, 8)) | (unique, 0x100000bd, 8) | (const, 0x8402c2, 8) | inferred |
| 9 | 0x4cc5cc | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x4cc5d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4cc5d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc610, 1) |  | (ram, 0x4cc610, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4cc5e0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000c5, 8), (unique, 0x1000012d, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000c5, 8), (unique, 0x1000012d, 8) | inferred |
| 13 | 0x4cc5e0 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x3e, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x4cc5e0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x3e, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x3e, 4) | inferred |
| 15 | 0x4cc5e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x4cc5e0 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x3e, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x3e, 4) | inferred |
| 17 | 0x4cc5e0 | (unique, 0x100000c5, 8) = copy((const, 0x8402ca, 8)) | (unique, 0x100000c5, 8) | (const, 0x8402ca, 8) | inferred |
| 18 | 0x4cc5e0 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4cc5e4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4cc5e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc610, 1) |  | (ram, 0x4cc610, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x4cc5f4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000cd, 8), (unique, 0x10000135, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000cd, 8), (unique, 0x10000135, 8) | inferred |
| 22 | 0x4cc5f4 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x4b, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x4cc5f4 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x4b, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x4b, 4) | inferred |
| 24 | 0x4cc5f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x4cc5f4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x4b, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x4b, 4) | inferred |
| 26 | 0x4cc5f4 | (unique, 0x100000cd, 8) = copy((const, 0x8402d2, 8)) | (unique, 0x100000cd, 8) | (const, 0x8402d2, 8) | inferred |
| 27 | 0x4cc5f4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x4cc5f8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x4cc5f8 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc610, 1) |  | (ram, 0x4cc610, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4cc608 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000d5, 8), (unique, 0x1000013d, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000d5, 8), (unique, 0x1000013d, 8) | inferred |
| 31 | 0x4cc608 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x58, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x58, 4) | inferred |
| 32 | 0x4cc608 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x58, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x58, 4) | inferred |
| 33 | 0x4cc608 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x58, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x58, 4) | inferred |
| 34 | 0x4cc608 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x58, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x58, 4) | inferred |
| 35 | 0x4cc608 | (unique, 0x100000d5, 8) = copy((const, 0x8402da, 8)) | (unique, 0x100000d5, 8) | (const, 0x8402da, 8) | inferred |
| 36 | 0x4cc608 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4cc60c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x4cc60c | if ((unique, 0x31300, 1)) goto (ram, 0x4cc618, 1) |  | (ram, 0x4cc618, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x4cc610 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0... | inferred |
| 40 | 0x4cc610 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0... | inferred |
| 41 | 0x4cc610 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 42 | 0x4cc614 | (ram, 0xd90add, 1) = copy((const, 0x1, 1)) | (ram, 0xd90add, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x4cc618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4cc618 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 45 | 0x4cc618 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 46 | 0x4cc618 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 47 | 0x4cc618 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 48 | 0x4cc618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 49 | 0x4cc628 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4cc62c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4cc62c | (unique, 0x3b500, 8) = phi((unique, 0x10000105, 8), (unique, 0x1000010d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000105, 8), (unique, 0x1000010d, 8) | inferred |
| 52 | 0x4cc62c | (unique, 0x10000105, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x4cc62c | (unique, 0x1000010d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x4cc630 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x4cc630 | (register, 0x40a8, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a8, 4) | (unique, 0x4ab00, 1) | inferred |
| 56 | 0x4cc630 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x36, 8) | inferred |
| 57 | 0x4cc634 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000a5, 8), (unique, 0x10000145, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000a5, 8), (unique, 0x10000145, 8) | inferred |
| 58 | 0x4cc634 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x7c, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x7c, 4) | inferred |
| 59 | 0x4cc634 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x7c, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x7c, 4) | inferred |
| 60 | 0x4cc634 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7c, 4) | inferred |
| 61 | 0x4cc634 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x7c, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x7c, 4) | inferred |
| 62 | 0x4cc634 | (unique, 0x100000a5, 8) = copy((const, 0x8402ac, 8)) | (unique, 0x100000a5, 8) | (const, 0x8402ac, 8) | inferred |
| 63 | 0x4cc634 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4cc638 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4cc638 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc664, 1) |  | (ram, 0x4cc664, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x4cc648 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000ad, 8), (unique, 0x1000014d, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000ad, 8), (unique, 0x1000014d, 8) | inferred |
| 67 | 0x4cc648 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x89, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x89, 4) | inferred |
| 68 | 0x4cc648 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x89, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x89, 4) | inferred |
| 69 | 0x4cc648 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x89, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x89, 4) | inferred |
| 70 | 0x4cc648 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x89, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x89, 4) | inferred |
| 71 | 0x4cc648 | (unique, 0x100000ad, 8) = copy((const, 0x8402b4, 8)) | (unique, 0x100000ad, 8) | (const, 0x8402b4, 8) | inferred |
| 72 | 0x4cc648 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x4cc64c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x4cc64c | if ((unique, 0x31500, 1)) goto (ram, 0x4cc664, 1) |  | (ram, 0x4cc664, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x4cc65c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000b5, 8), (unique, 0x10000155, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000b5, 8), (unique, 0x10000155, 8) | inferred |
| 76 | 0x4cc65c | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x96, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x96, 4) | inferred |
| 77 | 0x4cc65c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x96, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x96, 4) | inferred |
| 78 | 0x4cc65c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x96, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x96, 4) | inferred |
| 79 | 0x4cc65c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x96, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x96, 4) | inferred |
| 80 | 0x4cc65c | (unique, 0x100000b5, 8) = copy((const, 0x8402bb, 8)) | (unique, 0x100000b5, 8) | (const, 0x8402bb, 8) | inferred |
| 81 | 0x4cc65c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x4cc660 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 83 | 0x4cc660 | if ((unique, 0x31300, 1)) goto (ram, 0x4cc668, 1) |  | (ram, 0x4cc668, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x4cc664 | (register, 0x40a8, 4) = copy((const, 0x28, 4)) | (register, 0x40a8, 4) | (const, 0x28, 4) | inferred |
| 85 | 0x4cc664 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 86 | 0x4cc664 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 87 | 0x4cc664 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 88 | 0x4cc668 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 89 | 0x4cc668 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 90 | 0x4cc668 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 91 | 0x4cc668 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 92 | 0x4cc67c | (unique, 0x10000089, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000089, 12) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 93 | 0x4cc67c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4cc68c | (ram, 0x331a30, 8)((register, 0x40a8, 4), (unique, 0x1000015d, 12)) |  | (ram, 0x331a30, 8), (register, 0x40a8, 4), (unique, 0x1000015d, 12) | inferred |
| 95 | 0x4cc68c | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x4cc68c | (ram, 0x98c468, 4) = indirect((unique, 0x10000115, 4), (const, 0xc1, 4)) | (ram, 0x98c468, 4) | (unique, 0x10000115, 4), (const, 0xc1, 4) | inferred |
| 97 | 0x4cc68c | (ram, 0x98c468, 4) = copy((ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4) | inferred |
| 98 | 0x4cc68c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xc1, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xc1, 4) | inferred |
| 99 | 0x4cc68c | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 100 | 0x4cc68c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc1, 4) | inferred |
| 101 | 0x4cc68c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 102 | 0x4cc68c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xc1, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xc1, 4) | inferred |
| 103 | 0x4cc68c | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |
| 104 | 0x4cc68c | (unique, 0x10000115, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000115, 4) | (register, 0x40a8, 4) | inferred |
| 105 | 0x4cc68c | (unique, 0x1000015d, 12) = cast((unique, 0x10000089, 12)) | (unique, 0x1000015d, 12) | (unique, 0x10000089, 12) | inferred |
| 106 | 0x4cc6a0 | (ram, 0x98c468, 4) = copy((const, 0x0, 4)) | (ram, 0x98c468, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x4cc6ac | (ram, 0xd90add, 1) = copy((const, 0x0, 1)) | (ram, 0xd90add, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x4cc6c0 | (unique, 0x10000095, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000095, 12) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 109 | 0x4cc6c0 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4cc6c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x4cc6c8 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f58, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x4cc6d8 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x40490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x40490fdb, 4) | inferred |
| 113 | 0x4cc6dc | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43340000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43340000, 4) | inferred |
| 114 | 0x4cc6e4 | (ram, 0x322240, 8)((unique, 0x10000119, 12), (register, 0x5060, 4)) |  | (ram, 0x322240, 8), (unique, 0x10000119, 12), (register, 0x5060, 4) | inferred |
| 115 | 0x4cc6e4 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x4cc6e4 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x114, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x114, 4) | inferred |
| 117 | 0x4cc6e4 | (ram, 0x98c468, 4) = copy((ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4) | inferred |
| 118 | 0x4cc6e4 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x114, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x114, 4) | inferred |
| 119 | 0x4cc6e4 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 120 | 0x4cc6e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x114, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x114, 4) | inferred |
| 121 | 0x4cc6e4 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 122 | 0x4cc6e4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x114, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x114, 4) | inferred |
| 123 | 0x4cc6e4 | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |
| 124 | 0x4cc6e4 | (unique, 0x10000119, 12) = cast((unique, 0x10000095, 12)) | (unique, 0x10000119, 12) | (unique, 0x10000095, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc58c\n0x4cc5b0"]
    BB1["Block 1\n0x4cc690\n0x4cc6e4"]
    BB2["Block 2\n0x4cc5b4\n0x4cc5d0"]
    BB3["Block 3\n0x4cc5d4\n0x4cc5e4"]
    BB4["Block 4\n0x4cc5e8\n0x4cc5f8"]
    BB5["Block 5\n0x4cc5fc\n0x4cc60c"]
    BB6["Block 6\n0x4cc610\n0x4cc614"]
    BB7["Block 7\n0x4cc618\n0x4cc62c"]
    BB8["Block 8\n0x4cc62c\n0x4cc62c"]
    BB9["Block 9\n0x4cc62c\n0x4cc638"]
    BB10["Block 10\n0x4cc63c\n0x4cc64c"]
    BB11["Block 11\n0x4cc650\n0x4cc660"]
    BB12["Block 12\n0x4cc664\n0x4cc664"]
    BB13["Block 13\n0x4cc668\n0x4cc68c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc58c | 0x4cc5b0 | 0 | 2 |
| 1 | 0x4cc690 | 0x4cc6e4 | 1 | 0 |
| 2 | 0x4cc5b4 | 0x4cc5d0 | 1 | 2 |
| 3 | 0x4cc5d4 | 0x4cc5e4 | 1 | 2 |
| 4 | 0x4cc5e8 | 0x4cc5f8 | 1 | 2 |
| 5 | 0x4cc5fc | 0x4cc60c | 1 | 2 |
| 6 | 0x4cc610 | 0x4cc614 | 4 | 1 |
| 7 | 0x4cc618 | 0x4cc62c | 2 | 2 |
| 8 | 0x4cc62c | 0x4cc62c | 1 | 1 |
| 9 | 0x4cc62c | 0x4cc638 | 2 | 2 |
| 10 | 0x4cc63c | 0x4cc64c | 1 | 2 |
| 11 | 0x4cc650 | 0x4cc660 | 1 | 2 |
| 12 | 0x4cc664 | 0x4cc664 | 3 | 1 |
| 13 | 0x4cc668 | 0x4cc68c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc58c\n0x4cc5b3"]
    BB1["Block 1\n0x4cc5b4\n0x4cc5d3"]
    BB2["Block 2\n0x4cc5d4\n0x4cc5e7"]
    BB3["Block 3\n0x4cc5e8\n0x4cc5fb"]
    BB4["Block 4\n0x4cc5fc\n0x4cc60f"]
    BB5["Block 5\n0x4cc610\n0x4cc617"]
    BB6["Block 6\n0x4cc618\n0x4cc63b"]
    BB7["Block 7\n0x4cc63c\n0x4cc64f"]
    BB8["Block 8\n0x4cc650\n0x4cc663"]
    BB9["Block 9\n0x4cc664\n0x4cc667"]
    BB10["Block 10\n0x4cc668\n0x4cc68f"]
    BB11["Block 11\n0x4cc690\n0x4cc6e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc58c | 0x4cc5b3 | 10 |
| 1 | 0x4cc5b4 | 0x4cc5d3 | 8 |
| 2 | 0x4cc5d4 | 0x4cc5e7 | 5 |
| 3 | 0x4cc5e8 | 0x4cc5fb | 5 |
| 4 | 0x4cc5fc | 0x4cc60f | 5 |
| 5 | 0x4cc610 | 0x4cc617 | 2 |
| 6 | 0x4cc618 | 0x4cc63b | 9 |
| 7 | 0x4cc63c | 0x4cc64f | 5 |
| 8 | 0x4cc650 | 0x4cc663 | 5 |
| 9 | 0x4cc664 | 0x4cc667 | 1 |
| 10 | 0x4cc668 | 0x4cc68f | 10 |
| 11 | 0x4cc690 | 0x4cc6e7 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryExit * |
| parameter | spawn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x331a30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateAmbientPeds["GenerateAmbientPeds"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> GenerateAmbientPeds
    strcasecmp_callee["strcasecmp"]
    GenerateAmbientPeds -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GenerateAmbientPeds -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GenerateAmbientPeds -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GenerateAmbientPeds -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GenerateAmbientPeds -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GenerateAmbientPeds -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GenerateAmbientPeds -->|"call"| strcasecmp_callee
    PopulateInterior_callee["PopulateInterior"]
    GenerateAmbientPeds -->|"call"| PopulateInterior_callee
    CreateWaitingCoppers_callee["CreateWaitingCoppers"]
    GenerateAmbientPeds -->|"call"| CreateWaitingCoppers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc5cc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc5e0` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc5f4` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc608` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc634` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc648` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc65c` | No | Yes | strcasecmp |
| `PopulateInterior` | `CPopulation` | `0x331a30` | `0x4cc68c` | No | Yes | PopulateInterior |
| `CreateWaitingCoppers` | `CPopulation` | `0x322240` | `0x4cc6e4` | No | Yes | CreateWaitingCoppers |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c88` | — | — | INDIRECTION | No | Yes |
| `0x8b50e8` | — | — | DATA | No | Yes |
| `0x4cab78` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntryExit::GenerateAmbientPeds | CEntryExit | WRITE | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

