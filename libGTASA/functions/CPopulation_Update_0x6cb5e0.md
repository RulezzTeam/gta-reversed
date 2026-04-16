# Function: `Update`

> **Qualified Name:** `CPopulation::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb5e0` |
| **Signature** | `void Update(bool bAddPeds)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x6cb5e0` .. `0x6cb83f` |

## Function Metadata

**Comment:**

Population.cpp:326
DWARF DIE: e37f9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb5e0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void Update(bool bAddPeds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ManagePopulation @ 0x6cb840 | CPopulation
 * CALLEE: RemovePedsIfThePoolGetsFull @ 0x6cbad4 | CPopulation
 * CALLEE: GeneratePedsAtStartOfGame @ 0x6cbd04 | CPopulation
 * CALLEE: PedCreationDistMultiplier @ 0x6ccf84 | CPopulation
 * CALLEE: AddToPopulation @ 0x6cbe9c | CPopulation
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: GeneratePedsAtAttractors @ 0x6cd028 | CPopulation
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: bool | bool
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPopulation * | CPopulation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:326
   DWARF DIE: e37f9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::Update(bool bAddPeds)

{
  UInt8 UVar1;
  RwV3d Coors;
  bool bVar2;
  CPopulation *this;
  RwV3d *pRVar3;
  int32 decisionMaker;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((ulong)(long)CWeather::WeatherRegion < 5) {
    CurrentWorldZone = *(Int32 *)(&DAT_0085e6e0 + (long)CWeather::WeatherRegion * 4);
  }
  ManagePopulation();
  RemovePedsIfThePoolGetsFull(this);
  if (m_CountDownToPedsAtStart == '\0') {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
    ms_nTotalCivPeds = ms_nNumCivFemale + ms_nNumCivMale;
    ms_nTotalGangPeds =
         ms_nNumGang[0] + ms_nNumGang[1] + ms_nNumGang[2] + ms_nNumGang[3] + ms_nNumGang[4] +
         ms_nNumGang[5] + ms_nNumGang[6] + ms_nNumGang[7] + ms_nNumGang[8] + ms_nNumGang[9];
                    /* Begin: inline bool IsCutsceneProcessing(void) */
    ms_nTotalPeds = ms_nTotalGangPeds + ms_nTotalCivPeds + ms_nNumCop + ms_nNumEmergency;
    if ((CCutsceneMgr::ms_cutsceneProcessing == false) && (bAddPeds)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: bool bMorePedsNeeded@[???] */
      fVar8 = TheCamera.GenerationDistMultiplier * 42.5;
      fVar4 = PedCreationDistMultiplier();
      fVar9 = TheCamera.GenerationDistMultiplier * 50.5;
      fVar5 = PedCreationDistMultiplier();
      fVar6 = PedCreationDistMultiplier();
      fVar7 = PedCreationDistMultiplier();
      bVar2 = AddToPopulation(fVar8 * fVar4,fVar9 * fVar5,fVar6 * 25.0 + -10.0,fVar7 * 25.0);
      if (bVar2) {
        pRVar3 = &FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus)->super_RwV3d;
        Coors = *pRVar3;
        fVar8 = TheCamera.GenerationDistMultiplier * 42.5;
        fVar4 = PedCreationDistMultiplier();
        fVar9 = TheCamera.GenerationDistMultiplier * 50.5;
        fVar5 = PedCreationDistMultiplier();
        fVar6 = PedCreationDistMultiplier();
        fVar7 = PedCreationDistMultiplier();
        decisionMaker = 7;
        if (CGame::currArea == AREA_MAIN_MAP) {
          decisionMaker = -1;
        }
        GeneratePedsAtAttractors
                  ((CVector)Coors,fVar8 * fVar4,fVar9 * fVar5,fVar6 * 25.0 + -10.0,fVar7 * 25.0,
                   decisionMaker,1);
        return;
      }
    }
  }
  else {
    UVar1 = m_CountDownToPedsAtStart + 0xff;
    bVar2 = m_CountDownToPedsAtStart == '\x01';
    m_CountDownToPedsAtStart = UVar1;
    if (bVar2) {
      GeneratePedsAtStartOfGame();
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb608` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe216f6, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6cb610` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000cb, 8), (const, 0x5, 8)` | Unsigned integer less-than (<) |
| 2 | `0x6cb610` | **CBRANCH** | `` | `(ram, 0x6cb62c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6cb610` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x6cb61c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x6cb61c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c1, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6cb61c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 7 | `0x6cb61c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x85e6e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6cb61c` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x6cb62c` | **CALL** | `` | `(ram, 0x6cb840, 8)` | Direct function call |
| 10 | `0x6cb62c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6cb62c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6cb62c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6cb62c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6cb62c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6cb62c` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6cb62c` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6cb62c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6cb630` | **CALL** | `` | `(ram, 0x6cbad4, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x6cb630` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6cb630` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6cb630` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6cb630` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6cb630` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6cb630` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6cb640` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd90ab0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x6cb640` | **CBRANCH** | `` | `(ram, 0x6cb670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6cb644` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(ram, 0xd90ab0, 1), (const, 0xff, 1)` | Integer addition |
| 64 | `0x6cb650` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 65 | `0x6cb650` | **CBRANCH** | `` | `(ram, 0x6cb824, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6cb650` | **COPY** | `(unique, 0x100000ca, 1)` | `(unique, 0x78c00, 1)` | Direct copy/assignment of a value |
| 67 | `0x6cb66c` | **CALL** | `` | `(ram, 0x6cbd04, 8)` | Direct function call |
| 68 | `0x6cb66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x6cb66c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6cb66c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 71 | `0x6cb66c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6cb66c` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 73 | `0x6cb66c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6cb66c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 75 | `0x6cb66c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6cb66c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 77 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6cb66c` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 79 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6cb66c` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 81 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6cb66c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 83 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cb66c` | **COPY** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4)` | Direct copy/assignment of a value |
| 85 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6cb66c` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 87 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6cb66c` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 89 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6cb66c` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 91 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6cb66c` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 93 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6cb66c` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 95 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6cb66c` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 97 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6cb66c` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 99 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6cb66c` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 101 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6cb66c` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 103 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6cb66c` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 105 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6cb66c` | **COPY** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4)` | Direct copy/assignment of a value |
| 107 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6cb66c` | **COPY** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4)` | Direct copy/assignment of a value |
| 109 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6cb66c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 111 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(unique, 0x100000ca, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6cb66c` | **COPY** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1)` | Direct copy/assignment of a value |
| 113 | `0x6cb66c` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6cb66c` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |
| 115 | `0x6cb66c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6cb66c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 117 | `0x6cb69c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a60, 4)` | Integer addition |
| 118 | `0x6cb6a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a74, 4)` | Integer addition |
| 119 | `0x6cb6ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a78, 4)` | Integer addition |
| 120 | `0x6cb6b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a7c, 4)` | Integer addition |
| 121 | `0x6cb6b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a80, 4)` | Integer addition |
| 122 | `0x6cb6c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a84, 4)` | Integer addition |
| 123 | `0x6cb6c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a88, 4)` | Integer addition |
| 124 | `0x6cb6cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a8c, 4)` | Integer addition |
| 125 | `0x6cb6d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a90, 4)` | Integer addition |
| 126 | `0x6cb6dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a94, 4)` | Integer addition |
| 127 | `0x6cb6f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 128 | `0x6cb708` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a68, 4)` | Integer addition |
| 129 | `0x6cb710` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xd90a6c, 4)` | Integer addition |
| 130 | `0x6cb720` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x6cb720` | **CBRANCH** | `` | `(ram, 0x6cb824, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6cb724` | **CBRANCH** | `` | `(ram, 0x6cb824, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6cb73c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcba9c8, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 134 | `0x6cb740` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 135 | `0x6cb740` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6cb740` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6cb740` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6cb740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(unique, 0x23d00, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(unique, 0x23d00, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(unique, 0x23d00, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6cb740` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6cb740` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6cb750` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x6cb754` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(ram, 0xcba9c8, 4), (const, 0x424a0000, 4)` | Floating-point multiplication |
| 161 | `0x6cb758` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 162 | `0x6cb758` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6cb758` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6cb758` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6cb758` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6cb758` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6cb758` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6cb75c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 187 | `0x6cb760` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 188 | `0x6cb760` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6cb760` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6cb760` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6cb760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6cb760` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6cb760` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6cb76c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 213 | `0x6cb76c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 214 | `0x6cb770` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 215 | `0x6cb770` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6cb770` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6cb770` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6cb770` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6cb770` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6cb770` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6cb774` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 240 | `0x6cb784` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6cbe9c, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 241 | `0x6cb784` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6cb784` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6cb784` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6cb784` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6cb784` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6cb784` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6cb788` | **CBRANCH** | `` | `(ram, 0x6cb824, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 266 | `0x6cb798` | **CALL** | `(unique, 0x100000db, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 267 | `0x6cb798` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 268 | `0x6cb798` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6cb798` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6cb798` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6cb798` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6cb798` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6cb798` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6cb798` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x6cb7a4` | **LOAD** | `(unique, 0x100000af, 12)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 294 | `0x6cb7a8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(ram, 0xcba9c8, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 295 | `0x6cb7ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 296 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6cb7ac` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6cb7b4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 321 | `0x6cb7b8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(ram, 0xcba9c8, 4), (const, 0x424a0000, 4)` | Floating-point multiplication |
| 322 | `0x6cb7bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 323 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6cb7bc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6cb7c0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 348 | `0x6cb7c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 349 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6cb7c4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6cb7c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 374 | `0x6cb7c8` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 375 | `0x6cb7cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 376 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6cb7cc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6cb7d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 401 | `0x6cb80c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 402 | `0x6cb810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x6cb814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x6cb814` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 405 | `0x6cb814` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x6cb820` | **CALL** | `` | `(ram, 0x6cd028, 8), (unique, 0x100000e3, 12), (register, 0x5160, 4), ...` | Direct function call |
| 407 | `0x6cb820` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 408 | `0x6cb820` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6cb820` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 410 | `0x6cb820` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6cb820` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 412 | `0x6cb820` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6cb820` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 414 | `0x6cb820` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6cb820` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 416 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6cb820` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 418 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6cb820` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 420 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6cb820` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 422 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6cb820` | **COPY** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4)` | Direct copy/assignment of a value |
| 424 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6cb820` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 426 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6cb820` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 428 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6cb820` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 430 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6cb820` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 432 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6cb820` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 434 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6cb820` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 436 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6cb820` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 438 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6cb820` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 440 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6cb820` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 442 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6cb820` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 444 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6cb820` | **COPY** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4)` | Direct copy/assignment of a value |
| 446 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6cb820` | **COPY** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4)` | Direct copy/assignment of a value |
| 448 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6cb820` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 450 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6cb820` | **COPY** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1)` | Direct copy/assignment of a value |
| 452 | `0x6cb820` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6cb820` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |
| 454 | `0x6cb820` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6cb820` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 456 | `0x6cb820` | **CAST** | `(unique, 0x100000e3, 12)` | `(unique, 0x100000af, 12)` | Type cast without changing bit representation |
| 457 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(unique, 0x100000ca, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6cb824` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6cb83c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 482 | `0x6cb83c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 483 | `0x6cb83c` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 484 | `0x6cb83c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 485 | `0x6cb83c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 486 | `0x6cb83c` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 487 | `0x6cb83c` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 488 | `0x6cb83c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 489 | `0x6cb83c` | **COPY** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4)` | Direct copy/assignment of a value |
| 490 | `0x6cb83c` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 491 | `0x6cb83c` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 492 | `0x6cb83c` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 493 | `0x6cb83c` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 494 | `0x6cb83c` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 495 | `0x6cb83c` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 496 | `0x6cb83c` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 497 | `0x6cb83c` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 498 | `0x6cb83c` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 499 | `0x6cb83c` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 500 | `0x6cb83c` | **COPY** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4)` | Direct copy/assignment of a value |
| 501 | `0x6cb83c` | **COPY** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4)` | Direct copy/assignment of a value |
| 502 | `0x6cb83c` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 503 | `0x6cb83c` | **COPY** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1)` | Direct copy/assignment of a value |
| 504 | `0x6cb83c` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |
| 505 | `0x6cb83c` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 421 | 432 | 11 |
| fVar6 | (register, 0x5000, 4) | ? | — | 520 | 521 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 435 | 436 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 524 | 528 | 4 |
| fVar4 | (register, 0x5000, 4) | ? | — | 389 | 403 | 14 |
| fVar4 | (register, 0x5000, 4) | ? | — | 495 | 502 | 7 |
| fVar5 | (register, 0x5000, 4) | ? | — | 414 | 415 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 513 | 514 | 1 |
| fVar8 | (register, 0x5100, 4) | ? | — | 383 | 403 | 20 |
| fVar8 | (register, 0x5160, 4) | ? | — | 489 | 502 | 13 |
| fVar9 | (register, 0x5120, 4) | ? | — | 408 | 415 | 7 |
| fVar9 | (register, 0x5180, 4) | ? | — | 507 | 514 | 7 |
| UVar1 | (unique, 0x78c00, 1) | ? | — | 2208 | 2650 | 442 |
| Coors | (unique, 0x100000af, 12) | ? | — | 2055 | 2654 | 599 |
| bAddPeds | (register, 0x4000, 1) | ? | — | 366 | 366 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 2055 | 2653 | 598 |
| decisionMaker | (unique, 0x3cc00, 4) | ? | — | 618 | 695 | 77 |
| decisionMaker | (unique, 0x3cc00, 4) | ? | — | 609 | 695 | 86 |
| decisionMaker | (register, 0x4048, 4) | ? | — | 695 | 2050 | 1355 |
| bVar2 | (unique, 0x31300, 1) | ? | — | 87 | 88 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 451 | 456 | 5 |
| this | (register, 0x4000, 8) | ? | — | 71 | 859 | 788 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAddPeds | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| decisionMaker | (unique, 0x3cc00, 4) | 0x6cb814 | CALL@0x6cb820 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 43

## Decompiler AST

Nodes: 1025 | Edges: 1024

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb5e0 | — |
| block_1 | BlockNode | B1 | 0x6cb614 | — |
| block_2 | BlockNode | B2 | 0x6cb62c | — |
| block_3 | BlockNode | B3 | 0x6cb670 | — |
| block_4 | BlockNode | B4 | 0x6cb724 | — |
| block_5 | BlockNode | B5 | 0x6cb728 | — |
| block_6 | BlockNode | B6 | 0x6cb78c | — |
| block_7 | BlockNode | B7 | 0x6cb814 | — |
| block_8 | BlockNode | B8 | 0x6cb814 | — |
| block_9 | BlockNode | B9 | 0x6cb644 | — |
| block_10 | BlockNode | B10 | 0x6cb824 | — |
| block_11 | BlockNode | B11 | 0x6cb654 | — |
| stmt_0 | StmtNode | assignment | 0x6cb608 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xe216f6, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cb610 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000cb, 8), (const, 0x5, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6cb610 | 2 |
| expr_5 | ExprNode | None (ram, 0x6cb62c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cb610 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cb61c | 4 |
| expr_9 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cb61c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c1, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x6cb61c | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cb61c | 7 |
| expr_15 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x85e6e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb61c | 8 |
| expr_17 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6cb62c | 9 |
| expr_19 | ExprNode | None (ram, 0x6cb840, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cb62c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb62c | 11 |
| expr_23 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cb62c | 12 |
| expr_25 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cb62c | 13 |
| expr_27 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cb62c | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cb62c | 15 |
| expr_31 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cb62c | 16 |
| expr_33 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cb62c | 17 |
| expr_35 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cb62c | 18 |
| expr_37 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cb62c | 19 |
| expr_39 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cb62c | 20 |
| expr_41 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cb62c | 21 |
| expr_43 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cb62c | 22 |
| expr_45 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cb62c | 23 |
| expr_47 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cb62c | 24 |
| expr_49 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cb62c | 25 |
| expr_51 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cb62c | 26 |
| expr_53 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cb62c | 27 |
| expr_55 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cb62c | 28 |
| expr_57 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cb62c | 29 |
| expr_59 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cb62c | 30 |
| expr_61 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cb62c | 31 |
| expr_63 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cb62c | 32 |
| expr_65 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cb62c | 33 |
| expr_67 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cb62c | 34 |
| expr_69 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (unique, 0x49a00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cb62c | 35 |
| expr_71 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | call | 0x6cb630 | 36 |
| expr_73 | ExprNode | None (ram, 0x6cbad4, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cb630 | 37 |
| expr_75 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cb630 | 38 |
| expr_77 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x47, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cb630 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x47, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cb630 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x47, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cb630 | 41 |
| expr_83 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cb630 | 42 |
| expr_85 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cb630 | 43 |
| expr_87 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cb630 | 44 |
| expr_89 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x47, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cb630 | 45 |
| expr_91 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x47, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cb630 | 46 |
| expr_93 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x47, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cb630 | 47 |
| expr_95 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x47, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cb630 | 48 |
| expr_97 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x47, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cb630 | 49 |
| expr_99 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x47, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cb630 | 50 |
| expr_101 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x47, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cb630 | 51 |
| expr_103 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x47, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cb630 | 52 |
| expr_105 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x47, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cb630 | 53 |
| expr_107 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x47, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cb630 | 54 |
| expr_109 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x47, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cb630 | 55 |
| expr_111 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x47, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cb630 | 56 |
| expr_113 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x47, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cb630 | 57 |
| expr_115 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x47, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cb630 | 58 |
| expr_117 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x47, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cb630 | 59 |
| expr_119 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x47, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cb630 | 60 |
| expr_121 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x47, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cb640 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd90ab0, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6cb640 | 62 |
| expr_125 | ExprNode | None (ram, 0x6cb670, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cb644 | 63 |
| expr_127 | ExprNode | (unique, 0x78c00, 1) (ram, 0xd90ab0, 1), (const, 0xff, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cb650 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (ram, 0xd90ab0, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6cb650 | 65 |
| expr_131 | ExprNode | None (ram, 0x6cb824, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cb650 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x78c00, 1) | — | — |
| stmt_134 | StmtNode | call | 0x6cb66c | 67 |
| expr_135 | ExprNode | None (ram, 0x6cbd04, 8) | — | — |
| stmt_136 | StmtNode | return | 0x6cb66c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cb66c | 69 |
| expr_139 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cb66c | 70 |
| expr_141 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cb66c | 71 |
| expr_143 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cb66c | 72 |
| expr_145 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cb66c | 73 |
| expr_147 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cb66c | 74 |
| expr_149 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cb66c | 75 |
| expr_151 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x85, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cb66c | 76 |
| expr_153 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cb66c | 77 |
| expr_155 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x85, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cb66c | 78 |
| expr_157 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cb66c | 79 |
| expr_159 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cb66c | 80 |
| expr_161 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cb66c | 81 |
| expr_163 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cb66c | 82 |
| expr_165 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cb66c | 83 |
| expr_167 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cb66c | 84 |
| expr_169 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cb66c | 85 |
| expr_171 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cb66c | 86 |
| expr_173 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cb66c | 87 |
| expr_175 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cb66c | 88 |
| expr_177 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cb66c | 89 |
| expr_179 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x85, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cb66c | 90 |
| expr_181 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cb66c | 91 |
| expr_183 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x85, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cb66c | 92 |
| expr_185 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cb66c | 93 |
| expr_187 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x85, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cb66c | 94 |
| expr_189 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cb66c | 95 |
| expr_191 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x85, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cb66c | 96 |
| expr_193 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cb66c | 97 |
| expr_195 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x85, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cb66c | 98 |
| expr_197 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cb66c | 99 |
| expr_199 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x85, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cb66c | 100 |
| expr_201 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cb66c | 101 |
| expr_203 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cb66c | 102 |
| expr_205 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cb66c | 103 |
| expr_207 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x85, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cb66c | 104 |
| expr_209 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cb66c | 105 |
| expr_211 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x85, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cb66c | 106 |
| expr_213 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cb66c | 107 |
| expr_215 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x85, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cb66c | 108 |
| expr_217 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cb66c | 109 |
| expr_219 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x85, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cb66c | 110 |
| expr_221 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cb66c | 111 |
| expr_223 | ExprNode | (ram, 0xd90ab0, 1) (unique, 0x100000ca, 1), (const, 0x85, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cb66c | 112 |
| expr_225 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cb66c | 113 |
| expr_227 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x85, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cb66c | 114 |
| expr_229 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cb66c | 115 |
| expr_231 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x85, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cb66c | 116 |
| expr_233 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cb69c | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd90a64, 4), (ram, 0xd90a60, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cb6a0 | 118 |
| expr_237 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd90a70, 4), (ram, 0xd90a74, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cb6ac | 119 |
| expr_239 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a78, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cb6b4 | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a7c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cb6b8 | 121 |
| expr_243 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a80, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cb6c0 | 122 |
| expr_245 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a84, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cb6c8 | 123 |
| expr_247 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a88, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cb6cc | 124 |
| expr_249 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a8c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cb6d0 | 125 |
| expr_251 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a90, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cb6dc | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a94, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cb6f8 | 127 |
| expr_255 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cb708 | 128 |
| expr_257 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a68, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cb710 | 129 |
| expr_259 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xd90a6c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cb720 | 130 |
| expr_261 | ExprNode | (unique, 0x31300, 1) (ram, 0xca8926, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x6cb720 | 131 |
| expr_263 | ExprNode | None (ram, 0x6cb824, 1), (unique, 0x31300, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x6cb724 | 132 |
| expr_265 | ExprNode | None (ram, 0x6cb824, 1), (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cb73c | 133 |
| expr_267 | ExprNode | (register, 0x5100, 4) (ram, 0xcba9c8, 4), (const, 0x422a0000, 4) | — | — |
| stmt_268 | StmtNode | call | 0x6cb740 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cb740 | 135 |
| expr_271 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x185, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cb740 | 136 |
| expr_273 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x185, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cb740 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x185, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cb740 | 138 |
| expr_277 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x185, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cb740 | 139 |
| expr_279 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x185, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cb740 | 140 |
| expr_281 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x185, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cb740 | 141 |
| expr_283 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x185, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cb740 | 142 |
| expr_285 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x185, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cb740 | 143 |
| expr_287 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x185, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cb740 | 144 |
| expr_289 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x185, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cb740 | 145 |
| expr_291 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x185, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cb740 | 146 |
| expr_293 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x185, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cb740 | 147 |
| expr_295 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x185, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cb740 | 148 |
| expr_297 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x185, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cb740 | 149 |
| expr_299 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x185, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cb740 | 150 |
| expr_301 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x185, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cb740 | 151 |
| expr_303 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x185, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cb740 | 152 |
| expr_305 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x185, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cb740 | 153 |
| expr_307 | ExprNode | (ram, 0xd90aa0, 4) (unique, 0x23d00, 4), (const, 0x185, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cb740 | 154 |
| expr_309 | ExprNode | (ram, 0xd90aa4, 4) (unique, 0x23d00, 4), (const, 0x185, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cb740 | 155 |
| expr_311 | ExprNode | (ram, 0xd90aa8, 4) (unique, 0x23d00, 4), (const, 0x185, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cb740 | 156 |
| expr_313 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x185, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cb740 | 157 |
| expr_315 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x185, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cb740 | 158 |
| expr_317 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x185, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cb750 | 159 |
| expr_319 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cb754 | 160 |
| expr_321 | ExprNode | (register, 0x5120, 4) (ram, 0xcba9c8, 4), (const, 0x424a0000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x6cb758 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cb758 | 162 |
| expr_325 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x19e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cb758 | 163 |
| expr_327 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x19e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cb758 | 164 |
| expr_329 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x19e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cb758 | 165 |
| expr_331 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x19e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cb758 | 166 |
| expr_333 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x19e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cb758 | 167 |
| expr_335 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x19e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cb758 | 168 |
| expr_337 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x19e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cb758 | 169 |
| expr_339 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x19e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6cb758 | 170 |
| expr_341 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x19e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cb758 | 171 |
| expr_343 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x19e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cb758 | 172 |
| expr_345 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x19e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6cb758 | 173 |
| expr_347 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x19e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cb758 | 174 |
| expr_349 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x19e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cb758 | 175 |
| expr_351 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x19e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cb758 | 176 |
| expr_353 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x19e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cb758 | 177 |
| expr_355 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x19e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cb758 | 178 |
| expr_357 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x19e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cb758 | 179 |
| expr_359 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x19e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6cb758 | 180 |
| expr_361 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x19e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cb758 | 181 |
| expr_363 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x19e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6cb758 | 182 |
| expr_365 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x19e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cb758 | 183 |
| expr_367 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x19e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6cb758 | 184 |
| expr_369 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x19e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cb758 | 185 |
| expr_371 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x19e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6cb75c | 186 |
| expr_373 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | call | 0x6cb760 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cb760 | 188 |
| expr_377 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x1a5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cb760 | 189 |
| expr_379 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x1a5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cb760 | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1a5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cb760 | 191 |
| expr_383 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1a5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cb760 | 192 |
| expr_385 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x1a5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cb760 | 193 |
| expr_387 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x1a5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6cb760 | 194 |
| expr_389 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x1a5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cb760 | 195 |
| expr_391 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x1a5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cb760 | 196 |
| expr_393 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x1a5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cb760 | 197 |
| expr_395 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x1a5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cb760 | 198 |
| expr_397 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x1a5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cb760 | 199 |
| expr_399 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x1a5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cb760 | 200 |
| expr_401 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x1a5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cb760 | 201 |
| expr_403 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x1a5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cb760 | 202 |
| expr_405 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x1a5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6cb760 | 203 |
| expr_407 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x1a5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cb760 | 204 |
| expr_409 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x1a5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cb760 | 205 |
| expr_411 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x1a5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cb760 | 206 |
| expr_413 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x1a5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6cb760 | 207 |
| expr_415 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x1a5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6cb760 | 208 |
| expr_417 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x1a5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cb760 | 209 |
| expr_419 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x1a5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cb760 | 210 |
| expr_421 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x1a5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cb760 | 211 |
| expr_423 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x1a5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cb76c | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cb76c | 213 |
| expr_427 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0xc1200000, 4) | — | — |
| stmt_428 | StmtNode | call | 0x6cb770 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cb770 | 215 |
| expr_431 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x1b3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6cb770 | 216 |
| expr_433 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x1b3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cb770 | 217 |
| expr_435 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cb770 | 218 |
| expr_437 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1b3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cb770 | 219 |
| expr_439 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x1b3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cb770 | 220 |
| expr_441 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x1b3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6cb770 | 221 |
| expr_443 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x1b3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cb770 | 222 |
| expr_445 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0x1b3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6cb770 | 223 |
| expr_447 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x1b3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6cb770 | 224 |
| expr_449 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x1b3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cb770 | 225 |
| expr_451 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x1b3, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6cb770 | 226 |
| expr_453 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x1b3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6cb770 | 227 |
| expr_455 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x1b3, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6cb770 | 228 |
| expr_457 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x1b3, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6cb770 | 229 |
| expr_459 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x1b3, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6cb770 | 230 |
| expr_461 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x1b3, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6cb770 | 231 |
| expr_463 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x1b3, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6cb770 | 232 |
| expr_465 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x1b3, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6cb770 | 233 |
| expr_467 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0x1b3, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6cb770 | 234 |
| expr_469 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0x1b3, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6cb770 | 235 |
| expr_471 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0x1b3, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6cb770 | 236 |
| expr_473 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x1b3, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6cb770 | 237 |
| expr_475 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x1b3, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6cb770 | 238 |
| expr_477 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x1b3, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6cb774 | 239 |
| expr_479 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_480 | StmtNode | call | 0x6cb784 | 240 |
| expr_481 | ExprNode | (register, 0x4000, 1) (ram, 0x6cbe9c, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_482 | StmtNode | assignment | 0x6cb784 | 241 |
| expr_483 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x1c3, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6cb784 | 242 |
| expr_485 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x1c3, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x6cb784 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb608 | (register, 0x4040, 8) = int_sext((ram, 0xe216f6, 2)) | (register, 0x4040, 8) | (ram, 0xe216f6, 2) | inferred |
| 1 | 0x6cb610 | (unique, 0x1d00, 1) = int_less((unique, 0x100000cb, 8), (const, 0x5, 8)) | (unique, 0x1d00, 1) | (unique, 0x100000cb, 8), (const, 0x5, 8) | inferred |
| 2 | 0x6cb610 | if ((unique, 0x1d00, 1)) goto (ram, 0x6cb62c, 1) |  | (ram, 0x6cb62c, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x6cb610 | (unique, 0x100000cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x6cb61c | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6cb61c | (unique, 0xe300, 8) = ptradd((unique, 0x100000c1, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c1, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x6cb61c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 7 | 0x6cb61c | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x85e6e0, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x85e6e0, 8) | inferred |
| 8 | 0x6cb61c | (unique, 0x100000d3, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000d3, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x6cb62c | (ram, 0x6cb840, 8)() |  | (ram, 0x6cb840, 8) | inferred |
| 10 | 0x6cb62c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x45, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x45, 4) | inferred |
| 11 | 0x6cb62c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x45, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x45, 4) | inferred |
| 12 | 0x6cb62c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x45, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x45, 4) | inferred |
| 13 | 0x6cb62c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x45, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x45, 4) | inferred |
| 14 | 0x6cb62c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x45, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x45, 4) | inferred |
| 15 | 0x6cb62c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x45, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x45, 4) | inferred |
| 16 | 0x6cb62c | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x45, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x45, 4) | inferred |
| 17 | 0x6cb62c | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x45, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x45, 4) | inferred |
| 18 | 0x6cb62c | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x45, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x45, 4) | inferred |
| 19 | 0x6cb62c | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x45, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x45, 4) | inferred |
| 20 | 0x6cb62c | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x45, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x45, 4) | inferred |
| 21 | 0x6cb62c | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x45, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x45, 4) | inferred |
| 22 | 0x6cb62c | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x45, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x45, 4) | inferred |
| 23 | 0x6cb62c | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x45, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x45, 4) | inferred |
| 24 | 0x6cb62c | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x45, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x45, 4) | inferred |
| 25 | 0x6cb62c | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x45, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x45, 4) | inferred |
| 26 | 0x6cb62c | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x45, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x45, 4) | inferred |
| 27 | 0x6cb62c | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x45, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x45, 4) | inferred |
| 28 | 0x6cb62c | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x45, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x45, 4) | inferred |
| 29 | 0x6cb62c | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x45, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x45, 4) | inferred |
| 30 | 0x6cb62c | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x45, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x45, 4) | inferred |
| 31 | 0x6cb62c | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x45, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x45, 4) | inferred |
| 32 | 0x6cb62c | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x45, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x45, 4) | inferred |
| 33 | 0x6cb62c | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x45, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x45, 4) | inferred |
| 34 | 0x6cb62c | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (unique, 0x49a00, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (unique, 0x49a00, 4) | inferred |
| 35 | 0x6cb62c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x45, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x45, 4) | inferred |
| 36 | 0x6cb630 | (ram, 0x6cbad4, 8)((register, 0x4000, 8)) |  | (ram, 0x6cbad4, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6cb630 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x47, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x47, 4) | inferred |
| 38 | 0x6cb630 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x47, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x47, 4) | inferred |
| 39 | 0x6cb630 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x47, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x47, 4) | inferred |
| 40 | 0x6cb630 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x47, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x47, 4) | inferred |
| 41 | 0x6cb630 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x47, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x47, 4) | inferred |
| 42 | 0x6cb630 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x47, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x47, 4) | inferred |
| 43 | 0x6cb630 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x47, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x47, 4) | inferred |
| 44 | 0x6cb630 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x47, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x47, 4) | inferred |
| 45 | 0x6cb630 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x47, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x47, 4) | inferred |
| 46 | 0x6cb630 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x47, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x47, 4) | inferred |
| 47 | 0x6cb630 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x47, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x47, 4) | inferred |
| 48 | 0x6cb630 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x47, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x47, 4) | inferred |
| 49 | 0x6cb630 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x47, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x47, 4) | inferred |
| 50 | 0x6cb630 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x47, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x47, 4) | inferred |
| 51 | 0x6cb630 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x47, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x47, 4) | inferred |
| 52 | 0x6cb630 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x47, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x47, 4) | inferred |
| 53 | 0x6cb630 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x47, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x47, 4) | inferred |
| 54 | 0x6cb630 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x47, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x47, 4) | inferred |
| 55 | 0x6cb630 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x47, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x47, 4) | inferred |
| 56 | 0x6cb630 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x47, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x47, 4) | inferred |
| 57 | 0x6cb630 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x47, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x47, 4) | inferred |
| 58 | 0x6cb630 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x47, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x47, 4) | inferred |
| 59 | 0x6cb630 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x47, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x47, 4) | inferred |
| 60 | 0x6cb630 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x47, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x47, 4) | inferred |
| 61 | 0x6cb640 | (unique, 0x31500, 1) = int_equal((ram, 0xd90ab0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd90ab0, 1), (const, 0x0, 1) | inferred |
| 62 | 0x6cb640 | if ((unique, 0x31500, 1)) goto (ram, 0x6cb670, 1) |  | (ram, 0x6cb670, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x6cb644 | (unique, 0x78c00, 1) = (ram, 0xd90ab0, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (ram, 0xd90ab0, 1), (const, 0xff, 1) | exact |
| 64 | 0x6cb650 | (unique, 0x31300, 1) = int_equal((ram, 0xd90ab0, 1), (const, 0x1, 1)) | (unique, 0x31300, 1) | (ram, 0xd90ab0, 1), (const, 0x1, 1) | inferred |
| 65 | 0x6cb650 | if ((unique, 0x31300, 1)) goto (ram, 0x6cb824, 1) |  | (ram, 0x6cb824, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x6cb650 | (unique, 0x100000ca, 1) = copy((unique, 0x78c00, 1)) | (unique, 0x100000ca, 1) | (unique, 0x78c00, 1) | inferred |
| 67 | 0x6cb66c | (ram, 0x6cbd04, 8)() |  | (ram, 0x6cbd04, 8) | inferred |
| 68 | 0x6cb66c | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x6cb66c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x85, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x85, 4) | inferred |
| 70 | 0x6cb66c | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 71 | 0x6cb66c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x85, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x85, 4) | inferred |
| 72 | 0x6cb66c | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 73 | 0x6cb66c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x85, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x85, 4) | inferred |
| 74 | 0x6cb66c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 75 | 0x6cb66c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x85, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x85, 4) | inferred |
| 76 | 0x6cb66c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 77 | 0x6cb66c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x85, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x85, 4) | inferred |
| 78 | 0x6cb66c | (ram, 0xd90a60, 4) = copy((ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4) | inferred |
| 79 | 0x6cb66c | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x85, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x85, 4) | inferred |
| 80 | 0x6cb66c | (ram, 0xd90a64, 4) = copy((ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4) | inferred |
| 81 | 0x6cb66c | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x85, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x85, 4) | inferred |
| 82 | 0x6cb66c | (ram, 0xd90a68, 4) = copy((ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4) | inferred |
| 83 | 0x6cb66c | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x85, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x85, 4) | inferred |
| 84 | 0x6cb66c | (ram, 0xd90a6c, 4) = copy((ram, 0xd90a6c, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4) | inferred |
| 85 | 0x6cb66c | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x85, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x85, 4) | inferred |
| 86 | 0x6cb66c | (ram, 0xd90a70, 4) = copy((ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4) | inferred |
| 87 | 0x6cb66c | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x85, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x85, 4) | inferred |
| 88 | 0x6cb66c | (ram, 0xd90a74, 4) = copy((ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4) | inferred |
| 89 | 0x6cb66c | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x85, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x85, 4) | inferred |
| 90 | 0x6cb66c | (ram, 0xd90a78, 4) = copy((ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4) | inferred |
| 91 | 0x6cb66c | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x85, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x85, 4) | inferred |
| 92 | 0x6cb66c | (ram, 0xd90a7c, 4) = copy((ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4) | inferred |
| 93 | 0x6cb66c | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x85, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x85, 4) | inferred |
| 94 | 0x6cb66c | (ram, 0xd90a80, 4) = copy((ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4) | inferred |
| 95 | 0x6cb66c | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x85, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x85, 4) | inferred |
| 96 | 0x6cb66c | (ram, 0xd90a84, 4) = copy((ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4) | inferred |
| 97 | 0x6cb66c | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x85, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x85, 4) | inferred |
| 98 | 0x6cb66c | (ram, 0xd90a88, 4) = copy((ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4) | inferred |
| 99 | 0x6cb66c | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x85, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x85, 4) | inferred |
| 100 | 0x6cb66c | (ram, 0xd90a8c, 4) = copy((ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4) | inferred |
| 101 | 0x6cb66c | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x85, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x85, 4) | inferred |
| 102 | 0x6cb66c | (ram, 0xd90a90, 4) = copy((ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4) | inferred |
| 103 | 0x6cb66c | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x85, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x85, 4) | inferred |
| 104 | 0x6cb66c | (ram, 0xd90a94, 4) = copy((ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4) | inferred |
| 105 | 0x6cb66c | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x85, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x85, 4) | inferred |
| 106 | 0x6cb66c | (ram, 0xd90aa0, 4) = copy((ram, 0xd90aa0, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4) | inferred |
| 107 | 0x6cb66c | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x85, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x85, 4) | inferred |
| 108 | 0x6cb66c | (ram, 0xd90aa4, 4) = copy((ram, 0xd90aa4, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4) | inferred |
| 109 | 0x6cb66c | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x85, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x85, 4) | inferred |
| 110 | 0x6cb66c | (ram, 0xd90aa8, 4) = copy((ram, 0xd90aa8, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4) | inferred |
| 111 | 0x6cb66c | (ram, 0xd90ab0, 1) = indirect((unique, 0x100000ca, 1), (const, 0x85, 4)) | (ram, 0xd90ab0, 1) | (unique, 0x100000ca, 1), (const, 0x85, 4) | inferred |
| 112 | 0x6cb66c | (ram, 0xd90ab0, 1) = copy((ram, 0xd90ab0, 1)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1) | inferred |
| 113 | 0x6cb66c | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x85, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x85, 4) | inferred |
| 114 | 0x6cb66c | (ram, 0xd90ae4, 4) = copy((ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4) | inferred |
| 115 | 0x6cb66c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x85, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x85, 4) | inferred |
| 116 | 0x6cb66c | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 117 | 0x6cb69c | (unique, 0x23d00, 4) = (ram, 0xd90a64, 4) + (ram, 0xd90a60, 4) | (unique, 0x23d00, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a60, 4) | exact |
| 118 | 0x6cb6a0 | (unique, 0x23d00, 4) = (ram, 0xd90a70, 4) + (ram, 0xd90a74, 4) | (unique, 0x23d00, 4) | (ram, 0xd90a70, 4), (ram, 0xd90a74, 4) | exact |
| 119 | 0x6cb6ac | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a78, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a78, 4) | exact |
| 120 | 0x6cb6b4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a7c, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a7c, 4) | exact |
| 121 | 0x6cb6b8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a80, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a80, 4) | exact |
| 122 | 0x6cb6c0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a84, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a84, 4) | exact |
| 123 | 0x6cb6c8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a88, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a88, 4) | exact |
| 124 | 0x6cb6cc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a8c, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a8c, 4) | exact |
| 125 | 0x6cb6d0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a90, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a90, 4) | exact |
| 126 | 0x6cb6dc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a94, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a94, 4) | exact |
| 127 | 0x6cb6f8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 128 | 0x6cb708 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a68, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a68, 4) | exact |
| 129 | 0x6cb710 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xd90a6c, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xd90a6c, 4) | exact |
| 130 | 0x6cb720 | (unique, 0x31300, 1) = int_equal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 131 | 0x6cb720 | if ((unique, 0x31300, 1)) goto (ram, 0x6cb824, 1) |  | (ram, 0x6cb824, 1), (unique, 0x31300, 1) | inferred |
| 132 | 0x6cb724 | if ((register, 0x4000, 1)) goto (ram, 0x6cb824, 1) |  | (ram, 0x6cb824, 1), (register, 0x4000, 1) | inferred |
| 133 | 0x6cb73c | (register, 0x5100, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x422a0000, 4)) | (register, 0x5100, 4) | (ram, 0xcba9c8, 4), (const, 0x422a0000, 4) | inferred |
| 134 | 0x6cb740 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 135 | 0x6cb740 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x185, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x185, 4) | inferred |
| 136 | 0x6cb740 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x185, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x185, 4) | inferred |
| 137 | 0x6cb740 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x185, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x185, 4) | inferred |
| 138 | 0x6cb740 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x185, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x185, 4) | inferred |
| 139 | 0x6cb740 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x185, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x185, 4) | inferred |
| 140 | 0x6cb740 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x185, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x185, 4) | inferred |
| 141 | 0x6cb740 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x185, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x185, 4) | inferred |
| 142 | 0x6cb740 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x185, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x185, 4) | inferred |
| 143 | 0x6cb740 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x185, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x185, 4) | inferred |
| 144 | 0x6cb740 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x185, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x185, 4) | inferred |
| 145 | 0x6cb740 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x185, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x185, 4) | inferred |
| 146 | 0x6cb740 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x185, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x185, 4) | inferred |
| 147 | 0x6cb740 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x185, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x185, 4) | inferred |
| 148 | 0x6cb740 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x185, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x185, 4) | inferred |
| 149 | 0x6cb740 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x185, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x185, 4) | inferred |
| 150 | 0x6cb740 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x185, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x185, 4) | inferred |
| 151 | 0x6cb740 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x185, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x185, 4) | inferred |
| 152 | 0x6cb740 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x185, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x185, 4) | inferred |
| 153 | 0x6cb740 | (ram, 0xd90aa0, 4) = indirect((unique, 0x23d00, 4), (const, 0x185, 4)) | (ram, 0xd90aa0, 4) | (unique, 0x23d00, 4), (const, 0x185, 4) | inferred |
| 154 | 0x6cb740 | (ram, 0xd90aa4, 4) = indirect((unique, 0x23d00, 4), (const, 0x185, 4)) | (ram, 0xd90aa4, 4) | (unique, 0x23d00, 4), (const, 0x185, 4) | inferred |
| 155 | 0x6cb740 | (ram, 0xd90aa8, 4) = indirect((unique, 0x23d00, 4), (const, 0x185, 4)) | (ram, 0xd90aa8, 4) | (unique, 0x23d00, 4), (const, 0x185, 4) | inferred |
| 156 | 0x6cb740 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x185, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x185, 4) | inferred |
| 157 | 0x6cb740 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x185, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x185, 4) | inferred |
| 158 | 0x6cb740 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x185, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x185, 4) | inferred |
| 159 | 0x6cb750 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x6cb754 | (register, 0x5120, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x424a0000, 4)) | (register, 0x5120, 4) | (ram, 0xcba9c8, 4), (const, 0x424a0000, 4) | inferred |
| 161 | 0x6cb758 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 162 | 0x6cb758 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x19e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x19e, 4) | inferred |
| 163 | 0x6cb758 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x19e, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x19e, 4) | inferred |
| 164 | 0x6cb758 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x19e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x19e, 4) | inferred |
| 165 | 0x6cb758 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19e, 4) | inferred |
| 166 | 0x6cb758 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x19e, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x19e, 4) | inferred |
| 167 | 0x6cb758 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x19e, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x19e, 4) | inferred |
| 168 | 0x6cb758 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x19e, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x19e, 4) | inferred |
| 169 | 0x6cb758 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x19e, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x19e, 4) | inferred |
| 170 | 0x6cb758 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x19e, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x19e, 4) | inferred |
| 171 | 0x6cb758 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x19e, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x19e, 4) | inferred |
| 172 | 0x6cb758 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x19e, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x19e, 4) | inferred |
| 173 | 0x6cb758 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x19e, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x19e, 4) | inferred |
| 174 | 0x6cb758 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x19e, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x19e, 4) | inferred |
| 175 | 0x6cb758 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x19e, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x19e, 4) | inferred |
| 176 | 0x6cb758 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x19e, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x19e, 4) | inferred |
| 177 | 0x6cb758 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x19e, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x19e, 4) | inferred |
| 178 | 0x6cb758 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x19e, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x19e, 4) | inferred |
| 179 | 0x6cb758 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x19e, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x19e, 4) | inferred |
| 180 | 0x6cb758 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x19e, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x19e, 4) | inferred |
| 181 | 0x6cb758 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x19e, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x19e, 4) | inferred |
| 182 | 0x6cb758 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x19e, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x19e, 4) | inferred |
| 183 | 0x6cb758 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x19e, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x19e, 4) | inferred |
| 184 | 0x6cb758 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x19e, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x19e, 4) | inferred |
| 185 | 0x6cb758 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x19e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x19e, 4) | inferred |
| 186 | 0x6cb75c | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x6cb760 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 188 | 0x6cb760 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1a5, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1a5, 4) | inferred |
| 189 | 0x6cb760 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1a5, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1a5, 4) | inferred |
| 190 | 0x6cb760 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a5, 4) | inferred |
| 191 | 0x6cb760 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a5, 4) | inferred |
| 192 | 0x6cb760 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1a5, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1a5, 4) | inferred |
| 193 | 0x6cb760 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x1a5, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x1a5, 4) | inferred |
| 194 | 0x6cb760 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x1a5, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x1a5, 4) | inferred |
| 195 | 0x6cb760 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x1a5, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x1a5, 4) | inferred |
| 196 | 0x6cb760 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x1a5, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x1a5, 4) | inferred |
| 197 | 0x6cb760 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x1a5, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x1a5, 4) | inferred |
| 198 | 0x6cb760 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x1a5, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x1a5, 4) | inferred |
| 199 | 0x6cb760 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x1a5, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x1a5, 4) | inferred |
| 200 | 0x6cb760 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x1a5, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x1a5, 4) | inferred |
| 201 | 0x6cb760 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x1a5, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x1a5, 4) | inferred |
| 202 | 0x6cb760 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x1a5, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x1a5, 4) | inferred |
| 203 | 0x6cb760 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x1a5, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x1a5, 4) | inferred |
| 204 | 0x6cb760 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x1a5, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x1a5, 4) | inferred |
| 205 | 0x6cb760 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x1a5, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x1a5, 4) | inferred |
| 206 | 0x6cb760 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x1a5, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x1a5, 4) | inferred |
| 207 | 0x6cb760 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x1a5, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x1a5, 4) | inferred |
| 208 | 0x6cb760 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x1a5, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x1a5, 4) | inferred |
| 209 | 0x6cb760 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x1a5, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x1a5, 4) | inferred |
| 210 | 0x6cb760 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x1a5, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x1a5, 4) | inferred |
| 211 | 0x6cb760 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1a5, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1a5, 4) | inferred |
| 212 | 0x6cb76c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 213 | 0x6cb76c | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0xc1200000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0xc1200000, 4) | inferred |
| 214 | 0x6cb770 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 215 | 0x6cb770 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1b3, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1b3, 4) | inferred |
| 216 | 0x6cb770 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1b3, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1b3, 4) | inferred |
| 217 | 0x6cb770 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b3, 4) | inferred |
| 218 | 0x6cb770 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b3, 4) | inferred |
| 219 | 0x6cb770 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1b3, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1b3, 4) | inferred |
| 220 | 0x6cb770 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x1b3, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x1b3, 4) | inferred |
| 221 | 0x6cb770 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x1b3, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x1b3, 4) | inferred |
| 222 | 0x6cb770 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x1b3, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x1b3, 4) | inferred |
| 223 | 0x6cb770 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x1b3, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x1b3, 4) | inferred |
| 224 | 0x6cb770 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x1b3, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x1b3, 4) | inferred |
| 225 | 0x6cb770 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x1b3, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x1b3, 4) | inferred |
| 226 | 0x6cb770 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x1b3, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x1b3, 4) | inferred |
| 227 | 0x6cb770 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x1b3, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x1b3, 4) | inferred |
| 228 | 0x6cb770 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x1b3, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x1b3, 4) | inferred |
| 229 | 0x6cb770 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x1b3, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x1b3, 4) | inferred |
| 230 | 0x6cb770 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x1b3, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x1b3, 4) | inferred |
| 231 | 0x6cb770 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x1b3, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x1b3, 4) | inferred |
| 232 | 0x6cb770 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x1b3, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x1b3, 4) | inferred |
| 233 | 0x6cb770 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x1b3, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x1b3, 4) | inferred |
| 234 | 0x6cb770 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x1b3, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x1b3, 4) | inferred |
| 235 | 0x6cb770 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x1b3, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x1b3, 4) | inferred |
| 236 | 0x6cb770 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x1b3, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x1b3, 4) | inferred |
| 237 | 0x6cb770 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x1b3, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x1b3, 4) | inferred |
| 238 | 0x6cb770 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1b3, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1b3, 4) | inferred |
| 239 | 0x6cb774 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 240 | 0x6cb784 | (register, 0x4000, 1) = (ram, 0x6cbe9c, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5140, 4), (register, 0x5060, 4)) | (register, 0x4000, 1) | (ram, 0x6cbe9c, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 241 | 0x6cb784 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1c3, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1c3, 4) | inferred |
| 242 | 0x6cb784 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1c3, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1c3, 4) | inferred |
| 243 | 0x6cb784 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c3, 4) | inferred |
| 244 | 0x6cb784 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c3, 4) | inferred |
| 245 | 0x6cb784 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1c3, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1c3, 4) | inferred |
| 246 | 0x6cb784 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x1c3, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x1c3, 4) | inferred |
| 247 | 0x6cb784 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x1c3, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x1c3, 4) | inferred |
| 248 | 0x6cb784 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x1c3, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x1c3, 4) | inferred |
| 249 | 0x6cb784 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x1c3, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x1c3, 4) | inferred |
| 250 | 0x6cb784 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x1c3, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x1c3, 4) | inferred |
| 251 | 0x6cb784 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x1c3, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x1c3, 4) | inferred |
| 252 | 0x6cb784 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x1c3, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x1c3, 4) | inferred |
| 253 | 0x6cb784 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x1c3, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x1c3, 4) | inferred |
| 254 | 0x6cb784 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x1c3, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x1c3, 4) | inferred |
| 255 | 0x6cb784 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x1c3, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x1c3, 4) | inferred |
| 256 | 0x6cb784 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x1c3, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x1c3, 4) | inferred |
| 257 | 0x6cb784 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x1c3, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x1c3, 4) | inferred |
| 258 | 0x6cb784 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x1c3, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x1c3, 4) | inferred |
| 259 | 0x6cb784 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x1c3, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x1c3, 4) | inferred |
| 260 | 0x6cb784 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x1c3, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x1c3, 4) | inferred |
| 261 | 0x6cb784 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x1c3, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x1c3, 4) | inferred |
| 262 | 0x6cb784 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x1c3, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x1c3, 4) | inferred |
| 263 | 0x6cb784 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x1c3, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x1c3, 4) | inferred |
| 264 | 0x6cb784 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1c3, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1c3, 4) | inferred |
| 265 | 0x6cb788 | if ((register, 0x4000, 1)) goto (ram, 0x6cb824, 1) |  | (ram, 0x6cb824, 1), (register, 0x4000, 1) | inferred |
| 266 | 0x6cb798 | (unique, 0x100000db, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (unique, 0x100000db, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 267 | 0x6cb798 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 268 | 0x6cb798 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1d0, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1d0, 4) | inferred |
| 269 | 0x6cb798 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1d0, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1d0, 4) | inferred |
| 270 | 0x6cb798 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d0, 4) | inferred |
| 271 | 0x6cb798 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d0, 4) | inferred |
| 272 | 0x6cb798 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1d0, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1d0, 4) | inferred |
| 273 | 0x6cb798 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x1d0, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x1d0, 4) | inferred |
| 274 | 0x6cb798 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x1d0, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x1d0, 4) | inferred |
| 275 | 0x6cb798 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x1d0, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x1d0, 4) | inferred |
| 276 | 0x6cb798 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x1d0, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x1d0, 4) | inferred |
| 277 | 0x6cb798 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x1d0, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x1d0, 4) | inferred |
| 278 | 0x6cb798 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x1d0, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x1d0, 4) | inferred |
| 279 | 0x6cb798 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x1d0, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x1d0, 4) | inferred |
| 280 | 0x6cb798 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x1d0, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x1d0, 4) | inferred |
| 281 | 0x6cb798 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x1d0, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x1d0, 4) | inferred |
| 282 | 0x6cb798 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x1d0, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x1d0, 4) | inferred |
| 283 | 0x6cb798 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x1d0, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x1d0, 4) | inferred |
| 284 | 0x6cb798 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x1d0, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x1d0, 4) | inferred |
| 285 | 0x6cb798 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x1d0, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x1d0, 4) | inferred |
| 286 | 0x6cb798 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x1d0, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x1d0, 4) | inferred |
| 287 | 0x6cb798 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x1d0, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x1d0, 4) | inferred |
| 288 | 0x6cb798 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x1d0, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x1d0, 4) | inferred |
| 289 | 0x6cb798 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x1d0, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x1d0, 4) | inferred |
| 290 | 0x6cb798 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x1d0, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x1d0, 4) | inferred |
| 291 | 0x6cb798 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1d0, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1d0, 4) | inferred |
| 292 | 0x6cb798 | (register, 0x4000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x100000db, 8), (const, 0x0, 4) | inferred |
| 293 | 0x6cb7a4 | (unique, 0x100000af, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000af, 12) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 294 | 0x6cb7a8 | (register, 0x5160, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x422a0000, 4)) | (register, 0x5160, 4) | (ram, 0xcba9c8, 4), (const, 0x422a0000, 4) | inferred |
| 295 | 0x6cb7ac | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 296 | 0x6cb7ac | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1ef, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1ef, 4) | inferred |
| 297 | 0x6cb7ac | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1ef, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1ef, 4) | inferred |
| 298 | 0x6cb7ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ef, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ef, 4) | inferred |
| 299 | 0x6cb7ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ef, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ef, 4) | inferred |
| 300 | 0x6cb7ac | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1ef, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1ef, 4) | inferred |
| 301 | 0x6cb7ac | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x1ef, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x1ef, 4) | inferred |
| 302 | 0x6cb7ac | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x1ef, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x1ef, 4) | inferred |
| 303 | 0x6cb7ac | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x1ef, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x1ef, 4) | inferred |
| 304 | 0x6cb7ac | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x1ef, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x1ef, 4) | inferred |
| 305 | 0x6cb7ac | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x1ef, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x1ef, 4) | inferred |
| 306 | 0x6cb7ac | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x1ef, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x1ef, 4) | inferred |
| 307 | 0x6cb7ac | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x1ef, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x1ef, 4) | inferred |
| 308 | 0x6cb7ac | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x1ef, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x1ef, 4) | inferred |
| 309 | 0x6cb7ac | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x1ef, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x1ef, 4) | inferred |
| 310 | 0x6cb7ac | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x1ef, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x1ef, 4) | inferred |
| 311 | 0x6cb7ac | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x1ef, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x1ef, 4) | inferred |
| 312 | 0x6cb7ac | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x1ef, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x1ef, 4) | inferred |
| 313 | 0x6cb7ac | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x1ef, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x1ef, 4) | inferred |
| 314 | 0x6cb7ac | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x1ef, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x1ef, 4) | inferred |
| 315 | 0x6cb7ac | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x1ef, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x1ef, 4) | inferred |
| 316 | 0x6cb7ac | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x1ef, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x1ef, 4) | inferred |
| 317 | 0x6cb7ac | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x1ef, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x1ef, 4) | inferred |
| 318 | 0x6cb7ac | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x1ef, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x1ef, 4) | inferred |
| 319 | 0x6cb7ac | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1ef, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1ef, 4) | inferred |
| 320 | 0x6cb7b4 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x6cb7b8 | (register, 0x5180, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x424a0000, 4)) | (register, 0x5180, 4) | (ram, 0xcba9c8, 4), (const, 0x424a0000, 4) | inferred |
| 322 | 0x6cb7bc | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 323 | 0x6cb7bc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x201, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x201, 4) | inferred |
| 324 | 0x6cb7bc | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x201, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x201, 4) | inferred |
| 325 | 0x6cb7bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x201, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x201, 4) | inferred |
| 326 | 0x6cb7bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x201, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x201, 4) | inferred |
| 327 | 0x6cb7bc | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x201, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x201, 4) | inferred |
| 328 | 0x6cb7bc | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x201, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x201, 4) | inferred |
| 329 | 0x6cb7bc | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x201, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x201, 4) | inferred |
| 330 | 0x6cb7bc | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x201, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x201, 4) | inferred |
| 331 | 0x6cb7bc | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x201, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x201, 4) | inferred |
| 332 | 0x6cb7bc | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x201, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x201, 4) | inferred |
| 333 | 0x6cb7bc | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x201, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x201, 4) | inferred |
| 334 | 0x6cb7bc | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x201, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x201, 4) | inferred |
| 335 | 0x6cb7bc | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x201, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x201, 4) | inferred |
| 336 | 0x6cb7bc | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x201, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x201, 4) | inferred |
| 337 | 0x6cb7bc | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x201, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x201, 4) | inferred |
| 338 | 0x6cb7bc | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x201, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x201, 4) | inferred |
| 339 | 0x6cb7bc | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x201, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x201, 4) | inferred |
| 340 | 0x6cb7bc | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x201, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x201, 4) | inferred |
| 341 | 0x6cb7bc | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x201, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x201, 4) | inferred |
| 342 | 0x6cb7bc | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x201, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x201, 4) | inferred |
| 343 | 0x6cb7bc | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x201, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x201, 4) | inferred |
| 344 | 0x6cb7bc | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x201, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x201, 4) | inferred |
| 345 | 0x6cb7bc | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x201, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x201, 4) | inferred |
| 346 | 0x6cb7bc | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x201, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x201, 4) | inferred |
| 347 | 0x6cb7c0 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 348 | 0x6cb7c4 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 349 | 0x6cb7c4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x208, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x208, 4) | inferred |
| 350 | 0x6cb7c4 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x208, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x208, 4) | inferred |
| 351 | 0x6cb7c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x208, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x208, 4) | inferred |
| 352 | 0x6cb7c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x208, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x208, 4) | inferred |
| 353 | 0x6cb7c4 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x208, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x208, 4) | inferred |
| 354 | 0x6cb7c4 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x208, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x208, 4) | inferred |
| 355 | 0x6cb7c4 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x208, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x208, 4) | inferred |
| 356 | 0x6cb7c4 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x208, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x208, 4) | inferred |
| 357 | 0x6cb7c4 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x208, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x208, 4) | inferred |
| 358 | 0x6cb7c4 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x208, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x208, 4) | inferred |
| 359 | 0x6cb7c4 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x208, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x208, 4) | inferred |
| 360 | 0x6cb7c4 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x208, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x208, 4) | inferred |
| 361 | 0x6cb7c4 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x208, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x208, 4) | inferred |
| 362 | 0x6cb7c4 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x208, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x208, 4) | inferred |
| 363 | 0x6cb7c4 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x208, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x208, 4) | inferred |
| 364 | 0x6cb7c4 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x208, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x208, 4) | inferred |
| 365 | 0x6cb7c4 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x208, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x208, 4) | inferred |
| 366 | 0x6cb7c4 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x208, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x208, 4) | inferred |
| 367 | 0x6cb7c4 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x208, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x208, 4) | inferred |
| 368 | 0x6cb7c4 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x208, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x208, 4) | inferred |
| 369 | 0x6cb7c4 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x208, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x208, 4) | inferred |
| 370 | 0x6cb7c4 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x208, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x208, 4) | inferred |
| 371 | 0x6cb7c4 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x208, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x208, 4) | inferred |
| 372 | 0x6cb7c4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x208, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x208, 4) | inferred |
| 373 | 0x6cb7c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 374 | 0x6cb7c8 | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0xc1200000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0xc1200000, 4) | inferred |
| 375 | 0x6cb7cc | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 376 | 0x6cb7cc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x20c, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x20c, 4) | inferred |
| 377 | 0x6cb7cc | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x20c, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x20c, 4) | inferred |
| 378 | 0x6cb7cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x20c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x20c, 4) | inferred |
| 379 | 0x6cb7cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20c, 4) | inferred |
| 380 | 0x6cb7cc | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x20c, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x20c, 4) | inferred |
| 381 | 0x6cb7cc | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x20c, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x20c, 4) | inferred |
| 382 | 0x6cb7cc | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x20c, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x20c, 4) | inferred |
| 383 | 0x6cb7cc | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x20c, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x20c, 4) | inferred |
| 384 | 0x6cb7cc | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x20c, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x20c, 4) | inferred |
| 385 | 0x6cb7cc | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x20c, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x20c, 4) | inferred |
| 386 | 0x6cb7cc | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x20c, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x20c, 4) | inferred |
| 387 | 0x6cb7cc | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x20c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x20c, 4) | inferred |
| 388 | 0x6cb7cc | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x20c, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x20c, 4) | inferred |
| 389 | 0x6cb7cc | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x20c, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x20c, 4) | inferred |
| 390 | 0x6cb7cc | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x20c, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x20c, 4) | inferred |
| 391 | 0x6cb7cc | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x20c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x20c, 4) | inferred |
| 392 | 0x6cb7cc | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x20c, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x20c, 4) | inferred |
| 393 | 0x6cb7cc | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x20c, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x20c, 4) | inferred |
| 394 | 0x6cb7cc | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x20c, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x20c, 4) | inferred |
| 395 | 0x6cb7cc | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x20c, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x20c, 4) | inferred |
| 396 | 0x6cb7cc | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x20c, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x20c, 4) | inferred |
| 397 | 0x6cb7cc | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x20c, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x20c, 4) | inferred |
| 398 | 0x6cb7cc | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x20c, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x20c, 4) | inferred |
| 399 | 0x6cb7cc | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x20c, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x20c, 4) | inferred |
| 400 | 0x6cb7d8 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 401 | 0x6cb80c | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 402 | 0x6cb810 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 403 | 0x6cb814 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 404 | 0x6cb814 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 405 | 0x6cb814 | (unique, 0x3cc00, 4) = phi((register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 406 | 0x6cb820 | (ram, 0x6cd028, 8)((unique, 0x100000e3, 12), (register, 0x5160, 4), (register, 0x5180, 4), (register, 0x51a0, 4), (register, 0x50c0, 4), (unique, 0x3cc00, 4), (const, 0x1, 4)) |  | (ram, 0x6cd028, 8), (unique, 0x100000e3, 12), (register, 0x5160, 4)... | inferred |
| 407 | 0x6cb820 | return  |  | (const, 0x0, 8) | inferred |
| 408 | 0x6cb820 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x26a, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x26a, 4) | inferred |
| 409 | 0x6cb820 | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 410 | 0x6cb820 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x26a, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x26a, 4) | inferred |
| 411 | 0x6cb820 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 412 | 0x6cb820 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x26a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x26a, 4) | inferred |
| 413 | 0x6cb820 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 414 | 0x6cb820 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x26a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x26a, 4) | inferred |
| 415 | 0x6cb820 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 416 | 0x6cb820 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x26a, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x26a, 4) | inferred |
| 417 | 0x6cb820 | (ram, 0xd90a60, 4) = copy((ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4) | inferred |
| 418 | 0x6cb820 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x26a, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x26a, 4) | inferred |
| 419 | 0x6cb820 | (ram, 0xd90a64, 4) = copy((ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4) | inferred |
| 420 | 0x6cb820 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x26a, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x26a, 4) | inferred |
| 421 | 0x6cb820 | (ram, 0xd90a68, 4) = copy((ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4) | inferred |
| 422 | 0x6cb820 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0x26a, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0x26a, 4) | inferred |
| 423 | 0x6cb820 | (ram, 0xd90a6c, 4) = copy((ram, 0xd90a6c, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4) | inferred |
| 424 | 0x6cb820 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x26a, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x26a, 4) | inferred |
| 425 | 0x6cb820 | (ram, 0xd90a70, 4) = copy((ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4) | inferred |
| 426 | 0x6cb820 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x26a, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x26a, 4) | inferred |
| 427 | 0x6cb820 | (ram, 0xd90a74, 4) = copy((ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4) | inferred |
| 428 | 0x6cb820 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x26a, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x26a, 4) | inferred |
| 429 | 0x6cb820 | (ram, 0xd90a78, 4) = copy((ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4) | inferred |
| 430 | 0x6cb820 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x26a, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x26a, 4) | inferred |
| 431 | 0x6cb820 | (ram, 0xd90a7c, 4) = copy((ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4) | inferred |
| 432 | 0x6cb820 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x26a, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x26a, 4) | inferred |
| 433 | 0x6cb820 | (ram, 0xd90a80, 4) = copy((ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4) | inferred |
| 434 | 0x6cb820 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x26a, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x26a, 4) | inferred |
| 435 | 0x6cb820 | (ram, 0xd90a84, 4) = copy((ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4) | inferred |
| 436 | 0x6cb820 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x26a, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x26a, 4) | inferred |
| 437 | 0x6cb820 | (ram, 0xd90a88, 4) = copy((ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4) | inferred |
| 438 | 0x6cb820 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x26a, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x26a, 4) | inferred |
| 439 | 0x6cb820 | (ram, 0xd90a8c, 4) = copy((ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4) | inferred |
| 440 | 0x6cb820 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x26a, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x26a, 4) | inferred |
| 441 | 0x6cb820 | (ram, 0xd90a90, 4) = copy((ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4) | inferred |
| 442 | 0x6cb820 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x26a, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x26a, 4) | inferred |
| 443 | 0x6cb820 | (ram, 0xd90a94, 4) = copy((ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4) | inferred |
| 444 | 0x6cb820 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0x26a, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0x26a, 4) | inferred |
| 445 | 0x6cb820 | (ram, 0xd90aa0, 4) = copy((ram, 0xd90aa0, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4) | inferred |
| 446 | 0x6cb820 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0x26a, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0x26a, 4) | inferred |
| 447 | 0x6cb820 | (ram, 0xd90aa4, 4) = copy((ram, 0xd90aa4, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4) | inferred |
| 448 | 0x6cb820 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0x26a, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0x26a, 4) | inferred |
| 449 | 0x6cb820 | (ram, 0xd90aa8, 4) = copy((ram, 0xd90aa8, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4) | inferred |
| 450 | 0x6cb820 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x26a, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x26a, 4) | inferred |
| 451 | 0x6cb820 | (ram, 0xd90ab0, 1) = copy((ram, 0xd90ab0, 1)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1) | inferred |
| 452 | 0x6cb820 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x26a, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x26a, 4) | inferred |
| 453 | 0x6cb820 | (ram, 0xd90ae4, 4) = copy((ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4) | inferred |
| 454 | 0x6cb820 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x26a, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x26a, 4) | inferred |
| 455 | 0x6cb820 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 456 | 0x6cb820 | (unique, 0x100000e3, 12) = cast((unique, 0x100000af, 12)) | (unique, 0x100000e3, 12) | (unique, 0x100000af, 12) | inferred |
| 457 | 0x6cb824 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 458 | 0x6cb824 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0... | inferred |
| 459 | 0x6cb824 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 460 | 0x6cb824 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 461 | 0x6cb824 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0... | inferred |
| 462 | 0x6cb824 | (ram, 0xd90a64, 4) = phi((ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0... | inferred |
| 463 | 0x6cb824 | (ram, 0xd90a68, 4) = phi((ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0... | inferred |
| 464 | 0x6cb824 | (ram, 0xd90a6c, 4) = phi((ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4), (ram, 0xd90a6c, 4), (ram, 0... | inferred |
| 465 | 0x6cb824 | (ram, 0xd90a70, 4) = phi((ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0... | inferred |
| 466 | 0x6cb824 | (ram, 0xd90a74, 4) = phi((ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0... | inferred |
| 467 | 0x6cb824 | (ram, 0xd90a78, 4) = phi((ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0... | inferred |
| 468 | 0x6cb824 | (ram, 0xd90a7c, 4) = phi((ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0... | inferred |
| 469 | 0x6cb824 | (ram, 0xd90a80, 4) = phi((ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0... | inferred |
| 470 | 0x6cb824 | (ram, 0xd90a84, 4) = phi((ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0... | inferred |
| 471 | 0x6cb824 | (ram, 0xd90a88, 4) = phi((ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0... | inferred |
| 472 | 0x6cb824 | (ram, 0xd90a8c, 4) = phi((ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0... | inferred |
| 473 | 0x6cb824 | (ram, 0xd90a90, 4) = phi((ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0... | inferred |
| 474 | 0x6cb824 | (ram, 0xd90a94, 4) = phi((ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0... | inferred |
| 475 | 0x6cb824 | (ram, 0xd90aa0, 4) = phi((ram, 0xd90aa0, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ram, 0xd90aa0, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ra... | inferred |
| 476 | 0x6cb824 | (ram, 0xd90aa4, 4) = phi((ram, 0xd90aa4, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ram, 0xd90aa4, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ra... | inferred |
| 477 | 0x6cb824 | (ram, 0xd90aa8, 4) = phi((ram, 0xd90aa8, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ram, 0xd90aa8, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (ra... | inferred |
| 478 | 0x6cb824 | (ram, 0xd90ab0, 1) = phi((unique, 0x100000ca, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)) | (ram, 0xd90ab0, 1) | (unique, 0x100000ca, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (r... | inferred |
| 479 | 0x6cb824 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0... | inferred |
| 480 | 0x6cb824 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 481 | 0x6cb83c | return  |  | (const, 0x0, 8) | inferred |
| 482 | 0x6cb83c | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 483 | 0x6cb83c | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 484 | 0x6cb83c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 485 | 0x6cb83c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 486 | 0x6cb83c | (ram, 0xd90a60, 4) = copy((ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4) | inferred |
| 487 | 0x6cb83c | (ram, 0xd90a64, 4) = copy((ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4) | inferred |
| 488 | 0x6cb83c | (ram, 0xd90a68, 4) = copy((ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4) | inferred |
| 489 | 0x6cb83c | (ram, 0xd90a6c, 4) = copy((ram, 0xd90a6c, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4) | inferred |
| 490 | 0x6cb83c | (ram, 0xd90a70, 4) = copy((ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4) | inferred |
| 491 | 0x6cb83c | (ram, 0xd90a74, 4) = copy((ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4) | inferred |
| 492 | 0x6cb83c | (ram, 0xd90a78, 4) = copy((ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4) | inferred |
| 493 | 0x6cb83c | (ram, 0xd90a7c, 4) = copy((ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4) | inferred |
| 494 | 0x6cb83c | (ram, 0xd90a80, 4) = copy((ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4) | inferred |
| 495 | 0x6cb83c | (ram, 0xd90a84, 4) = copy((ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4) | inferred |
| 496 | 0x6cb83c | (ram, 0xd90a88, 4) = copy((ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4) | inferred |
| 497 | 0x6cb83c | (ram, 0xd90a8c, 4) = copy((ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4) | inferred |
| 498 | 0x6cb83c | (ram, 0xd90a90, 4) = copy((ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4) | inferred |
| 499 | 0x6cb83c | (ram, 0xd90a94, 4) = copy((ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb5e0\n0x6cb610"]
    BB1["Block 1\n0x6cb614\n0x6cb628"]
    BB2["Block 2\n0x6cb62c\n0x6cb640"]
    BB3["Block 3\n0x6cb670\n0x6cb720"]
    BB4["Block 4\n0x6cb724\n0x6cb724"]
    BB5["Block 5\n0x6cb728\n0x6cb788"]
    BB6["Block 6\n0x6cb78c\n0x6cb814"]
    BB7["Block 7\n0x6cb814\n0x6cb814"]
    BB8["Block 8\n0x6cb814\n0x6cb820"]
    BB9["Block 9\n0x6cb644\n0x6cb650"]
    BB10["Block 10\n0x6cb824\n0x6cb83c"]
    BB11["Block 11\n0x6cb654\n0x6cb66c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb5e0 | 0x6cb610 | 0 | 2 |
| 1 | 0x6cb614 | 0x6cb628 | 1 | 1 |
| 2 | 0x6cb62c | 0x6cb640 | 2 | 2 |
| 3 | 0x6cb670 | 0x6cb720 | 1 | 2 |
| 4 | 0x6cb724 | 0x6cb724 | 1 | 2 |
| 5 | 0x6cb728 | 0x6cb788 | 1 | 2 |
| 6 | 0x6cb78c | 0x6cb814 | 1 | 2 |
| 7 | 0x6cb814 | 0x6cb814 | 1 | 1 |
| 8 | 0x6cb814 | 0x6cb820 | 2 | 0 |
| 9 | 0x6cb644 | 0x6cb650 | 1 | 2 |
| 10 | 0x6cb824 | 0x6cb83c | 4 | 0 |
| 11 | 0x6cb654 | 0x6cb66c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb5e0\n0x6cb613"]
    BB1["Block 1\n0x6cb614\n0x6cb62b"]
    BB2["Block 2\n0x6cb62c\n0x6cb643"]
    BB3["Block 3\n0x6cb644\n0x6cb653"]
    BB4["Block 4\n0x6cb654\n0x6cb66f"]
    BB5["Block 5\n0x6cb670\n0x6cb723"]
    BB6["Block 6\n0x6cb724\n0x6cb727"]
    BB7["Block 7\n0x6cb728\n0x6cb78b"]
    BB8["Block 8\n0x6cb78c\n0x6cb823"]
    BB9["Block 9\n0x6cb824\n0x6cb83f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb5e0 | 0x6cb613 | 13 |
| 1 | 0x6cb614 | 0x6cb62b | 6 |
| 2 | 0x6cb62c | 0x6cb643 | 6 |
| 3 | 0x6cb644 | 0x6cb653 | 4 |
| 4 | 0x6cb654 | 0x6cb66f | 7 |
| 5 | 0x6cb670 | 0x6cb723 | 45 |
| 6 | 0x6cb724 | 0x6cb727 | 1 |
| 7 | 0x6cb728 | 0x6cb78b | 25 |
| 8 | 0x6cb78c | 0x6cb823 | 38 |
| 9 | 0x6cb824 | 0x6cb83f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 9 |
| 2 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAddPeds | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cb840, 8) |
| call_arg | callee: (ram, 0x6cbad4, 8) |
| call_arg | callee: (ram, 0x6cbd04, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6cbe9c, 8) |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6cd028, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    ManagePopulation_callee["ManagePopulation"]
    Update -->|"call"| ManagePopulation_callee
    RemovePedsIfThePoolGetsFull_callee["RemovePedsIfThePoolGetsFull"]
    Update -->|"call"| RemovePedsIfThePoolGetsFull_callee
    GeneratePedsAtStartOfGame_callee["GeneratePedsAtStartOfGame"]
    Update -->|"call"| GeneratePedsAtStartOfGame_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    Update -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    Update -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    Update -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    Update -->|"call"| PedCreationDistMultiplier_callee
    AddToPopulation_callee["AddToPopulation"]
    Update -->|"call"| AddToPopulation_callee
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    Update -->|"call"| FindPlayerCentreOfWorld_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    Update -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    Update -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    Update -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    Update -->|"call"| PedCreationDistMultiplier_callee
    GeneratePedsAtAttractors_callee["GeneratePedsAtAttractors"]
    Update -->|"call"| GeneratePedsAtAttractors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPopulation` | `0x3222f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ManagePopulation` | `CPopulation` | `0x6cb840` | `0x6cb62c` | No | No |  |
| `RemovePedsIfThePoolGetsFull` | `CPopulation` | `0x6cbad4` | `0x6cb630` | No | No |  |
| `GeneratePedsAtStartOfGame` | `CPopulation` | `0x6cbd04` | `0x6cb66c` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cb740` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cb758` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cb760` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cb770` | No | No |  |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` | `0x6cb784` | No | No |  |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x6cb798` | No | Yes | FindPlayerCentreOfWorld |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cb7ac` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cb7bc` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cb7c4` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cb7cc` | No | No |  |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` | `0x6cb820` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942228` | — | — | DATA | No | Yes |
| `0x3222fc` | CPopulation::Update | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e360` | — | — | INDIRECTION | No | Yes |
| `0x8e84d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPopulation::Update | CPopulation | WRITE | Yes | Yes |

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

