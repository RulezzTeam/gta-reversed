# Function: `GeneratePedsAtStartOfGame`

> **Qualified Name:** `CPopulation::GeneratePedsAtStartOfGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cbd04` |
| **Signature** | `void GeneratePedsAtStartOfGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x6cbd04` .. `0x6cbe9b` |

## Function Metadata

**Comment:**

Population.cpp:421
DWARF DIE: e38ebc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cbd04
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void GeneratePedsAtStartOfGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PedCreationDistMultiplier @ 0x6ccf84 | CPopulation
 * CALLEE: AddToPopulation @ 0x6cbe9c | CPopulation
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: GeneratePedsAtAttractors @ 0x6cd028 | CPopulation
 * TYPE: bool | bool
 * TYPE: RwV3d * | RwV3d
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: short | short
 */

/* Population.cpp:421
   DWARF DIE: e38ebc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::GeneratePedsAtStartOfGame(void)

{
  bool bVar1;
  RwV3d Coors;
  RwV3d *pRVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: Int16 Tries@[???] */
  sVar3 = 0;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
    ms_nTotalCivPeds = ms_nNumCivFemale + ms_nNumCivMale;
    ms_nTotalGangPeds =
         ms_nNumGang[0] + ms_nNumGang[1] + ms_nNumGang[2] + ms_nNumGang[3] + ms_nNumGang[4] +
         ms_nNumGang[5] + ms_nNumGang[6] + ms_nNumGang[7] + ms_nNumGang[8] + ms_nNumGang[9];
    ms_nTotalPeds =
         (ms_nTotalGangPeds + ms_nTotalCivPeds + ms_nNumCop + ms_nNumEmergency) -
         ms_nTotalCarPassengerPeds;
    fVar4 = PedCreationDistMultiplier();
    fVar5 = PedCreationDistMultiplier();
    AddToPopulation(10.0,fVar4 * 50.5,10.0,fVar5 * 50.5);
    bVar1 = sVar3 < 99;
    sVar3 = sVar3 + 1;
  } while (bVar1);
  m_bIsHospital = false;
  pRVar2 = &FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus)->super_RwV3d;
  Coors = *pRVar2;
  fVar4 = PedCreationDistMultiplier();
  fVar5 = PedCreationDistMultiplier();
  GeneratePedsAtAttractors((CVector)Coors,10.0,fVar4 * 50.5,10.0,fVar5 * 50.5,-1,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cbd7c` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x6cbd80` | **COPY** | `(unique, 0x10000073, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 2 | `0x6cbd84` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(unique, 0x10000073, 2), (unique, 0x10000075, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (ram, 0xd90a9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6cbd84` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6cbd90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a60, 4)` | Integer addition |
| 21 | `0x6cbd98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a74, 4)` | Integer addition |
| 22 | `0x6cbda0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a78, 4)` | Integer addition |
| 23 | `0x6cbda8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a7c, 4)` | Integer addition |
| 24 | `0x6cbdac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a80, 4)` | Integer addition |
| 25 | `0x6cbdb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a84, 4)` | Integer addition |
| 26 | `0x6cbdb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a88, 4)` | Integer addition |
| 27 | `0x6cbdc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a8c, 4)` | Integer addition |
| 28 | `0x6cbdc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a90, 4)` | Integer addition |
| 29 | `0x6cbdd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a94, 4)` | Integer addition |
| 30 | `0x6cbdd8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 31 | `0x6cbddc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a68, 4)` | Integer addition |
| 32 | `0x6cbde0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a6c, 4)` | Integer addition |
| 33 | `0x6cbde4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a9c, 4)` | Integer subtraction |
| 34 | `0x6cbdf0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 35 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(unique, 0x23d00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(unique, 0x23d00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(unique, 0x79a00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cbdf0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cbdf4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x424a0000, 4)` | Floating-point multiplication |
| 56 | `0x6cbdf8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 57 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6cbdf8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6cbdfc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x424a0000, 4)` | Floating-point multiplication |
| 78 | `0x6cbe0c` | **CALL** | `` | `(ram, 0x6cbe9c, 8), (const, 0x41200000, 4), (register, 0x5120, 4), (c...` | Direct function call |
| 79 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6cbe0c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6cbe14` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 100 | `0x6cbe1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 2), (const, 0x63, 2)` | Signed integer less-than (<) |
| 101 | `0x6cbe1c` | **CBRANCH** | `` | `(ram, 0x6cbd84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6cbe1c` | **COPY** | `(unique, 0x10000075, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 103 | `0x6cbe34` | **COPY** | `(ram, 0xd90ab1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x6cbe38` | **CALL** | `(unique, 0x10000077, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 105 | `0x6cbe38` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x6cbe38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6cbe38` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6cbe38` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x6cbe40` | **LOAD** | `(unique, 0x10000067, 12)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 128 | `0x6cbe44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 129 | `0x6cbe44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6cbe44` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6cbe48` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x424a0000, 4)` | Floating-point multiplication |
| 150 | `0x6cbe4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 151 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6cbe4c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6cbe50` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0x424a0000, 4)` | Floating-point multiplication |
| 172 | `0x6cbe98` | **CALL** | `` | `(ram, 0x6cd028, 8), (unique, 0x1000007f, 12), (const, 0x41200000, 4),...` | Direct function call |
| 173 | `0x6cbe98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x6cbe98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6cbe98` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 176 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6cbe98` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 178 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6cbe98` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 180 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6cbe98` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 182 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6cbe98` | **COPY** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4)` | Direct copy/assignment of a value |
| 184 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6cbe98` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 186 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6cbe98` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 188 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6cbe98` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 190 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6cbe98` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 192 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6cbe98` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 194 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6cbe98` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 196 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6cbe98` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 198 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6cbe98` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 200 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6cbe98` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 202 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6cbe98` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 204 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6cbe98` | **COPY** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4)` | Direct copy/assignment of a value |
| 206 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6cbe98` | **COPY** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4)` | Direct copy/assignment of a value |
| 208 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6cbe98` | **COPY** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4)` | Direct copy/assignment of a value |
| 210 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6cbe98` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 212 | `0x6cbe98` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6cbe98` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 214 | `0x6cbe98` | **CAST** | `(unique, 0x1000007f, 12)` | `(unique, 0x10000067, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 293 | 294 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 1173 | 1496 | 323 |
| Coors | (unique, 0x10000067, 12) | ? | — | 1173 | 1497 | 324 |
| fVar4 | (register, 0x5000, 4) | ? | — | 249 | 250 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 329 | 330 | 1 |
| sVar3 | (unique, 0x10000073, 2) | ? | — | 1311 | 1494 | 183 |
| sVar3 | (unique, 0x10000075, 2) | ? | — | 1311 | 1495 | 184 |
| sVar3 | (register, 0x40a0, 2) | ? | — | 293 | 1312 | 1019 |
| fVar5 | (register, 0x5000, 4) | ? | — | 256 | 257 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 336 | 337 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar3 | (register, 0x40a0, 2) | 0x6cbd84 | INT_ADD@0x6cbe14, INT_SLESS@0x6cbe1c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 434 | Edges: 433

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cbd04 | — |
| block_1 | BlockNode | B1 | 0x6cbd84 | — |
| block_2 | BlockNode | B2 | 0x6cbe20 | — |
| stmt_0 | StmtNode | assignment | 0x6cbd7c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cbd80 | 1 |
| expr_3 | ExprNode | (unique, 0x10000073, 2) (register, 0x40a0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cbd84 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 2) (unique, 0x10000073, 2), (unique, 0x10000075, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cbd84 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cbd84 | 4 |
| expr_9 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cbd84 | 5 |
| expr_11 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (ram, 0xd90a64, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cbd84 | 6 |
| expr_13 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (ram, 0xd90a68, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cbd84 | 7 |
| expr_15 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cbd84 | 8 |
| expr_17 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (ram, 0xd90a70, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cbd84 | 9 |
| expr_19 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (ram, 0xd90a74, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cbd84 | 10 |
| expr_21 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (ram, 0xd90a78, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cbd84 | 11 |
| expr_23 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cbd84 | 12 |
| expr_25 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (ram, 0xd90a80, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cbd84 | 13 |
| expr_27 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (ram, 0xd90a84, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cbd84 | 14 |
| expr_29 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (ram, 0xd90a88, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cbd84 | 15 |
| expr_31 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cbd84 | 16 |
| expr_33 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (ram, 0xd90a90, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cbd84 | 17 |
| expr_35 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (ram, 0xd90a94, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cbd84 | 18 |
| expr_37 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (ram, 0xd90a9c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cbd84 | 19 |
| expr_39 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cbd90 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd90a64, 4), (ram, 0xd90a60, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cbd98 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd90a70, 4), (ram, 0xd90a74, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cbda0 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a78, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cbda8 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a7c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cbdac | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a80, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cbdb4 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a84, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cbdb8 | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a88, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cbdc0 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a8c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cbdc8 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a90, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cbdd0 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a94, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cbdd8 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cbddc | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a68, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cbde0 | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a6c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cbde4 | 33 |
| expr_67 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (ram, 0xd90a9c, 4) | — | — |
| stmt_68 | StmtNode | call | 0x6cbdf0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cbdf0 | 35 |
| expr_71 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf9, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cbdf0 | 36 |
| expr_73 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0xf9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cbdf0 | 37 |
| expr_75 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0xf9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cbdf0 | 38 |
| expr_77 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0xf9, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cbdf0 | 39 |
| expr_79 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0xf9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cbdf0 | 40 |
| expr_81 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0xf9, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cbdf0 | 41 |
| expr_83 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0xf9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cbdf0 | 42 |
| expr_85 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0xf9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cbdf0 | 43 |
| expr_87 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0xf9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cbdf0 | 44 |
| expr_89 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0xf9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cbdf0 | 45 |
| expr_91 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0xf9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cbdf0 | 46 |
| expr_93 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0xf9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cbdf0 | 47 |
| expr_95 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0xf9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cbdf0 | 48 |
| expr_97 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0xf9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cbdf0 | 49 |
| expr_99 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0xf9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cbdf0 | 50 |
| expr_101 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0xf9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cbdf0 | 51 |
| expr_103 | ExprNode | (ram, 0xd90aa0, 4) (unique, 0x23d00, 4), (const, 0xf9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cbdf0 | 52 |
| expr_105 | ExprNode | (ram, 0xd90aa4, 4) (unique, 0x23d00, 4), (const, 0xf9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cbdf0 | 53 |
| expr_107 | ExprNode | (ram, 0xd90aa8, 4) (unique, 0x79a00, 4), (const, 0xf9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cbdf0 | 54 |
| expr_109 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0xf9, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cbdf4 | 55 |
| expr_111 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x424a0000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6cbdf8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cbdf8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x100, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cbdf8 | 58 |
| expr_117 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cbdf8 | 59 |
| expr_119 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x100, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cbdf8 | 60 |
| expr_121 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cbdf8 | 61 |
| expr_123 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x100, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cbdf8 | 62 |
| expr_125 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cbdf8 | 63 |
| expr_127 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x100, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cbdf8 | 64 |
| expr_129 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x100, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cbdf8 | 65 |
| expr_131 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x100, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cbdf8 | 66 |
| expr_133 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cbdf8 | 67 |
| expr_135 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x100, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cbdf8 | 68 |
| expr_137 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x100, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cbdf8 | 69 |
| expr_139 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cbdf8 | 70 |
| expr_141 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cbdf8 | 71 |
| expr_143 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cbdf8 | 72 |
| expr_145 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0x100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cbdf8 | 73 |
| expr_147 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cbdf8 | 74 |
| expr_149 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cbdf8 | 75 |
| expr_151 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cbdf8 | 76 |
| expr_153 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0x100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cbdfc | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x424a0000, 4) | — | — |
| stmt_156 | StmtNode | call | 0x6cbe0c | 78 |
| expr_157 | ExprNode | None (ram, 0x6cbe9c, 8), (const, 0x41200000, 4), (register, 0x5120, 4), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x6cbe0c | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x110, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cbe0c | 80 |
| expr_161 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x110, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cbe0c | 81 |
| expr_163 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x110, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cbe0c | 82 |
| expr_165 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x110, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cbe0c | 83 |
| expr_167 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x110, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cbe0c | 84 |
| expr_169 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x110, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cbe0c | 85 |
| expr_171 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x110, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cbe0c | 86 |
| expr_173 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x110, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cbe0c | 87 |
| expr_175 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x110, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cbe0c | 88 |
| expr_177 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x110, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cbe0c | 89 |
| expr_179 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x110, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cbe0c | 90 |
| expr_181 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x110, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cbe0c | 91 |
| expr_183 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x110, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cbe0c | 92 |
| expr_185 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x110, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cbe0c | 93 |
| expr_187 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x110, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cbe0c | 94 |
| expr_189 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0x110, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cbe0c | 95 |
| expr_191 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x110, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cbe0c | 96 |
| expr_193 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x110, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cbe0c | 97 |
| expr_195 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x110, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cbe0c | 98 |
| expr_197 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0x110, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cbe14 | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cbe1c | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 2), (const, 0x63, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x6cbe1c | 101 |
| expr_203 | ExprNode | None (ram, 0x6cbd84, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cbe1c | 102 |
| expr_205 | ExprNode | (unique, 0x10000075, 2) (unique, 0x22f00, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cbe34 | 103 |
| expr_207 | ExprNode | (ram, 0xd90ab1, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | call | 0x6cbe38 | 104 |
| expr_209 | ExprNode | (unique, 0x10000077, 8) (ram, 0x32dae0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cbe38 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cbe38 | 106 |
| expr_213 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x135, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cbe38 | 107 |
| expr_215 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x135, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cbe38 | 108 |
| expr_217 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x135, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cbe38 | 109 |
| expr_219 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x135, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cbe38 | 110 |
| expr_221 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x135, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cbe38 | 111 |
| expr_223 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x135, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cbe38 | 112 |
| expr_225 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x135, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cbe38 | 113 |
| expr_227 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x135, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cbe38 | 114 |
| expr_229 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x135, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cbe38 | 115 |
| expr_231 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x135, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cbe38 | 116 |
| expr_233 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x135, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cbe38 | 117 |
| expr_235 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x135, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cbe38 | 118 |
| expr_237 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x135, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cbe38 | 119 |
| expr_239 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x135, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cbe38 | 120 |
| expr_241 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x135, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cbe38 | 121 |
| expr_243 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0x135, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cbe38 | 122 |
| expr_245 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x135, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cbe38 | 123 |
| expr_247 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x135, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cbe38 | 124 |
| expr_249 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x135, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cbe38 | 125 |
| expr_251 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0x135, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cbe38 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (unique, 0x10000077, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6cbe40 | 127 |
| expr_255 | ExprNode | (unique, 0x10000067, 12) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | call | 0x6cbe44 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cbe44 | 129 |
| expr_259 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x149, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cbe44 | 130 |
| expr_261 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x149, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cbe44 | 131 |
| expr_263 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x149, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cbe44 | 132 |
| expr_265 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x149, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cbe44 | 133 |
| expr_267 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x149, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cbe44 | 134 |
| expr_269 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x149, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cbe44 | 135 |
| expr_271 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x149, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cbe44 | 136 |
| expr_273 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x149, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cbe44 | 137 |
| expr_275 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x149, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cbe44 | 138 |
| expr_277 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x149, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cbe44 | 139 |
| expr_279 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x149, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cbe44 | 140 |
| expr_281 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x149, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cbe44 | 141 |
| expr_283 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x149, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cbe44 | 142 |
| expr_285 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x149, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cbe44 | 143 |
| expr_287 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x149, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cbe44 | 144 |
| expr_289 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0x149, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cbe44 | 145 |
| expr_291 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x149, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cbe44 | 146 |
| expr_293 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x149, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cbe44 | 147 |
| expr_295 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x149, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cbe44 | 148 |
| expr_297 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0x149, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cbe48 | 149 |
| expr_299 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x424a0000, 4) | — | — |
| stmt_300 | StmtNode | call | 0x6cbe4c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cbe4c | 151 |
| expr_303 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x150, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cbe4c | 152 |
| expr_305 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x150, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cbe4c | 153 |
| expr_307 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x150, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cbe4c | 154 |
| expr_309 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x150, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cbe4c | 155 |
| expr_311 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x150, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cbe4c | 156 |
| expr_313 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x150, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cbe4c | 157 |
| expr_315 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x150, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cbe4c | 158 |
| expr_317 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x150, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cbe4c | 159 |
| expr_319 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x150, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cbe4c | 160 |
| expr_321 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x150, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cbe4c | 161 |
| expr_323 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x150, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cbe4c | 162 |
| expr_325 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x150, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cbe4c | 163 |
| expr_327 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x150, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cbe4c | 164 |
| expr_329 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x150, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cbe4c | 165 |
| expr_331 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x150, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cbe4c | 166 |
| expr_333 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0x150, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cbe4c | 167 |
| expr_335 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x150, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cbe4c | 168 |
| expr_337 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x150, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cbe4c | 169 |
| expr_339 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x150, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6cbe4c | 170 |
| expr_341 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0x150, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cbe50 | 171 |
| expr_343 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (const, 0x424a0000, 4) | — | — |
| stmt_344 | StmtNode | call | 0x6cbe98 | 172 |
| expr_345 | ExprNode | None (ram, 0x6cd028, 8), (unique, 0x1000007f, 12), (const, 0x41200000, 4), (r... | — | — |
| stmt_346 | StmtNode | return | 0x6cbe98 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cbe98 | 174 |
| expr_349 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1aa, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cbe98 | 175 |
| expr_351 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cbe98 | 176 |
| expr_353 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x1aa, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cbe98 | 177 |
| expr_355 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cbe98 | 178 |
| expr_357 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x1aa, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cbe98 | 179 |
| expr_359 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6cbe98 | 180 |
| expr_361 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x1aa, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cbe98 | 181 |
| expr_363 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6cbe98 | 182 |
| expr_365 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x1aa, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cbe98 | 183 |
| expr_367 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6cbe98 | 184 |
| expr_369 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x1aa, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cbe98 | 185 |
| expr_371 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6cbe98 | 186 |
| expr_373 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x1aa, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cbe98 | 187 |
| expr_375 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cbe98 | 188 |
| expr_377 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x1aa, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cbe98 | 189 |
| expr_379 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cbe98 | 190 |
| expr_381 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x1aa, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cbe98 | 191 |
| expr_383 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cbe98 | 192 |
| expr_385 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x1aa, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cbe98 | 193 |
| expr_387 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6cbe98 | 194 |
| expr_389 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x1aa, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cbe98 | 195 |
| expr_391 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cbe98 | 196 |
| expr_393 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x1aa, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cbe98 | 197 |
| expr_395 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cbe98 | 198 |
| expr_397 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x1aa, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cbe98 | 199 |
| expr_399 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cbe98 | 200 |
| expr_401 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x1aa, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cbe98 | 201 |
| expr_403 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cbe98 | 202 |
| expr_405 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x1aa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6cbe98 | 203 |
| expr_407 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cbe98 | 204 |
| expr_409 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0x1aa, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cbe98 | 205 |
| expr_411 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cbe98 | 206 |
| expr_413 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x1aa, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6cbe98 | 207 |
| expr_415 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6cbe98 | 208 |
| expr_417 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x1aa, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cbe98 | 209 |
| expr_419 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cbe98 | 210 |
| expr_421 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x1aa, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cbe98 | 211 |
| expr_423 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cbe98 | 212 |
| expr_425 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0x1aa, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cbe98 | 213 |
| expr_427 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cbe98 | 214 |
| expr_429 | ExprNode | (unique, 0x1000007f, 12) (unique, 0x10000067, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cbd7c | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x6cbd80 | (unique, 0x10000073, 2) = copy((register, 0x40a0, 2)) | (unique, 0x10000073, 2) | (register, 0x40a0, 2) | inferred |
| 2 | 0x6cbd84 | (register, 0x40a0, 2) = phi((unique, 0x10000073, 2), (unique, 0x10000075, 2)) | (register, 0x40a0, 2) | (unique, 0x10000073, 2), (unique, 0x10000075, 2) | inferred |
| 3 | 0x6cbd84 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 4 | 0x6cbd84 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 5 | 0x6cbd84 | (ram, 0xd90a64, 4) = phi((ram, 0xd90a64, 4), (ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a64, 4) | inferred |
| 6 | 0x6cbd84 | (ram, 0xd90a68, 4) = phi((ram, 0xd90a68, 4), (ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (ram, 0xd90a68, 4) | inferred |
| 7 | 0x6cbd84 | (ram, 0xd90a6c, 4) = phi((ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4) | inferred |
| 8 | 0x6cbd84 | (ram, 0xd90a70, 4) = phi((ram, 0xd90a70, 4), (ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (ram, 0xd90a70, 4) | inferred |
| 9 | 0x6cbd84 | (ram, 0xd90a74, 4) = phi((ram, 0xd90a74, 4), (ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (ram, 0xd90a74, 4) | inferred |
| 10 | 0x6cbd84 | (ram, 0xd90a78, 4) = phi((ram, 0xd90a78, 4), (ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (ram, 0xd90a78, 4) | inferred |
| 11 | 0x6cbd84 | (ram, 0xd90a7c, 4) = phi((ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4) | inferred |
| 12 | 0x6cbd84 | (ram, 0xd90a80, 4) = phi((ram, 0xd90a80, 4), (ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (ram, 0xd90a80, 4) | inferred |
| 13 | 0x6cbd84 | (ram, 0xd90a84, 4) = phi((ram, 0xd90a84, 4), (ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (ram, 0xd90a84, 4) | inferred |
| 14 | 0x6cbd84 | (ram, 0xd90a88, 4) = phi((ram, 0xd90a88, 4), (ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (ram, 0xd90a88, 4) | inferred |
| 15 | 0x6cbd84 | (ram, 0xd90a8c, 4) = phi((ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4) | inferred |
| 16 | 0x6cbd84 | (ram, 0xd90a90, 4) = phi((ram, 0xd90a90, 4), (ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (ram, 0xd90a90, 4) | inferred |
| 17 | 0x6cbd84 | (ram, 0xd90a94, 4) = phi((ram, 0xd90a94, 4), (ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (ram, 0xd90a94, 4) | inferred |
| 18 | 0x6cbd84 | (ram, 0xd90a9c, 4) = phi((ram, 0xd90a9c, 4), (ram, 0xd90a9c, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (ram, 0xd90a9c, 4) | inferred |
| 19 | 0x6cbd84 | (ram, 0xd90ab1, 1) = phi((ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1) | inferred |
| 20 | 0x6cbd90 | (unique, 0x23d00, 4) = (ram, 0xd90a64, 4) + (ram, 0xd90a60, 4) | (unique, 0x23d00, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a60, 4) | exact |
| 21 | 0x6cbd98 | (unique, 0x23d00, 4) = (ram, 0xd90a70, 4) + (ram, 0xd90a74, 4) | (unique, 0x23d00, 4) | (ram, 0xd90a70, 4), (ram, 0xd90a74, 4) | exact |
| 22 | 0x6cbda0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a78, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a78, 4) | exact |
| 23 | 0x6cbda8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a7c, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a7c, 4) | exact |
| 24 | 0x6cbdac | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a80, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a80, 4) | exact |
| 25 | 0x6cbdb4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a84, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a84, 4) | exact |
| 26 | 0x6cbdb8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a88, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a88, 4) | exact |
| 27 | 0x6cbdc0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a8c, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a8c, 4) | exact |
| 28 | 0x6cbdc8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a90, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a90, 4) | exact |
| 29 | 0x6cbdd0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a94, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a94, 4) | exact |
| 30 | 0x6cbdd8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 31 | 0x6cbddc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a68, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a68, 4) | exact |
| 32 | 0x6cbde0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a6c, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a6c, 4) | exact |
| 33 | 0x6cbde4 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (ram, 0xd90a9c, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a9c, 4) | exact |
| 34 | 0x6cbdf0 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 35 | 0x6cbdf0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf9, 4) | inferred |
| 36 | 0x6cbdf0 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0xf9, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0xf9, 4) | inferred |
| 37 | 0x6cbdf0 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0xf9, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0xf9, 4) | inferred |
| 38 | 0x6cbdf0 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0xf9, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0xf9, 4) | inferred |
| 39 | 0x6cbdf0 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0xf9, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0xf9, 4) | inferred |
| 40 | 0x6cbdf0 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0xf9, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0xf9, 4) | inferred |
| 41 | 0x6cbdf0 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0xf9, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0xf9, 4) | inferred |
| 42 | 0x6cbdf0 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0xf9, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0xf9, 4) | inferred |
| 43 | 0x6cbdf0 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0xf9, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0xf9, 4) | inferred |
| 44 | 0x6cbdf0 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0xf9, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0xf9, 4) | inferred |
| 45 | 0x6cbdf0 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0xf9, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0xf9, 4) | inferred |
| 46 | 0x6cbdf0 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0xf9, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0xf9, 4) | inferred |
| 47 | 0x6cbdf0 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0xf9, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0xf9, 4) | inferred |
| 48 | 0x6cbdf0 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0xf9, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0xf9, 4) | inferred |
| 49 | 0x6cbdf0 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0xf9, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0xf9, 4) | inferred |
| 50 | 0x6cbdf0 | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0xf9, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0xf9, 4) | inferred |
| 51 | 0x6cbdf0 | (ram, 0xd90aa0, 4) = indirect((unique, 0x23d00, 4), (const, 0xf9, 4)) | (ram, 0xd90aa0, 4) | (unique, 0x23d00, 4), (const, 0xf9, 4) | inferred |
| 52 | 0x6cbdf0 | (ram, 0xd90aa4, 4) = indirect((unique, 0x23d00, 4), (const, 0xf9, 4)) | (ram, 0xd90aa4, 4) | (unique, 0x23d00, 4), (const, 0xf9, 4) | inferred |
| 53 | 0x6cbdf0 | (ram, 0xd90aa8, 4) = indirect((unique, 0x79a00, 4), (const, 0xf9, 4)) | (ram, 0xd90aa8, 4) | (unique, 0x79a00, 4), (const, 0xf9, 4) | inferred |
| 54 | 0x6cbdf0 | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0xf9, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0xf9, 4) | inferred |
| 55 | 0x6cbdf4 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x424a0000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x424a0000, 4) | inferred |
| 56 | 0x6cbdf8 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 57 | 0x6cbdf8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x100, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x100, 4) | inferred |
| 58 | 0x6cbdf8 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x100, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x100, 4) | inferred |
| 59 | 0x6cbdf8 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x100, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x100, 4) | inferred |
| 60 | 0x6cbdf8 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x100, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x100, 4) | inferred |
| 61 | 0x6cbdf8 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x100, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x100, 4) | inferred |
| 62 | 0x6cbdf8 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x100, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x100, 4) | inferred |
| 63 | 0x6cbdf8 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x100, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x100, 4) | inferred |
| 64 | 0x6cbdf8 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x100, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x100, 4) | inferred |
| 65 | 0x6cbdf8 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x100, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x100, 4) | inferred |
| 66 | 0x6cbdf8 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x100, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x100, 4) | inferred |
| 67 | 0x6cbdf8 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x100, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x100, 4) | inferred |
| 68 | 0x6cbdf8 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x100, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x100, 4) | inferred |
| 69 | 0x6cbdf8 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x100, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x100, 4) | inferred |
| 70 | 0x6cbdf8 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x100, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x100, 4) | inferred |
| 71 | 0x6cbdf8 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x100, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x100, 4) | inferred |
| 72 | 0x6cbdf8 | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0x100, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0x100, 4) | inferred |
| 73 | 0x6cbdf8 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x100, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x100, 4) | inferred |
| 74 | 0x6cbdf8 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x100, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x100, 4) | inferred |
| 75 | 0x6cbdf8 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x100, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x100, 4) | inferred |
| 76 | 0x6cbdf8 | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0x100, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0x100, 4) | inferred |
| 77 | 0x6cbdfc | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x424a0000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x424a0000, 4) | inferred |
| 78 | 0x6cbe0c | (ram, 0x6cbe9c, 8)((const, 0x41200000, 4), (register, 0x5120, 4), (const, 0x41200000, 4), (register, 0x5060, 4)) |  | (ram, 0x6cbe9c, 8), (const, 0x41200000, 4), (register, 0x5120, 4), ... | inferred |
| 79 | 0x6cbe0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x110, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x110, 4) | inferred |
| 80 | 0x6cbe0c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x110, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x110, 4) | inferred |
| 81 | 0x6cbe0c | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x110, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x110, 4) | inferred |
| 82 | 0x6cbe0c | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x110, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x110, 4) | inferred |
| 83 | 0x6cbe0c | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x110, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x110, 4) | inferred |
| 84 | 0x6cbe0c | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x110, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x110, 4) | inferred |
| 85 | 0x6cbe0c | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x110, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x110, 4) | inferred |
| 86 | 0x6cbe0c | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x110, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x110, 4) | inferred |
| 87 | 0x6cbe0c | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x110, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x110, 4) | inferred |
| 88 | 0x6cbe0c | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x110, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x110, 4) | inferred |
| 89 | 0x6cbe0c | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x110, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x110, 4) | inferred |
| 90 | 0x6cbe0c | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x110, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x110, 4) | inferred |
| 91 | 0x6cbe0c | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x110, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x110, 4) | inferred |
| 92 | 0x6cbe0c | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x110, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x110, 4) | inferred |
| 93 | 0x6cbe0c | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x110, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x110, 4) | inferred |
| 94 | 0x6cbe0c | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0x110, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0x110, 4) | inferred |
| 95 | 0x6cbe0c | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x110, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x110, 4) | inferred |
| 96 | 0x6cbe0c | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x110, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x110, 4) | inferred |
| 97 | 0x6cbe0c | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x110, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x110, 4) | inferred |
| 98 | 0x6cbe0c | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0x110, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0x110, 4) | inferred |
| 99 | 0x6cbe14 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 100 | 0x6cbe1c | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 2), (const, 0x63, 2)) | (unique, 0x2400, 1) | (register, 0x40a0, 2), (const, 0x63, 2) | inferred |
| 101 | 0x6cbe1c | if ((unique, 0x2400, 1)) goto (ram, 0x6cbd84, 1) |  | (ram, 0x6cbd84, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x6cbe1c | (unique, 0x10000075, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x10000075, 2) | (unique, 0x22f00, 2) | inferred |
| 103 | 0x6cbe34 | (ram, 0xd90ab1, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab1, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x6cbe38 | (unique, 0x10000077, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (unique, 0x10000077, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x6cbe38 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 106 | 0x6cbe38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x135, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x135, 4) | inferred |
| 107 | 0x6cbe38 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x135, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x135, 4) | inferred |
| 108 | 0x6cbe38 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x135, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x135, 4) | inferred |
| 109 | 0x6cbe38 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x135, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x135, 4) | inferred |
| 110 | 0x6cbe38 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x135, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x135, 4) | inferred |
| 111 | 0x6cbe38 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x135, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x135, 4) | inferred |
| 112 | 0x6cbe38 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x135, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x135, 4) | inferred |
| 113 | 0x6cbe38 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x135, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x135, 4) | inferred |
| 114 | 0x6cbe38 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x135, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x135, 4) | inferred |
| 115 | 0x6cbe38 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x135, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x135, 4) | inferred |
| 116 | 0x6cbe38 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x135, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x135, 4) | inferred |
| 117 | 0x6cbe38 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x135, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x135, 4) | inferred |
| 118 | 0x6cbe38 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x135, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x135, 4) | inferred |
| 119 | 0x6cbe38 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x135, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x135, 4) | inferred |
| 120 | 0x6cbe38 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x135, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x135, 4) | inferred |
| 121 | 0x6cbe38 | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0x135, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0x135, 4) | inferred |
| 122 | 0x6cbe38 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x135, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x135, 4) | inferred |
| 123 | 0x6cbe38 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x135, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x135, 4) | inferred |
| 124 | 0x6cbe38 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x135, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x135, 4) | inferred |
| 125 | 0x6cbe38 | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0x135, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0x135, 4) | inferred |
| 126 | 0x6cbe38 | (register, 0x4000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000077, 8), (const, 0x0, 4) | inferred |
| 127 | 0x6cbe40 | (unique, 0x10000067, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000067, 12) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 128 | 0x6cbe44 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 129 | 0x6cbe44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x149, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x149, 4) | inferred |
| 130 | 0x6cbe44 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x149, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x149, 4) | inferred |
| 131 | 0x6cbe44 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x149, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x149, 4) | inferred |
| 132 | 0x6cbe44 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x149, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x149, 4) | inferred |
| 133 | 0x6cbe44 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x149, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x149, 4) | inferred |
| 134 | 0x6cbe44 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x149, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x149, 4) | inferred |
| 135 | 0x6cbe44 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x149, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x149, 4) | inferred |
| 136 | 0x6cbe44 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x149, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x149, 4) | inferred |
| 137 | 0x6cbe44 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x149, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x149, 4) | inferred |
| 138 | 0x6cbe44 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x149, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x149, 4) | inferred |
| 139 | 0x6cbe44 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x149, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x149, 4) | inferred |
| 140 | 0x6cbe44 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x149, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x149, 4) | inferred |
| 141 | 0x6cbe44 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x149, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x149, 4) | inferred |
| 142 | 0x6cbe44 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x149, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x149, 4) | inferred |
| 143 | 0x6cbe44 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x149, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x149, 4) | inferred |
| 144 | 0x6cbe44 | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0x149, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0x149, 4) | inferred |
| 145 | 0x6cbe44 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x149, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x149, 4) | inferred |
| 146 | 0x6cbe44 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x149, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x149, 4) | inferred |
| 147 | 0x6cbe44 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x149, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x149, 4) | inferred |
| 148 | 0x6cbe44 | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0x149, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0x149, 4) | inferred |
| 149 | 0x6cbe48 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x424a0000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x424a0000, 4) | inferred |
| 150 | 0x6cbe4c | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 151 | 0x6cbe4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x150, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x150, 4) | inferred |
| 152 | 0x6cbe4c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x150, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x150, 4) | inferred |
| 153 | 0x6cbe4c | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x150, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x150, 4) | inferred |
| 154 | 0x6cbe4c | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x150, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x150, 4) | inferred |
| 155 | 0x6cbe4c | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x150, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x150, 4) | inferred |
| 156 | 0x6cbe4c | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x150, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x150, 4) | inferred |
| 157 | 0x6cbe4c | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x150, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x150, 4) | inferred |
| 158 | 0x6cbe4c | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x150, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x150, 4) | inferred |
| 159 | 0x6cbe4c | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x150, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x150, 4) | inferred |
| 160 | 0x6cbe4c | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x150, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x150, 4) | inferred |
| 161 | 0x6cbe4c | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x150, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x150, 4) | inferred |
| 162 | 0x6cbe4c | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x150, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x150, 4) | inferred |
| 163 | 0x6cbe4c | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x150, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x150, 4) | inferred |
| 164 | 0x6cbe4c | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x150, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x150, 4) | inferred |
| 165 | 0x6cbe4c | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x150, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x150, 4) | inferred |
| 166 | 0x6cbe4c | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0x150, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0x150, 4) | inferred |
| 167 | 0x6cbe4c | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x150, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x150, 4) | inferred |
| 168 | 0x6cbe4c | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x150, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x150, 4) | inferred |
| 169 | 0x6cbe4c | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x150, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x150, 4) | inferred |
| 170 | 0x6cbe4c | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0x150, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0x150, 4) | inferred |
| 171 | 0x6cbe50 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (const, 0x424a0000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (const, 0x424a0000, 4) | inferred |
| 172 | 0x6cbe98 | (ram, 0x6cd028, 8)((unique, 0x1000007f, 12), (const, 0x41200000, 4), (register, 0x5160, 4), (const, 0x41200000, 4), (register, 0x50c0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)) |  | (ram, 0x6cd028, 8), (unique, 0x1000007f, 12), (const, 0x41200000, 4... | inferred |
| 173 | 0x6cbe98 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x6cbe98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1aa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1aa, 4) | inferred |
| 175 | 0x6cbe98 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 176 | 0x6cbe98 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1aa, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1aa, 4) | inferred |
| 177 | 0x6cbe98 | (ram, 0xd90a60, 4) = copy((ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4) | inferred |
| 178 | 0x6cbe98 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x1aa, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x1aa, 4) | inferred |
| 179 | 0x6cbe98 | (ram, 0xd90a64, 4) = copy((ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4) | inferred |
| 180 | 0x6cbe98 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x1aa, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x1aa, 4) | inferred |
| 181 | 0x6cbe98 | (ram, 0xd90a68, 4) = copy((ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4) | inferred |
| 182 | 0x6cbe98 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x1aa, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x1aa, 4) | inferred |
| 183 | 0x6cbe98 | (ram, 0xd90a6c, 4) = copy((ram, 0xd90a6c, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4) | inferred |
| 184 | 0x6cbe98 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x1aa, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x1aa, 4) | inferred |
| 185 | 0x6cbe98 | (ram, 0xd90a70, 4) = copy((ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4) | inferred |
| 186 | 0x6cbe98 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x1aa, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x1aa, 4) | inferred |
| 187 | 0x6cbe98 | (ram, 0xd90a74, 4) = copy((ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4) | inferred |
| 188 | 0x6cbe98 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x1aa, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x1aa, 4) | inferred |
| 189 | 0x6cbe98 | (ram, 0xd90a78, 4) = copy((ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4) | inferred |
| 190 | 0x6cbe98 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x1aa, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x1aa, 4) | inferred |
| 191 | 0x6cbe98 | (ram, 0xd90a7c, 4) = copy((ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4) | inferred |
| 192 | 0x6cbe98 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x1aa, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x1aa, 4) | inferred |
| 193 | 0x6cbe98 | (ram, 0xd90a80, 4) = copy((ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4) | inferred |
| 194 | 0x6cbe98 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x1aa, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x1aa, 4) | inferred |
| 195 | 0x6cbe98 | (ram, 0xd90a84, 4) = copy((ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4) | inferred |
| 196 | 0x6cbe98 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x1aa, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x1aa, 4) | inferred |
| 197 | 0x6cbe98 | (ram, 0xd90a88, 4) = copy((ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4) | inferred |
| 198 | 0x6cbe98 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x1aa, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x1aa, 4) | inferred |
| 199 | 0x6cbe98 | (ram, 0xd90a8c, 4) = copy((ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4) | inferred |
| 200 | 0x6cbe98 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x1aa, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x1aa, 4) | inferred |
| 201 | 0x6cbe98 | (ram, 0xd90a90, 4) = copy((ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4) | inferred |
| 202 | 0x6cbe98 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x1aa, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x1aa, 4) | inferred |
| 203 | 0x6cbe98 | (ram, 0xd90a94, 4) = copy((ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4) | inferred |
| 204 | 0x6cbe98 | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0x1aa, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0x1aa, 4) | inferred |
| 205 | 0x6cbe98 | (ram, 0xd90a9c, 4) = copy((ram, 0xd90a9c, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4) | inferred |
| 206 | 0x6cbe98 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x1aa, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x1aa, 4) | inferred |
| 207 | 0x6cbe98 | (ram, 0xd90aa0, 4) = copy((ram, 0xd90aa0, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4) | inferred |
| 208 | 0x6cbe98 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x1aa, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x1aa, 4) | inferred |
| 209 | 0x6cbe98 | (ram, 0xd90aa4, 4) = copy((ram, 0xd90aa4, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4) | inferred |
| 210 | 0x6cbe98 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x1aa, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x1aa, 4) | inferred |
| 211 | 0x6cbe98 | (ram, 0xd90aa8, 4) = copy((ram, 0xd90aa8, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4) | inferred |
| 212 | 0x6cbe98 | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0x1aa, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0x1aa, 4) | inferred |
| 213 | 0x6cbe98 | (ram, 0xd90ab1, 1) = copy((ram, 0xd90ab1, 1)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1) | inferred |
| 214 | 0x6cbe98 | (unique, 0x1000007f, 12) = cast((unique, 0x10000067, 12)) | (unique, 0x1000007f, 12) | (unique, 0x10000067, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6cbd04\n0x6cbd80"]
    BB1["Block 1\n0x6cbd84\n0x6cbe1c"]
    BB2["Block 2\n0x6cbe20\n0x6cbe98"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cbd04 | 0x6cbd80 | 0 | 1 |
| 1 | 0x6cbd84 | 0x6cbe1c | 2 | 2 |
| 2 | 0x6cbe20 | 0x6cbe98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6cbd04\n0x6cbd83"]
    BB1["Block 1\n0x6cbd84\n0x6cbe1f"]
    BB2["Block 2\n0x6cbe20\n0x6cbe9b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cbd04 | 0x6cbd83 | 32 |
| 1 | 0x6cbd84 | 0x6cbe1f | 39 |
| 2 | 0x6cbe20 | 0x6cbe9b | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6cbe9c, 8) |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6cd028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GeneratePedsAtStartOfGame["GeneratePedsAtStartOfGame"]
    Update_caller["Update"]
    Update_caller --> GeneratePedsAtStartOfGame
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    GeneratePedsAtStartOfGame -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    GeneratePedsAtStartOfGame -->|"call"| PedCreationDistMultiplier_callee
    AddToPopulation_callee["AddToPopulation"]
    GeneratePedsAtStartOfGame -->|"call"| AddToPopulation_callee
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    GeneratePedsAtStartOfGame -->|"call"| FindPlayerCentreOfWorld_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    GeneratePedsAtStartOfGame -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    GeneratePedsAtStartOfGame -->|"call"| PedCreationDistMultiplier_callee
    GeneratePedsAtAttractors_callee["GeneratePedsAtAttractors"]
    GeneratePedsAtStartOfGame -->|"call"| GeneratePedsAtAttractors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPopulation` | `0x6cb5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cbdf0` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cbdf8` | No | No |  |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` | `0x6cbe0c` | No | No |  |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x6cbe38` | No | Yes | FindPlayerCentreOfWorld |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cbe44` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cbe4c` | No | No |  |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` | `0x6cbe98` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e380` | — | — | INDIRECTION | No | Yes |
| `0x8e8588` | — | — | DATA | No | Yes |
| `0x6cb66c` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CPopulation::GeneratePedsAtStartOfGame | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

