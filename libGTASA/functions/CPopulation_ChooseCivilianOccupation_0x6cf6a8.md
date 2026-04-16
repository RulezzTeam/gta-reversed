# Function: `ChooseCivilianOccupation`

> **Qualified Name:** `CPopulation::ChooseCivilianOccupation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cf6a8` |
| **Signature** | `int32 ChooseCivilianOccupation(bool bMustBeMale, bool bMustBeFemale, Int32 MustHaveAnimGroup, Int32 AvoidThisOccupation, Int32 compatibleWithThisPedStat, bool bOnlyOnFoots, bool bTestForUsedOccupations, bool bAtAttractor, char * pAttractorScriptName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x6cf6a8` .. `0x6cf8df` |

## Function Metadata

**Comment:**

Population.cpp:2447
DWARF DIE: e451c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cf6a8
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: int32 ChooseCivilianOccupation(bool bMustBeMale, bool bMustBeFemale, Int32 MustHaveAnimGroup, Int32 AvoidThisOccupation, Int32 compatibleWithThisPedStat, bool bOnlyOnFoots, bool bTestForUsedOccupations, bool bAtAttractor, char * pAttractorScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PedIsAcceptableInCurrentZone @ 0x3231e0 | CPopCycle
 * CALLEE: PedMICanBeCreatedAtThisAttractor @ 0x6cf4dc | CPopulation
 * CALLEE: ArePedStatsCompatible @ 0x6cf34c | CPopulation
 * TYPE: eVisibleArea | eVisibleArea
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 */

/* Population.cpp:2447
   DWARF DIE: e451c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CPopulation::ChooseCivilianOccupation
                (bool bMustBeMale,bool bMustBeFemale,Int32 MustHaveAnimGroup,
                Int32 AvoidThisOccupation,Int32 compatibleWithThisPedStat,bool bOnlyOnFoots,
                bool bTestForUsedOccupations,bool bAtAttractor,char *pAttractorScriptName)

{
  int MI;
  eVisibleArea eVar1;
  bool bVar2;
  bool8 bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int32 iVar7;
  
                    /* Unresolved local var: Int32 MaxUsage@[???]
                       Unresolved local var: Int32 Usage@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 MI@[???] */
  iVar4 = 5;
  if (NumberOfPedsInUseInterior < 0x15 || CGame::currArea == AREA_MAIN_MAP) {
    iVar4 = 3;
  }
  iVar5 = 0;
  if (!bTestForUsedOccupations) {
    iVar4 = 7;
  }
  do {
    lVar6 = 0;
    do {
      MI = CStreaming::ms_pedsLoaded[lVar6];
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline int32 GetNumRefs(CBaseModelInfo * this) */
                    /* Begin: inline bool IsMale(Int32 iOccupation)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???] */
                    /* Begin: inline bool IsFemale(Int32 iOccupation)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???] */
                    /* Begin: inline bool PedMICanBeCreatedAtAttractor(Int32 MI) */
                    /* Begin: inline bool PedMICanBeCreatedInInterior(Int32 MI) */
      if ((((((((-1 < MI) && (CStreaming::ms_aInfoForModel[MI].m_status == '\x01')) &&
              (MI != AvoidThisOccupation)) && (iVar5 == CModelInfo::ms_modelInfoPtrs[MI]->m_numRefs)
             ) && (((bVar2 = CPopCycle::PedIsAcceptableInCurrentZone(MI), eVar1 = CGame::currArea,
                    bVar2 || (CGame::currArea != AREA_MAIN_MAP)) &&
                   ((!bOnlyOnFoots ||
                    (((byte)CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName[9] >> 4 & 1) != 0))))))
           && ((!bMustBeMale || (*(int *)CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName == 4)))) &&
          ((!bMustBeFemale || (*(int *)CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName == 5)))) &&
         (((((MustHaveAnimGroup < 0 ||
             (CModelInfo::ms_modelInfoPtrs[MI][1].m_hashKey == MustHaveAnimGroup)) &&
            ((!bAtAttractor ||
             ((5 < *(int *)CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName - 0x11U &&
              (bVar2 = PedMICanBeCreatedAtThisAttractor(MI,pAttractorScriptName), bVar2)))))) &&
           ((eVar1 == AREA_MAIN_MAP ||
            (0x10 < *(int *)CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName - 6U)))) &&
          ((compatibleWithThisPedStat < 0 ||
           (bVar3 = ArePedStatsCompatible
                              (*(int32 *)(CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName + 4),
                               compatibleWithThisPedStat), bVar3 != '\0')))))) {
        if (CWeather::Rain < 0.1) {
          return MI;
        }
                    /* Begin: inline bool IsSunbather(Int32 iModelID)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???] */
        if ((*(uint *)(CModelInfo::ms_modelInfoPtrs[MI][1].m_modelName + 4) & 0xfffffffe) != 0x26) {
          return MI;
        }
      }
      bVar2 = lVar6 < 7;
      lVar6 = lVar6 + 1;
    } while (bVar2);
    iVar5 = iVar5 + 1;
    if (iVar4 <= iVar5) {
      iVar7 = 7;
      if (bTestForUsedOccupations) {
        iVar7 = -1;
      }
      return iVar7;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cf724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x6cf72c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6cf72c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 3 | `0x6cf72c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6cf72c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 5 | `0x6cf72c` | **INT_SLESS** | `(unique, 0x10000068, 1)` | `(ram, 0x98c468, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 6 | `0x6cf72c` | **BOOL_OR** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000068, 1), (register, 0x108, 1)` | Boolean OR |
| 7 | `0x6cf738` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x6cf740` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000007f, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6cf740` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 10 | `0x6cf740` | **BOOL_NEGATE** | `(unique, 0x1000007f, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 11 | `0x6cf74c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6cf74c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6cf74c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6cf74c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6cf74c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6cf74c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6cf74c` | **COPY** | `(unique, 0x10000203, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6cf750` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x6cf750` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000203, 8), (unique, 0x1000020b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6cf750` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6cf750` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6cf750` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6cf750` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6cf750` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a6, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6cf754` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 26 | `0x6cf754` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x6cf758` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6cf760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x6cf760` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6cf760` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000096, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6cf760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6cf764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 42 | `0x6cf768` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6cf76c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 44 | `0x6cf770` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6cf774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x6cf774` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6cf774` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ae, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6cf778` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x6cf778` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6cf77c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 51 | `0x6cf77c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x6cf780` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6cf788` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3231e0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 54 | `0x6cf788` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cf788` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6cf788` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6cf788` | **COPY** | `(unique, 0x100001ff, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 58 | `0x6cf798` | **CBRANCH** | `` | `(ram, 0x6cf7a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6cf79c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x6cf79c` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6cf7a4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 62 | `0x6cf7a4` | **CBRANCH** | `` | `(ram, 0x6cf7b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6cf7a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x6cf7a8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6cf7a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b6, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6cf7ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x6cf7ac` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6cf7ac` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6cf7ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6cf7b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x6cf7b0` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6cf7b0` | **INT_RIGHT** | `(unique, 0x10000071, 1)` | `(unique, 0x10000213, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x6cf7b0` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x10000071, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0x6cf7b0` | **CAST** | `(unique, 0x10000213, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 75 | `0x6cf7b8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 76 | `0x6cf7b8` | **CBRANCH** | `` | `(ram, 0x6cf7cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6cf7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x6cf7bc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6cf7bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000be, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6cf7c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 81 | `0x6cf7c0` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6cf7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6cf7c0` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 84 | `0x6cf7c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 85 | `0x6cf7c8` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6cf7d0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 87 | `0x6cf7d0` | **CBRANCH** | `` | `(ram, 0x6cf7e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6cf7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x6cf7d4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6cf7d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c6, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6cf7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 92 | `0x6cf7d8` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6cf7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6cf7d8` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x6cf7dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 96 | `0x6cf7e0` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6cf7e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 98 | `0x6cf7e8` | **CBRANCH** | `` | `(ram, 0x6cf800, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6cf7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x6cf7ec` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6cf7ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ce, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6cf7f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x6cf7f4` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6cf7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6cf7f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 106 | `0x6cf7fc` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6cf804` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4038, 1)` | Boolean NOT (logical negation) |
| 108 | `0x6cf804` | **CBRANCH** | `` | `(ram, 0x6cf82c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6cf808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x6cf808` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6cf808` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d6, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6cf80c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 113 | `0x6cf80c` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6cf80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6cf80c` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 116 | `0x6cf810` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Integer subtraction |
| 117 | `0x6cf814` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 118 | `0x6cf818` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6cf824` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6cf4dc, 8), (unique, 0x49a00, 4), (stack, 0x0, 8)` | Direct function call |
| 120 | `0x6cf824` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6cf824` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6cf824` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6cf828` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6cf82c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001ff, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x6cf82c` | **CBRANCH** | `` | `(ram, 0x6cf844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6cf82c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6cf82c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6cf82c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6cf830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x6cf830` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6cf830` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000de, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6cf834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 133 | `0x6cf834` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6cf834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6cf834` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 136 | `0x6cf838` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 137 | `0x6cf83c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x10, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 138 | `0x6cf840` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6cf848` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 140 | `0x6cf848` | **CBRANCH** | `` | `(ram, 0x6cf864, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6cf84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x6cf84c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6cf84c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6cf854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 145 | `0x6cf854` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6cf854` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6cf854` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6cf854` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 149 | `0x6cf858` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6cf34c, 8), (unique, 0x48f00, 4), (register, 0x4020, 4)` | Direct function call |
| 150 | `0x6cf858` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6cf858` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6cf858` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6cf860` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x6cf860` | **CBRANCH** | `` | `(ram, 0x6cf88c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6cf864` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6cf864` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6cf864` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6cf870` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21720, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 159 | `0x6cf874` | **CBRANCH** | `` | `(ram, 0x6cf8b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6cf878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 161 | `0x6cf878` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6cf878` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ee, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6cf87c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 164 | `0x6cf87c` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6cf87c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6cf87c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6cf87c` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 168 | `0x6cf880` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 169 | `0x6cf884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 170 | `0x6cf888` | **CBRANCH** | `` | `(ram, 0x6cf8b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6cf88c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6cf88c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6cf88c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6cf890` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 175 | `0x6cf894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d0, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 176 | `0x6cf894` | **CBRANCH** | `` | `(ram, 0x6cf750, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6cf894` | **COPY** | `(unique, 0x1000020b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 178 | `0x6cf89c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 179 | `0x6cf8a4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x3b200, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 180 | `0x6cf8a4` | **CBRANCH** | `` | `(ram, 0x6cf74c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6cf8b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 182 | `0x6cf8b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6cf8b4` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 184 | `0x6cf8b8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6cf8dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 186 | `0x6cf8dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 187 | `0x6cf8dc` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 188 | `0x6cf8dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 189 | `0x6cf8dc` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 190 | `0x6cf8dc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 191 | `0x6cf8dc` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 192 | `0x6cf8dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 193 | `0x6cf8dc` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 194 | `0x6cf8dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 195 | `0x6cf8dc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 196 | `0x6cf8dc` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 197 | `0x6cf8dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 198 | `0x6cf8dc` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 199 | `0x6cf8dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (unique, 0x100001ff, 4) | ? | — | 384 | 1685 | 1301 |
| MI | (unique, 0x49a00, 4) | ? | — | 167 | 1684 | 1517 |
| bVar3 | (register, 0x4000, 1) | ? | — | 428 | 431 | 3 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 495 | 496 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 223 | 234 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 378 | 383 | 5 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 503 | 1290 | 787 |
| iVar5 | (register, 0x4098, 4) | ? | — | 214 | 1290 | 1076 |
| iVar5 | (register, 0x4098, 4) | ? | — | 1289 | 1290 | 1 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 516 | 1610 | 1094 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 764 | 1610 | 846 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 140 | 764 | 624 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 156 | 1610 | 1454 |
| iVar4 | (register, 0x4050, 4) | ? | — | 764 | 1110 | 346 |
| bMustBeFemale | (register, 0x4008, 1) | ? | — | 291 | 291 | 0 |
| iVar7 | (unique, 0x3cc00, 4) | ? | — | 534 | 1294 | 760 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1294 | 1332 | 38 |
| iVar7 | (register, 0x40e0, 4) | ? | — | 939 | 1294 | 355 |
| bMustBeMale | (register, 0x4000, 1) | ? | — | 263 | 263 | 0 |
| lVar6 | (unique, 0x10000203, 8) | ? | — | 1169 | 1686 | 517 |
| lVar6 | (unique, 0x1000020b, 8) | ? | — | 1169 | 1687 | 518 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 491 | 1623 | 1132 |
| AvoidThisOccupation | (register, 0x4018, 4) | ? | — | 196 | 196 | 0 |
| MustHaveAnimGroup | (register, 0x4010, 4) | ? | — | 319 | 337 | 18 |
| bOnlyOnFoots | (register, 0x4028, 1) | ? | — | 242 | 242 | 0 |
| compatibleWithThisPedStat | (register, 0x4020, 4) | ? | — | 413 | 428 | 15 |
| bAtAttractor | (register, 0x4038, 1) | ? | — | 349 | 349 | 0 |
| bTestForUsedOccupations | (register, 0x4030, 1) | ? | — | 533 | 1557 | 1024 |
| pAttractorScriptName | (stack, 0x0, 8) | ? | — | 378 | 378 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMustBeFemale | bool | 1 |
| bMustBeMale | bool | 1 |
| AvoidThisOccupation | typedef Int32 sdword | 1 |
| MustHaveAnimGroup | typedef Int32 sdword | 1 |
| bOnlyOnFoots | bool | 1 |
| compatibleWithThisPedStat | typedef Int32 sdword | 1 |
| bAtAttractor | bool | 1 |
| bTestForUsedOccupations | bool | 1 |
| pAttractorScriptName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4098, 4) | 0x6cf74c | INT_EQUAL@0x6cf77c, INT_ADD@0x6cf89c |
| iVar4 | (unique, 0x3b200, 4) | 0x6cf74c | MULTIEQUAL@0x6cf74c, INT_SLESSEQUAL@0x6cf8a4 |
| iVar4 | (unique, 0x3b200, 4) | 0x6cf72c | MULTIEQUAL@0x6cf74c |
| iVar7 | (register, 0x40e0, 4) | 0x6cf8b8 | COPY@0x6cf8dc |
| lVar6 | (register, 0x40d0, 8) | 0x6cf750 | PTRADD@0x6cf750, INT_ADD@0x6cf890, INT_SLESS@0x6cf894 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 73

## Decompiler AST

Nodes: 436 | Edges: 435

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cf6a8 | — |
| block_1 | BlockNode | B1 | 0x6cf72c | — |
| block_2 | BlockNode | B2 | 0x6cf72c | — |
| block_3 | BlockNode | B3 | 0x6cf740 | — |
| block_4 | BlockNode | B4 | 0x6cf74c | — |
| block_5 | BlockNode | B5 | 0x6cf750 | — |
| block_6 | BlockNode | B6 | 0x6cf758 | — |
| block_7 | BlockNode | B7 | 0x6cf76c | — |
| block_8 | BlockNode | B8 | 0x6cf774 | — |
| block_9 | BlockNode | B9 | 0x6cf784 | — |
| block_10 | BlockNode | B10 | 0x6cf79c | — |
| block_11 | BlockNode | B11 | 0x6cf7a0 | — |
| block_12 | BlockNode | B12 | 0x6cf7a8 | — |
| block_13 | BlockNode | B13 | 0x6cf7b4 | — |
| block_14 | BlockNode | B14 | 0x6cf7bc | — |
| block_15 | BlockNode | B15 | 0x6cf7cc | — |
| block_16 | BlockNode | B16 | 0x6cf7d4 | — |
| block_17 | BlockNode | B17 | 0x6cf7e4 | — |
| block_18 | BlockNode | B18 | 0x6cf7ec | — |
| block_19 | BlockNode | B19 | 0x6cf800 | — |
| block_20 | BlockNode | B20 | 0x6cf808 | — |
| block_21 | BlockNode | B21 | 0x6cf81c | — |
| block_22 | BlockNode | B22 | 0x6cf82c | — |
| block_23 | BlockNode | B23 | 0x6cf830 | — |
| block_24 | BlockNode | B24 | 0x6cf844 | — |
| block_25 | BlockNode | B25 | 0x6cf84c | — |
| block_26 | BlockNode | B26 | 0x6cf864 | — |
| block_27 | BlockNode | B27 | 0x6cf8b8 | — |
| block_28 | BlockNode | B28 | 0x6cf878 | — |
| block_29 | BlockNode | B29 | 0x6cf8b8 | — |
| block_30 | BlockNode | B30 | 0x6cf88c | — |
| block_31 | BlockNode | B31 | 0x6cf898 | — |
| block_32 | BlockNode | B32 | 0x6cf8a8 | — |
| block_33 | BlockNode | B33 | 0x6cf8b4 | — |
| block_34 | BlockNode | B34 | 0x6cf8b8 | — |
| stmt_0 | StmtNode | assignment | 0x6cf724 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6cf72c | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cf72c | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cf72c | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cf72c | 4 |
| expr_9 | ExprNode | (register, 0x4050, 4) (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cf72c | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 1) (ram, 0x98c468, 4), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cf72c | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x10000068, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cf738 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6cf740 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cf740 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cf740 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007f, 1) (register, 0x4030, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cf74c | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cf74c | 12 |
| expr_25 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (register, 0x4098, 4), (register,... | — | — |
| stmt_26 | StmtNode | assignment | 0x6cf74c | 13 |
| expr_27 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cf74c | 14 |
| expr_29 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cf74c | 15 |
| expr_31 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cf74c | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3... | — | — |
| stmt_34 | StmtNode | assignment | 0x6cf74c | 17 |
| expr_35 | ExprNode | (unique, 0x10000203, 8) (register, 0x40d0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6cf750 | 18 |
| expr_37 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cf750 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cf750 | 20 |
| expr_41 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cf750 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cf750 | 22 |
| expr_45 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cf750 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cf750 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a6, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x6cf754 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x49a00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6cf754 | 26 |
| expr_53 | ExprNode | None (ram, 0x6cf88c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cf758 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cf758 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cf758 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cf758 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cf758 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cf758 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cf758 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cf758 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cf758 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cf758 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6cf760 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cf760 | 38 |
| expr_77 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cf760 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000096, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x6cf760 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014e, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cf764 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6cf768 | 42 |
| expr_85 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cf76c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4018, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6cf770 | 44 |
| expr_89 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6cf774 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cf774 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cf774 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ae, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | load | 0x6cf778 | 48 |
| expr_97 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cf778 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cf77c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4098, 4), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cf77c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x6cf780 | 52 |
| expr_105 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | call | 0x6cf788 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x3231e0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cf788 | 54 |
| expr_109 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0xdf, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cf788 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xdf, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cf788 | 56 |
| expr_113 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xdf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cf788 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ff, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6cf798 | 58 |
| expr_117 | ExprNode | None (ram, 0x6cf7a0, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cf79c | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6cf79c | 60 |
| expr_121 | ExprNode | None (ram, 0x6cf88c, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cf7a4 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (register, 0x4028, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6cf7a4 | 62 |
| expr_125 | ExprNode | None (ram, 0x6cf7b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6cf7a8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cf7a8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cf7a8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b6, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | load | 0x6cf7ac | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cf7ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cf7ac | 68 |
| expr_137 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cf7ac | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cf7b0 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6cf7b0 | 71 |
| expr_143 | ExprNode | None (ram, 0x6cf88c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cf7b0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000213, 1), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cf7b0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000071, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cf7b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000213, 1) (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cf7b8 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x6cf7b8 | 76 |
| expr_153 | ExprNode | None (ram, 0x6cf7cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6cf7bc | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cf7bc | 78 |
| expr_157 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cf7bc | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000be, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | load | 0x6cf7c0 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cf7c0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cf7c0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017e, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cf7c0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000214, 8) (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cf7c4 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6cf7c8 | 85 |
| expr_171 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cf7d0 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x6cf7d0 | 87 |
| expr_175 | ExprNode | None (ram, 0x6cf7e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6cf7d4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cf7d4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cf7d4 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c6, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | load | 0x6cf7d8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000021c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cf7d8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cf7d8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018e, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cf7d8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cf7dc | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6cf7e0 | 96 |
| expr_193 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cf7e8 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x6cf7e8 | 98 |
| expr_197 | ExprNode | None (ram, 0x6cf800, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | load | 0x6cf7ec | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cf7ec | 100 |
| expr_201 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cf7ec | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ce, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | load | 0x6cf7f4 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cf7f4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cf7f4 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cf7f8 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6cf7fc | 106 |
| expr_213 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cf804 | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (register, 0x4038, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x6cf804 | 108 |
| expr_217 | ExprNode | None (ram, 0x6cf82c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6cf808 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cf808 | 110 |
| expr_221 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cf808 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d6, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | load | 0x6cf80c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cf80c | 113 |
| expr_227 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cf80c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cf80c | 115 |
| expr_231 | ExprNode | (unique, 0x10000224, 8) (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cf810 | 116 |
| expr_233 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cf814 | 117 |
| expr_235 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x6cf818 | 118 |
| expr_237 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x105, 1) | — | — |
| stmt_238 | StmtNode | call | 0x6cf824 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x6cf4dc, 8), (unique, 0x49a00, 4), (stack, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cf824 | 120 |
| expr_241 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x17a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cf824 | 121 |
| expr_243 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x17a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cf824 | 122 |
| expr_245 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x17a, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6cf828 | 123 |
| expr_247 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cf82c | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001ff, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x6cf82c | 125 |
| expr_251 | ExprNode | None (ram, 0x6cf844, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cf82c | 126 |
| expr_253 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cf82c | 127 |
| expr_255 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cf82c | 128 |
| expr_257 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_258 | StmtNode | load | 0x6cf830 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cf830 | 130 |
| expr_261 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cf830 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000de, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | load | 0x6cf834 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cf834 | 133 |
| expr_267 | ExprNode | (unique, 0x100001be, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cf834 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cf834 | 135 |
| expr_271 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cf838 | 136 |
| expr_273 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cf83c | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (const, 0x10, 4), (unique, 0x78c00, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x6cf840 | 138 |
| expr_277 | ExprNode | None (ram, 0x6cf88c, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cf848 | 139 |
| expr_279 | ExprNode | (unique, 0x30c00, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x6cf848 | 140 |
| expr_281 | ExprNode | None (ram, 0x6cf864, 1), (unique, 0x30c00, 1) | — | — |
| stmt_282 | StmtNode | load | 0x6cf84c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cf84c | 142 |
| expr_285 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cf84c | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | load | 0x6cf854 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cf854 | 145 |
| expr_291 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cf854 | 146 |
| expr_293 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cf854 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cf854 | 148 |
| expr_297 | ExprNode | (unique, 0x10000234, 8) (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | call | 0x6cf858 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (ram, 0x6cf34c, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_300 | StmtNode | assignment | 0x6cf858 | 150 |
| expr_301 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x1ac, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cf858 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1ac, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cf858 | 152 |
| expr_305 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1ac, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cf860 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x6cf860 | 154 |
| expr_309 | ExprNode | None (ram, 0x6cf88c, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cf864 | 155 |
| expr_311 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cf864 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cf864 | 157 |
| expr_315 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cf870 | 158 |
| expr_317 | ExprNode | (register, 0x100, 1) (ram, 0xe21720, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x6cf874 | 159 |
| expr_319 | ExprNode | None (ram, 0x6cf8b8, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | load | 0x6cf878 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cf878 | 161 |
| expr_323 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cf878 | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ee, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_326 | StmtNode | load | 0x6cf87c | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cf87c | 164 |
| expr_329 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cf87c | 165 |
| expr_331 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cf87c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cf87c | 167 |
| expr_335 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cf880 | 168 |
| expr_337 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cf884 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x26, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x6cf888 | 170 |
| expr_341 | ExprNode | None (ram, 0x6cf8b8, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cf88c | 171 |
| expr_343 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)... | — | — |
| stmt_344 | StmtNode | assignment | 0x6cf88c | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_346 | StmtNode | assignment | 0x6cf88c | 173 |
| expr_347 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)... | — | — |
| stmt_348 | StmtNode | assignment | 0x6cf890 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cf894 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (register, 0x40d0, 8), (const, 0x7, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x6cf894 | 176 |
| expr_353 | ExprNode | None (ram, 0x6cf750, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cf894 | 177 |
| expr_355 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cf89c | 178 |
| expr_357 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cf8a4 | 179 |
| expr_359 | ExprNode | (unique, 0x2400, 1) (unique, 0x3b200, 4), (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x6cf8a4 | 180 |
| expr_361 | ExprNode | None (ram, 0x6cf74c, 1), (unique, 0x2400, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cf8b0 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x6cf8b4 | 182 |
| expr_365 | ExprNode | None (const, 0x2, 1), (register, 0x4030, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cf8b4 | 183 |
| expr_367 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6cf8b8 | 184 |
| expr_369 | ExprNode | (register, 0x40e0, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_370 | StmtNode | return | 0x6cf8dc | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6cf8dc | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (register, 0x40e0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cf8dc | 187 |
| expr_375 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cf8dc | 188 |
| expr_377 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cf8dc | 189 |
| expr_379 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cf8dc | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cf8dc | 191 |
| expr_383 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cf8dc | 192 |
| expr_385 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cf8dc | 193 |
| expr_387 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_388 | StmtNode | return | 0x6cf8dc | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cf8dc | 195 |
| expr_391 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cf8dc | 196 |
| expr_393 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cf8dc | 197 |
| expr_395 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cf8dc | 198 |
| expr_397 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_398 | StmtNode | return | 0x6cf8dc | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cf724 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 1 | 0x6cf72c | if ((unique, 0x1000007c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000007c, 1) | inferred |
| 2 | 0x6cf72c | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 3 | 0x6cf72c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 4 | 0x6cf72c | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 5 | 0x6cf72c | (unique, 0x10000068, 1) = int_sless((ram, 0x98c468, 4), (const, 0x15, 4)) | (unique, 0x10000068, 1) | (ram, 0x98c468, 4), (const, 0x15, 4) | inferred |
| 6 | 0x6cf72c | (unique, 0x1000007c, 1) = bool_or((unique, 0x10000068, 1), (register, 0x108, 1)) | (unique, 0x1000007c, 1) | (unique, 0x10000068, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6cf738 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x6cf740 | if ((unique, 0x1000007f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000007f, 1) | inferred |
| 9 | 0x6cf740 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 10 | 0x6cf740 | (unique, 0x1000007f, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x1000007f, 1) | (register, 0x4030, 1) | inferred |
| 11 | 0x6cf74c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6cf74c | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 13 | 0x6cf74c | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 14 | 0x6cf74c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 15 | 0x6cf74c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 16 | 0x6cf74c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 17 | 0x6cf74c | (unique, 0x10000203, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000203, 8) | (register, 0x40d0, 8) | inferred |
| 18 | 0x6cf750 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x6cf750 | (register, 0x40d0, 8) = phi((unique, 0x10000203, 8), (unique, 0x1000020b, 8)) | (register, 0x40d0, 8) | (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | inferred |
| 20 | 0x6cf750 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 21 | 0x6cf750 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 22 | 0x6cf750 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 23 | 0x6cf750 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 24 | 0x6cf750 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a6, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 25 | 0x6cf754 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x49a00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x49a00, 4) | inferred |
| 26 | 0x6cf754 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 28 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 29 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 30 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 31 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 32 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 33 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 34 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 35 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 36 | 0x6cf758 | (register, 0x40a8, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 37 | 0x6cf760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x6cf760 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 39 | 0x6cf760 | (unique, 0x1000014e, 8) = ptradd((unique, 0x10000096, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000096, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 40 | 0x6cf760 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014e, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6cf764 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x6cf768 | if ((register, 0x108, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6cf76c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4018, 4) | inferred |
| 44 | 0x6cf770 | if ((register, 0x108, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6cf774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x6cf774 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 47 | 0x6cf774 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ae, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6cf778 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x6cf778 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 50 | 0x6cf77c | (register, 0x108, 1) = int_equal((register, 0x4098, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (register, 0x4040, 4) | inferred |
| 51 | 0x6cf77c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 52 | 0x6cf780 | if ((register, 0x108, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6cf788 | (register, 0x4000, 1) = (ram, 0x3231e0, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x3231e0, 8), (unique, 0x49a00, 4) | inferred |
| 54 | 0x6cf788 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0xdf, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0xdf, 4) | inferred |
| 55 | 0x6cf788 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xdf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xdf, 4) | inferred |
| 56 | 0x6cf788 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xdf, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xdf, 4) | inferred |
| 57 | 0x6cf788 | (unique, 0x100001ff, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x100001ff, 4) | (ram, 0xcc2418, 4) | inferred |
| 58 | 0x6cf798 | if ((register, 0x4000, 1)) goto (ram, 0x6cf7a0, 1) |  | (ram, 0x6cf7a0, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x6cf79c | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 60 | 0x6cf79c | if ((unique, 0x31500, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x6cf7a4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 62 | 0x6cf7a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cf7b4, 1) |  | (ram, 0x6cf7b4, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x6cf7a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x6cf7a8 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 65 | 0x6cf7a8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b6, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6cf7ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x6cf7ac | (unique, 0x10000166, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 68 | 0x6cf7ac | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0xc, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0xc, 8) | inferred |
| 69 | 0x6cf7ac | (unique, 0xbc00, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 70 | 0x6cf7b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000072, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 1) | inferred |
| 71 | 0x6cf7b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x6cf7b0 | (unique, 0x10000071, 1) = int_right((unique, 0x10000213, 1), (const, 0x4, 4)) | (unique, 0x10000071, 1) | (unique, 0x10000213, 1), (const, 0x4, 4) | inferred |
| 73 | 0x6cf7b0 | (unique, 0x10000072, 1) = int_and((unique, 0x10000071, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000071, 1), (const, 0x1, 1) | inferred |
| 74 | 0x6cf7b0 | (unique, 0x10000213, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000213, 1) | (unique, 0x4a100, 1) | inferred |
| 75 | 0x6cf7b8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 76 | 0x6cf7b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cf7cc, 1) |  | (ram, 0x6cf7cc, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x6cf7bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x6cf7bc | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 79 | 0x6cf7bc | (unique, 0xe300, 8) = ptradd((unique, 0x100000be, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000be, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6cf7c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 81 | 0x6cf7c0 | (unique, 0x1000017e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000017e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 82 | 0x6cf7c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017e, 8), (const, 0xc, 8) | inferred |
| 83 | 0x6cf7c0 | (unique, 0x10000214, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000214, 8) | (unique, 0xc000, 8) | inferred |
| 84 | 0x6cf7c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 85 | 0x6cf7c8 | if ((register, 0x108, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6cf7d0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 87 | 0x6cf7d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cf7e4, 1) |  | (ram, 0x6cf7e4, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x6cf7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x6cf7d4 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 90 | 0x6cf7d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c6, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c6, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6cf7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 92 | 0x6cf7d8 | (unique, 0x1000018e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000018e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 93 | 0x6cf7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018e, 8), (const, 0xc, 8) | inferred |
| 94 | 0x6cf7d8 | (unique, 0x1000021c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000021c, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x6cf7dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 96 | 0x6cf7e0 | if ((register, 0x108, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x108, 1) | inferred |
| 97 | 0x6cf7e8 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 98 | 0x6cf7e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cf800, 1) |  | (ram, 0x6cf800, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x6cf7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x6cf7ec | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 101 | 0x6cf7ec | (unique, 0xe300, 8) = ptradd((unique, 0x100000ce, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ce, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6cf7f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x6cf7f4 | (unique, 0x1000019e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000019e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 104 | 0x6cf7f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6cf7f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 106 | 0x6cf7fc | if ((register, 0x108, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x108, 1) | inferred |
| 107 | 0x6cf804 | (unique, 0x30c00, 1) = bool_negate((register, 0x4038, 1)) | (unique, 0x30c00, 1) | (register, 0x4038, 1) | inferred |
| 108 | 0x6cf804 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cf82c, 1) |  | (ram, 0x6cf82c, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x6cf808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x6cf808 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 111 | 0x6cf808 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d6, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6cf80c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 113 | 0x6cf80c | (unique, 0x100001ae, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001ae, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 114 | 0x6cf80c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0xc, 8) | inferred |
| 115 | 0x6cf80c | (unique, 0x10000224, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000224, 8) | (unique, 0xc000, 8) | inferred |
| 116 | 0x6cf810 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x11, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x11, 4) | exact |
| 117 | 0x6cf814 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 118 | 0x6cf818 | if ((register, 0x105, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x105, 1) | inferred |
| 119 | 0x6cf824 | (register, 0x4000, 1) = (ram, 0x6cf4dc, 8)((unique, 0x49a00, 4), (stack, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x6cf4dc, 8), (unique, 0x49a00, 4), (stack, 0x0, 8) | inferred |
| 120 | 0x6cf824 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x17a, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x17a, 4) | inferred |
| 121 | 0x6cf824 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17a, 4) | inferred |
| 122 | 0x6cf824 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x17a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x17a, 4) | inferred |
| 123 | 0x6cf828 | if ((register, 0x4000, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x4000, 1) | inferred |
| 124 | 0x6cf82c | (unique, 0x31500, 1) = int_equal((unique, 0x100001ff, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x100001ff, 4), (const, 0x0, 4) | inferred |
| 125 | 0x6cf82c | if ((unique, 0x31500, 1)) goto (ram, 0x6cf844, 1) |  | (ram, 0x6cf844, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x6cf82c | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 127 | 0x6cf82c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 128 | 0x6cf82c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 129 | 0x6cf830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x6cf830 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 131 | 0x6cf830 | (unique, 0xe300, 8) = ptradd((unique, 0x100000de, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000de, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6cf834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 133 | 0x6cf834 | (unique, 0x100001be, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001be, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 134 | 0x6cf834 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0xc, 8) | inferred |
| 135 | 0x6cf834 | (unique, 0x1000022c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc000, 8) | inferred |
| 136 | 0x6cf838 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 137 | 0x6cf83c | (register, 0x105, 1) = int_less((const, 0x10, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x10, 4), (unique, 0x78c00, 4) | inferred |
| 138 | 0x6cf840 | if ((register, 0x105, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (register, 0x105, 1) | inferred |
| 139 | 0x6cf848 | (unique, 0x30c00, 1) = int_sless((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 140 | 0x6cf848 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cf864, 1) |  | (ram, 0x6cf864, 1), (unique, 0x30c00, 1) | inferred |
| 141 | 0x6cf84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x6cf84c | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 143 | 0x6cf84c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 144 | 0x6cf854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 145 | 0x6cf854 | (unique, 0x100001ce, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001ce, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 146 | 0x6cf854 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0xc, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0xc, 8) | inferred |
| 147 | 0x6cf854 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 148 | 0x6cf854 | (unique, 0x10000234, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000234, 8) | (unique, 0xc000, 8) | inferred |
| 149 | 0x6cf858 | (register, 0x4000, 1) = (ram, 0x6cf34c, 8)((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x4000, 1) | (ram, 0x6cf34c, 8), (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 150 | 0x6cf858 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x1ac, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x1ac, 4) | inferred |
| 151 | 0x6cf858 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ac, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ac, 4) | inferred |
| 152 | 0x6cf858 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1ac, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1ac, 4) | inferred |
| 153 | 0x6cf860 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 154 | 0x6cf860 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf88c, 1) |  | (ram, 0x6cf88c, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x6cf864 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 156 | 0x6cf864 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 157 | 0x6cf864 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 158 | 0x6cf870 | (register, 0x100, 1) = float_less((ram, 0xe21720, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (ram, 0xe21720, 4), (const, 0x3dcccccd, 4) | inferred |
| 159 | 0x6cf874 | if ((register, 0x100, 1)) goto (ram, 0x6cf8b8, 1) |  | (ram, 0x6cf8b8, 1), (register, 0x100, 1) | inferred |
| 160 | 0x6cf878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 161 | 0x6cf878 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 162 | 0x6cf878 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ee, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ee, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 163 | 0x6cf87c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 164 | 0x6cf87c | (unique, 0x100001e6, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001e6, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 165 | 0x6cf87c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0xc, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0xc, 8) | inferred |
| 166 | 0x6cf87c | (unique, 0xc000, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 167 | 0x6cf87c | (unique, 0x1000023c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000023c, 8) | (unique, 0xc000, 8) | inferred |
| 168 | 0x6cf880 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 169 | 0x6cf884 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x26, 4) | inferred |
| 170 | 0x6cf888 | if ((register, 0x108, 1)) goto (ram, 0x6cf8b8, 1) |  | (ram, 0x6cf8b8, 1), (register, 0x108, 1) | inferred |
| 171 | 0x6cf88c | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0... | inferred |
| 172 | 0x6cf88c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 173 | 0x6cf88c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 174 | 0x6cf890 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 175 | 0x6cf894 | (unique, 0x2400, 1) = int_sless((register, 0x40d0, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (register, 0x40d0, 8), (const, 0x7, 8) | inferred |
| 176 | 0x6cf894 | if ((unique, 0x2400, 1)) goto (ram, 0x6cf750, 1) |  | (ram, 0x6cf750, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x6cf894 | (unique, 0x1000020b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020b, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x6cf89c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 179 | 0x6cf8a4 | (unique, 0x2400, 1) = int_slessequal((unique, 0x3b200, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x3b200, 4), (unique, 0x22f00, 4) | inferred |
| 180 | 0x6cf8a4 | if ((unique, 0x2400, 1)) goto (ram, 0x6cf74c, 1) |  | (ram, 0x6cf74c, 1), (unique, 0x2400, 1) | inferred |
| 181 | 0x6cf8b0 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 182 | 0x6cf8b4 | if ((register, 0x4030, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x4030, 1) | inferred |
| 183 | 0x6cf8b4 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 184 | 0x6cf8b8 | (register, 0x40e0, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (register, 0x40e0, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 185 | 0x6cf8dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 186 | 0x6cf8dc | (register, 0x4000, 4) = copy((register, 0x40e0, 4)) | (register, 0x4000, 4) | (register, 0x40e0, 4) | inferred |
| 187 | 0x6cf8dc | (ram, 0x98c468, 4) = copy((ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4) | inferred |
| 188 | 0x6cf8dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 189 | 0x6cf8dc | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 190 | 0x6cf8dc | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 191 | 0x6cf8dc | (ram, 0x98c468, 4) = copy((ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4) | inferred |
| 192 | 0x6cf8dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 193 | 0x6cf8dc | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 194 | 0x6cf8dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 195 | 0x6cf8dc | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 196 | 0x6cf8dc | (ram, 0x98c468, 4) = copy((ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4) | inferred |
| 197 | 0x6cf8dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 198 | 0x6cf8dc | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 199 | 0x6cf8dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | pAttractorScriptName | char * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf6a8\n0x6cf72c"]
    BB1["Block 1\n0x6cf72c\n0x6cf72c"]
    BB2["Block 2\n0x6cf72c\n0x6cf740"]
    BB3["Block 3\n0x6cf740\n0x6cf740"]
    BB4["Block 4\n0x6cf74c\n0x6cf74c"]
    BB5["Block 5\n0x6cf750\n0x6cf754"]
    BB6["Block 6\n0x6cf758\n0x6cf768"]
    BB7["Block 7\n0x6cf76c\n0x6cf770"]
    BB8["Block 8\n0x6cf774\n0x6cf780"]
    BB9["Block 9\n0x6cf784\n0x6cf798"]
    BB10["Block 10\n0x6cf79c\n0x6cf79c"]
    BB11["Block 11\n0x6cf7a0\n0x6cf7a4"]
    BB12["Block 12\n0x6cf7a8\n0x6cf7b0"]
    BB13["Block 13\n0x6cf7b4\n0x6cf7b8"]
    BB14["Block 14\n0x6cf7bc\n0x6cf7c8"]
    BB15["Block 15\n0x6cf7cc\n0x6cf7d0"]
    BB16["Block 16\n0x6cf7d4\n0x6cf7e0"]
    BB17["Block 17\n0x6cf7e4\n0x6cf7e8"]
    BB18["Block 18\n0x6cf7ec\n0x6cf7fc"]
    BB19["Block 19\n0x6cf800\n0x6cf804"]
    BB20["Block 20\n0x6cf808\n0x6cf818"]
    BB21["Block 21\n0x6cf81c\n0x6cf828"]
    BB22["Block 22\n0x6cf82c\n0x6cf82c"]
    BB23["Block 23\n0x6cf830\n0x6cf840"]
    BB24["Block 24\n0x6cf844\n0x6cf848"]
    BB25["Block 25\n0x6cf84c\n0x6cf860"]
    BB26["Block 26\n0x6cf864\n0x6cf874"]
    BB27["Block 27\n0x6cf8b8\n0x6cf8dc"]
    BB28["Block 28\n0x6cf878\n0x6cf888"]
    BB29["Block 29\n0x6cf8b8\n0x6cf8dc"]
    BB30["Block 30\n0x6cf88c\n0x6cf894"]
    BB31["Block 31\n0x6cf898\n0x6cf8a4"]
    BB32["Block 32\n0x6cf8a8\n0x6cf8b4"]
    BB33["Block 33\n0x6cf8b4\n0x6cf8b4"]
    BB34["Block 34\n0x6cf8b8\n0x6cf8dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB5
    BB31 -->|"branch false"| BB4
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cf6a8 | 0x6cf72c | 0 | 2 |
| 1 | 0x6cf72c | 0x6cf72c | 1 | 1 |
| 2 | 0x6cf72c | 0x6cf740 | 2 | 2 |
| 3 | 0x6cf740 | 0x6cf740 | 1 | 1 |
| 4 | 0x6cf74c | 0x6cf74c | 3 | 1 |
| 5 | 0x6cf750 | 0x6cf754 | 2 | 2 |
| 6 | 0x6cf758 | 0x6cf768 | 1 | 2 |
| 7 | 0x6cf76c | 0x6cf770 | 1 | 2 |
| 8 | 0x6cf774 | 0x6cf780 | 1 | 2 |
| 9 | 0x6cf784 | 0x6cf798 | 1 | 2 |
| 10 | 0x6cf79c | 0x6cf79c | 1 | 2 |
| 11 | 0x6cf7a0 | 0x6cf7a4 | 2 | 2 |
| 12 | 0x6cf7a8 | 0x6cf7b0 | 1 | 2 |
| 13 | 0x6cf7b4 | 0x6cf7b8 | 2 | 2 |
| 14 | 0x6cf7bc | 0x6cf7c8 | 1 | 2 |
| 15 | 0x6cf7cc | 0x6cf7d0 | 2 | 2 |
| 16 | 0x6cf7d4 | 0x6cf7e0 | 1 | 2 |
| 17 | 0x6cf7e4 | 0x6cf7e8 | 2 | 2 |
| 18 | 0x6cf7ec | 0x6cf7fc | 1 | 2 |
| 19 | 0x6cf800 | 0x6cf804 | 2 | 2 |
| 20 | 0x6cf808 | 0x6cf818 | 1 | 2 |
| 21 | 0x6cf81c | 0x6cf828 | 1 | 2 |
| 22 | 0x6cf82c | 0x6cf82c | 2 | 2 |
| 23 | 0x6cf830 | 0x6cf840 | 1 | 2 |
| 24 | 0x6cf844 | 0x6cf848 | 2 | 2 |
| 25 | 0x6cf84c | 0x6cf860 | 1 | 2 |
| 26 | 0x6cf864 | 0x6cf874 | 2 | 2 |
| 27 | 0x6cf8b8 | 0x6cf8dc | 1 | 0 |
| 28 | 0x6cf878 | 0x6cf888 | 1 | 2 |
| 29 | 0x6cf8b8 | 0x6cf8dc | 1 | 0 |
| 30 | 0x6cf88c | 0x6cf894 | 14 | 2 |
| 31 | 0x6cf898 | 0x6cf8a4 | 1 | 2 |
| 32 | 0x6cf8a8 | 0x6cf8b4 | 1 | 2 |
| 33 | 0x6cf8b4 | 0x6cf8b4 | 1 | 1 |
| 34 | 0x6cf8b8 | 0x6cf8dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf6a8\n0x6cf74b"]
    BB1["Block 1\n0x6cf74c\n0x6cf74f"]
    BB2["Block 2\n0x6cf750\n0x6cf757"]
    BB3["Block 3\n0x6cf758\n0x6cf76b"]
    BB4["Block 4\n0x6cf76c\n0x6cf773"]
    BB5["Block 5\n0x6cf774\n0x6cf783"]
    BB6["Block 6\n0x6cf784\n0x6cf79b"]
    BB7["Block 7\n0x6cf79c\n0x6cf79f"]
    BB8["Block 8\n0x6cf7a0\n0x6cf7a7"]
    BB9["Block 9\n0x6cf7a8\n0x6cf7b3"]
    BB10["Block 10\n0x6cf7b4\n0x6cf7bb"]
    BB11["Block 11\n0x6cf7bc\n0x6cf7cb"]
    BB12["Block 12\n0x6cf7cc\n0x6cf7d3"]
    BB13["Block 13\n0x6cf7d4\n0x6cf7e3"]
    BB14["Block 14\n0x6cf7e4\n0x6cf7eb"]
    BB15["Block 15\n0x6cf7ec\n0x6cf7ff"]
    BB16["Block 16\n0x6cf800\n0x6cf807"]
    BB17["Block 17\n0x6cf808\n0x6cf81b"]
    BB18["Block 18\n0x6cf81c\n0x6cf82b"]
    BB19["Block 19\n0x6cf82c\n0x6cf82f"]
    BB20["Block 20\n0x6cf830\n0x6cf843"]
    BB21["Block 21\n0x6cf844\n0x6cf84b"]
    BB22["Block 22\n0x6cf84c\n0x6cf863"]
    BB23["Block 23\n0x6cf864\n0x6cf877"]
    BB24["Block 24\n0x6cf878\n0x6cf88b"]
    BB25["Block 25\n0x6cf88c\n0x6cf897"]
    BB26["Block 26\n0x6cf898\n0x6cf8a7"]
    BB27["Block 27\n0x6cf8a8\n0x6cf8b7"]
    BB28["Block 28\n0x6cf8b8\n0x6cf8df"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB1
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cf6a8 | 0x6cf74b | 41 |
| 1 | 0x6cf74c | 0x6cf74f | 1 |
| 2 | 0x6cf750 | 0x6cf757 | 2 |
| 3 | 0x6cf758 | 0x6cf76b | 5 |
| 4 | 0x6cf76c | 0x6cf773 | 2 |
| 5 | 0x6cf774 | 0x6cf783 | 4 |
| 6 | 0x6cf784 | 0x6cf79b | 6 |
| 7 | 0x6cf79c | 0x6cf79f | 1 |
| 8 | 0x6cf7a0 | 0x6cf7a7 | 2 |
| 9 | 0x6cf7a8 | 0x6cf7b3 | 3 |
| 10 | 0x6cf7b4 | 0x6cf7bb | 2 |
| 11 | 0x6cf7bc | 0x6cf7cb | 4 |
| 12 | 0x6cf7cc | 0x6cf7d3 | 2 |
| 13 | 0x6cf7d4 | 0x6cf7e3 | 4 |
| 14 | 0x6cf7e4 | 0x6cf7eb | 2 |
| 15 | 0x6cf7ec | 0x6cf7ff | 5 |
| 16 | 0x6cf800 | 0x6cf807 | 2 |
| 17 | 0x6cf808 | 0x6cf81b | 5 |
| 18 | 0x6cf81c | 0x6cf82b | 4 |
| 19 | 0x6cf82c | 0x6cf82f | 1 |
| 20 | 0x6cf830 | 0x6cf843 | 5 |
| 21 | 0x6cf844 | 0x6cf84b | 2 |
| 22 | 0x6cf84c | 0x6cf863 | 6 |
| 23 | 0x6cf864 | 0x6cf877 | 5 |
| 24 | 0x6cf878 | 0x6cf88b | 5 |
| 25 | 0x6cf88c | 0x6cf897 | 3 |
| 26 | 0x6cf898 | 0x6cf8a7 | 4 |
| 27 | 0x6cf8a8 | 0x6cf8b7 | 4 |
| 28 | 0x6cf8b8 | 0x6cf8df | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 28 |
| 5 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 5 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMustBeFemale | bool |
| parameter | bMustBeMale | bool |
| parameter | AvoidThisOccupation | typedef Int32 sdword |
| parameter | MustHaveAnimGroup | typedef Int32 sdword |
| parameter | bOnlyOnFoots | bool |
| parameter | compatibleWithThisPedStat | typedef Int32 sdword |
| parameter | bAtAttractor | bool |
| parameter | bTestForUsedOccupations | bool |
| parameter | pAttractorScriptName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3231e0, 8) |
| call_arg | callee: (ram, 0x6cf4dc, 8) |
| call_arg | callee: (ram, 0x6cf34c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseCivilianOccupation["ChooseCivilianOccupation"]
    ChooseCivilianCoupleOccupations_caller["ChooseCivilianCoupleOccupations"]
    ChooseCivilianCoupleOccupations_caller --> ChooseCivilianOccupation
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> ChooseCivilianOccupation
    ChooseCivilianOccupation_caller["ChooseCivilianOccupation"]
    ChooseCivilianOccupation_caller --> ChooseCivilianOccupation
    PedIsAcceptableInCurrentZone_callee["PedIsAcceptableInCurrentZone"]
    ChooseCivilianOccupation -->|"call"| PedIsAcceptableInCurrentZone_callee
    PedMICanBeCreatedAtThisAttractor_callee["PedMICanBeCreatedAtThisAttractor"]
    ChooseCivilianOccupation -->|"call"| PedMICanBeCreatedAtThisAttractor_callee
    ArePedStatsCompatible_callee["ArePedStatsCompatible"]
    ChooseCivilianOccupation -->|"call"| ArePedStatsCompatible_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseCivilianCoupleOccupations` | `CPopulation` | `0x6ce410` |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |
| `ChooseCivilianOccupation` | `CPopulation` | `0x3285d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PedIsAcceptableInCurrentZone` | `CPopCycle` | `0x3231e0` | `0x6cf788` | No | Yes | PedIsAcceptableInCurrentZone |
| `PedMICanBeCreatedAtThisAttractor` | `CPopulation` | `0x6cf4dc` | `0x6cf824` | No | No |  |
| `ArePedStatsCompatible` | `CPopulation` | `0x6cf34c` | `0x6cf858` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945398` | — | — | DATA | No | Yes |
| `0x3285dc` | CPopulation::ChooseCivilianOccupation | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e480` | — | — | INDIRECTION | No | Yes |
| `0x8e8a48` | — | — | DATA | No | Yes |
| `0x6cd2e4` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce484` | CPopulation::ChooseCivilianCoupleOccupations | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce4c4` | CPopulation::ChooseCivilianCoupleOccupations | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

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

