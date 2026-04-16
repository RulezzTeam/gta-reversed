# Function: `Initialise`

> **Qualified Name:** `CPopulation::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb4a4` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x6cb4a4` .. `0x6cb5db` |

## Function Metadata

**Comment:**

Population.cpp:239
DWARF DIE: e37717
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb4a4
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadPedGroups @ 0x320f30 | CPopulation
 * CALLEE: LoadCarGroups @ 0x32ab60 | CPopulation
 */

/* Population.cpp:239
   DWARF DIE: e37717
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::Initialise(void)

{
  m_CountDownToPedsAtStart = '\x05';
  PedDensityMultiplier = 1.0;
  m_AllRandomPedsThisType = -1;
  MaxNumberOfPedsInUse = 0x19;
  NumberOfPedsInUseInterior = 0x28;
  ms_nNumCivMale = 0;
  ms_nNumCivFemale = 0;
  ms_nNumCop = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  ms_nNumEmergency = 0;
  ms_nNumGang[6] = 0;
  ms_nNumGang[7] = 0;
  ms_nNumGang[8] = 0;
  ms_nNumGang[9] = 0;
  ms_nNumGang[2] = 0;
  ms_nNumGang[3] = 0;
  ms_nNumGang[4] = 0;
  ms_nNumGang[5] = 0;
  ms_nNumGang[0] = 0;
  ms_nNumGang[1] = 0;
  ms_nTotalCarPassengerPeds = 0;
  ms_nTotalCivPeds = 0;
  ms_nTotalGangPeds = 0;
  ms_nTotalPeds = 0;
  ms_nTotalMissionPeds = 0;
  m_bIsHospital = false;
  bZoneChangeHasHappened = false;
  bInPoliceStation = false;
  m_bDontCreateRandomGangMembers = false;
  m_bOnlyCreateRandomGangMembers = false;
  m_bDontCreateRandomCops = false;
  m_bMoreCarsAndFewerPeds = false;
  LoadPedGroups();
  LoadCarGroups();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb4b8` | **COPY** | `(ram, 0xd90ab0, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1 | `0x6cb4c8` | **COPY** | `(ram, 0x98c45c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2 | `0x6cb4d8` | **COPY** | `(ram, 0x98c460, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x6cb4e8` | **COPY** | `(ram, 0x98c464, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 4 | `0x6cb4f8` | **COPY** | `(ram, 0x98c468, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 5 | `0x6cb50c` | **COPY** | `(ram, 0xd90a60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6cb518` | **COPY** | `(ram, 0xd90a64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x6cb524` | **COPY** | `(ram, 0xd90a68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x6cb530` | **COPY** | `(ram, 0xd90a6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x6cb53c` | **PIECE** | `(ram, 0xd90a88, 8)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a88, 4)` | Concatenate two values into a larger one |
| 10 | `0x6cb53c` | **COPY** | `(ram, 0xd90a88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x6cb53c` | **COPY** | `(ram, 0xd90a8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x6cb53c` | **PIECE** | `(ram, 0xd90a90, 8)` | `(ram, 0xd90a94, 4), (ram, 0xd90a90, 4)` | Concatenate two values into a larger one |
| 13 | `0x6cb53c` | **COPY** | `(ram, 0xd90a90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6cb53c` | **COPY** | `(ram, 0xd90a94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x6cb540` | **PIECE** | `(ram, 0xd90a78, 8)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a78, 4)` | Concatenate two values into a larger one |
| 16 | `0x6cb540` | **COPY** | `(ram, 0xd90a78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x6cb540` | **COPY** | `(ram, 0xd90a7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x6cb540` | **PIECE** | `(ram, 0xd90a80, 8)` | `(ram, 0xd90a84, 4), (ram, 0xd90a80, 4)` | Concatenate two values into a larger one |
| 19 | `0x6cb540` | **COPY** | `(ram, 0xd90a80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x6cb540` | **COPY** | `(ram, 0xd90a84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x6cb544` | **PIECE** | `(ram, 0xd90a70, 8)` | `(ram, 0xd90a74, 4), (ram, 0xd90a70, 4)` | Concatenate two values into a larger one |
| 22 | `0x6cb544` | **COPY** | `(ram, 0xd90a70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x6cb544` | **COPY** | `(ram, 0xd90a74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x6cb550` | **COPY** | `(ram, 0xd90a9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x6cb55c` | **COPY** | `(ram, 0xd90aa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x6cb568` | **COPY** | `(ram, 0xd90aa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x6cb574` | **COPY** | `(ram, 0xd90aa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x6cb580` | **COPY** | `(ram, 0xd90aac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x6cb58c` | **COPY** | `(ram, 0xd90ab1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x6cb598` | **COPY** | `(ram, 0xd90adc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x6cb5a4` | **COPY** | `(ram, 0xd90add, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x6cb5b0` | **COPY** | `(ram, 0xd90ab2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x6cb5bc` | **COPY** | `(ram, 0xd90ab3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x6cb5c8` | **COPY** | `(ram, 0xd90ab4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x6cb5cc` | **COPY** | `(ram, 0xd90ab5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x6cb5d0` | **CALL** | `` | `(ram, 0x320f30, 8)` | Direct function call |
| 37 | `0x6cb5d0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6cb5d0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6cb5d0` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6cb5d0` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a70, 8)` | `(ram, 0xd90a70, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a78, 8)` | `(ram, 0xd90a78, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a80, 8)` | `(ram, 0xd90a80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a88, 8)` | `(ram, 0xd90a88, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a90, 8)` | `(ram, 0xd90a90, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90adc, 1)` | `(ram, 0xd90adc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6cb5d0` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6cb5d8` | **CALL** | `` | `(ram, 0x32ab60, 8)` | Direct function call |
| 64 | `0x6cb5d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x6cb5d8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6cb5d8` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 67 | `0x6cb5d8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6cb5d8` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 69 | `0x6cb5d8` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6cb5d8` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 71 | `0x6cb5d8` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6cb5d8` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 73 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 75 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 77 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 79 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a6c, 4)` | `(ram, 0xd90a6c, 4)` | Direct copy/assignment of a value |
| 81 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a70, 8)` | `(ram, 0xd90a70, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a70, 8)` | `(ram, 0xd90a70, 8)` | Direct copy/assignment of a value |
| 83 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a78, 8)` | `(ram, 0xd90a78, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a78, 8)` | `(ram, 0xd90a78, 8)` | Direct copy/assignment of a value |
| 85 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a80, 8)` | `(ram, 0xd90a80, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a80, 8)` | `(ram, 0xd90a80, 8)` | Direct copy/assignment of a value |
| 87 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a88, 8)` | `(ram, 0xd90a88, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a88, 8)` | `(ram, 0xd90a88, 8)` | Direct copy/assignment of a value |
| 89 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a90, 8)` | `(ram, 0xd90a90, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a90, 8)` | `(ram, 0xd90a90, 8)` | Direct copy/assignment of a value |
| 91 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6cb5d8` | **COPY** | `(ram, 0xd90a9c, 4)` | `(ram, 0xd90a9c, 4)` | Direct copy/assignment of a value |
| 93 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6cb5d8` | **COPY** | `(ram, 0xd90aa0, 4)` | `(ram, 0xd90aa0, 4)` | Direct copy/assignment of a value |
| 95 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6cb5d8` | **COPY** | `(ram, 0xd90aa4, 4)` | `(ram, 0xd90aa4, 4)` | Direct copy/assignment of a value |
| 97 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6cb5d8` | **COPY** | `(ram, 0xd90aa8, 4)` | `(ram, 0xd90aa8, 4)` | Direct copy/assignment of a value |
| 99 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6cb5d8` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 101 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6cb5d8` | **COPY** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1)` | Direct copy/assignment of a value |
| 103 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6cb5d8` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 105 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6cb5d8` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 107 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6cb5d8` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 109 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6cb5d8` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 111 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6cb5d8` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 113 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90adc, 1)` | `(ram, 0xd90adc, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6cb5d8` | **COPY** | `(ram, 0xd90adc, 1)` | `(ram, 0xd90adc, 1)` | Direct copy/assignment of a value |
| 115 | `0x6cb5d8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6cb5d8` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb4a4 | — |
| stmt_0 | StmtNode | assignment | 0x6cb4b8 | 0 |
| expr_1 | ExprNode | (ram, 0xd90ab0, 1) (const, 0x5, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cb4c8 | 1 |
| expr_3 | ExprNode | (ram, 0x98c45c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cb4d8 | 2 |
| expr_5 | ExprNode | (ram, 0x98c460, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cb4e8 | 3 |
| expr_7 | ExprNode | (ram, 0x98c464, 4) (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cb4f8 | 4 |
| expr_9 | ExprNode | (ram, 0x98c468, 4) (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cb50c | 5 |
| expr_11 | ExprNode | (ram, 0xd90a60, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cb518 | 6 |
| expr_13 | ExprNode | (ram, 0xd90a64, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cb524 | 7 |
| expr_15 | ExprNode | (ram, 0xd90a68, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb530 | 8 |
| expr_17 | ExprNode | (ram, 0xd90a6c, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cb53c | 9 |
| expr_19 | ExprNode | (ram, 0xd90a88, 8) (ram, 0xd90a8c, 4), (ram, 0xd90a88, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cb53c | 10 |
| expr_21 | ExprNode | (ram, 0xd90a88, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb53c | 11 |
| expr_23 | ExprNode | (ram, 0xd90a8c, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cb53c | 12 |
| expr_25 | ExprNode | (ram, 0xd90a90, 8) (ram, 0xd90a94, 4), (ram, 0xd90a90, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cb53c | 13 |
| expr_27 | ExprNode | (ram, 0xd90a90, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cb53c | 14 |
| expr_29 | ExprNode | (ram, 0xd90a94, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cb540 | 15 |
| expr_31 | ExprNode | (ram, 0xd90a78, 8) (ram, 0xd90a7c, 4), (ram, 0xd90a78, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cb540 | 16 |
| expr_33 | ExprNode | (ram, 0xd90a78, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cb540 | 17 |
| expr_35 | ExprNode | (ram, 0xd90a7c, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cb540 | 18 |
| expr_37 | ExprNode | (ram, 0xd90a80, 8) (ram, 0xd90a84, 4), (ram, 0xd90a80, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cb540 | 19 |
| expr_39 | ExprNode | (ram, 0xd90a80, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cb540 | 20 |
| expr_41 | ExprNode | (ram, 0xd90a84, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cb544 | 21 |
| expr_43 | ExprNode | (ram, 0xd90a70, 8) (ram, 0xd90a74, 4), (ram, 0xd90a70, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cb544 | 22 |
| expr_45 | ExprNode | (ram, 0xd90a70, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cb544 | 23 |
| expr_47 | ExprNode | (ram, 0xd90a74, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cb550 | 24 |
| expr_49 | ExprNode | (ram, 0xd90a9c, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cb55c | 25 |
| expr_51 | ExprNode | (ram, 0xd90aa0, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cb568 | 26 |
| expr_53 | ExprNode | (ram, 0xd90aa4, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cb574 | 27 |
| expr_55 | ExprNode | (ram, 0xd90aa8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cb580 | 28 |
| expr_57 | ExprNode | (ram, 0xd90aac, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cb58c | 29 |
| expr_59 | ExprNode | (ram, 0xd90ab1, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cb598 | 30 |
| expr_61 | ExprNode | (ram, 0xd90adc, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cb5a4 | 31 |
| expr_63 | ExprNode | (ram, 0xd90add, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cb5b0 | 32 |
| expr_65 | ExprNode | (ram, 0xd90ab2, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cb5bc | 33 |
| expr_67 | ExprNode | (ram, 0xd90ab3, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cb5c8 | 34 |
| expr_69 | ExprNode | (ram, 0xd90ab4, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cb5cc | 35 |
| expr_71 | ExprNode | (ram, 0xd90ab5, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6cb5d0 | 36 |
| expr_73 | ExprNode | None (ram, 0x320f30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cb5d0 | 37 |
| expr_75 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xa6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cb5d0 | 38 |
| expr_77 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0xa6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cb5d0 | 39 |
| expr_79 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0xa6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cb5d0 | 40 |
| expr_81 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0xa6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cb5d0 | 41 |
| expr_83 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0xa6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cb5d0 | 42 |
| expr_85 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0xa6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cb5d0 | 43 |
| expr_87 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0xa6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cb5d0 | 44 |
| expr_89 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0xa6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cb5d0 | 45 |
| expr_91 | ExprNode | (ram, 0xd90a70, 8) (ram, 0xd90a70, 8), (const, 0xa6, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cb5d0 | 46 |
| expr_93 | ExprNode | (ram, 0xd90a78, 8) (ram, 0xd90a78, 8), (const, 0xa6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cb5d0 | 47 |
| expr_95 | ExprNode | (ram, 0xd90a80, 8) (ram, 0xd90a80, 8), (const, 0xa6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cb5d0 | 48 |
| expr_97 | ExprNode | (ram, 0xd90a88, 8) (ram, 0xd90a88, 8), (const, 0xa6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cb5d0 | 49 |
| expr_99 | ExprNode | (ram, 0xd90a90, 8) (ram, 0xd90a90, 8), (const, 0xa6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cb5d0 | 50 |
| expr_101 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0xa6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cb5d0 | 51 |
| expr_103 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0xa6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cb5d0 | 52 |
| expr_105 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0xa6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cb5d0 | 53 |
| expr_107 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0xa6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cb5d0 | 54 |
| expr_109 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xa6, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cb5d0 | 55 |
| expr_111 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xa6, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cb5d0 | 56 |
| expr_113 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0xa6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cb5d0 | 57 |
| expr_115 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0xa6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cb5d0 | 58 |
| expr_117 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0xa6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cb5d0 | 59 |
| expr_119 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0xa6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cb5d0 | 60 |
| expr_121 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (const, 0xa6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cb5d0 | 61 |
| expr_123 | ExprNode | (ram, 0xd90adc, 1) (ram, 0xd90adc, 1), (const, 0xa6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cb5d0 | 62 |
| expr_125 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xa6, 4) | — | — |
| stmt_126 | StmtNode | call | 0x6cb5d8 | 63 |
| expr_127 | ExprNode | None (ram, 0x32ab60, 8) | — | — |
| stmt_128 | StmtNode | return | 0x6cb5d8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cb5d8 | 65 |
| expr_131 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0xae, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cb5d8 | 66 |
| expr_133 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cb5d8 | 67 |
| expr_135 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0xae, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cb5d8 | 68 |
| expr_137 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cb5d8 | 69 |
| expr_139 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0xae, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cb5d8 | 70 |
| expr_141 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cb5d8 | 71 |
| expr_143 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0xae, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cb5d8 | 72 |
| expr_145 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cb5d8 | 73 |
| expr_147 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0xae, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cb5d8 | 74 |
| expr_149 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cb5d8 | 75 |
| expr_151 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0xae, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cb5d8 | 76 |
| expr_153 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cb5d8 | 77 |
| expr_155 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0xae, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cb5d8 | 78 |
| expr_157 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cb5d8 | 79 |
| expr_159 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cb5d8 | 80 |
| expr_161 | ExprNode | (ram, 0xd90a6c, 4) (ram, 0xd90a6c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cb5d8 | 81 |
| expr_163 | ExprNode | (ram, 0xd90a70, 8) (ram, 0xd90a70, 8), (const, 0xae, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cb5d8 | 82 |
| expr_165 | ExprNode | (ram, 0xd90a70, 8) (ram, 0xd90a70, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cb5d8 | 83 |
| expr_167 | ExprNode | (ram, 0xd90a78, 8) (ram, 0xd90a78, 8), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cb5d8 | 84 |
| expr_169 | ExprNode | (ram, 0xd90a78, 8) (ram, 0xd90a78, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cb5d8 | 85 |
| expr_171 | ExprNode | (ram, 0xd90a80, 8) (ram, 0xd90a80, 8), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cb5d8 | 86 |
| expr_173 | ExprNode | (ram, 0xd90a80, 8) (ram, 0xd90a80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cb5d8 | 87 |
| expr_175 | ExprNode | (ram, 0xd90a88, 8) (ram, 0xd90a88, 8), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cb5d8 | 88 |
| expr_177 | ExprNode | (ram, 0xd90a88, 8) (ram, 0xd90a88, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cb5d8 | 89 |
| expr_179 | ExprNode | (ram, 0xd90a90, 8) (ram, 0xd90a90, 8), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cb5d8 | 90 |
| expr_181 | ExprNode | (ram, 0xd90a90, 8) (ram, 0xd90a90, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cb5d8 | 91 |
| expr_183 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4), (const, 0xae, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cb5d8 | 92 |
| expr_185 | ExprNode | (ram, 0xd90a9c, 4) (ram, 0xd90a9c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cb5d8 | 93 |
| expr_187 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4), (const, 0xae, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cb5d8 | 94 |
| expr_189 | ExprNode | (ram, 0xd90aa0, 4) (ram, 0xd90aa0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cb5d8 | 95 |
| expr_191 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4), (const, 0xae, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cb5d8 | 96 |
| expr_193 | ExprNode | (ram, 0xd90aa4, 4) (ram, 0xd90aa4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cb5d8 | 97 |
| expr_195 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4), (const, 0xae, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cb5d8 | 98 |
| expr_197 | ExprNode | (ram, 0xd90aa8, 4) (ram, 0xd90aa8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cb5d8 | 99 |
| expr_199 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xae, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cb5d8 | 100 |
| expr_201 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cb5d8 | 101 |
| expr_203 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xae, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cb5d8 | 102 |
| expr_205 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cb5d8 | 103 |
| expr_207 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1), (const, 0xae, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cb5d8 | 104 |
| expr_209 | ExprNode | (ram, 0xd90ab1, 1) (ram, 0xd90ab1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cb5d8 | 105 |
| expr_211 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0xae, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cb5d8 | 106 |
| expr_213 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cb5d8 | 107 |
| expr_215 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0xae, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cb5d8 | 108 |
| expr_217 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cb5d8 | 109 |
| expr_219 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0xae, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cb5d8 | 110 |
| expr_221 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cb5d8 | 111 |
| expr_223 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (const, 0xae, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cb5d8 | 112 |
| expr_225 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cb5d8 | 113 |
| expr_227 | ExprNode | (ram, 0xd90adc, 1) (ram, 0xd90adc, 1), (const, 0xae, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cb5d8 | 114 |
| expr_229 | ExprNode | (ram, 0xd90adc, 1) (ram, 0xd90adc, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cb5d8 | 115 |
| expr_231 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xae, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cb5d8 | 116 |
| expr_233 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb4b8 | (ram, 0xd90ab0, 1) = copy((const, 0x5, 1)) | (ram, 0xd90ab0, 1) | (const, 0x5, 1) | inferred |
| 1 | 0x6cb4c8 | (ram, 0x98c45c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x98c45c, 4) | (const, 0x3f800000, 4) | inferred |
| 2 | 0x6cb4d8 | (ram, 0x98c460, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98c460, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x6cb4e8 | (ram, 0x98c464, 4) = copy((const, 0x19, 4)) | (ram, 0x98c464, 4) | (const, 0x19, 4) | inferred |
| 4 | 0x6cb4f8 | (ram, 0x98c468, 4) = copy((const, 0x28, 4)) | (ram, 0x98c468, 4) | (const, 0x28, 4) | inferred |
| 5 | 0x6cb50c | (ram, 0xd90a60, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a60, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6cb518 | (ram, 0xd90a64, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a64, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x6cb524 | (ram, 0xd90a68, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a68, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x6cb530 | (ram, 0xd90a6c, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a6c, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x6cb53c | (ram, 0xd90a88, 8) = piece((ram, 0xd90a8c, 4), (ram, 0xd90a88, 4)) | (ram, 0xd90a88, 8) | (ram, 0xd90a8c, 4), (ram, 0xd90a88, 4) | inferred |
| 10 | 0x6cb53c | (ram, 0xd90a88, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a88, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x6cb53c | (ram, 0xd90a8c, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a8c, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x6cb53c | (ram, 0xd90a90, 8) = piece((ram, 0xd90a94, 4), (ram, 0xd90a90, 4)) | (ram, 0xd90a90, 8) | (ram, 0xd90a94, 4), (ram, 0xd90a90, 4) | inferred |
| 13 | 0x6cb53c | (ram, 0xd90a90, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a90, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6cb53c | (ram, 0xd90a94, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a94, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x6cb540 | (ram, 0xd90a78, 8) = piece((ram, 0xd90a7c, 4), (ram, 0xd90a78, 4)) | (ram, 0xd90a78, 8) | (ram, 0xd90a7c, 4), (ram, 0xd90a78, 4) | inferred |
| 16 | 0x6cb540 | (ram, 0xd90a78, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a78, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x6cb540 | (ram, 0xd90a7c, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a7c, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x6cb540 | (ram, 0xd90a80, 8) = piece((ram, 0xd90a84, 4), (ram, 0xd90a80, 4)) | (ram, 0xd90a80, 8) | (ram, 0xd90a84, 4), (ram, 0xd90a80, 4) | inferred |
| 19 | 0x6cb540 | (ram, 0xd90a80, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a80, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x6cb540 | (ram, 0xd90a84, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a84, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x6cb544 | (ram, 0xd90a70, 8) = piece((ram, 0xd90a74, 4), (ram, 0xd90a70, 4)) | (ram, 0xd90a70, 8) | (ram, 0xd90a74, 4), (ram, 0xd90a70, 4) | inferred |
| 22 | 0x6cb544 | (ram, 0xd90a70, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a70, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x6cb544 | (ram, 0xd90a74, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a74, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x6cb550 | (ram, 0xd90a9c, 4) = copy((const, 0x0, 4)) | (ram, 0xd90a9c, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x6cb55c | (ram, 0xd90aa0, 4) = copy((const, 0x0, 4)) | (ram, 0xd90aa0, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x6cb568 | (ram, 0xd90aa4, 4) = copy((const, 0x0, 4)) | (ram, 0xd90aa4, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x6cb574 | (ram, 0xd90aa8, 4) = copy((const, 0x0, 4)) | (ram, 0xd90aa8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x6cb580 | (ram, 0xd90aac, 4) = copy((const, 0x0, 4)) | (ram, 0xd90aac, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x6cb58c | (ram, 0xd90ab1, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab1, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x6cb598 | (ram, 0xd90adc, 1) = copy((const, 0x0, 1)) | (ram, 0xd90adc, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x6cb5a4 | (ram, 0xd90add, 1) = copy((const, 0x0, 1)) | (ram, 0xd90add, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x6cb5b0 | (ram, 0xd90ab2, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab2, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x6cb5bc | (ram, 0xd90ab3, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab3, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x6cb5c8 | (ram, 0xd90ab4, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab4, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x6cb5cc | (ram, 0xd90ab5, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab5, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x6cb5d0 | (ram, 0x320f30, 8)() |  | (ram, 0x320f30, 8) | inferred |
| 37 | 0x6cb5d0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xa6, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xa6, 4) | inferred |
| 38 | 0x6cb5d0 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0xa6, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0xa6, 4) | inferred |
| 39 | 0x6cb5d0 | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0xa6, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0xa6, 4) | inferred |
| 40 | 0x6cb5d0 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0xa6, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0xa6, 4) | inferred |
| 41 | 0x6cb5d0 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0xa6, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0xa6, 4) | inferred |
| 42 | 0x6cb5d0 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0xa6, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0xa6, 4) | inferred |
| 43 | 0x6cb5d0 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0xa6, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0xa6, 4) | inferred |
| 44 | 0x6cb5d0 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0xa6, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0xa6, 4) | inferred |
| 45 | 0x6cb5d0 | (ram, 0xd90a70, 8) = indirect((ram, 0xd90a70, 8), (const, 0xa6, 4)) | (ram, 0xd90a70, 8) | (ram, 0xd90a70, 8), (const, 0xa6, 4) | inferred |
| 46 | 0x6cb5d0 | (ram, 0xd90a78, 8) = indirect((ram, 0xd90a78, 8), (const, 0xa6, 4)) | (ram, 0xd90a78, 8) | (ram, 0xd90a78, 8), (const, 0xa6, 4) | inferred |
| 47 | 0x6cb5d0 | (ram, 0xd90a80, 8) = indirect((ram, 0xd90a80, 8), (const, 0xa6, 4)) | (ram, 0xd90a80, 8) | (ram, 0xd90a80, 8), (const, 0xa6, 4) | inferred |
| 48 | 0x6cb5d0 | (ram, 0xd90a88, 8) = indirect((ram, 0xd90a88, 8), (const, 0xa6, 4)) | (ram, 0xd90a88, 8) | (ram, 0xd90a88, 8), (const, 0xa6, 4) | inferred |
| 49 | 0x6cb5d0 | (ram, 0xd90a90, 8) = indirect((ram, 0xd90a90, 8), (const, 0xa6, 4)) | (ram, 0xd90a90, 8) | (ram, 0xd90a90, 8), (const, 0xa6, 4) | inferred |
| 50 | 0x6cb5d0 | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0xa6, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0xa6, 4) | inferred |
| 51 | 0x6cb5d0 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0xa6, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0xa6, 4) | inferred |
| 52 | 0x6cb5d0 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0xa6, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0xa6, 4) | inferred |
| 53 | 0x6cb5d0 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0xa6, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0xa6, 4) | inferred |
| 54 | 0x6cb5d0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa6, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa6, 4) | inferred |
| 55 | 0x6cb5d0 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xa6, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xa6, 4) | inferred |
| 56 | 0x6cb5d0 | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0xa6, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0xa6, 4) | inferred |
| 57 | 0x6cb5d0 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0xa6, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0xa6, 4) | inferred |
| 58 | 0x6cb5d0 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0xa6, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0xa6, 4) | inferred |
| 59 | 0x6cb5d0 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0xa6, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0xa6, 4) | inferred |
| 60 | 0x6cb5d0 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0xa6, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0xa6, 4) | inferred |
| 61 | 0x6cb5d0 | (ram, 0xd90adc, 1) = indirect((ram, 0xd90adc, 1), (const, 0xa6, 4)) | (ram, 0xd90adc, 1) | (ram, 0xd90adc, 1), (const, 0xa6, 4) | inferred |
| 62 | 0x6cb5d0 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xa6, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xa6, 4) | inferred |
| 63 | 0x6cb5d8 | (ram, 0x32ab60, 8)() |  | (ram, 0x32ab60, 8) | inferred |
| 64 | 0x6cb5d8 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x6cb5d8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xae, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xae, 4) | inferred |
| 66 | 0x6cb5d8 | (ram, 0x98c45c, 4) = copy((ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4) | inferred |
| 67 | 0x6cb5d8 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0xae, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0xae, 4) | inferred |
| 68 | 0x6cb5d8 | (ram, 0x98c460, 4) = copy((ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4) | inferred |
| 69 | 0x6cb5d8 | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0xae, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0xae, 4) | inferred |
| 70 | 0x6cb5d8 | (ram, 0x98c464, 4) = copy((ram, 0x98c464, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4) | inferred |
| 71 | 0x6cb5d8 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0xae, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0xae, 4) | inferred |
| 72 | 0x6cb5d8 | (ram, 0x98c468, 4) = copy((ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4) | inferred |
| 73 | 0x6cb5d8 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0xae, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0xae, 4) | inferred |
| 74 | 0x6cb5d8 | (ram, 0xd90a60, 4) = copy((ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4) | inferred |
| 75 | 0x6cb5d8 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0xae, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0xae, 4) | inferred |
| 76 | 0x6cb5d8 | (ram, 0xd90a64, 4) = copy((ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4) | inferred |
| 77 | 0x6cb5d8 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0xae, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0xae, 4) | inferred |
| 78 | 0x6cb5d8 | (ram, 0xd90a68, 4) = copy((ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4) | inferred |
| 79 | 0x6cb5d8 | (ram, 0xd90a6c, 4) = indirect((ram, 0xd90a6c, 4), (const, 0xae, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4), (const, 0xae, 4) | inferred |
| 80 | 0x6cb5d8 | (ram, 0xd90a6c, 4) = copy((ram, 0xd90a6c, 4)) | (ram, 0xd90a6c, 4) | (ram, 0xd90a6c, 4) | inferred |
| 81 | 0x6cb5d8 | (ram, 0xd90a70, 8) = indirect((ram, 0xd90a70, 8), (const, 0xae, 4)) | (ram, 0xd90a70, 8) | (ram, 0xd90a70, 8), (const, 0xae, 4) | inferred |
| 82 | 0x6cb5d8 | (ram, 0xd90a70, 8) = copy((ram, 0xd90a70, 8)) | (ram, 0xd90a70, 8) | (ram, 0xd90a70, 8) | inferred |
| 83 | 0x6cb5d8 | (ram, 0xd90a78, 8) = indirect((ram, 0xd90a78, 8), (const, 0xae, 4)) | (ram, 0xd90a78, 8) | (ram, 0xd90a78, 8), (const, 0xae, 4) | inferred |
| 84 | 0x6cb5d8 | (ram, 0xd90a78, 8) = copy((ram, 0xd90a78, 8)) | (ram, 0xd90a78, 8) | (ram, 0xd90a78, 8) | inferred |
| 85 | 0x6cb5d8 | (ram, 0xd90a80, 8) = indirect((ram, 0xd90a80, 8), (const, 0xae, 4)) | (ram, 0xd90a80, 8) | (ram, 0xd90a80, 8), (const, 0xae, 4) | inferred |
| 86 | 0x6cb5d8 | (ram, 0xd90a80, 8) = copy((ram, 0xd90a80, 8)) | (ram, 0xd90a80, 8) | (ram, 0xd90a80, 8) | inferred |
| 87 | 0x6cb5d8 | (ram, 0xd90a88, 8) = indirect((ram, 0xd90a88, 8), (const, 0xae, 4)) | (ram, 0xd90a88, 8) | (ram, 0xd90a88, 8), (const, 0xae, 4) | inferred |
| 88 | 0x6cb5d8 | (ram, 0xd90a88, 8) = copy((ram, 0xd90a88, 8)) | (ram, 0xd90a88, 8) | (ram, 0xd90a88, 8) | inferred |
| 89 | 0x6cb5d8 | (ram, 0xd90a90, 8) = indirect((ram, 0xd90a90, 8), (const, 0xae, 4)) | (ram, 0xd90a90, 8) | (ram, 0xd90a90, 8), (const, 0xae, 4) | inferred |
| 90 | 0x6cb5d8 | (ram, 0xd90a90, 8) = copy((ram, 0xd90a90, 8)) | (ram, 0xd90a90, 8) | (ram, 0xd90a90, 8) | inferred |
| 91 | 0x6cb5d8 | (ram, 0xd90a9c, 4) = indirect((ram, 0xd90a9c, 4), (const, 0xae, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4), (const, 0xae, 4) | inferred |
| 92 | 0x6cb5d8 | (ram, 0xd90a9c, 4) = copy((ram, 0xd90a9c, 4)) | (ram, 0xd90a9c, 4) | (ram, 0xd90a9c, 4) | inferred |
| 93 | 0x6cb5d8 | (ram, 0xd90aa0, 4) = indirect((ram, 0xd90aa0, 4), (const, 0xae, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4), (const, 0xae, 4) | inferred |
| 94 | 0x6cb5d8 | (ram, 0xd90aa0, 4) = copy((ram, 0xd90aa0, 4)) | (ram, 0xd90aa0, 4) | (ram, 0xd90aa0, 4) | inferred |
| 95 | 0x6cb5d8 | (ram, 0xd90aa4, 4) = indirect((ram, 0xd90aa4, 4), (const, 0xae, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4), (const, 0xae, 4) | inferred |
| 96 | 0x6cb5d8 | (ram, 0xd90aa4, 4) = copy((ram, 0xd90aa4, 4)) | (ram, 0xd90aa4, 4) | (ram, 0xd90aa4, 4) | inferred |
| 97 | 0x6cb5d8 | (ram, 0xd90aa8, 4) = indirect((ram, 0xd90aa8, 4), (const, 0xae, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4), (const, 0xae, 4) | inferred |
| 98 | 0x6cb5d8 | (ram, 0xd90aa8, 4) = copy((ram, 0xd90aa8, 4)) | (ram, 0xd90aa8, 4) | (ram, 0xd90aa8, 4) | inferred |
| 99 | 0x6cb5d8 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xae, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xae, 4) | inferred |
| 100 | 0x6cb5d8 | (ram, 0xd90aac, 4) = copy((ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4) | inferred |
| 101 | 0x6cb5d8 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xae, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xae, 4) | inferred |
| 102 | 0x6cb5d8 | (ram, 0xd90ab0, 1) = copy((ram, 0xd90ab0, 1)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1) | inferred |
| 103 | 0x6cb5d8 | (ram, 0xd90ab1, 1) = indirect((ram, 0xd90ab1, 1), (const, 0xae, 4)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1), (const, 0xae, 4) | inferred |
| 104 | 0x6cb5d8 | (ram, 0xd90ab1, 1) = copy((ram, 0xd90ab1, 1)) | (ram, 0xd90ab1, 1) | (ram, 0xd90ab1, 1) | inferred |
| 105 | 0x6cb5d8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0xae, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0xae, 4) | inferred |
| 106 | 0x6cb5d8 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 107 | 0x6cb5d8 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0xae, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0xae, 4) | inferred |
| 108 | 0x6cb5d8 | (ram, 0xd90ab3, 1) = copy((ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1) | inferred |
| 109 | 0x6cb5d8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0xae, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0xae, 4) | inferred |
| 110 | 0x6cb5d8 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 111 | 0x6cb5d8 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0xae, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0xae, 4) | inferred |
| 112 | 0x6cb5d8 | (ram, 0xd90ab5, 1) = copy((ram, 0xd90ab5, 1)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1) | inferred |
| 113 | 0x6cb5d8 | (ram, 0xd90adc, 1) = indirect((ram, 0xd90adc, 1), (const, 0xae, 4)) | (ram, 0xd90adc, 1) | (ram, 0xd90adc, 1), (const, 0xae, 4) | inferred |
| 114 | 0x6cb5d8 | (ram, 0xd90adc, 1) = copy((ram, 0xd90adc, 1)) | (ram, 0xd90adc, 1) | (ram, 0xd90adc, 1) | inferred |
| 115 | 0x6cb5d8 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xae, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xae, 4) | inferred |
| 116 | 0x6cb5d8 | (ram, 0xd90add, 1) = copy((ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb4a4\n0x6cb5d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb4a4 | 0x6cb5d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb4a4\n0x6cb5db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb4a4 | 0x6cb5db | 78 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320f30, 8) |
| call_arg | callee: (ram, 0x32ab60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    LoadPedGroups_callee["LoadPedGroups"]
    Initialise -->|"call"| LoadPedGroups_callee
    LoadCarGroups_callee["LoadCarGroups"]
    Initialise -->|"call"| LoadCarGroups_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPopulation` | `0x327e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadPedGroups` | `CPopulation` | `0x320f30` | `0x6cb5d0` | No | Yes | LoadPedGroups |
| `LoadCarGroups` | `CPopulation` | `0x32ab60` | `0x6cb5d8` | No | Yes | LoadCarGroups |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fe0` | — | — | DATA | No | Yes |
| `0x327e6c` | CPopulation::Initialise | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e350` | — | — | INDIRECTION | No | Yes |
| `0x8e84a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPopulation::Initialise | CPopulation | WRITE | Yes | Yes |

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

