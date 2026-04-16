# Function: `PlaceMallPedsAsStationaryGroup`

> **Qualified Name:** `CPopulation::PlaceMallPedsAsStationaryGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d078c` |
| **Signature** | `void PlaceMallPedsAsStationaryGroup(CVector * vCentrePos, Int32 iPedGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x6d078c` .. `0x6d092f` |

## Function Metadata

**Comment:**

Population.cpp:4059
DWARF DIE: e468df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d078c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void PlaceMallPedsAsStationaryGroup(CVector * vCentrePos, Int32 iPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PedIsAcceptableInCurrentZone @ 0x3231e0 | CPopCycle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: PlaceGroup @ 0x329af0 | CPedGroupPlacer
 * TYPE: ePedType | ePedType
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: CVector * | CVector
 */

/* Population.cpp:4059
   DWARF DIE: e468df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::PlaceMallPedsAsStationaryGroup(CVector *vCentrePos,Int32 iPedGroup)

{
  ePedType eGroupType;
  int MI;
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  CPedGroupPlacer aCStack_68 [8];
  
                    /* Unresolved local var: ePedType pedType@[???]
                       Unresolved local var: int iGangSize@[???]
                       Unresolved local var: CPedGroupPlacer groupPlacer@[???]
                       Unresolved local var: int iOccupation@[???] */
  if (CGame::currArea == AREA_MALL) {
                    /* Begin: inline int32 ChooseCivilianOccupation(bool bMustBeMale, bool
                       bMustBeFemale, Int32 MustHaveAnimGroup, Int32 AvoidThisOccupation, Int32
                       compatibleWithThisPedStat, bool bOnlyOnFoots, bool bTestForUsedOccupations,
                       bool bAtAttractor, char * pAttractorScriptName)
                       Unresolved local var: Int32 Usage@[???]
                       Unresolved local var: Int32 MaxUsage@[???]
                       Unresolved local var: Int32 i@[???] */
    iVar6 = 0;
    iVar3 = 5;
    if (NumberOfPedsInUseInterior < 0x15) {
      iVar3 = 3;
    }
    do {
      lVar4 = 0;
      do {
        MI = CStreaming::ms_pedsLoaded[lVar4];
        lVar5 = (long)MI;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool PedMICanBeCreatedInInterior(Int32 MI) */
                    /* Begin: inline bool IsSunbather(Int32 iModelID)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???] */
        if ((((((-1 < MI) && (CStreaming::ms_aInfoForModel[lVar5].m_status == '\x01')) &&
              (iVar6 == CModelInfo::ms_modelInfoPtrs[lVar5]->m_numRefs)) &&
             ((bVar1 = CPopCycle::PedIsAcceptableInCurrentZone(MI), bVar1 ||
              (CGame::currArea != AREA_MAIN_MAP)))) &&
            ((CGame::currArea == AREA_MAIN_MAP ||
             (0x10 < *(int *)CModelInfo::ms_modelInfoPtrs[lVar5][1].m_modelName - 6U)))) &&
           ((CWeather::Rain < 0.1 ||
            ((*(uint *)(CModelInfo::ms_modelInfoPtrs[lVar5][1].m_modelName + 4) & 0xfffffffe) !=
             0x26)))) goto LAB_006d08a8;
        bVar1 = lVar4 < 7;
        lVar4 = lVar4 + 1;
      } while (bVar1);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
    lVar5 = -1;
LAB_006d08a8:
                    /* Begin: inline int ComputeRandomisedGangSize(void) */
    eGroupType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[lVar5][1].m_modelName;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    CPedGroupPlacer::PlaceGroup
              (aCStack_68,eGroupType,(int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 4.0) + 1,
               vCentrePos,2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d07bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1 | `0x6d07c0` | **CBRANCH** | `` | `(ram, 0x6d090c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d0808` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x6d0810` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0x98c468, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 4 | `0x6d0810` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d0810` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 6 | `0x6d0810` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 7 | `0x6d0814` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d0814` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d0814` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d0814` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d0814` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6d0814` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6d0814` | **COPY** | `(unique, 0x1000011c, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 14 | `0x6d0818` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6d0818` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6d0818` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000011c, 8), (unique, 0x10000124, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6d0818` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d0818` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d0818` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d0818` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d0818` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006c, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d081c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 23 | `0x6d081c` | **CBRANCH** | `` | `(ram, 0x6d088c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6d0824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6d0824` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d0824` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6d0824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d0828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 29 | `0x6d082c` | **CBRANCH** | `` | `(ram, 0x6d088c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d0830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x6d0830` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d0830` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000074, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6d0834` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x6d0834` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d0838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 36 | `0x6d0838` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6d083c` | **CBRANCH** | `` | `(ram, 0x6d088c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d0844` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3231e0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 39 | `0x6d0844` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d0844` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d0844` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d084c` | **CBRANCH** | `` | `(ram, 0x6d0854, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6d0850` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x6d0850` | **CBRANCH** | `` | `(ram, 0x6d088c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6d0854` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x6d0854` | **CBRANCH** | `` | `(ram, 0x6d086c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6d0858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x6d0858` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d0858` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6d085c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 51 | `0x6d085c` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6d085c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d085c` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 54 | `0x6d0860` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 55 | `0x6d0864` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x10, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 56 | `0x6d0868` | **CBRANCH** | `` | `(ram, 0x6d088c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6d0870` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21720, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 58 | `0x6d0874` | **CBRANCH** | `` | `(ram, 0x6d08a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6d0878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x6d0878` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d0878` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6d087c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 63 | `0x6d087c` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6d087c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d087c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6d087c` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 67 | `0x6d0880` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 68 | `0x6d0884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 69 | `0x6d0888` | **CBRANCH** | `` | `(ram, 0x6d08a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6d088c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6d088c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6d088c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6d0890` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x6d0894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 75 | `0x6d0894` | **CBRANCH** | `` | `(ram, 0x6d0818, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6d0894` | **COPY** | `(unique, 0x10000124, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x6d0898` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x6d08a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 79 | `0x6d08a0` | **CBRANCH** | `` | `(ram, 0x6d0814, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6d08a4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 81 | `0x6d08a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6d08a8` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6d08a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6d08a8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d08b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x6d08b4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d08b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6d08c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 89 | `0x6d08c0` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6d08c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d08c0` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 92 | `0x6d08cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 93 | `0x6d08cc` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d08cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d08cc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d08d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 97 | `0x6d08e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 98 | `0x6d08e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 99 | `0x6d08ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 100 | `0x6d08f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 101 | `0x6d08f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x6d08f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d0908` | **CALL** | `` | `(ram, 0x329af0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 104 | `0x6d0908` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d0908` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6d0908` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6d090c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6d090c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6d090c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6d092c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x6d092c` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 112 | `0x6d092c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 113 | `0x6d092c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eGroupType | (unique, 0x48f00, 4) | ? | — | 294 | 355 | 61 |
| MI | (unique, 0x4d100, 4) | ? | — | 120 | 165 | 45 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 259 | 260 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 165 | 173 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 303 | 311 | 8 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 277 | 1147 | 870 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 113 | 1147 | 1034 |
| iVar3 | (register, 0x4050, 4) | ? | — | 785 | 1147 | 362 |
| iPedGroup | (register, 0x4008, 4) | ? | — | — | — | — |
| lVar4 | (unique, 0x1000011c, 8) | ? | — | 807 | 1172 | 365 |
| lVar4 | (unique, 0x10000124, 8) | ? | — | 807 | 1173 | 366 |
| lVar4 | (register, 0x4098, 8) | ? | — | 255 | 1155 | 900 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 813 | 1160 | 347 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 121 | 1162 | 1041 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 279 | 813 | 534 |
| vCentrePos | (register, 0x4000, 8) | ? | — | 355 | 355 | 0 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 264 | 967 | 703 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 156 | 967 | 811 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 966 | 967 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPedGroup | typedef Int32 sdword | 1 |
| vCentrePos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x6d0814 | MULTIEQUAL@0x6d0814, INT_SLESS@0x6d08a0 |
| lVar4 | (register, 0x4098, 8) | 0x6d0818 | PTRADD@0x6d0818, INT_ADD@0x6d0890, INT_SLESS@0x6d0894 |
| lVar5 | (register, 0x40a0, 8) | 0x6d08a8 | PTRADD@0x6d08b4 |
| iVar6 | (register, 0x40b0, 4) | 0x6d0814 | INT_EQUAL@0x6d0838, INT_ADD@0x6d0898 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 48

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d078c | — |
| block_1 | BlockNode | B1 | 0x6d07c4 | — |
| block_2 | BlockNode | B2 | 0x6d0810 | — |
| block_3 | BlockNode | B3 | 0x6d0814 | — |
| block_4 | BlockNode | B4 | 0x6d0818 | — |
| block_5 | BlockNode | B5 | 0x6d0820 | — |
| block_6 | BlockNode | B6 | 0x6d0830 | — |
| block_7 | BlockNode | B7 | 0x6d0840 | — |
| block_8 | BlockNode | B8 | 0x6d0850 | — |
| block_9 | BlockNode | B9 | 0x6d0854 | — |
| block_10 | BlockNode | B10 | 0x6d0858 | — |
| block_11 | BlockNode | B11 | 0x6d086c | — |
| block_12 | BlockNode | B12 | 0x6d0878 | — |
| block_13 | BlockNode | B13 | 0x6d088c | — |
| block_14 | BlockNode | B14 | 0x6d0898 | — |
| block_15 | BlockNode | B15 | 0x6d08a4 | — |
| block_16 | BlockNode | B16 | 0x6d08a8 | — |
| block_17 | BlockNode | B17 | 0x6d090c | — |
| stmt_0 | StmtNode | assignment | 0x6d07bc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6d07c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6d090c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d0808 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d0810 | 3 |
| expr_7 | ExprNode | (unique, 0x4100, 1) (ram, 0x98c468, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d0810 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d0810 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d0810 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 4) (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d0814 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d0814 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (register, 0x40b0, 4), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x6d0814 | 9 |
| expr_19 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d0814 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d0814 | 11 |
| expr_23 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d0814 | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4050, 4), (unique, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x6d0814 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6d0818 | 14 |
| expr_29 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d0818 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (unique, 0x4d100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d0818 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d0818 | 17 |
| expr_35 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d0818 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d0818 | 19 |
| expr_39 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d0818 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d0818 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006c, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x6d081c | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x4d100, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6d081c | 23 |
| expr_47 | ExprNode | None (ram, 0x6d088c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6d0824 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d0824 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d0824 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000005c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x6d0824 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d0828 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6d082c | 29 |
| expr_59 | ExprNode | None (ram, 0x6d088c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6d0830 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d0830 | 31 |
| expr_63 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d0830 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000074, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x6d0834 | 33 |
| expr_67 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d0834 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d0838 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d0838 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x6d083c | 37 |
| expr_75 | ExprNode | None (ram, 0x6d088c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6d0844 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x3231e0, 8), (unique, 0x4d100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d0844 | 39 |
| expr_79 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0xa5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d0844 | 40 |
| expr_81 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d0844 | 41 |
| expr_83 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xa5, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6d084c | 42 |
| expr_85 | ExprNode | None (ram, 0x6d0854, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d0850 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6d0850 | 44 |
| expr_89 | ExprNode | None (ram, 0x6d088c, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d0854 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6d0854 | 46 |
| expr_93 | ExprNode | None (ram, 0x6d086c, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6d0858 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d0858 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d0858 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x6d085c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d085c | 51 |
| expr_103 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d085c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d085c | 53 |
| expr_107 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d0860 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d0864 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (const, 0x10, 4), (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6d0868 | 56 |
| expr_113 | ExprNode | None (ram, 0x6d088c, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d0870 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (ram, 0xe21720, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6d0874 | 58 |
| expr_117 | ExprNode | None (ram, 0x6d08a8, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6d0878 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d0878 | 60 |
| expr_121 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d0878 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | load | 0x6d087c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d087c | 63 |
| expr_127 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d087c | 64 |
| expr_129 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d087c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d087c | 66 |
| expr_133 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d0880 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d0884 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x26, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6d0888 | 69 |
| expr_139 | ExprNode | None (ram, 0x6d08a8, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d088c | 70 |
| expr_141 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)... | — | — |
| stmt_142 | StmtNode | assignment | 0x6d088c | 71 |
| expr_143 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_144 | StmtNode | assignment | 0x6d088c | 72 |
| expr_145 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)... | — | — |
| stmt_146 | StmtNode | assignment | 0x6d0890 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d0894 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 8), (const, 0x7, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6d0894 | 75 |
| expr_151 | ExprNode | None (ram, 0x6d0818, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d0894 | 76 |
| expr_153 | ExprNode | (unique, 0x10000124, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d0898 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d08a0 | 78 |
| expr_157 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6d08a0 | 79 |
| expr_159 | ExprNode | None (ram, 0x6d0814, 1), (unique, 0x2400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d08a4 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d08a8 | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x6d08a8 | 82 |
| expr_165 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d08a8 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d08a8 | 84 |
| expr_169 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_170 | StmtNode | load | 0x6d08b4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d08b4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d08b4 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x6d08c0 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d08c0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d08c0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d08c0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6d08cc | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d08cc | 93 |
| expr_187 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x12f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d08cc | 94 |
| expr_189 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x12f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d08cc | 95 |
| expr_191 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x12f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d08d8 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d08e0 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d08e4 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d08ec | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d08f0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d08f4 | 101 |
| expr_203 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d08f8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_206 | StmtNode | call | 0x6d0908 | 103 |
| expr_207 | ExprNode | None (ram, 0x329af0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (unique,... | — | — |
| stmt_208 | StmtNode | assignment | 0x6d0908 | 104 |
| expr_209 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x163, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d0908 | 105 |
| expr_211 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x163, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d0908 | 106 |
| expr_213 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x163, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d090c | 107 |
| expr_215 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d090c | 108 |
| expr_217 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d090c | 109 |
| expr_219 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_220 | StmtNode | return | 0x6d092c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d092c | 111 |
| expr_223 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d092c | 112 |
| expr_225 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d092c | 113 |
| expr_227 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d07bc | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x4, 4) | inferred |
| 1 | 0x6d07c0 | if ((register, 0x108, 1)) goto (ram, 0x6d090c, 1) |  | (ram, 0x6d090c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6d0808 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x6d0810 | (unique, 0x4100, 1) = int_sless((ram, 0x98c468, 4), (const, 0x15, 4)) | (unique, 0x4100, 1) | (ram, 0x98c468, 4), (const, 0x15, 4) | inferred |
| 4 | 0x6d0810 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 5 | 0x6d0810 | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 6 | 0x6d0810 | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 7 | 0x6d0814 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6d0814 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 9 | 0x6d0814 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 10 | 0x6d0814 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 11 | 0x6d0814 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 12 | 0x6d0814 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 13 | 0x6d0814 | (unique, 0x1000011c, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000011c, 8) | (register, 0x4098, 8) | inferred |
| 14 | 0x6d0818 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6d0818 | (register, 0x40a0, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40a0, 8) | (unique, 0x4d100, 4) | inferred |
| 16 | 0x6d0818 | (register, 0x4098, 8) = phi((unique, 0x1000011c, 8), (unique, 0x10000124, 8)) | (register, 0x4098, 8) | (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | inferred |
| 17 | 0x6d0818 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 18 | 0x6d0818 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 19 | 0x6d0818 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 20 | 0x6d0818 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 21 | 0x6d0818 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006c, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6d081c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x4d100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x4d100, 4) | inferred |
| 23 | 0x6d081c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d088c, 1) |  | (ram, 0x6d088c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x6d0824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6d0824 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 26 | 0x6d0824 | (unique, 0x100000cc, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 27 | 0x6d0824 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6d0828 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 29 | 0x6d082c | if ((register, 0x108, 1)) goto (ram, 0x6d088c, 1) |  | (ram, 0x6d088c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6d0830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x6d0830 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 32 | 0x6d0830 | (unique, 0xe300, 8) = ptradd((unique, 0x10000074, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000074, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6d0834 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x6d0834 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 35 | 0x6d0838 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x6d0838 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 37 | 0x6d083c | if ((register, 0x108, 1)) goto (ram, 0x6d088c, 1) |  | (ram, 0x6d088c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6d0844 | (register, 0x4000, 1) = (ram, 0x3231e0, 8)((unique, 0x4d100, 4)) | (register, 0x4000, 1) | (ram, 0x3231e0, 8), (unique, 0x4d100, 4) | inferred |
| 39 | 0x6d0844 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0xa5, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0xa5, 4) | inferred |
| 40 | 0x6d0844 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa5, 4) | inferred |
| 41 | 0x6d0844 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xa5, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xa5, 4) | inferred |
| 42 | 0x6d084c | if ((register, 0x4000, 1)) goto (ram, 0x6d0854, 1) |  | (ram, 0x6d0854, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x6d0850 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6d0850 | if ((unique, 0x31500, 1)) goto (ram, 0x6d088c, 1) |  | (ram, 0x6d088c, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x6d0854 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 46 | 0x6d0854 | if ((unique, 0x31500, 1)) goto (ram, 0x6d086c, 1) |  | (ram, 0x6d086c, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x6d0858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x6d0858 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 49 | 0x6d0858 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6d085c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 51 | 0x6d085c | (unique, 0x100000e4, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 52 | 0x6d085c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0xc, 8) | inferred |
| 53 | 0x6d085c | (unique, 0x1000012c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000012c, 8) | (unique, 0xc000, 8) | inferred |
| 54 | 0x6d0860 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 55 | 0x6d0864 | (register, 0x105, 1) = int_less((const, 0x10, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x10, 4), (unique, 0x78c00, 4) | inferred |
| 56 | 0x6d0868 | if ((register, 0x105, 1)) goto (ram, 0x6d088c, 1) |  | (ram, 0x6d088c, 1), (register, 0x105, 1) | inferred |
| 57 | 0x6d0870 | (register, 0x100, 1) = float_less((ram, 0xe21720, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (ram, 0xe21720, 4), (const, 0x3dcccccd, 4) | inferred |
| 58 | 0x6d0874 | if ((register, 0x100, 1)) goto (ram, 0x6d08a8, 1) |  | (ram, 0x6d08a8, 1), (register, 0x100, 1) | inferred |
| 59 | 0x6d0878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x6d0878 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 61 | 0x6d0878 | (unique, 0xe300, 8) = ptradd((unique, 0x10000084, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6d087c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 63 | 0x6d087c | (unique, 0x100000f4, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000f4, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 64 | 0x6d087c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0xc, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0xc, 8) | inferred |
| 65 | 0x6d087c | (unique, 0xc000, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6d087c | (unique, 0x10000134, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8) | inferred |
| 67 | 0x6d0880 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 68 | 0x6d0884 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x26, 4) | inferred |
| 69 | 0x6d0888 | if ((register, 0x108, 1)) goto (ram, 0x6d08a8, 1) |  | (ram, 0x6d08a8, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6d088c | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0... | inferred |
| 71 | 0x6d088c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 72 | 0x6d088c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 73 | 0x6d0890 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 74 | 0x6d0894 | (unique, 0x2400, 1) = int_sless((register, 0x4098, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (register, 0x4098, 8), (const, 0x7, 8) | inferred |
| 75 | 0x6d0894 | if ((unique, 0x2400, 1)) goto (ram, 0x6d0818, 1) |  | (ram, 0x6d0818, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x6d0894 | (unique, 0x10000124, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000124, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x6d0898 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 78 | 0x6d08a0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 79 | 0x6d08a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6d0814, 1) |  | (ram, 0x6d0814, 1), (unique, 0x2400, 1) | inferred |
| 80 | 0x6d08a4 | (register, 0x40a0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 81 | 0x6d08a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 82 | 0x6d08a8 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 83 | 0x6d08a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 84 | 0x6d08a8 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 85 | 0x6d08b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x6d08b4 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 87 | 0x6d08b4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6d08c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 89 | 0x6d08c0 | (unique, 0x1000010c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 90 | 0x6d08c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0xc, 8) | inferred |
| 91 | 0x6d08c0 | (unique, 0x1000013c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000013c, 8) | (unique, 0xc000, 8) | inferred |
| 92 | 0x6d08cc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 93 | 0x6d08cc | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x12f, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x12f, 4) | inferred |
| 94 | 0x6d08cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12f, 4) | inferred |
| 95 | 0x6d08cc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x12f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x12f, 4) | inferred |
| 96 | 0x6d08d8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 97 | 0x6d08e0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 98 | 0x6d08e4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 99 | 0x6d08ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 100 | 0x6d08f0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x6d08f4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 102 | 0x6d08f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 103 | 0x6d0908 | (ram, 0x329af0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (unique, 0x23d00, 4), (register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x329af0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (un... | inferred |
| 104 | 0x6d0908 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x163, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x163, 4) | inferred |
| 105 | 0x6d0908 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x163, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x163, 4) | inferred |
| 106 | 0x6d0908 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x163, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x163, 4) | inferred |
| 107 | 0x6d090c | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 108 | 0x6d090c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 109 | 0x6d090c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 110 | 0x6d092c | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x6d092c | (ram, 0x98c468, 4) = copy((ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4) | inferred |
| 112 | 0x6d092c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 113 | 0x6d092c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6d078c\n0x6d07c0"]
    BB1["Block 1\n0x6d07c4\n0x6d0810"]
    BB2["Block 2\n0x6d0810\n0x6d0810"]
    BB3["Block 3\n0x6d0814\n0x6d0814"]
    BB4["Block 4\n0x6d0818\n0x6d081c"]
    BB5["Block 5\n0x6d0820\n0x6d082c"]
    BB6["Block 6\n0x6d0830\n0x6d083c"]
    BB7["Block 7\n0x6d0840\n0x6d084c"]
    BB8["Block 8\n0x6d0850\n0x6d0850"]
    BB9["Block 9\n0x6d0854\n0x6d0854"]
    BB10["Block 10\n0x6d0858\n0x6d0868"]
    BB11["Block 11\n0x6d086c\n0x6d0874"]
    BB12["Block 12\n0x6d0878\n0x6d0888"]
    BB13["Block 13\n0x6d088c\n0x6d0894"]
    BB14["Block 14\n0x6d0898\n0x6d08a0"]
    BB15["Block 15\n0x6d08a4\n0x6d08a4"]
    BB16["Block 16\n0x6d08a8\n0x6d0908"]
    BB17["Block 17\n0x6d090c\n0x6d092c"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB3
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d078c | 0x6d07c0 | 0 | 2 |
| 1 | 0x6d07c4 | 0x6d0810 | 1 | 2 |
| 2 | 0x6d0810 | 0x6d0810 | 1 | 1 |
| 3 | 0x6d0814 | 0x6d0814 | 3 | 1 |
| 4 | 0x6d0818 | 0x6d081c | 2 | 2 |
| 5 | 0x6d0820 | 0x6d082c | 1 | 2 |
| 6 | 0x6d0830 | 0x6d083c | 1 | 2 |
| 7 | 0x6d0840 | 0x6d084c | 1 | 2 |
| 8 | 0x6d0850 | 0x6d0850 | 1 | 2 |
| 9 | 0x6d0854 | 0x6d0854 | 2 | 2 |
| 10 | 0x6d0858 | 0x6d0868 | 1 | 2 |
| 11 | 0x6d086c | 0x6d0874 | 2 | 2 |
| 12 | 0x6d0878 | 0x6d0888 | 1 | 2 |
| 13 | 0x6d088c | 0x6d0894 | 6 | 2 |
| 14 | 0x6d0898 | 0x6d08a0 | 1 | 2 |
| 15 | 0x6d08a4 | 0x6d08a4 | 1 | 1 |
| 16 | 0x6d08a8 | 0x6d0908 | 3 | 1 |
| 17 | 0x6d090c | 0x6d092c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6d078c\n0x6d07c3"]
    BB1["Block 1\n0x6d07c4\n0x6d0813"]
    BB2["Block 2\n0x6d0814\n0x6d0817"]
    BB3["Block 3\n0x6d0818\n0x6d081f"]
    BB4["Block 4\n0x6d0820\n0x6d082f"]
    BB5["Block 5\n0x6d0830\n0x6d083f"]
    BB6["Block 6\n0x6d0840\n0x6d084f"]
    BB7["Block 7\n0x6d0850\n0x6d0853"]
    BB8["Block 8\n0x6d0854\n0x6d0857"]
    BB9["Block 9\n0x6d0858\n0x6d086b"]
    BB10["Block 10\n0x6d086c\n0x6d0877"]
    BB11["Block 11\n0x6d0878\n0x6d088b"]
    BB12["Block 12\n0x6d088c\n0x6d0897"]
    BB13["Block 13\n0x6d0898\n0x6d08a3"]
    BB14["Block 14\n0x6d08a4\n0x6d08a7"]
    BB15["Block 15\n0x6d08a8\n0x6d090b"]
    BB16["Block 16\n0x6d090c\n0x6d092f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d078c | 0x6d07c3 | 14 |
| 1 | 0x6d07c4 | 0x6d0813 | 20 |
| 2 | 0x6d0814 | 0x6d0817 | 1 |
| 3 | 0x6d0818 | 0x6d081f | 2 |
| 4 | 0x6d0820 | 0x6d082f | 4 |
| 5 | 0x6d0830 | 0x6d083f | 4 |
| 6 | 0x6d0840 | 0x6d084f | 4 |
| 7 | 0x6d0850 | 0x6d0853 | 1 |
| 8 | 0x6d0854 | 0x6d0857 | 1 |
| 9 | 0x6d0858 | 0x6d086b | 5 |
| 10 | 0x6d086c | 0x6d0877 | 3 |
| 11 | 0x6d0878 | 0x6d088b | 5 |
| 12 | 0x6d088c | 0x6d0897 | 3 |
| 13 | 0x6d0898 | 0x6d08a3 | 3 |
| 14 | 0x6d08a4 | 0x6d08a7 | 1 |
| 15 | 0x6d08a8 | 0x6d090b | 25 |
| 16 | 0x6d090c | 0x6d092f | 9 |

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
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 4 | 13 |
| 13 | 14 |
| 14 | 15 |
| 4 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPedGroup | typedef Int32 sdword |
| parameter | vCentrePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3231e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329af0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaceMallPedsAsStationaryGroup["PlaceMallPedsAsStationaryGroup"]
    PedIsAcceptableInCurrentZone_callee["PedIsAcceptableInCurrentZone"]
    PlaceMallPedsAsStationaryGroup -->|"call"| PedIsAcceptableInCurrentZone_callee
    rand_callee["rand"]
    PlaceMallPedsAsStationaryGroup -->|"call"| rand_callee
    PlaceGroup_callee["PlaceGroup"]
    PlaceMallPedsAsStationaryGroup -->|"call"| PlaceGroup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PedIsAcceptableInCurrentZone` | `CPopCycle` | `0x3231e0` | `0x6d0844` | No | Yes | PedIsAcceptableInCurrentZone |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6d08cc` | No | Yes | rand |
| `PlaceGroup` | `CPedGroupPlacer` | `0x329af0` | `0x6d0908` | No | Yes | PlaceGroup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e4f8` | — | — | INDIRECTION | No | Yes |
| `0x8e8c30` | — | — | DATA | No | Yes |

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

