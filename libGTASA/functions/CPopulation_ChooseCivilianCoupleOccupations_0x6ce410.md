# Function: `ChooseCivilianCoupleOccupations`

> **Qualified Name:** `CPopulation::ChooseCivilianCoupleOccupations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce410` |
| **Signature** | `void ChooseCivilianCoupleOccupations(Int32 * iPedMaleOccupation, Int32 * iPedFemaleOccupation)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x6ce410` .. `0x6ce533` |

## Function Metadata

**Comment:**

Population.cpp:2535
DWARF DIE: e43796
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ce410
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ChooseCivilianCoupleOccupations(Int32 * iPedMaleOccupation, Int32 * iPedFemaleOccupation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ChooseCivilianOccupation @ 0x6cf6a8 | CPopulation
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Int32 * | Int32
 * TYPE: uint | uint
 */

/* Population.cpp:2535
   DWARF DIE: e43796
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::ChooseCivilianCoupleOccupations
               (Int32 *iPedMaleOccupation,Int32 *iPedFemaleOccupation)

{
  uint uVar1;
  int32 AvoidThisOccupation;
  int iVar2;
  bool bMustBeFemale;
  bool bMustBeMale;
  
                    /* Unresolved local var: bool bSecondIsMale@[???]
                       Unresolved local var: bool bFirstIsMale@[???]
                       Unresolved local var: CPedModelInfo * pMaleModelInfo@[???]
                       Unresolved local var: CPedModelInfo * pFemaleModelInfo@[???] */
  if ((CWeather::WeatherRegion == 2) && (uVar1 = rand(), (uVar1 >> 4 & 1) != 0)) {
    uVar1 = rand();
    bMustBeMale = (bool)((byte)(uVar1 >> 5) & 1);
    bMustBeFemale = bMustBeMale;
  }
  else {
    bMustBeMale = true;
    bMustBeFemale = false;
  }
  AvoidThisOccupation =
       ChooseCivilianOccupation(bMustBeMale,bMustBeFemale,-1,-1,-1,false,true,false,(char *)0x0);
  *iPedMaleOccupation = AvoidThisOccupation;
  if (AvoidThisOccupation < 0) {
    iVar2 = *iPedFemaleOccupation;
  }
  else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    iVar2 = ChooseCivilianOccupation
                      (bMustBeFemale,bMustBeMale,-1,AvoidThisOccupation,
                       *(Int32 *)(CModelInfo::ms_modelInfoPtrs[AvoidThisOccupation][1].m_modelName +
                                 4),false,true,false,(char *)0x0);
    *iPedFemaleOccupation = iVar2;
  }
  if (-1 < iVar2) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline ePedStats GetDefaultPedStats(CPedModelInfo * this) */
    if (*(int *)(CModelInfo::ms_modelInfoPtrs[*iPedMaleOccupation][1].m_modelName + 4) == 0x28) {
      if (*(int *)(CModelInfo::ms_modelInfoPtrs[iVar2][1].m_modelName + 4) == 0x28) {
        return;
      }
    }
    else if (*(int *)(CModelInfo::ms_modelInfoPtrs[iVar2][1].m_modelName + 4) != 0x28) {
      return;
    }
  }
  *iPedFemaleOccupation = -1;
  *iPedMaleOccupation = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 1 | `0x6ce43c` | **CBRANCH** | `` | `(ram, 0x6ce448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ce440` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x6ce440` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6ce444` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x6ce444` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x6ce444` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6ce444` | **CBRANCH** | `` | `(ram, 0x6ce454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ce448` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x6ce448` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6ce44c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x6ce450` | **BRANCH** | `` | `(ram, 0x6ce460, 1)` | Unconditional jump to target address |
| 12 | `0x6ce450` | **COPY** | `(unique, 0x100000de, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 13 | `0x6ce454` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 14 | `0x6ce454` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6ce458` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x6ce458` | **INT_AND** | `(unique, 0x100000e0, 1)` | `(unique, 0x1000005d, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x6ce458` | **SUBPIECE** | `(unique, 0x1000005d, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x6ce458` | **CAST** | `(unique, 0x81f00, 1)` | `(unique, 0x100000e0, 1)` | Type cast without changing bit representation |
| 19 | `0x6ce45c` | **COPY** | `(unique, 0x100000df, 1)` | `(unique, 0x81f00, 1)` | Direct copy/assignment of a value |
| 20 | `0x6ce460` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (unique, 0x81f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6ce460` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x100000de, 1), (unique, 0x100000df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6ce460` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6ce484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6cf6a8, 8), (register, 0x40b0, 1), (register, 0x40a8, 1), (co...` | Direct function call |
| 24 | `0x6ce484` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ce48c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 26 | `0x6ce48c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ce490` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 28 | `0x6ce490` | **CBRANCH** | `` | `(ram, 0x6ce4d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ce4a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x6ce4a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x6ce4a8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ce4a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ce4b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 34 | `0x6ce4b8` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ce4b8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ce4b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6ce4b8` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 38 | `0x6ce4c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6cf6a8, 8), (register, 0x40a8, 1), (register, 0x40b0, 1), (co...` | Direct function call |
| 39 | `0x6ce4c4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6ce4c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 41 | `0x6ce4c8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6ce4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 43 | `0x6ce4d8` | **INT_SLESS** | `(unique, 0x10000093, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000008f, 4)` | Signed integer less-than (<) |
| 44 | `0x6ce4d8` | **CBRANCH** | `` | `(ram, 0x6ce514, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6ce4d8` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6ce4d8` | **MULTIEQUAL** | `(unique, 0x10000094, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6ce4e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 48 | `0x6ce4e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x6ce4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x6ce4e8` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ce4e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6ce4ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000008f, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x6ce4ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x6ce4ec` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ce4ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6ce4f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 57 | `0x6ce4f0` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6ce4f0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ce4f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6ce4f0` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x6ce4f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 62 | `0x6ce4f4` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6ce4f4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ce4f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6ce4f4` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 66 | `0x6ce4f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 67 | `0x6ce4fc` | **CBRANCH** | `` | `(ram, 0x6ce50c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6ce500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 69 | `0x6ce504` | **CBRANCH** | `` | `(ram, 0x6ce514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6ce50c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 71 | `0x6ce510` | **CBRANCH** | `` | `(ram, 0x6ce520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6ce518` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 73 | `0x6ce518` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000094, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6ce51c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 75 | `0x6ce51c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6ce520` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 77 | `0x6ce530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x6ce530` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 79 | `0x6ce530` | **COPY** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000094, 2)` | Direct copy/assignment of a value |
| 80 | `0x6ce530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x6ce530` | **COPY** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000094, 2)` | Direct copy/assignment of a value |
| 82 | `0x6ce530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMustBeMale | (unique, 0x81f00, 1) | ? | — | 651 | 698 | 47 |
| bMustBeMale | (register, 0x40b0, 1) | ? | — | 71 | 651 | 580 |
| bMustBeMale | (register, 0x40b0, 1) | ? | — | 649 | 651 | 2 |
| bMustBeFemale | (unique, 0x100000de, 1) | ? | — | 653 | 696 | 43 |
| bMustBeFemale | (unique, 0x100000df, 1) | ? | — | 653 | 697 | 44 |
| bMustBeFemale | (register, 0x40a8, 1) | ? | — | 71 | 653 | 582 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 205 | 678 | 473 |
| iVar2 | (unique, 0x1000008f, 4) | ? | — | 156 | 678 | 522 |
| iVar2 | (register, 0x4000, 4) | ? | — | 104 | 678 | 574 |
| AvoidThisOccupation | (register, 0x4000, 4) | ? | — | 71 | 104 | 33 |
| iPedFemaleOccupation | (register, 0x4008, 8) | ? | — | 106 | 205 | 99 |
| iPedMaleOccupation | (register, 0x4000, 8) | ? | — | 74 | 147 | 73 |
| uVar1 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 213 | 215 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPedFemaleOccupation | Int32 * | 1 |
| iPedMaleOccupation | Int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bMustBeMale | (register, 0x40b0, 1) | 0x6ce460 | CALL@0x6ce484, CALL@0x6ce4c4 |
| bMustBeFemale | (register, 0x40a8, 1) | 0x6ce460 | CALL@0x6ce484, CALL@0x6ce4c4 |
| iVar2 | (unique, 0x1000008f, 4) | 0x6ce4d8 | INT_SLESS@0x6ce4d8, INT_SEXT@0x6ce4ec |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ce410 | — |
| block_1 | BlockNode | B1 | 0x6ce440 | — |
| block_2 | BlockNode | B2 | 0x6ce448 | — |
| block_3 | BlockNode | B3 | 0x6ce454 | — |
| block_4 | BlockNode | B4 | 0x6ce460 | — |
| block_5 | BlockNode | B5 | 0x6ce4d4 | — |
| block_6 | BlockNode | B6 | 0x6ce494 | — |
| block_7 | BlockNode | B7 | 0x6ce4d8 | — |
| block_8 | BlockNode | B8 | 0x6ce4dc | — |
| block_9 | BlockNode | B9 | 0x6ce50c | — |
| block_10 | BlockNode | B10 | 0x6ce520 | — |
| block_11 | BlockNode | B11 | 0x6ce500 | — |
| block_12 | BlockNode | B12 | 0x6ce520 | — |
| block_13 | BlockNode | B13 | 0x6ce514 | — |
| stmt_0 | StmtNode | assignment | 0x6ce438 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xe216f6, 2), (const, 0x2, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x6ce43c | 1 |
| expr_3 | ExprNode | None (ram, 0x6ce448, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6ce440 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ce440 | 3 |
| expr_7 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x2f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ce444 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ce444 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ce444 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6ce444 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ce454, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ce448 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ce448 | 9 |
| expr_19 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ce44c | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6ce450 | 11 |
| expr_23 | ExprNode | None (ram, 0x6ce460, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ce450 | 12 |
| expr_25 | ExprNode | (unique, 0x100000de, 1) (register, 0x40a8, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6ce454 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ce454 | 14 |
| expr_29 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xd5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ce458 | 15 |
| expr_31 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ce458 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x1000005d, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ce458 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ce458 | 18 |
| expr_37 | ExprNode | (unique, 0x81f00, 1) (unique, 0x100000e0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ce45c | 19 |
| expr_39 | ExprNode | (unique, 0x100000df, 1) (unique, 0x81f00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ce460 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (unique, 0x81f00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ce460 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 1) (unique, 0x100000de, 1), (unique, 0x100000df, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ce460 | 22 |
| expr_45 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_46 | StmtNode | call | 0x6ce484 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x6cf6a8, 8), (register, 0x40b0, 1), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x6ce484 | 24 |
| expr_49 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6ce48c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ce48c | 26 |
| expr_53 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ce490 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6ce490 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ce4d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ce4a8 | 29 |
| expr_59 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6ce4a8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ce4a8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ce4a8 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | load | 0x6ce4b8 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ce4b8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000096, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ce4b8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ce4b8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ce4b8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6ce4c4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x6cf6a8, 8), (register, 0x40a8, 1), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x6ce4c4 | 39 |
| expr_79 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | store | 0x6ce4c8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ce4c8 | 41 |
| expr_83 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | load | 0x6ce4d4 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ce4d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000093, 1) (const, 0xffffffff, 4), (unique, 0x1000008f, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6ce4d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6ce514, 1), (unique, 0x10000093, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ce4d8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ce4d8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000094, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_94 | StmtNode | load | 0x6ce4e0 | 47 |
| expr_95 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ce4e0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6ce4e8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ce4e8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ce4e8 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x6ce4ec | 52 |
| expr_105 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000008f, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6ce4ec | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ce4ec | 54 |
| expr_109 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ce4ec | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | load | 0x6ce4f0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ce4f0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ce4f0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ce4f0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ce4f0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6ce4f4 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ce4f4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ce4f4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ce4f4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ce4f4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ce4f8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x28, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x6ce4fc | 67 |
| expr_135 | ExprNode | None (ram, 0x6ce50c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ce500 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x28, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6ce504 | 69 |
| expr_139 | ExprNode | None (ram, 0x6ce514, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ce50c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x28, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6ce510 | 71 |
| expr_143 | ExprNode | None (ram, 0x6ce520, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | store | 0x6ce518 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ce518 | 73 |
| expr_147 | ExprNode | (ram, 0xe216f6, 2) (unique, 0x10000094, 2), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | store | 0x6ce51c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ce51c | 75 |
| expr_151 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ce520 | 76 |
| expr_153 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_154 | StmtNode | return | 0x6ce530 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ce530 | 78 |
| expr_157 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ce530 | 79 |
| expr_159 | ExprNode | (ram, 0xe216f6, 2) (unique, 0x10000094, 2) | — | — |
| stmt_160 | StmtNode | return | 0x6ce530 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ce530 | 81 |
| expr_163 | ExprNode | (ram, 0xe216f6, 2) (unique, 0x10000094, 2) | — | — |
| stmt_164 | StmtNode | return | 0x6ce530 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ce438 | (register, 0x108, 1) = int_equal((ram, 0xe216f6, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (ram, 0xe216f6, 2), (const, 0x2, 2) | inferred |
| 1 | 0x6ce43c | if ((register, 0x108, 1)) goto (ram, 0x6ce448, 1) |  | (ram, 0x6ce448, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6ce440 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x6ce440 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x2f, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x2f, 4) | inferred |
| 4 | 0x6ce444 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 5 | 0x6ce444 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x6ce444 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6ce444 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ce454, 1) |  | (ram, 0x6ce454, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x6ce448 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x6ce448 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 10 | 0x6ce44c | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x6ce450 | branch((ram, 0x6ce460, 1)) |  | (ram, 0x6ce460, 1) | inferred |
| 12 | 0x6ce450 | (unique, 0x100000de, 1) = copy((register, 0x40a8, 1)) | (unique, 0x100000de, 1) | (register, 0x40a8, 1) | inferred |
| 13 | 0x6ce454 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 14 | 0x6ce454 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xd5, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xd5, 4) | inferred |
| 15 | 0x6ce458 | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 16 | 0x6ce458 | (unique, 0x100000e0, 1) = int_and((unique, 0x1000005d, 1), (const, 0x1, 1)) | (unique, 0x100000e0, 1) | (unique, 0x1000005d, 1), (const, 0x1, 1) | inferred |
| 17 | 0x6ce458 | (unique, 0x1000005d, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000005d, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 18 | 0x6ce458 | (unique, 0x81f00, 1) = cast((unique, 0x100000e0, 1)) | (unique, 0x81f00, 1) | (unique, 0x100000e0, 1) | inferred |
| 19 | 0x6ce45c | (unique, 0x100000df, 1) = copy((unique, 0x81f00, 1)) | (unique, 0x100000df, 1) | (unique, 0x81f00, 1) | inferred |
| 20 | 0x6ce460 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (unique, 0x81f00, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (unique, 0x81f00, 1) | inferred |
| 21 | 0x6ce460 | (register, 0x40a8, 1) = phi((unique, 0x100000de, 1), (unique, 0x100000df, 1)) | (register, 0x40a8, 1) | (unique, 0x100000de, 1), (unique, 0x100000df, 1) | inferred |
| 22 | 0x6ce460 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 23 | 0x6ce484 | (register, 0x4000, 4) = (ram, 0x6cf6a8, 8)((register, 0x40b0, 1), (register, 0x40a8, 1), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x6cf6a8, 8), (register, 0x40b0, 1), (register, 0x40a8, 1), (... | inferred |
| 24 | 0x6ce484 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x47, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x47, 4) | inferred |
| 25 | 0x6ce48c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 26 | 0x6ce48c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x4a, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x4a, 4) | inferred |
| 27 | 0x6ce490 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6ce490 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ce4d4, 1) |  | (ram, 0x6ce4d4, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x6ce4a8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x6ce4a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x6ce4a8 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 32 | 0x6ce4a8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ce4b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 34 | 0x6ce4b8 | (unique, 0x10000096, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000096, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 35 | 0x6ce4b8 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0xc, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0xc, 8) | inferred |
| 36 | 0x6ce4b8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6ce4b8 | (unique, 0x100000e1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000e1, 8) | (unique, 0xc000, 8) | inferred |
| 38 | 0x6ce4c4 | (register, 0x4000, 4) = (ram, 0x6cf6a8, 8)((register, 0x40a8, 1), (register, 0x40b0, 1), (const, 0xffffffff, 4), (register, 0x4000, 4), (unique, 0x48f00, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x6cf6a8, 8), (register, 0x40a8, 1), (register, 0x40b0, 1), (... | inferred |
| 39 | 0x6ce4c4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x68, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x68, 4) | inferred |
| 40 | 0x6ce4c8 | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 41 | 0x6ce4c8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x6a, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x6a, 4) | inferred |
| 42 | 0x6ce4d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 43 | 0x6ce4d8 | (unique, 0x10000093, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000008f, 4)) | (unique, 0x10000093, 1) | (const, 0xffffffff, 4), (unique, 0x1000008f, 4) | inferred |
| 44 | 0x6ce4d8 | if ((unique, 0x10000093, 1)) goto (ram, 0x6ce514, 1) |  | (ram, 0x6ce514, 1), (unique, 0x10000093, 1) | inferred |
| 45 | 0x6ce4d8 | (unique, 0x1000008f, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (unique, 0x1000008f, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 46 | 0x6ce4d8 | (unique, 0x10000094, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (unique, 0x10000094, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 47 | 0x6ce4e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 48 | 0x6ce4e0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 49 | 0x6ce4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x6ce4e8 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 51 | 0x6ce4e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6ce4ec | (unique, 0xb700, 8) = int_sext((unique, 0x1000008f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000008f, 4) | inferred |
| 53 | 0x6ce4ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x6ce4ec | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 55 | 0x6ce4ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6ce4f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 57 | 0x6ce4f0 | (unique, 0x100000ae, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 58 | 0x6ce4f0 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0xc, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0xc, 8) | inferred |
| 59 | 0x6ce4f0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 60 | 0x6ce4f0 | (unique, 0x100000e9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000e9, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x6ce4f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 62 | 0x6ce4f4 | (unique, 0x100000c6, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000c6, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 63 | 0x6ce4f4 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0xc, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0xc, 8) | inferred |
| 64 | 0x6ce4f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x6ce4f4 | (unique, 0x100000f1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc000, 8) | inferred |
| 66 | 0x6ce4f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x28, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x28, 4) | inferred |
| 67 | 0x6ce4fc | if ((register, 0x108, 1)) goto (ram, 0x6ce50c, 1) |  | (ram, 0x6ce50c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6ce500 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x28, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x28, 4) | inferred |
| 69 | 0x6ce504 | if ((register, 0x108, 1)) goto (ram, 0x6ce514, 1) |  | (ram, 0x6ce514, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6ce50c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x28, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x28, 4) | inferred |
| 71 | 0x6ce510 | if ((register, 0x108, 1)) goto (ram, 0x6ce520, 1) |  | (ram, 0x6ce520, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6ce518 | *((register, 0x4008, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | exact |
| 73 | 0x6ce518 | (ram, 0xe216f6, 2) = indirect((unique, 0x10000094, 2), (const, 0x73, 4)) | (ram, 0xe216f6, 2) | (unique, 0x10000094, 2), (const, 0x73, 4) | inferred |
| 74 | 0x6ce51c | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 75 | 0x6ce51c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x75, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x75, 4) | inferred |
| 76 | 0x6ce520 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 77 | 0x6ce530 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x6ce530 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 79 | 0x6ce530 | (ram, 0xe216f6, 2) = copy((unique, 0x10000094, 2)) | (ram, 0xe216f6, 2) | (unique, 0x10000094, 2) | inferred |
| 80 | 0x6ce530 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x6ce530 | (ram, 0xe216f6, 2) = copy((unique, 0x10000094, 2)) | (ram, 0xe216f6, 2) | (unique, 0x10000094, 2) | inferred |
| 82 | 0x6ce530 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce410\n0x6ce43c"]
    BB1["Block 1\n0x6ce440\n0x6ce444"]
    BB2["Block 2\n0x6ce448\n0x6ce450"]
    BB3["Block 3\n0x6ce454\n0x6ce45c"]
    BB4["Block 4\n0x6ce460\n0x6ce490"]
    BB5["Block 5\n0x6ce4d4\n0x6ce4d8"]
    BB6["Block 6\n0x6ce494\n0x6ce4cc"]
    BB7["Block 7\n0x6ce4d8\n0x6ce4d8"]
    BB8["Block 8\n0x6ce4dc\n0x6ce4fc"]
    BB9["Block 9\n0x6ce50c\n0x6ce510"]
    BB10["Block 10\n0x6ce520\n0x6ce530"]
    BB11["Block 11\n0x6ce500\n0x6ce504"]
    BB12["Block 12\n0x6ce520\n0x6ce530"]
    BB13["Block 13\n0x6ce514\n0x6ce530"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce410 | 0x6ce43c | 0 | 2 |
| 1 | 0x6ce440 | 0x6ce444 | 1 | 2 |
| 2 | 0x6ce448 | 0x6ce450 | 2 | 1 |
| 3 | 0x6ce454 | 0x6ce45c | 1 | 1 |
| 4 | 0x6ce460 | 0x6ce490 | 2 | 2 |
| 5 | 0x6ce4d4 | 0x6ce4d8 | 1 | 1 |
| 6 | 0x6ce494 | 0x6ce4cc | 1 | 1 |
| 7 | 0x6ce4d8 | 0x6ce4d8 | 2 | 2 |
| 8 | 0x6ce4dc | 0x6ce4fc | 1 | 2 |
| 9 | 0x6ce50c | 0x6ce510 | 1 | 2 |
| 10 | 0x6ce520 | 0x6ce530 | 1 | 0 |
| 11 | 0x6ce500 | 0x6ce504 | 1 | 2 |
| 12 | 0x6ce520 | 0x6ce530 | 1 | 0 |
| 13 | 0x6ce514 | 0x6ce530 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce410\n0x6ce43f"]
    BB1["Block 1\n0x6ce440\n0x6ce447"]
    BB2["Block 2\n0x6ce448\n0x6ce453"]
    BB3["Block 3\n0x6ce454\n0x6ce45f"]
    BB4["Block 4\n0x6ce460\n0x6ce493"]
    BB5["Block 5\n0x6ce494\n0x6ce4cf"]
    BB6["Block 6\n0x6ce4d0\n0x6ce4d3"]
    BB7["Block 7\n0x6ce4d4\n0x6ce4db"]
    BB8["Block 8\n0x6ce4dc\n0x6ce4ff"]
    BB9["Block 9\n0x6ce500\n0x6ce507"]
    BB10["Block 10\n0x6ce508\n0x6ce50b"]
    BB11["Block 11\n0x6ce50c\n0x6ce513"]
    BB12["Block 12\n0x6ce514\n0x6ce51f"]
    BB13["Block 13\n0x6ce520\n0x6ce533"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ce410 | 0x6ce43f | 12 |
| 1 | 0x6ce440 | 0x6ce447 | 2 |
| 2 | 0x6ce448 | 0x6ce453 | 3 |
| 3 | 0x6ce454 | 0x6ce45f | 3 |
| 4 | 0x6ce460 | 0x6ce493 | 13 |
| 5 | 0x6ce494 | 0x6ce4cf | 15 |
| 6 | 0x6ce4d0 | 0x6ce4d3 | 1 |
| 7 | 0x6ce4d4 | 0x6ce4db | 2 |
| 8 | 0x6ce4dc | 0x6ce4ff | 9 |
| 9 | 0x6ce500 | 0x6ce507 | 2 |
| 10 | 0x6ce508 | 0x6ce50b | 1 |
| 11 | 0x6ce50c | 0x6ce513 | 2 |
| 12 | 0x6ce514 | 0x6ce51f | 3 |
| 13 | 0x6ce520 | 0x6ce533 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 11 |
| 8 | 12 |
| 7 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPedFemaleOccupation | Int32 * |
| parameter | iPedMaleOccupation | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x6cf6a8, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x6cf6a8, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChooseCivilianCoupleOccupations["ChooseCivilianCoupleOccupations"]
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> ChooseCivilianCoupleOccupations
    rand_callee["rand"]
    ChooseCivilianCoupleOccupations -->|"call"| rand_callee
    rand_callee["rand"]
    ChooseCivilianCoupleOccupations -->|"call"| rand_callee
    ChooseCivilianOccupation_callee["ChooseCivilianOccupation"]
    ChooseCivilianCoupleOccupations -->|"call"| ChooseCivilianOccupation_callee
    ChooseCivilianOccupation_callee["ChooseCivilianOccupation"]
    ChooseCivilianCoupleOccupations -->|"call"| ChooseCivilianOccupation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ce440` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ce454` | No | Yes | rand |
| `ChooseCivilianOccupation` | `CPopulation` | `0x6cf6a8` | `0x6ce484` | No | No |  |
| `ChooseCivilianOccupation` | `CPopulation` | `0x6cf6a8` | `0x6ce4c4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e420` | — | — | INDIRECTION | No | Yes |
| `0x8e88b8` | — | — | DATA | No | Yes |
| `0x6cc36c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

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

