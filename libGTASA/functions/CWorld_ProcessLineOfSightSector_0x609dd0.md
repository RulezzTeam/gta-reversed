# Function: `ProcessLineOfSightSector`

> **Qualified Name:** `CWorld::ProcessLineOfSightSector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609dd0` |
| **Signature** | `bool ProcessLineOfSightSector(CSector * sector, CRepeatSector * rsector, CColLine * line, CColPoint * colPoint, float * fCollisionRatio, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera, bool bShootThroughStuff)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 147 |
| **Body Range** | `0x609dd0` .. `0x60a01b` |

## Function Metadata

**Comment:**

World.cpp:1078
DWARF DIE: ace045
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x609dd0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessLineOfSightSector(CSector * sector, CRepeatSector * rsector, CColLine * line, CColPoint * colPoint, float * fCollisionRatio, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera, bool bShootThroughStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineOfSightSectorList @ 0x60a01c | CWorld
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSector * | CSector
 * TYPE: CColLine * | CColLine
 * TYPE: CRepeatSector * | CRepeatSector
 * TYPE: CColPoint * | CColPoint
 * TYPE: CEntity * * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* World.cpp:1078
   DWARF DIE: ace045
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessLineOfSightSector
               (CSector *sector,CRepeatSector *rsector,CColLine *line,CColPoint *colPoint,
               float *fCollisionRatio,CEntity **refEntityPtr,bool bCheckBuildings,
               bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,bool bCheckDummies,
               bool bSeeThroughStuff,bool bIgnoreSomeObjectsForCamera,bool bShootThroughStuff)

{
  bool8 bVar1;
  bool8 bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float local_64;
  
  fVar5 = fWeaponSpreadRate;
  bVar2 = bIncludeBikers;
                    /* Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fSpread@[???]
                       Unresolved local var: bool bDeadPeds@[???]
                       Unresolved local var: bool bBikers@[???] */
  bVar1 = bIncludeDeadPeds;
  local_64 = *fCollisionRatio;
  bVar3 = bIncludeDeadPeds != '\0';
  bVar4 = bIncludeBikers != '\0';
  bIncludeDeadPeds = '\0';
  bIncludeBikers = '\0';
  fWeaponSpreadRate = 0.0;
  if (bCheckBuildings) {
    ProcessLineOfSightSectorList
              ((CPtrList *)sector,line,colPoint,&local_64,refEntityPtr,bSeeThroughStuff,false,
               bShootThroughStuff);
  }
  if (0.0 < fVar5) {
    fWeaponSpreadRate = fVar5;
  }
  if (bCheckVehicles) {
    ProcessLineOfSightSectorList
              ((CPtrList *)rsector,line,colPoint,&local_64,refEntityPtr,bSeeThroughStuff,false,
               bShootThroughStuff);
  }
  if (bCheckPeds) {
    if (bVar1 != '\0') {
      bIncludeDeadPeds = '\x01';
    }
    if (bVar2 != '\0') {
      bIncludeBikers = '\x01';
    }
    ProcessLineOfSightSectorList
              (&rsector->m_ptrListArray[1].super_CPtrList,line,colPoint,&local_64,refEntityPtr,
               bSeeThroughStuff,false,bShootThroughStuff);
    bIncludeBikers = '\0';
    bIncludeDeadPeds = '\0';
  }
  if (bCheckObjects) {
    ProcessLineOfSightSectorList
              (&rsector->m_ptrListArray[2].super_CPtrList,line,colPoint,&local_64,refEntityPtr,
               bSeeThroughStuff,bIgnoreSomeObjectsForCamera,bShootThroughStuff);
  }
  if (bCheckDummies) {
    ProcessLineOfSightSectorList
              (&(sector->m_dummyPtrListArray).super_CPtrList,line,colPoint,&local_64,refEntityPtr,
               bSeeThroughStuff,false,bShootThroughStuff);
  }
  fVar5 = *fCollisionRatio;
  bIncludeDeadPeds = bVar3;
  bIncludeBikers = bVar4;
  if (local_64 < fVar5) {
    *fCollisionRatio = local_64;
  }
  return local_64 < fVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x609dd0` | **COPY** | `(unique, 0x10000168, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 1 | `0x609dd0` | **COPY** | `(unique, 0x10000169, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 2 | `0x609dd0` | **COPY** | `(unique, 0x1000016a, 4)` | `(ram, 0xcdcb00, 4)` | Direct copy/assignment of a value |
| 3 | `0x609e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 4 | `0x609e30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x609e3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x609e58` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x609e5c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x609e64` | **COPY** | `(ram, 0xcdcb00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x609e68` | **CBRANCH** | `` | `(ram, 0x609ef4, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 10 | `0x609e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x609ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x609eb4` | **CALL** | `` | `(ram, 0x60a01c, 8), (unique, 0x10000198, 8), (register, 0x4010, 8), (...` | Direct function call |
| 13 | `0x609eb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000108, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x609eb4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(unique, 0x1000010c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x609eb4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(unique, 0x1000010d, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x609eb4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(unique, 0x1000010e, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x609eb4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x609eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000108, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x609eb8` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(unique, 0x1000010e, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x609edc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 21 | `0x609ee0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 22 | `0x609ee4` | **CBRANCH** | `` | `(ram, 0x609ff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x609ee4` | **COPY** | `(unique, 0x10000170, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 24 | `0x609ee4` | **COPY** | `(unique, 0x10000173, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 25 | `0x609eec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 26 | `0x609eec` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(unique, 0x10000170, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x609eec` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(unique, 0x10000173, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x609eec` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x609ef0` | **BRANCH** | `` | `(ram, 0x609ff8, 1)` | Unconditional jump to target address |
| 30 | `0x609ef0` | **COPY** | `(unique, 0x1000016f, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 31 | `0x609ef0` | **COPY** | `(unique, 0x10000172, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 32 | `0x609f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x609f14` | **CALL** | `` | `(ram, 0x60a01c, 8), (unique, 0x10000178, 8), (register, 0x4010, 8), (...` | Direct function call |
| 34 | `0x609f14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x609f14` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x609f14` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x609f14` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x609f14` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x609f1c` | **FLOAT_LESS** | `(unique, 0x1000015b, 1)` | `(const, 0x0, 4), (unique, 0x1000016a, 4)` | Floating-point less-than |
| 40 | `0x609f1c` | **CBRANCH** | `` | `(ram, 0x609e74, 1), (unique, 0x1000015b, 1)` | Conditional branch based on boolean condition |
| 41 | `0x609f1c` | **MULTIEQUAL** | `(unique, 0x1000015c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x609f1c` | **MULTIEQUAL** | `(unique, 0x10000160, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x609f1c` | **MULTIEQUAL** | `(unique, 0x10000161, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x609f1c` | **MULTIEQUAL** | `(unique, 0x10000162, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x609f28` | **CBRANCH** | `` | `(ram, 0x609e7c, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 46 | `0x609f28` | **MULTIEQUAL** | `(unique, 0x10000156, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x609f28` | **COPY** | `(unique, 0x10000174, 4)` | `(unique, 0x1000016a, 4)` | Direct copy/assignment of a value |
| 48 | `0x609f38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x609f4c` | **CALL** | `` | `(ram, 0x60a01c, 8), (unique, 0x10000180, 8), (register, 0x4010, 8), (...` | Direct function call |
| 50 | `0x609f4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000015c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x609f4c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(unique, 0x10000160, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x609f4c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(unique, 0x10000161, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x609f4c` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(unique, 0x10000156, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x609f4c` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x609f54` | **CBRANCH** | `` | `(ram, 0x609e84, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 56 | `0x609f54` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x609f54` | **MULTIEQUAL** | `(unique, 0x10000146, 1)` | `(ram, 0xcdcaeb, 1), (unique, 0x10000160, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x609f54` | **MULTIEQUAL** | `(unique, 0x10000147, 1)` | `(ram, 0xcdcaed, 1), (unique, 0x10000161, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x609f54` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(ram, 0xcdcb00, 4), (unique, 0x10000156, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x609f58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000168, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x609f58` | **CBRANCH** | `` | `(ram, 0x609f6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x609f68` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x609f6c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(unique, 0x10000146, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x609f74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000169, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x609f74` | **CBRANCH** | `` | `(ram, 0x609f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x609f7c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x609f80` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(unique, 0x10000147, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x609f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x609f90` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x609f90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000df, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x609fa4` | **CALL** | `` | `(ram, 0x60a01c, 8), (unique, 0x10000188, 8), (register, 0x4010, 8), (...` | Direct function call |
| 72 | `0x609fa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000142, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x609fa4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x609fa4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x609fa4` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(unique, 0x10000148, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x609fa4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x609fb0` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x609fb4` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x609fbc` | **CBRANCH** | `` | `(ram, 0x609e8c, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 80 | `0x609fbc` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x609fbc` | **MULTIEQUAL** | `(unique, 0x10000137, 1)` | `(ram, 0xcdcaed, 1), (unique, 0x10000147, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x609fbc` | **MULTIEQUAL** | `(unique, 0x10000138, 1)` | `(ram, 0xcdcaeb, 1), (unique, 0x10000146, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x609fbc` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(ram, 0xcdcb00, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x609fd4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x609fd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ef, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x609fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x609fe8` | **CALL** | `` | `(ram, 0x60a01c, 8), (unique, 0x10000190, 8), (register, 0x4010, 8), (...` | Direct function call |
| 88 | `0x609fe8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000133, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x609fe8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(unique, 0x10000138, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x609fe8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(unique, 0x10000137, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x609fe8` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(unique, 0x10000139, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x609fe8` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x609fec` | **CBRANCH** | `` | `(ram, 0x609e90, 1), (stack, 0x10, 1)` | Conditional branch based on boolean condition |
| 94 | `0x609fec` | **MULTIEQUAL** | `(unique, 0x10000108, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000133, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x609fec` | **MULTIEQUAL** | `(unique, 0x1000010c, 1)` | `(ram, 0xcdcaeb, 1), (unique, 0x10000138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x609fec` | **MULTIEQUAL** | `(unique, 0x1000010d, 1)` | `(ram, 0xcdcaed, 1), (unique, 0x10000137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x609fec` | **MULTIEQUAL** | `(unique, 0x1000010e, 4)` | `(ram, 0xcdcb00, 4), (unique, 0x10000139, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x609ff8` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(unique, 0x1000016f, 1), (unique, 0x10000170, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x609ff8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(unique, 0x10000172, 1), (unique, 0x10000173, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x609ff8` | **MULTIEQUAL** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x60a018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x60a018` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 103 | `0x60a018` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 104 | `0x60a018` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 105 | `0x60a018` | **COPY** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x1000016a, 4) | ? | — | 476 | 1955 | 1479 |
| fVar5 | (register, 0x5020, 4) | ? | — | 229 | 1399 | 1170 |
| bShootThroughStuff | (stack, 0x28, 1) | ? | — | 203 | 461 | 258 |
| bVar4 | (register, 0x108, 1) | ? | — | 100 | 1954 | 1854 |
| bVar1 | (unique, 0x10000168, 1) | ? | — | 340 | 1946 | 1606 |
| bVar3 | (register, 0x108, 1) | ? | — | 86 | 1951 | 1865 |
| bVar2 | (unique, 0x10000169, 1) | ? | — | 352 | 1947 | 1595 |
| local_64 | (unique, 0x48f00, 4) | ? | — | 53 | 1940 | 1887 |
| local_64 | (unique, 0x10000108, 4) | ? | — | 1612 | 1894 | 282 |
| local_64 | (unique, 0x10000133, 4) | ? | — | 1611 | 1917 | 306 |
| local_64 | (unique, 0x10000142, 4) | ? | — | 1610 | 1926 | 316 |
| local_64 | (unique, 0x1000015c, 4) | ? | — | 1609 | 1940 | 331 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1612 | 1616 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 250 | 1616 | 1366 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1608 | 1940 | 332 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1609 | 1926 | 317 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1610 | 1917 | 307 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1611 | 1894 | 283 |
| sector | (register, 0x4000, 8) | ? | — | 1884 | 1956 | 72 |
| line | (register, 0x4010, 8) | ? | — | 203 | 461 | 258 |
| rsector | (register, 0x4008, 8) | ? | — | 1888 | 1957 | 69 |
| fCollisionRatio | (register, 0x4020, 8) | ? | — | 53 | 250 | 197 |
| colPoint | (register, 0x4018, 8) | ? | — | 203 | 461 | 258 |
| bCheckBuildings | (register, 0x4030, 1) | ? | — | 130 | 130 | 0 |
| refEntityPtr | (register, 0x4028, 8) | ? | — | 203 | 461 | 258 |
| bCheckPeds | (stack, 0x0, 1) | ? | — | 431 | 431 | 0 |
| bCheckVehicles | (register, 0x4038, 1) | ? | — | 441 | 441 | 0 |
| bCheckDummies | (stack, 0x10, 1) | ? | — | 338 | 338 | 0 |
| bCheckObjects | (stack, 0x8, 1) | ? | — | 403 | 403 | 0 |
| bIgnoreSomeObjectsForCamera | (stack, 0x20, 1) | ? | — | 333 | 333 | 0 |
| bSeeThroughStuff | (stack, 0x18, 1) | ? | — | 203 | 461 | 258 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bShootThroughStuff | bool | 1 |
| sector | CSector * | 1 |
| line | CColLine * | 1 |
| rsector | CRepeatSector * | 1 |
| fCollisionRatio | float * | 1 |
| colPoint | CColPoint * | 1 |
| bCheckBuildings | bool | 1 |
| refEntityPtr | CEntity * * | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |
| bSeeThroughStuff | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (unique, 0x10000108, 4) | 0x609fec | INDIRECT@0x609eb4, MULTIEQUAL@0x609eb8 |
| local_64 | (unique, 0x10000133, 4) | 0x609fbc | INDIRECT@0x609fe8, MULTIEQUAL@0x609fec |
| local_64 | (unique, 0x10000142, 4) | 0x609f54 | INDIRECT@0x609fa4, MULTIEQUAL@0x609fbc |
| local_64 | (unique, 0x1000015c, 4) | 0x609f1c | INDIRECT@0x609f4c, MULTIEQUAL@0x609f54 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x609eb8 | FLOAT_LESS@0x609ee0, STORE@0x609eec |

### SSA Def-Use Graph

Nodes: 31 | Edges: 80

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x609dd0 | — |
| block_1 | BlockNode | B1 | 0x609ef4 | — |
| block_2 | BlockNode | B2 | 0x609f1c | — |
| block_3 | BlockNode | B3 | 0x609f20 | — |
| block_4 | BlockNode | B4 | 0x609f28 | — |
| block_5 | BlockNode | B5 | 0x609f2c | — |
| block_6 | BlockNode | B6 | 0x609f54 | — |
| block_7 | BlockNode | B7 | 0x609f58 | — |
| block_8 | BlockNode | B8 | 0x609f5c | — |
| block_9 | BlockNode | B9 | 0x609f6c | — |
| block_10 | BlockNode | B10 | 0x609f78 | — |
| block_11 | BlockNode | B11 | 0x609f80 | — |
| block_12 | BlockNode | B12 | 0x609fbc | — |
| block_13 | BlockNode | B13 | 0x609fc0 | — |
| block_14 | BlockNode | B14 | 0x609fec | — |
| block_15 | BlockNode | B15 | 0x609e90 | — |
| block_16 | BlockNode | B16 | 0x609eb8 | — |
| block_17 | BlockNode | B17 | 0x609ee8 | — |
| block_18 | BlockNode | B18 | 0x609ff8 | — |
| stmt_0 | StmtNode | assignment | 0x609dd0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000168, 1) (ram, 0xcdcaeb, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x609dd0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000169, 1) (ram, 0xcdcaed, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x609dd0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000016a, 4) (ram, 0xcdcb00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x609e04 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x609e30 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcdcaeb, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x609e3c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xcdcaed, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x609e58 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcaeb, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x609e5c | 7 |
| expr_15 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x609e64 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcb00, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x609e68 | 9 |
| expr_19 | ExprNode | None (ram, 0x609ef4, 1), (register, 0x4030, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x609e9c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x609ea0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x609eb4 | 12 |
| expr_25 | ExprNode | None (ram, 0x60a01c, 8), (unique, 0x10000198, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_26 | StmtNode | assignment | 0x609eb4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000108, 4), (const, 0xcb, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x609eb4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcaeb, 1) (unique, 0x1000010c, 1), (const, 0xcb, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x609eb4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcaed, 1) (unique, 0x1000010d, 1), (const, 0xcb, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x609eb4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdcb00, 4) (unique, 0x1000010e, 4), (const, 0xcb, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x609eb4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000198, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x609eb8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000108, 4), (stack, 0xfffffffffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x609eb8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcb00, 4) (unique, 0x1000010e, 4), (ram, 0xcdcb00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x609edc | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x609ee0 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x609ee4 | 22 |
| expr_45 | ExprNode | None (ram, 0x609ff4, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x609ee4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000170, 1) (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x609ee4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000173, 1) (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | store | 0x609eec | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x609eec | 26 |
| expr_53 | ExprNode | (ram, 0xcdcaeb, 1) (unique, 0x10000170, 1), (const, 0xfa, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x609eec | 27 |
| expr_55 | ExprNode | (ram, 0xcdcaed, 1) (unique, 0x10000173, 1), (const, 0xfa, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x609eec | 28 |
| expr_57 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0xfa, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x609ef0 | 29 |
| expr_59 | ExprNode | None (ram, 0x609ff8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x609ef0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016f, 1) (ram, 0xcdcaeb, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x609ef0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000172, 1) (ram, 0xcdcaed, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x609f00 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x609f14 | 33 |
| expr_67 | ExprNode | None (ram, 0x60a01c, 8), (unique, 0x10000178, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_68 | StmtNode | assignment | 0x609f14 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x48f00, 4), (const, 0x1cd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x609f14 | 35 |
| expr_71 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x1cd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x609f14 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x1cd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x609f14 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0x1cd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x609f14 | 38 |
| expr_77 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x609f1c | 39 |
| expr_79 | ExprNode | (unique, 0x1000015b, 1) (const, 0x0, 4), (unique, 0x1000016a, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x609f1c | 40 |
| expr_81 | ExprNode | None (ram, 0x609e74, 1), (unique, 0x1000015b, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x609f1c | 41 |
| expr_83 | ExprNode | (unique, 0x1000015c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x609f1c | 42 |
| expr_85 | ExprNode | (unique, 0x10000160, 1) (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x609f1c | 43 |
| expr_87 | ExprNode | (unique, 0x10000161, 1) (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x609f1c | 44 |
| expr_89 | ExprNode | (unique, 0x10000162, 4) (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x609f28 | 45 |
| expr_91 | ExprNode | None (ram, 0x609e7c, 1), (register, 0x4038, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x609f28 | 46 |
| expr_93 | ExprNode | (unique, 0x10000156, 4) (unique, 0x10000174, 4), (unique, 0x10000162, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x609f28 | 47 |
| expr_95 | ExprNode | (unique, 0x10000174, 4) (unique, 0x1000016a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x609f38 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_98 | StmtNode | call | 0x609f4c | 49 |
| expr_99 | ExprNode | None (ram, 0x60a01c, 8), (unique, 0x10000180, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_100 | StmtNode | assignment | 0x609f4c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x1000015c, 4), (const, 0x1a7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x609f4c | 51 |
| expr_103 | ExprNode | (ram, 0xcdcaeb, 1) (unique, 0x10000160, 1), (const, 0x1a7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x609f4c | 52 |
| expr_105 | ExprNode | (ram, 0xcdcaed, 1) (unique, 0x10000161, 1), (const, 0x1a7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x609f4c | 53 |
| expr_107 | ExprNode | (ram, 0xcdcb00, 4) (unique, 0x10000156, 4), (const, 0x1a7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x609f4c | 54 |
| expr_109 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x609f54 | 55 |
| expr_111 | ExprNode | None (ram, 0x609e84, 1), (stack, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x609f54 | 56 |
| expr_113 | ExprNode | (unique, 0x10000142, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x1000015c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x609f54 | 57 |
| expr_115 | ExprNode | (unique, 0x10000146, 1) (ram, 0xcdcaeb, 1), (unique, 0x10000160, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x609f54 | 58 |
| expr_117 | ExprNode | (unique, 0x10000147, 1) (ram, 0xcdcaed, 1), (unique, 0x10000161, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x609f54 | 59 |
| expr_119 | ExprNode | (unique, 0x10000148, 4) (ram, 0xcdcb00, 4), (unique, 0x10000156, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x609f58 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000168, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x609f58 | 61 |
| expr_123 | ExprNode | None (ram, 0x609f6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x609f68 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcaeb, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x609f6c | 63 |
| expr_127 | ExprNode | (ram, 0xcdcaeb, 1) (unique, 0x10000146, 1), (ram, 0xcdcaeb, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x609f74 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000169, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x609f74 | 65 |
| expr_131 | ExprNode | None (ram, 0x609f80, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x609f7c | 66 |
| expr_133 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x609f80 | 67 |
| expr_135 | ExprNode | (ram, 0xcdcaed, 1) (unique, 0x10000147, 1), (ram, 0xcdcaed, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x609f8c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x609f90 | 69 |
| expr_139 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x609f90 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000df, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x609fa4 | 71 |
| expr_143 | ExprNode | None (ram, 0x60a01c, 8), (unique, 0x10000188, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_144 | StmtNode | assignment | 0x609fa4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000142, 4), (const, 0x180, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x609fa4 | 73 |
| expr_147 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x180, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x609fa4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x180, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x609fa4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdcb00, 4) (unique, 0x10000148, 4), (const, 0x180, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x609fa4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x609fb0 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x609fb4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcaeb, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x609fbc | 79 |
| expr_159 | ExprNode | None (ram, 0x609e8c, 1), (stack, 0x8, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x609fbc | 80 |
| expr_161 | ExprNode | (unique, 0x10000133, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x10000142, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x609fbc | 81 |
| expr_163 | ExprNode | (unique, 0x10000137, 1) (ram, 0xcdcaed, 1), (unique, 0x10000147, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x609fbc | 82 |
| expr_165 | ExprNode | (unique, 0x10000138, 1) (ram, 0xcdcaeb, 1), (unique, 0x10000146, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x609fbc | 83 |
| expr_167 | ExprNode | (unique, 0x10000139, 4) (ram, 0xcdcb00, 4), (unique, 0x10000148, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x609fd4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x609fd4 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ef, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x609fd8 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_174 | StmtNode | call | 0x609fe8 | 87 |
| expr_175 | ExprNode | None (ram, 0x60a01c, 8), (unique, 0x10000190, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_176 | StmtNode | assignment | 0x609fe8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000133, 4), (const, 0x14d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x609fe8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcaeb, 1) (unique, 0x10000138, 1), (const, 0x14d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x609fe8 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcaed, 1) (unique, 0x10000137, 1), (const, 0x14d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x609fe8 | 91 |
| expr_183 | ExprNode | (ram, 0xcdcb00, 4) (unique, 0x10000139, 4), (const, 0x14d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x609fe8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000190, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x609fec | 93 |
| expr_187 | ExprNode | None (ram, 0x609e90, 1), (stack, 0x10, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x609fec | 94 |
| expr_189 | ExprNode | (unique, 0x10000108, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x10000133, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x609fec | 95 |
| expr_191 | ExprNode | (unique, 0x1000010c, 1) (ram, 0xcdcaeb, 1), (unique, 0x10000138, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x609fec | 96 |
| expr_193 | ExprNode | (unique, 0x1000010d, 1) (ram, 0xcdcaed, 1), (unique, 0x10000137, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x609fec | 97 |
| expr_195 | ExprNode | (unique, 0x1000010e, 4) (ram, 0xcdcb00, 4), (unique, 0x10000139, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x609ff8 | 98 |
| expr_197 | ExprNode | (ram, 0xcdcaeb, 1) (unique, 0x1000016f, 1), (unique, 0x10000170, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x609ff8 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcaed, 1) (unique, 0x10000172, 1), (unique, 0x10000173, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x609ff8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | — | — |
| stmt_202 | StmtNode | return | 0x60a018 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x60a018 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x60a018 | 103 |
| expr_207 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x60a018 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x60a018 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x609dd0 | (unique, 0x10000168, 1) = copy((ram, 0xcdcaeb, 1)) | (unique, 0x10000168, 1) | (ram, 0xcdcaeb, 1) | inferred |
| 1 | 0x609dd0 | (unique, 0x10000169, 1) = copy((ram, 0xcdcaed, 1)) | (unique, 0x10000169, 1) | (ram, 0xcdcaed, 1) | inferred |
| 2 | 0x609dd0 | (unique, 0x1000016a, 4) = copy((ram, 0xcdcb00, 4)) | (unique, 0x1000016a, 4) | (ram, 0xcdcb00, 4) | inferred |
| 3 | 0x609e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 4 | 0x609e30 | (register, 0x108, 1) = int_notequal((ram, 0xcdcaeb, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcdcaeb, 1), (const, 0x0, 1) | inferred |
| 5 | 0x609e3c | (register, 0x108, 1) = int_notequal((ram, 0xcdcaed, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcdcaed, 1), (const, 0x0, 1) | inferred |
| 6 | 0x609e58 | (ram, 0xcdcaeb, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaeb, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x609e5c | (ram, 0xcdcaed, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaed, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x609e64 | (ram, 0xcdcb00, 4) = copy((const, 0x0, 4)) | (ram, 0xcdcb00, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x609e68 | if ((register, 0x4030, 1)) goto (ram, 0x609ef4, 1) |  | (ram, 0x609ef4, 1), (register, 0x4030, 1) | inferred |
| 10 | 0x609e9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 11 | 0x609ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x609eb4 | (ram, 0x60a01c, 8)((unique, 0x10000198, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4028, 8), (stack, 0x18, 1), (const, 0x0, 1), (stack, 0x28, 1)) |  | (ram, 0x60a01c, 8), (unique, 0x10000198, 8), (register, 0x4010, 8),... | inferred |
| 13 | 0x609eb4 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000108, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000108, 4), (const, 0xcb, 4) | inferred |
| 14 | 0x609eb4 | (ram, 0xcdcaeb, 1) = indirect((unique, 0x1000010c, 1), (const, 0xcb, 4)) | (ram, 0xcdcaeb, 1) | (unique, 0x1000010c, 1), (const, 0xcb, 4) | inferred |
| 15 | 0x609eb4 | (ram, 0xcdcaed, 1) = indirect((unique, 0x1000010d, 1), (const, 0xcb, 4)) | (ram, 0xcdcaed, 1) | (unique, 0x1000010d, 1), (const, 0xcb, 4) | inferred |
| 16 | 0x609eb4 | (ram, 0xcdcb00, 4) = indirect((unique, 0x1000010e, 4), (const, 0xcb, 4)) | (ram, 0xcdcb00, 4) | (unique, 0x1000010e, 4), (const, 0xcb, 4) | inferred |
| 17 | 0x609eb4 | (unique, 0x10000198, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000198, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 18 | 0x609eb8 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000108, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000108, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 19 | 0x609eb8 | (ram, 0xcdcb00, 4) = phi((unique, 0x1000010e, 4), (ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (unique, 0x1000010e, 4), (ram, 0xcdcb00, 4) | inferred |
| 20 | 0x609edc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 21 | 0x609ee0 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x609ee4 | if ((register, 0x100, 1)) goto (ram, 0x609ff4, 1) |  | (ram, 0x609ff4, 1), (register, 0x100, 1) | inferred |
| 23 | 0x609ee4 | (unique, 0x10000170, 1) = copy((register, 0x108, 1)) | (unique, 0x10000170, 1) | (register, 0x108, 1) | inferred |
| 24 | 0x609ee4 | (unique, 0x10000173, 1) = copy((register, 0x108, 1)) | (unique, 0x10000173, 1) | (register, 0x108, 1) | inferred |
| 25 | 0x609eec | *((register, 0x4020, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (stack, 0xffffffffffffff9... | exact |
| 26 | 0x609eec | (ram, 0xcdcaeb, 1) = indirect((unique, 0x10000170, 1), (const, 0xfa, 4)) | (ram, 0xcdcaeb, 1) | (unique, 0x10000170, 1), (const, 0xfa, 4) | inferred |
| 27 | 0x609eec | (ram, 0xcdcaed, 1) = indirect((unique, 0x10000173, 1), (const, 0xfa, 4)) | (ram, 0xcdcaed, 1) | (unique, 0x10000173, 1), (const, 0xfa, 4) | inferred |
| 28 | 0x609eec | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0xfa, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0xfa, 4) | inferred |
| 29 | 0x609ef0 | branch((ram, 0x609ff8, 1)) |  | (ram, 0x609ff8, 1) | inferred |
| 30 | 0x609ef0 | (unique, 0x1000016f, 1) = copy((ram, 0xcdcaeb, 1)) | (unique, 0x1000016f, 1) | (ram, 0xcdcaeb, 1) | inferred |
| 31 | 0x609ef0 | (unique, 0x10000172, 1) = copy((ram, 0xcdcaed, 1)) | (unique, 0x10000172, 1) | (ram, 0xcdcaed, 1) | inferred |
| 32 | 0x609f00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 33 | 0x609f14 | (ram, 0x60a01c, 8)((unique, 0x10000178, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4028, 8), (stack, 0x18, 1), (const, 0x0, 1), (stack, 0x28, 1)) |  | (ram, 0x60a01c, 8), (unique, 0x10000178, 8), (register, 0x4010, 8),... | inferred |
| 34 | 0x609f14 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (const, 0x1cd, 4) | inferred |
| 35 | 0x609f14 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x1cd, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x1cd, 4) | inferred |
| 36 | 0x609f14 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1cd, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1cd, 4) | inferred |
| 37 | 0x609f14 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x1cd, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x1cd, 4) | inferred |
| 38 | 0x609f14 | (unique, 0x10000178, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x609f1c | (unique, 0x1000015b, 1) = float_less((const, 0x0, 4), (unique, 0x1000016a, 4)) | (unique, 0x1000015b, 1) | (const, 0x0, 4), (unique, 0x1000016a, 4) | inferred |
| 40 | 0x609f1c | if ((unique, 0x1000015b, 1)) goto (ram, 0x609e74, 1) |  | (ram, 0x609e74, 1), (unique, 0x1000015b, 1) | inferred |
| 41 | 0x609f1c | (unique, 0x1000015c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x48f00, 4)) | (unique, 0x1000015c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x609f1c | (unique, 0x10000160, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (unique, 0x10000160, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | inferred |
| 43 | 0x609f1c | (unique, 0x10000161, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (unique, 0x10000161, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 44 | 0x609f1c | (unique, 0x10000162, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (unique, 0x10000162, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | inferred |
| 45 | 0x609f28 | if ((register, 0x4038, 1)) goto (ram, 0x609e7c, 1) |  | (ram, 0x609e7c, 1), (register, 0x4038, 1) | inferred |
| 46 | 0x609f28 | (unique, 0x10000156, 4) = phi((unique, 0x10000174, 4), (unique, 0x10000162, 4)) | (unique, 0x10000156, 4) | (unique, 0x10000174, 4), (unique, 0x10000162, 4) | inferred |
| 47 | 0x609f28 | (unique, 0x10000174, 4) = copy((unique, 0x1000016a, 4)) | (unique, 0x10000174, 4) | (unique, 0x1000016a, 4) | inferred |
| 48 | 0x609f38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 49 | 0x609f4c | (ram, 0x60a01c, 8)((unique, 0x10000180, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4028, 8), (stack, 0x18, 1), (const, 0x0, 1), (stack, 0x28, 1)) |  | (ram, 0x60a01c, 8), (unique, 0x10000180, 8), (register, 0x4010, 8),... | inferred |
| 50 | 0x609f4c | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x1000015c, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x1000015c, 4), (const, 0x1a7, 4) | inferred |
| 51 | 0x609f4c | (ram, 0xcdcaeb, 1) = indirect((unique, 0x10000160, 1), (const, 0x1a7, 4)) | (ram, 0xcdcaeb, 1) | (unique, 0x10000160, 1), (const, 0x1a7, 4) | inferred |
| 52 | 0x609f4c | (ram, 0xcdcaed, 1) = indirect((unique, 0x10000161, 1), (const, 0x1a7, 4)) | (ram, 0xcdcaed, 1) | (unique, 0x10000161, 1), (const, 0x1a7, 4) | inferred |
| 53 | 0x609f4c | (ram, 0xcdcb00, 4) = indirect((unique, 0x10000156, 4), (const, 0x1a7, 4)) | (ram, 0xcdcb00, 4) | (unique, 0x10000156, 4), (const, 0x1a7, 4) | inferred |
| 54 | 0x609f4c | (unique, 0x10000180, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x609f54 | if ((stack, 0x0, 1)) goto (ram, 0x609e84, 1) |  | (ram, 0x609e84, 1), (stack, 0x0, 1) | inferred |
| 56 | 0x609f54 | (unique, 0x10000142, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x1000015c, 4)) | (unique, 0x10000142, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x1000015c, 4) | inferred |
| 57 | 0x609f54 | (unique, 0x10000146, 1) = phi((ram, 0xcdcaeb, 1), (unique, 0x10000160, 1)) | (unique, 0x10000146, 1) | (ram, 0xcdcaeb, 1), (unique, 0x10000160, 1) | inferred |
| 58 | 0x609f54 | (unique, 0x10000147, 1) = phi((ram, 0xcdcaed, 1), (unique, 0x10000161, 1)) | (unique, 0x10000147, 1) | (ram, 0xcdcaed, 1), (unique, 0x10000161, 1) | inferred |
| 59 | 0x609f54 | (unique, 0x10000148, 4) = phi((ram, 0xcdcb00, 4), (unique, 0x10000156, 4)) | (unique, 0x10000148, 4) | (ram, 0xcdcb00, 4), (unique, 0x10000156, 4) | inferred |
| 60 | 0x609f58 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000168, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000168, 1), (const, 0x0, 1) | inferred |
| 61 | 0x609f58 | if ((unique, 0x31500, 1)) goto (ram, 0x609f6c, 1) |  | (ram, 0x609f6c, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x609f68 | (ram, 0xcdcaeb, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaeb, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x609f6c | (ram, 0xcdcaeb, 1) = phi((unique, 0x10000146, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (unique, 0x10000146, 1), (ram, 0xcdcaeb, 1) | inferred |
| 64 | 0x609f74 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000169, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000169, 1), (const, 0x0, 1) | inferred |
| 65 | 0x609f74 | if ((unique, 0x31500, 1)) goto (ram, 0x609f80, 1) |  | (ram, 0x609f80, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x609f7c | (ram, 0xcdcaed, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaed, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x609f80 | (ram, 0xcdcaed, 1) = phi((unique, 0x10000147, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (unique, 0x10000147, 1), (ram, 0xcdcaed, 1) | inferred |
| 68 | 0x609f8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 69 | 0x609f90 | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x609f90 | (unique, 0x23700, 8) = ptradd((unique, 0x100000df, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000df, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x609fa4 | (ram, 0x60a01c, 8)((unique, 0x10000188, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4028, 8), (stack, 0x18, 1), (const, 0x0, 1), (stack, 0x28, 1)) |  | (ram, 0x60a01c, 8), (unique, 0x10000188, 8), (register, 0x4010, 8),... | inferred |
| 72 | 0x609fa4 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000142, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000142, 4), (const, 0x180, 4) | inferred |
| 73 | 0x609fa4 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x180, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x180, 4) | inferred |
| 74 | 0x609fa4 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x180, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x180, 4) | inferred |
| 75 | 0x609fa4 | (ram, 0xcdcb00, 4) = indirect((unique, 0x10000148, 4), (const, 0x180, 4)) | (ram, 0xcdcb00, 4) | (unique, 0x10000148, 4), (const, 0x180, 4) | inferred |
| 76 | 0x609fa4 | (unique, 0x10000188, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 77 | 0x609fb0 | (ram, 0xcdcaed, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaed, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x609fb4 | (ram, 0xcdcaeb, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaeb, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x609fbc | if ((stack, 0x8, 1)) goto (ram, 0x609e8c, 1) |  | (ram, 0x609e8c, 1), (stack, 0x8, 1) | inferred |
| 80 | 0x609fbc | (unique, 0x10000133, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x10000142, 4)) | (unique, 0x10000133, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x10000142, 4) | inferred |
| 81 | 0x609fbc | (unique, 0x10000137, 1) = phi((ram, 0xcdcaed, 1), (unique, 0x10000147, 1)) | (unique, 0x10000137, 1) | (ram, 0xcdcaed, 1), (unique, 0x10000147, 1) | inferred |
| 82 | 0x609fbc | (unique, 0x10000138, 1) = phi((ram, 0xcdcaeb, 1), (unique, 0x10000146, 1)) | (unique, 0x10000138, 1) | (ram, 0xcdcaeb, 1), (unique, 0x10000146, 1) | inferred |
| 83 | 0x609fbc | (unique, 0x10000139, 4) = phi((ram, 0xcdcb00, 4), (unique, 0x10000148, 4)) | (unique, 0x10000139, 4) | (ram, 0xcdcb00, 4), (unique, 0x10000148, 4) | inferred |
| 84 | 0x609fd4 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x609fd4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ef, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 86 | 0x609fd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 87 | 0x609fe8 | (ram, 0x60a01c, 8)((unique, 0x10000190, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4028, 8), (stack, 0x18, 1), (stack, 0x20, 1), (stack, 0x28, 1)) |  | (ram, 0x60a01c, 8), (unique, 0x10000190, 8), (register, 0x4010, 8),... | inferred |
| 88 | 0x609fe8 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000133, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000133, 4), (const, 0x14d, 4) | inferred |
| 89 | 0x609fe8 | (ram, 0xcdcaeb, 1) = indirect((unique, 0x10000138, 1), (const, 0x14d, 4)) | (ram, 0xcdcaeb, 1) | (unique, 0x10000138, 1), (const, 0x14d, 4) | inferred |
| 90 | 0x609fe8 | (ram, 0xcdcaed, 1) = indirect((unique, 0x10000137, 1), (const, 0x14d, 4)) | (ram, 0xcdcaed, 1) | (unique, 0x10000137, 1), (const, 0x14d, 4) | inferred |
| 91 | 0x609fe8 | (ram, 0xcdcb00, 4) = indirect((unique, 0x10000139, 4), (const, 0x14d, 4)) | (ram, 0xcdcb00, 4) | (unique, 0x10000139, 4), (const, 0x14d, 4) | inferred |
| 92 | 0x609fe8 | (unique, 0x10000190, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000190, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 93 | 0x609fec | if ((stack, 0x10, 1)) goto (ram, 0x609e90, 1) |  | (ram, 0x609e90, 1), (stack, 0x10, 1) | inferred |
| 94 | 0x609fec | (unique, 0x10000108, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x10000133, 4)) | (unique, 0x10000108, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x10000133, 4) | inferred |
| 95 | 0x609fec | (unique, 0x1000010c, 1) = phi((ram, 0xcdcaeb, 1), (unique, 0x10000138, 1)) | (unique, 0x1000010c, 1) | (ram, 0xcdcaeb, 1), (unique, 0x10000138, 1) | inferred |
| 96 | 0x609fec | (unique, 0x1000010d, 1) = phi((ram, 0xcdcaed, 1), (unique, 0x10000137, 1)) | (unique, 0x1000010d, 1) | (ram, 0xcdcaed, 1), (unique, 0x10000137, 1) | inferred |
| 97 | 0x609fec | (unique, 0x1000010e, 4) = phi((ram, 0xcdcb00, 4), (unique, 0x10000139, 4)) | (unique, 0x1000010e, 4) | (ram, 0xcdcb00, 4), (unique, 0x10000139, 4) | inferred |
| 98 | 0x609ff8 | (ram, 0xcdcaeb, 1) = phi((unique, 0x1000016f, 1), (unique, 0x10000170, 1)) | (ram, 0xcdcaeb, 1) | (unique, 0x1000016f, 1), (unique, 0x10000170, 1) | inferred |
| 99 | 0x609ff8 | (ram, 0xcdcaed, 1) = phi((unique, 0x10000172, 1), (unique, 0x10000173, 1)) | (ram, 0xcdcaed, 1) | (unique, 0x10000172, 1), (unique, 0x10000173, 1) | inferred |
| 100 | 0x609ff8 | (ram, 0xcdcb00, 4) = phi((ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (ram, 0xcdcb00, 4) | inferred |
| 101 | 0x60a018 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x60a018 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 103 | 0x60a018 | (ram, 0xcdcaeb, 1) = copy((ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1) | inferred |
| 104 | 0x60a018 | (ram, 0xcdcaed, 1) = copy((ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1) | inferred |
| 105 | 0x60a018 | (ram, 0xcdcb00, 4) = copy((ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bCheckPeds | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 16 | bCheckDummies | bool | parameter | 0 | 0 | 0 |
| 24 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 32 | bIgnoreSomeObjectsForCamera | bool | parameter | 0 | 0 | 0 |
| 40 | bShootThroughStuff | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x609dd0\n0x609e68"]
    BB1["Block 1\n0x609ef4\n0x609f1c"]
    BB2["Block 2\n0x609f1c\n0x609f1c"]
    BB3["Block 3\n0x609f20\n0x609f28"]
    BB4["Block 4\n0x609f28\n0x609f28"]
    BB5["Block 5\n0x609f2c\n0x609f54"]
    BB6["Block 6\n0x609f54\n0x609f54"]
    BB7["Block 7\n0x609f58\n0x609f58"]
    BB8["Block 8\n0x609f5c\n0x609f68"]
    BB9["Block 9\n0x609f6c\n0x609f74"]
    BB10["Block 10\n0x609f78\n0x609f7c"]
    BB11["Block 11\n0x609f80\n0x609fbc"]
    BB12["Block 12\n0x609fbc\n0x609fbc"]
    BB13["Block 13\n0x609fc0\n0x609fec"]
    BB14["Block 14\n0x609fec\n0x609fec"]
    BB15["Block 15\n0x609e90\n0x609eb4"]
    BB16["Block 16\n0x609eb8\n0x609ee4"]
    BB17["Block 17\n0x609ee8\n0x609ef0"]
    BB18["Block 18\n0x609ff8\n0x60a018"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609dd0 | 0x609e68 | 0 | 2 |
| 1 | 0x609ef4 | 0x609f1c | 1 | 1 |
| 2 | 0x609f1c | 0x609f1c | 2 | 2 |
| 3 | 0x609f20 | 0x609f28 | 1 | 1 |
| 4 | 0x609f28 | 0x609f28 | 2 | 2 |
| 5 | 0x609f2c | 0x609f54 | 1 | 1 |
| 6 | 0x609f54 | 0x609f54 | 2 | 2 |
| 7 | 0x609f58 | 0x609f58 | 1 | 2 |
| 8 | 0x609f5c | 0x609f68 | 1 | 1 |
| 9 | 0x609f6c | 0x609f74 | 2 | 2 |
| 10 | 0x609f78 | 0x609f7c | 1 | 1 |
| 11 | 0x609f80 | 0x609fbc | 2 | 1 |
| 12 | 0x609fbc | 0x609fbc | 2 | 2 |
| 13 | 0x609fc0 | 0x609fec | 1 | 1 |
| 14 | 0x609fec | 0x609fec | 2 | 2 |
| 15 | 0x609e90 | 0x609eb4 | 1 | 1 |
| 16 | 0x609eb8 | 0x609ee4 | 2 | 2 |
| 17 | 0x609ee8 | 0x609ef0 | 1 | 1 |
| 18 | 0x609ff8 | 0x60a018 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x609dd0\n0x609e6b"]
    BB1["Block 1\n0x609e6c\n0x609e73"]
    BB2["Block 2\n0x609e74\n0x609e7b"]
    BB3["Block 3\n0x609e7c\n0x609e83"]
    BB4["Block 4\n0x609e84\n0x609e8b"]
    BB5["Block 5\n0x609e8c\n0x609e8f"]
    BB6["Block 6\n0x609e90\n0x609eb7"]
    BB7["Block 7\n0x609eb8\n0x609ee7"]
    BB8["Block 8\n0x609ee8\n0x609ef3"]
    BB9["Block 9\n0x609ef4\n0x609f1f"]
    BB10["Block 10\n0x609f20\n0x609f2b"]
    BB11["Block 11\n0x609f2c\n0x609f57"]
    BB12["Block 12\n0x609f58\n0x609f5b"]
    BB13["Block 13\n0x609f5c\n0x609f6b"]
    BB14["Block 14\n0x609f6c\n0x609f77"]
    BB15["Block 15\n0x609f78\n0x609f7f"]
    BB16["Block 16\n0x609f80\n0x609fbf"]
    BB17["Block 17\n0x609fc0\n0x609fef"]
    BB18["Block 18\n0x609ff0\n0x609ff3"]
    BB19["Block 19\n0x609ff4\n0x609ff7"]
    BB20["Block 20\n0x609ff8\n0x60a01b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x609dd0 | 0x609e6b | 39 |
| 1 | 0x609e6c | 0x609e73 | 2 |
| 2 | 0x609e74 | 0x609e7b | 2 |
| 3 | 0x609e7c | 0x609e83 | 2 |
| 4 | 0x609e84 | 0x609e8b | 2 |
| 5 | 0x609e8c | 0x609e8f | 1 |
| 6 | 0x609e90 | 0x609eb7 | 10 |
| 7 | 0x609eb8 | 0x609ee7 | 12 |
| 8 | 0x609ee8 | 0x609ef3 | 3 |
| 9 | 0x609ef4 | 0x609f1f | 11 |
| 10 | 0x609f20 | 0x609f2b | 3 |
| 11 | 0x609f2c | 0x609f57 | 11 |
| 12 | 0x609f58 | 0x609f5b | 1 |
| 13 | 0x609f5c | 0x609f6b | 4 |
| 14 | 0x609f6c | 0x609f77 | 3 |
| 15 | 0x609f78 | 0x609f7f | 2 |
| 16 | 0x609f80 | 0x609fbf | 16 |
| 17 | 0x609fc0 | 0x609fef | 12 |
| 18 | 0x609ff0 | 0x609ff3 | 1 |
| 19 | 0x609ff4 | 0x609ff7 | 1 |
| 20 | 0x609ff8 | 0x60a01b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bShootThroughStuff | bool |
| parameter | sector | CSector * |
| parameter | line | CColLine * |
| parameter | rsector | CRepeatSector * |
| parameter | fCollisionRatio | float * |
| parameter | colPoint | CColPoint * |
| parameter | bCheckBuildings | bool |
| parameter | refEntityPtr | CEntity * * |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |
| parameter | bIgnoreSomeObjectsForCamera | bool |
| parameter | bSeeThroughStuff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60a01c, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x60a01c, 8) |
| call_arg | callee: (ram, 0x60a01c, 8) |
| call_arg | callee: (ram, 0x60a01c, 8) |
| call_arg | callee: (ram, 0x60a01c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineOfSightSector["ProcessLineOfSightSector"]
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> ProcessLineOfSightSector
    ProcessLineOfSightSectorList_callee["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSector -->|"call"| ProcessLineOfSightSectorList_callee
    ProcessLineOfSightSectorList_callee["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSector -->|"call"| ProcessLineOfSightSectorList_callee
    ProcessLineOfSightSectorList_callee["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSector -->|"call"| ProcessLineOfSightSectorList_callee
    ProcessLineOfSightSectorList_callee["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSector -->|"call"| ProcessLineOfSightSectorList_callee
    ProcessLineOfSightSectorList_callee["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSector -->|"call"| ProcessLineOfSightSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLineOfSight` | `CWorld` | `0x608c7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` | `0x609eb4` | No | No |  |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` | `0x609f14` | No | No |  |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` | `0x609f4c` | No | No |  |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` | `0x609fa4` | No | No |  |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` | `0x609fe8` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879be0` | — | — | INDIRECTION | No | Yes |
| `0x8d5150` | — | — | DATA | No | Yes |
| `0x608e28` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608f28` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609038` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609100` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609228` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6092fc` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609404` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6094d0` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6095fc` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6096c4` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6097bc` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6098e4` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6099b0` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609ad4` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609bd0` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609ca0` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609d70` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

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

