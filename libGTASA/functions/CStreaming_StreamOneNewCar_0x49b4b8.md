# Function: `StreamOneNewCar`

> **Qualified Name:** `CStreaming::StreamOneNewCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b4b8` |
| **Signature** | `void StreamOneNewCar(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x49b4b8` .. `0x49b653` |

## Function Metadata

**Comment:**

streaming.cpp:6101
DWARF DIE: 475c46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b4b8
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamOneNewCar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembers @ 0x31e160 | CLoadedCarGroup
 * CALLEE: ChooseCarModelToLoad @ 0x3219b0 | CCarCtrl
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsCarModelNeededInCurrentZone @ 0x49aaa0 | CStreaming
 * CALLEE: PickARandomGroupOfOtherPeds @ 0x325c10 | CPopCycle
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * CALLEE: LoadSpecificDriverModelsForCar @ 0x325bc0 | CPopulation
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* streaming.cpp:6101
   DWARF DIE: 475c46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::StreamOneNewCar(void)

{
  UInt32 UVar1;
  bool bVar2;
  Int32 IVar3;
  uint uVar4;
  int32 CarGroup;
  UInt32 index;
  
                    /* Unresolved local var: Int32 MI@[???] */
  if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if (CCheat::m_aCheatsActive[0x31] == '\0') {
      if (CCheat::m_aCheatsActive[0x53] == '\0') {
        if (CCheat::m_aCheatsActive[0x36] == '\0') {
          if (CCheat::m_aCheatsActive[0x37] == '\0') {
            if (CCheat::m_aCheatsActive[0x34] == '\0') {
              if (CCheat::m_aCheatsActive[0x4e] == '\0') {
                if ((m_bBoatsNeeded) &&
                   (((IVar3 = CLoadedCarGroup::CountMembers(&CPopulation::m_LoadedBoats), IVar3 < 2
                     || ((IVar3 = CLoadedCarGroup::CountMembers(&CPopulation::m_LoadedBoats),
                         IVar3 < 3 && (uVar4 = rand(), (uVar4 & 7) == 3)))) &&
                    (index = CCarCtrl::ChooseCarModelToLoad(0x1d),
                    UVar1 = StreamOneNewCar::LastLoadedTaxi, -1 < (int)index)))) goto LAB_0049b62c;
                    /* Begin: lexical_block_7
                       Unresolved local var: Int32 TaxiToLoad@[???]
                       Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                if ((ms_aInfoForModel[0x1a4].m_status != '\x01') &&
                   (ms_aInfoForModel[0x1b6].m_status != '\x01')) {
                  if (StreamOneNewCar::LastLoadedTaxi == 0x1a4) {
                    index = 0x1b6;
                    bVar2 = IsCarModelNeededInCurrentZone(0x1b6);
                    UVar1 = index;
                    if (bVar2) goto LAB_0049b62c;
                    index = 0x1a4;
                    bVar2 = IsCarModelNeededInCurrentZone(0x1a4);
                    UVar1 = index;
                    if (bVar2) goto LAB_0049b62c;
                  }
                  else {
                    index = 0x1a4;
                    bVar2 = IsCarModelNeededInCurrentZone(0x1a4);
                    UVar1 = index;
                    if (bVar2) goto LAB_0049b62c;
                    index = 0x1b6;
                    bVar2 = IsCarModelNeededInCurrentZone(0x1b6);
                    UVar1 = index;
                    if (bVar2) goto LAB_0049b62c;
                  }
                }
                    /* Begin: lexical_block_7_2
                       Unresolved local var: Int32 Group@[???] */
                CarGroup = CPopCycle::PickARandomGroupOfOtherPeds();
              }
              else {
                CarGroup = 0x21;
              }
            }
            else {
              CarGroup = 0x20;
            }
          }
          else {
            CarGroup = 0x1f;
          }
        }
        else {
          CarGroup = 0x1e;
        }
      }
      else {
        CarGroup = 3;
      }
    }
    else {
      CarGroup = 4;
    }
    index = CCarCtrl::ChooseCarModelToLoad(CarGroup);
    UVar1 = StreamOneNewCar::LastLoadedTaxi;
    if (-1 < (int)index) {
LAB_0049b62c:
      StreamOneNewCar::LastLoadedTaxi = UVar1;
      RequestModel(index,8);
      CPopulation::LoadSpecificDriverModelsForCar(index);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b4d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x49b4d0` | **CBRANCH** | `` | `(ram, 0x49b648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49b4e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x49b4e0` | **CBRANCH** | `` | `(ram, 0x49b4ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49b4e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 5 | `0x49b4e8` | **BRANCH** | `` | `(ram, 0x49b620, 1)` | Unconditional jump to target address |
| 6 | `0x49b4f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x49b4f0` | **CBRANCH** | `` | `(ram, 0x49b4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x49b4f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 9 | `0x49b4f8` | **BRANCH** | `` | `(ram, 0x49b620, 1)` | Unconditional jump to target address |
| 10 | `0x49b500` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76916, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x49b500` | **CBRANCH** | `` | `(ram, 0x49b50c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x49b504` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 13 | `0x49b508` | **BRANCH** | `` | `(ram, 0x49b620, 1)` | Unconditional jump to target address |
| 14 | `0x49b510` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76917, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x49b510` | **CBRANCH** | `` | `(ram, 0x49b51c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x49b514` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 17 | `0x49b518` | **BRANCH** | `` | `(ram, 0x49b620, 1)` | Unconditional jump to target address |
| 18 | `0x49b520` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x49b520` | **CBRANCH** | `` | `(ram, 0x49b52c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x49b524` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 21 | `0x49b528` | **BRANCH** | `` | `(ram, 0x49b620, 1)` | Unconditional jump to target address |
| 22 | `0x49b530` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x49b530` | **CBRANCH** | `` | `(ram, 0x49b53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x49b534` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 25 | `0x49b538` | **BRANCH** | `` | `(ram, 0x49b620, 1)` | Unconditional jump to target address |
| 26 | `0x49b548` | **CBRANCH** | `` | `(ram, 0x49b598, 1), (ram, 0xa72d6c, 1)` | Conditional branch based on boolean condition |
| 27 | `0x49b554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000094, 8)` | Direct function call |
| 28 | `0x49b554` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x49b554` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49b554` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x49b554` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49b554` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x49b554` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49b554` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49b554` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49b554` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x49b554` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49b554` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x49b554` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49b55c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 41 | `0x49b55c` | **CBRANCH** | `` | `(ram, 0x49b574, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x49b560` | **MULTIEQUAL** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (ram, 0x9f4264, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x49b560` | **MULTIEQUAL** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x49b560` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x49b564` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3219b0, 8), (const, 0x1d, 4)` | Direct function call |
| 54 | `0x49b564` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x49b564` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x49b564` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x49b564` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x49b564` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x49b564` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x49b564` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x49b564` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x49b564` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x49b564` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x49b564` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x49b56c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000c6, 4)` | Signed integer less-than (<) |
| 66 | `0x49b56c` | **CBRANCH** | `` | `(ram, 0x49b62c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x49b56c` | **COPY** | `(unique, 0x100000ae, 4)` | `(ram, 0xa72eb0, 4)` | Direct copy/assignment of a value |
| 68 | `0x49b56c` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 69 | `0x49b57c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 70 | `0x49b57c` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49b57c` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49b57c` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49b57c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49b57c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49b57c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49b57c` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x49b57c` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x49b57c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x49b57c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49b57c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49b57c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49b584` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 83 | `0x49b584` | **CBRANCH** | `` | `(ram, 0x49b598, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x49b588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 85 | `0x49b588` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x49b588` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x49b588` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x49b588` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49b588` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49b588` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49b588` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x49b588` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49b588` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x49b588` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49b588` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49b58c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 97 | `0x49b590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 98 | `0x49b594` | **CBRANCH** | `` | `(ram, 0x49b560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x49b598` | **MULTIEQUAL** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x49b598` | **MULTIEQUAL** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x49b598` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x49b5a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4264, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 111 | `0x49b5ac` | **CBRANCH** | `` | `(ram, 0x49b61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x49b5b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f43cc, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 113 | `0x49b5bc` | **CBRANCH** | `` | `(ram, 0x49b61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x49b5c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72eb0, 4), (const, 0x1a4, 4)` | Integer equality comparison (==) |
| 115 | `0x49b5cc` | **CBRANCH** | `` | `(ram, 0x49b5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x49b5d4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1b6, 4)` | Direct copy/assignment of a value |
| 117 | `0x49b5d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49aaa0, 8), (const, 0x1b6, 4)` | Direct function call |
| 118 | `0x49b5d8` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x49b5d8` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x49b5d8` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x49b5d8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x49b5d8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x49b5d8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x49b5d8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x49b5d8` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x49b5d8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x49b5d8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x49b5d8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x49b5dc` | **CBRANCH** | `` | `(ram, 0x49b614, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 130 | `0x49b5dc` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 131 | `0x49b5e4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1a4, 4)` | Direct copy/assignment of a value |
| 132 | `0x49b5e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49aaa0, 8), (const, 0x1a4, 4)` | Direct function call |
| 133 | `0x49b5e8` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x49b5e8` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x49b5e8` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x49b5e8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x49b5e8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x49b5e8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x49b5e8` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x49b5e8` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x49b5e8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x49b5e8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x49b5e8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x49b5ec` | **CBRANCH** | `` | `(ram, 0x49b614, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x49b5ec` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 146 | `0x49b5f8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1a4, 4)` | Direct copy/assignment of a value |
| 147 | `0x49b5fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49aaa0, 8), (const, 0x1a4, 4)` | Direct function call |
| 148 | `0x49b5fc` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x49b5fc` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x49b5fc` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x49b5fc` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x49b5fc` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x49b5fc` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x49b5fc` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x49b5fc` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x49b5fc` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x49b5fc` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x49b5fc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x49b600` | **CBRANCH** | `` | `(ram, 0x49b614, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 160 | `0x49b600` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 161 | `0x49b608` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1b6, 4)` | Direct copy/assignment of a value |
| 162 | `0x49b60c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49aaa0, 8), (const, 0x1b6, 4)` | Direct function call |
| 163 | `0x49b60c` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x49b60c` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x49b60c` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x49b60c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x49b60c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x49b60c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x49b60c` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x49b60c` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x49b60c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x49b60c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x49b60c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x49b610` | **CBRANCH** | `` | `(ram, 0x49b61c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 175 | `0x49b610` | **COPY** | `(unique, 0x100000be, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 176 | `0x49b61c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325c10, 8)` | Direct function call |
| 177 | `0x49b61c` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x49b61c` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x49b61c` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x49b61c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x49b61c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x49b61c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x49b61c` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x49b61c` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x49b61c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x49b61c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x49b61c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49b61c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x49b620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3219b0, 8), (register, 0x4000, 4)` | Direct function call |
| 200 | `0x49b620` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x49b620` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x49b620` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x49b620` | **MULTIEQUAL** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x49b620` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x49b620` | **MULTIEQUAL** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x49b620` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x49b620` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x49b620` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x49b620` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x49b620` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x49b620` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x49b620` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x49b620` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x49b620` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x49b628` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000ca, 4)` | Signed integer less-than (<) |
| 224 | `0x49b628` | **CBRANCH** | `` | `(ram, 0x49b648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x49b628` | **COPY** | `(unique, 0x100000aa, 4)` | `(ram, 0xa72eb0, 4)` | Direct copy/assignment of a value |
| 226 | `0x49b628` | **CAST** | `(unique, 0x100000ca, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 227 | `0x49b62c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x49b62c` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4), (unique, 0x100000b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x49b62c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x49b62c` | **COPY** | `(ram, 0xa72eb0, 4)` | `(unique, 0x100000c2, 4)` | Direct copy/assignment of a value |
| 240 | `0x49b634` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4098, 4), (const, 0x8, 4)` | Direct function call |
| 241 | `0x49b634` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x49b634` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x49b634` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x49b634` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x49b634` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x49b634` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x49b634` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x49b634` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x49b634` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x49b634` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x49b634` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x49b644` | **CALL** | `` | `(ram, 0x325bc0, 8), (register, 0x4098, 4)` | Direct function call |
| 253 | `0x49b644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 254 | `0x49b644` | **INDIRECT** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x49b644` | **COPY** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4)` | Direct copy/assignment of a value |
| 256 | `0x49b644` | **INDIRECT** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x49b644` | **COPY** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1)` | Direct copy/assignment of a value |
| 258 | `0x49b644` | **INDIRECT** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x49b644` | **COPY** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1)` | Direct copy/assignment of a value |
| 260 | `0x49b644` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x49b644` | **COPY** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1)` | Direct copy/assignment of a value |
| 262 | `0x49b644` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x49b644` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 264 | `0x49b644` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x49b644` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 266 | `0x49b644` | **INDIRECT** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x49b644` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 268 | `0x49b644` | **INDIRECT** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x49b644` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 270 | `0x49b644` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x49b644` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 272 | `0x49b644` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x49b644` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 274 | `0x49b644` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x49b644` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 276 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x49b648` | **MULTIEQUAL** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1), (ram, 0x9f4264, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x49b648` | **MULTIEQUAL** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1), (ram, 0xa76916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1), (ram, 0xa76917, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x49b648` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x49b650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x49b650` | **COPY** | `(ram, 0xa72eb0, 4)` | `(ram, 0xa72eb0, 4)` | Direct copy/assignment of a value |
| 289 | `0x49b650` | **COPY** | `(ram, 0x9f4264, 1)` | `(ram, 0x9f4264, 1)` | Direct copy/assignment of a value |
| 290 | `0x49b650` | **COPY** | `(ram, 0x9f43cc, 1)` | `(ram, 0x9f43cc, 1)` | Direct copy/assignment of a value |
| 291 | `0x49b650` | **COPY** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1)` | Direct copy/assignment of a value |
| 292 | `0x49b650` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 293 | `0x49b650` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 294 | `0x49b650` | **COPY** | `(ram, 0xa76916, 1)` | `(ram, 0xa76916, 1)` | Direct copy/assignment of a value |
| 295 | `0x49b650` | **COPY** | `(ram, 0xa76917, 1)` | `(ram, 0xa76917, 1)` | Direct copy/assignment of a value |
| 296 | `0x49b650` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 297 | `0x49b650` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 298 | `0x49b650` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarGroup | (register, 0x4000, 4) | ? | — | 37 | 772 | 735 |
| CarGroup | (register, 0x4000, 4) | ? | — | 772 | 778 | 6 |
| CarGroup | (register, 0x4000, 4) | ? | — | 771 | 772 | 1 |
| CarGroup | (register, 0x4000, 4) | ? | — | 772 | 777 | 5 |
| CarGroup | (register, 0x4000, 4) | ? | — | 772 | 776 | 4 |
| CarGroup | (register, 0x4000, 4) | ? | — | 772 | 775 | 3 |
| CarGroup | (register, 0x4000, 4) | ? | — | 772 | 774 | 2 |
| CarGroup | (register, 0x4000, 4) | ? | — | 230 | 772 | 542 |
| index | (register, 0x4000, 4) | ? | — | 37 | 1140 | 1103 |
| index | (register, 0x4000, 4) | ? | — | 147 | 1139 | 992 |
| index | (register, 0x4098, 4) | ? | — | 47 | 799 | 752 |
| index | (register, 0x4098, 4) | ? | — | 799 | 1134 | 335 |
| index | (register, 0x4098, 4) | ? | — | 799 | 1135 | 336 |
| index | (register, 0x4098, 4) | ? | — | 799 | 1136 | 337 |
| index | (register, 0x4098, 4) | ? | — | 799 | 1137 | 338 |
| IVar3 | (register, 0x4000, 4) | ? | — | 132 | 143 | 11 |
| IVar3 | (register, 0x4000, 4) | ? | — | 256 | 269 | 13 |
| uVar4 | (register, 0x4000, 4) | ? | — | 272 | 273 | 1 |
| UVar1 | (unique, 0x100000aa, 4) | ? | — | 825 | 1132 | 307 |
| UVar1 | (unique, 0x100000ae, 4) | ? | — | 825 | 1133 | 308 |
| UVar1 | (unique, 0x100000b2, 4) | ? | — | 825 | 1134 | 309 |
| UVar1 | (unique, 0x100000b6, 4) | ? | — | 825 | 1135 | 310 |
| UVar1 | (unique, 0x100000ba, 4) | ? | — | 825 | 1136 | 311 |
| UVar1 | (unique, 0x100000be, 4) | ? | — | 825 | 1137 | 312 |
| UVar1 | (unique, 0x100000c2, 4) | ? | — | 825 | 1138 | 313 |
| bVar2 | (register, 0x4000, 1) | ? | — | 237 | 242 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 246 | 251 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 213 | 218 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 222 | 227 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CarGroup | (register, 0x4000, 4) | 0x49b620 | CALL@0x49b620 |
| index | (register, 0x4098, 4) | 0x49b62c | CALL@0x49b634, CALL@0x49b644 |
| UVar1 | (unique, 0x100000c2, 4) | 0x49b62c | COPY@0x49b62c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 65

## Decompiler AST

Nodes: 628 | Edges: 627

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b4b8 | — |
| block_1 | BlockNode | B1 | 0x49b4d4 | — |
| block_2 | BlockNode | B2 | 0x49b4ec | — |
| block_3 | BlockNode | B3 | 0x49b4fc | — |
| block_4 | BlockNode | B4 | 0x49b50c | — |
| block_5 | BlockNode | B5 | 0x49b51c | — |
| block_6 | BlockNode | B6 | 0x49b52c | — |
| block_7 | BlockNode | B7 | 0x49b53c | — |
| block_8 | BlockNode | B8 | 0x49b54c | — |
| block_9 | BlockNode | B9 | 0x49b574 | — |
| block_10 | BlockNode | B10 | 0x49b588 | — |
| block_11 | BlockNode | B11 | 0x49b560 | — |
| block_12 | BlockNode | B12 | 0x49b598 | — |
| block_13 | BlockNode | B13 | 0x49b5b0 | — |
| block_14 | BlockNode | B14 | 0x49b5c0 | — |
| block_15 | BlockNode | B15 | 0x49b5f4 | — |
| block_16 | BlockNode | B16 | 0x49b604 | — |
| block_17 | BlockNode | B17 | 0x49b5d0 | — |
| block_18 | BlockNode | B18 | 0x49b5e0 | — |
| block_19 | BlockNode | B19 | 0x49b61c | — |
| block_20 | BlockNode | B20 | 0x49b534 | — |
| block_21 | BlockNode | B21 | 0x49b524 | — |
| block_22 | BlockNode | B22 | 0x49b514 | — |
| block_23 | BlockNode | B23 | 0x49b504 | — |
| block_24 | BlockNode | B24 | 0x49b4f4 | — |
| block_25 | BlockNode | B25 | 0x49b4e4 | — |
| block_26 | BlockNode | B26 | 0x49b620 | — |
| block_27 | BlockNode | B27 | 0x49b648 | — |
| block_28 | BlockNode | B28 | 0x49b62c | — |
| stmt_0 | StmtNode | assignment | 0x49b4d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x49b4d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x49b648, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x49b4e0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x49b4e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x49b4ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x49b4e4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x49b4e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x49b620, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x49b4f0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x49b4f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x49b4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x49b4f4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x49b4f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x49b620, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x49b500 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76916, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x49b500 | 11 |
| expr_23 | ExprNode | None (ram, 0x49b50c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x49b504 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x49b508 | 13 |
| expr_27 | ExprNode | None (ram, 0x49b620, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x49b510 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76917, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x49b510 | 15 |
| expr_31 | ExprNode | None (ram, 0x49b51c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x49b514 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x49b518 | 17 |
| expr_35 | ExprNode | None (ram, 0x49b620, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49b520 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76914, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x49b520 | 19 |
| expr_39 | ExprNode | None (ram, 0x49b52c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x49b524 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x49b528 | 21 |
| expr_43 | ExprNode | None (ram, 0x49b620, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x49b530 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7692e, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x49b530 | 23 |
| expr_47 | ExprNode | None (ram, 0x49b53c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x49b534 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x21, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x49b538 | 25 |
| expr_51 | ExprNode | None (ram, 0x49b620, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x49b548 | 26 |
| expr_53 | ExprNode | None (ram, 0x49b598, 1), (ram, 0xa72d6c, 1) | — | — |
| stmt_54 | StmtNode | call | 0x49b554 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x10000094, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49b554 | 28 |
| expr_57 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0x84, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49b554 | 29 |
| expr_59 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0x84, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49b554 | 30 |
| expr_61 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0x84, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49b554 | 31 |
| expr_63 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x84, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49b554 | 32 |
| expr_65 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x84, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49b554 | 33 |
| expr_67 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x84, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49b554 | 34 |
| expr_69 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x84, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49b554 | 35 |
| expr_71 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x84, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49b554 | 36 |
| expr_73 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x84, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49b554 | 37 |
| expr_75 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x84, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49b554 | 38 |
| expr_77 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x84, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49b554 | 39 |
| expr_79 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49b55c | 40 |
| expr_81 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x49b55c | 41 |
| expr_83 | ExprNode | None (ram, 0x49b574, 1), (unique, 0x2200, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x49b560 | 42 |
| expr_85 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49b560 | 43 |
| expr_87 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (ram, 0x9f4264, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x49b560 | 44 |
| expr_89 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x49b560 | 45 |
| expr_91 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x49b560 | 46 |
| expr_93 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x49b560 | 47 |
| expr_95 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x49b560 | 48 |
| expr_97 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x49b560 | 49 |
| expr_99 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x49b560 | 50 |
| expr_101 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x49b560 | 51 |
| expr_103 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x49b560 | 52 |
| expr_105 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_106 | StmtNode | call | 0x49b564 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x3219b0, 8), (const, 0x1d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49b564 | 54 |
| expr_109 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49b564 | 55 |
| expr_111 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49b564 | 56 |
| expr_113 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49b564 | 57 |
| expr_115 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x93, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49b564 | 58 |
| expr_117 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49b564 | 59 |
| expr_119 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x93, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49b564 | 60 |
| expr_121 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49b564 | 61 |
| expr_123 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x93, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49b564 | 62 |
| expr_125 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x93, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49b564 | 63 |
| expr_127 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49b564 | 64 |
| expr_129 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x93, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49b56c | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100000c6, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x49b56c | 66 |
| expr_133 | ExprNode | None (ram, 0x49b62c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x49b56c | 67 |
| expr_135 | ExprNode | (unique, 0x100000ae, 4) (ram, 0xa72eb0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49b56c | 68 |
| expr_137 | ExprNode | (unique, 0x100000c6, 4) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | call | 0x49b57c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x49b57c | 70 |
| expr_141 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0x100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49b57c | 71 |
| expr_143 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0x100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49b57c | 72 |
| expr_145 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0x100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49b57c | 73 |
| expr_147 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49b57c | 74 |
| expr_149 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49b57c | 75 |
| expr_151 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49b57c | 76 |
| expr_153 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49b57c | 77 |
| expr_155 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49b57c | 78 |
| expr_157 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x100, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49b57c | 79 |
| expr_159 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49b57c | 80 |
| expr_161 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x100, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49b57c | 81 |
| expr_163 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49b584 | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x49b584 | 83 |
| expr_167 | ExprNode | None (ram, 0x49b598, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | call | 0x49b588 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49b588 | 85 |
| expr_171 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0x110, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49b588 | 86 |
| expr_173 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0x110, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49b588 | 87 |
| expr_175 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0x110, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49b588 | 88 |
| expr_177 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x110, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49b588 | 89 |
| expr_179 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x110, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49b588 | 90 |
| expr_181 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x110, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49b588 | 91 |
| expr_183 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x110, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49b588 | 92 |
| expr_185 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x110, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49b588 | 93 |
| expr_187 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x110, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49b588 | 94 |
| expr_189 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x110, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49b588 | 95 |
| expr_191 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x110, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49b58c | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49b590 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x49b594 | 98 |
| expr_197 | ExprNode | None (ram, 0x49b560, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x49b598 | 99 |
| expr_199 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)... | — | — |
| stmt_200 | StmtNode | assignment | 0x49b598 | 100 |
| expr_201 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1)... | — | — |
| stmt_202 | StmtNode | assignment | 0x49b598 | 101 |
| expr_203 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)... | — | — |
| stmt_204 | StmtNode | assignment | 0x49b598 | 102 |
| expr_205 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)... | — | — |
| stmt_206 | StmtNode | assignment | 0x49b598 | 103 |
| expr_207 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)... | — | — |
| stmt_208 | StmtNode | assignment | 0x49b598 | 104 |
| expr_209 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)... | — | — |
| stmt_210 | StmtNode | assignment | 0x49b598 | 105 |
| expr_211 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)... | — | — |
| stmt_212 | StmtNode | assignment | 0x49b598 | 106 |
| expr_213 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)... | — | — |
| stmt_214 | StmtNode | assignment | 0x49b598 | 107 |
| expr_215 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)... | — | — |
| stmt_216 | StmtNode | assignment | 0x49b598 | 108 |
| expr_217 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)... | — | — |
| stmt_218 | StmtNode | assignment | 0x49b598 | 109 |
| expr_219 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x49b5a8 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (ram, 0x9f4264, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x49b5ac | 111 |
| expr_223 | ExprNode | None (ram, 0x49b61c, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x49b5b8 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (ram, 0x9f43cc, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x49b5bc | 113 |
| expr_227 | ExprNode | None (ram, 0x49b61c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49b5c8 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (ram, 0xa72eb0, 4), (const, 0x1a4, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x49b5cc | 115 |
| expr_231 | ExprNode | None (ram, 0x49b5f4, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x49b5d4 | 116 |
| expr_233 | ExprNode | (register, 0x4098, 4) (const, 0x1b6, 4) | — | — |
| stmt_234 | StmtNode | call | 0x49b5d8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x49aaa0, 8), (const, 0x1b6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49b5d8 | 118 |
| expr_237 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0xd5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49b5d8 | 119 |
| expr_239 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0xd5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49b5d8 | 120 |
| expr_241 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0xd5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49b5d8 | 121 |
| expr_243 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0xd5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49b5d8 | 122 |
| expr_245 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xd5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49b5d8 | 123 |
| expr_247 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0xd5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49b5d8 | 124 |
| expr_249 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0xd5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49b5d8 | 125 |
| expr_251 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0xd5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49b5d8 | 126 |
| expr_253 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xd5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49b5d8 | 127 |
| expr_255 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0xd5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49b5d8 | 128 |
| expr_257 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xd5, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x49b5dc | 129 |
| expr_259 | ExprNode | None (ram, 0x49b614, 1), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x49b5dc | 130 |
| expr_261 | ExprNode | (unique, 0x100000b2, 4) (register, 0x4098, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49b5e4 | 131 |
| expr_263 | ExprNode | (register, 0x4098, 4) (const, 0x1a4, 4) | — | — |
| stmt_264 | StmtNode | call | 0x49b5e8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (ram, 0x49aaa0, 8), (const, 0x1a4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x49b5e8 | 133 |
| expr_267 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0xde, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x49b5e8 | 134 |
| expr_269 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0xde, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49b5e8 | 135 |
| expr_271 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0xde, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49b5e8 | 136 |
| expr_273 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0xde, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49b5e8 | 137 |
| expr_275 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xde, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49b5e8 | 138 |
| expr_277 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0xde, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49b5e8 | 139 |
| expr_279 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0xde, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49b5e8 | 140 |
| expr_281 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0xde, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49b5e8 | 141 |
| expr_283 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xde, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49b5e8 | 142 |
| expr_285 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0xde, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49b5e8 | 143 |
| expr_287 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xde, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x49b5ec | 144 |
| expr_289 | ExprNode | None (ram, 0x49b614, 1), (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x49b5ec | 145 |
| expr_291 | ExprNode | (unique, 0x100000b6, 4) (register, 0x4098, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49b5f8 | 146 |
| expr_293 | ExprNode | (register, 0x4098, 4) (const, 0x1a4, 4) | — | — |
| stmt_294 | StmtNode | call | 0x49b5fc | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (ram, 0x49aaa0, 8), (const, 0x1a4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49b5fc | 148 |
| expr_297 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0xed, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49b5fc | 149 |
| expr_299 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0xed, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x49b5fc | 150 |
| expr_301 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0xed, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49b5fc | 151 |
| expr_303 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0xed, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49b5fc | 152 |
| expr_305 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xed, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49b5fc | 153 |
| expr_307 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0xed, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49b5fc | 154 |
| expr_309 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0xed, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49b5fc | 155 |
| expr_311 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0xed, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49b5fc | 156 |
| expr_313 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xed, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49b5fc | 157 |
| expr_315 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0xed, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49b5fc | 158 |
| expr_317 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xed, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x49b600 | 159 |
| expr_319 | ExprNode | None (ram, 0x49b614, 1), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x49b600 | 160 |
| expr_321 | ExprNode | (unique, 0x100000ba, 4) (register, 0x4098, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49b608 | 161 |
| expr_323 | ExprNode | (register, 0x4098, 4) (const, 0x1b6, 4) | — | — |
| stmt_324 | StmtNode | call | 0x49b60c | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (ram, 0x49aaa0, 8), (const, 0x1b6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49b60c | 163 |
| expr_327 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0xf6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49b60c | 164 |
| expr_329 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0xf6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49b60c | 165 |
| expr_331 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0xf6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49b60c | 166 |
| expr_333 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0xf6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49b60c | 167 |
| expr_335 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xf6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49b60c | 168 |
| expr_337 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0xf6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49b60c | 169 |
| expr_339 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0xf6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49b60c | 170 |
| expr_341 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0xf6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49b60c | 171 |
| expr_343 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xf6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49b60c | 172 |
| expr_345 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0xf6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x49b60c | 173 |
| expr_347 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xf6, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x49b610 | 174 |
| expr_349 | ExprNode | None (ram, 0x49b61c, 1), (register, 0x4000, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x49b610 | 175 |
| expr_351 | ExprNode | (unique, 0x100000be, 4) (register, 0x4098, 4) | — | — |
| stmt_352 | StmtNode | call | 0x49b61c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (ram, 0x325c10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x49b61c | 177 |
| expr_355 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0xe6, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x49b61c | 178 |
| expr_357 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x49b61c | 179 |
| expr_359 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0xe6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49b61c | 180 |
| expr_361 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1)... | — | — |
| stmt_362 | StmtNode | assignment | 0x49b61c | 181 |
| expr_363 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0xe6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49b61c | 182 |
| expr_365 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)... | — | — |
| stmt_366 | StmtNode | assignment | 0x49b61c | 183 |
| expr_367 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0xe6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49b61c | 184 |
| expr_369 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)... | — | — |
| stmt_370 | StmtNode | assignment | 0x49b61c | 185 |
| expr_371 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0xe6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49b61c | 186 |
| expr_373 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)... | — | — |
| stmt_374 | StmtNode | assignment | 0x49b61c | 187 |
| expr_375 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0xe6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49b61c | 188 |
| expr_377 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)... | — | — |
| stmt_378 | StmtNode | assignment | 0x49b61c | 189 |
| expr_379 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0xe6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x49b61c | 190 |
| expr_381 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)... | — | — |
| stmt_382 | StmtNode | assignment | 0x49b61c | 191 |
| expr_383 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0xe6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49b61c | 192 |
| expr_385 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)... | — | — |
| stmt_386 | StmtNode | assignment | 0x49b61c | 193 |
| expr_387 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0xe6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49b61c | 194 |
| expr_389 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)... | — | — |
| stmt_390 | StmtNode | assignment | 0x49b61c | 195 |
| expr_391 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0xe6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49b61c | 196 |
| expr_393 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)... | — | — |
| stmt_394 | StmtNode | assignment | 0x49b61c | 197 |
| expr_395 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xe6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49b61c | 198 |
| expr_397 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)... | — | — |
| stmt_398 | StmtNode | call | 0x49b620 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x3219b0, 8), (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49b620 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x49b620 | 201 |
| expr_403 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (const, 0x25, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49b620 | 202 |
| expr_405 | ExprNode | (ram, 0xa72eb0, 4) (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x49b620 | 203 |
| expr_407 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (const, 0x25, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49b620 | 204 |
| expr_409 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1)... | — | — |
| stmt_410 | StmtNode | assignment | 0x49b620 | 205 |
| expr_411 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (const, 0x25, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49b620 | 206 |
| expr_413 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)... | — | — |
| stmt_414 | StmtNode | assignment | 0x49b620 | 207 |
| expr_415 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x25, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x49b620 | 208 |
| expr_417 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)... | — | — |
| stmt_418 | StmtNode | assignment | 0x49b620 | 209 |
| expr_419 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x25, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x49b620 | 210 |
| expr_421 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)... | — | — |
| stmt_422 | StmtNode | assignment | 0x49b620 | 211 |
| expr_423 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x25, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49b620 | 212 |
| expr_425 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)... | — | — |
| stmt_426 | StmtNode | assignment | 0x49b620 | 213 |
| expr_427 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (const, 0x25, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49b620 | 214 |
| expr_429 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)... | — | — |
| stmt_430 | StmtNode | assignment | 0x49b620 | 215 |
| expr_431 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (const, 0x25, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49b620 | 216 |
| expr_433 | ExprNode | (ram, 0xa76917, 1) (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)... | — | — |
| stmt_434 | StmtNode | assignment | 0x49b620 | 217 |
| expr_435 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x25, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49b620 | 218 |
| expr_437 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)... | — | — |
| stmt_438 | StmtNode | assignment | 0x49b620 | 219 |
| expr_439 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x25, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49b620 | 220 |
| expr_441 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)... | — | — |
| stmt_442 | StmtNode | assignment | 0x49b620 | 221 |
| expr_443 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x25, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x49b620 | 222 |
| expr_445 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)... | — | — |
| stmt_446 | StmtNode | assignment | 0x49b628 | 223 |
| expr_447 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100000ca, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x49b628 | 224 |
| expr_449 | ExprNode | None (ram, 0x49b648, 1), (unique, 0x30c00, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x49b628 | 225 |
| expr_451 | ExprNode | (unique, 0x100000aa, 4) (ram, 0xa72eb0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x49b628 | 226 |
| expr_453 | ExprNode | (unique, 0x100000ca, 4) (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x49b62c | 227 |
| expr_455 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_456 | StmtNode | assignment | 0x49b62c | 228 |
| expr_457 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x100000aa, 4), (unique, 0x100000ae, 4), (un... | — | — |
| stmt_458 | StmtNode | assignment | 0x49b62c | 229 |
| expr_459 | ExprNode | (ram, 0x9f4264, 1) (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1)... | — | — |
| stmt_460 | StmtNode | assignment | 0x49b62c | 230 |
| expr_461 | ExprNode | (ram, 0x9f43cc, 1) (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)... | — | — |
| stmt_462 | StmtNode | assignment | 0x49b62c | 231 |
| expr_463 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)... | — | — |
| stmt_464 | StmtNode | assignment | 0x49b62c | 232 |
| expr_465 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)... | — | — |
| stmt_466 | StmtNode | assignment | 0x49b62c | 233 |
| expr_467 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)... | — | — |
| stmt_468 | StmtNode | assignment | 0x49b62c | 234 |
| expr_469 | ExprNode | (ram, 0xa76916, 1) (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b4d0 | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 1 | 0x49b4d0 | if ((unique, 0x31600, 1)) goto (ram, 0x49b648, 1) |  | (ram, 0x49b648, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x49b4e0 | (unique, 0x31500, 1) = int_equal((ram, 0xa76911, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 3 | 0x49b4e0 | if ((unique, 0x31500, 1)) goto (ram, 0x49b4ec, 1) |  | (ram, 0x49b4ec, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x49b4e4 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 5 | 0x49b4e8 | branch((ram, 0x49b620, 1)) |  | (ram, 0x49b620, 1) | inferred |
| 6 | 0x49b4f0 | (unique, 0x31500, 1) = int_equal((ram, 0xa76933, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 7 | 0x49b4f0 | if ((unique, 0x31500, 1)) goto (ram, 0x49b4fc, 1) |  | (ram, 0x49b4fc, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x49b4f4 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 9 | 0x49b4f8 | branch((ram, 0x49b620, 1)) |  | (ram, 0x49b620, 1) | inferred |
| 10 | 0x49b500 | (unique, 0x31500, 1) = int_equal((ram, 0xa76916, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76916, 1), (const, 0x0, 1) | inferred |
| 11 | 0x49b500 | if ((unique, 0x31500, 1)) goto (ram, 0x49b50c, 1) |  | (ram, 0x49b50c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x49b504 | (register, 0x4000, 4) = copy((const, 0x1e, 4)) | (register, 0x4000, 4) | (const, 0x1e, 4) | inferred |
| 13 | 0x49b508 | branch((ram, 0x49b620, 1)) |  | (ram, 0x49b620, 1) | inferred |
| 14 | 0x49b510 | (unique, 0x31500, 1) = int_equal((ram, 0xa76917, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76917, 1), (const, 0x0, 1) | inferred |
| 15 | 0x49b510 | if ((unique, 0x31500, 1)) goto (ram, 0x49b51c, 1) |  | (ram, 0x49b51c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x49b514 | (register, 0x4000, 4) = copy((const, 0x1f, 4)) | (register, 0x4000, 4) | (const, 0x1f, 4) | inferred |
| 17 | 0x49b518 | branch((ram, 0x49b620, 1)) |  | (ram, 0x49b620, 1) | inferred |
| 18 | 0x49b520 | (unique, 0x31500, 1) = int_equal((ram, 0xa76914, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 19 | 0x49b520 | if ((unique, 0x31500, 1)) goto (ram, 0x49b52c, 1) |  | (ram, 0x49b52c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x49b524 | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 21 | 0x49b528 | branch((ram, 0x49b620, 1)) |  | (ram, 0x49b620, 1) | inferred |
| 22 | 0x49b530 | (unique, 0x31500, 1) = int_equal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 23 | 0x49b530 | if ((unique, 0x31500, 1)) goto (ram, 0x49b53c, 1) |  | (ram, 0x49b53c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x49b534 | (register, 0x4000, 4) = copy((const, 0x21, 4)) | (register, 0x4000, 4) | (const, 0x21, 4) | inferred |
| 25 | 0x49b538 | branch((ram, 0x49b620, 1)) |  | (ram, 0x49b620, 1) | inferred |
| 26 | 0x49b548 | if ((ram, 0xa72d6c, 1)) goto (ram, 0x49b598, 1) |  | (ram, 0x49b598, 1), (ram, 0xa72d6c, 1) | inferred |
| 27 | 0x49b554 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x10000094, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x10000094, 8) | inferred |
| 28 | 0x49b554 | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0x84, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0x84, 4) | inferred |
| 29 | 0x49b554 | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0x84, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0x84, 4) | inferred |
| 30 | 0x49b554 | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0x84, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0x84, 4) | inferred |
| 31 | 0x49b554 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x84, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x84, 4) | inferred |
| 32 | 0x49b554 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x84, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x84, 4) | inferred |
| 33 | 0x49b554 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x84, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x84, 4) | inferred |
| 34 | 0x49b554 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x84, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x84, 4) | inferred |
| 35 | 0x49b554 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x84, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x84, 4) | inferred |
| 36 | 0x49b554 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x84, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x84, 4) | inferred |
| 37 | 0x49b554 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x84, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x84, 4) | inferred |
| 38 | 0x49b554 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x84, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x84, 4) | inferred |
| 39 | 0x49b554 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |
| 40 | 0x49b55c | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 41 | 0x49b55c | if ((unique, 0x2200, 1)) goto (ram, 0x49b574, 1) |  | (ram, 0x49b574, 1), (unique, 0x2200, 1) | inferred |
| 42 | 0x49b560 | (ram, 0xa72eb0, 4) = phi((ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4) | inferred |
| 43 | 0x49b560 | (ram, 0x9f4264, 1) = phi((ram, 0x9f4264, 1), (ram, 0x9f4264, 1)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (ram, 0x9f4264, 1) | inferred |
| 44 | 0x49b560 | (ram, 0x9f43cc, 1) = phi((ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1) | inferred |
| 45 | 0x49b560 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 46 | 0x49b560 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 47 | 0x49b560 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 48 | 0x49b560 | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 49 | 0x49b560 | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 50 | 0x49b560 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 51 | 0x49b560 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 52 | 0x49b560 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 53 | 0x49b564 | (register, 0x4000, 4) = (ram, 0x3219b0, 8)((const, 0x1d, 4)) | (register, 0x4000, 4) | (ram, 0x3219b0, 8), (const, 0x1d, 4) | inferred |
| 54 | 0x49b564 | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0x93, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0x93, 4) | inferred |
| 55 | 0x49b564 | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0x93, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0x93, 4) | inferred |
| 56 | 0x49b564 | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0x93, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0x93, 4) | inferred |
| 57 | 0x49b564 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x93, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x93, 4) | inferred |
| 58 | 0x49b564 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x93, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x93, 4) | inferred |
| 59 | 0x49b564 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x93, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x93, 4) | inferred |
| 60 | 0x49b564 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x93, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x93, 4) | inferred |
| 61 | 0x49b564 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x93, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x93, 4) | inferred |
| 62 | 0x49b564 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x93, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x93, 4) | inferred |
| 63 | 0x49b564 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x93, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x93, 4) | inferred |
| 64 | 0x49b564 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x93, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x93, 4) | inferred |
| 65 | 0x49b56c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000c6, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100000c6, 4) | inferred |
| 66 | 0x49b56c | if ((unique, 0x30c00, 1)) goto (ram, 0x49b62c, 1) |  | (ram, 0x49b62c, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x49b56c | (unique, 0x100000ae, 4) = copy((ram, 0xa72eb0, 4)) | (unique, 0x100000ae, 4) | (ram, 0xa72eb0, 4) | inferred |
| 68 | 0x49b56c | (unique, 0x100000c6, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000c6, 4) | (register, 0x4000, 4) | inferred |
| 69 | 0x49b57c | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x1000009c, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x1000009c, 8) | inferred |
| 70 | 0x49b57c | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0x100, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0x100, 4) | inferred |
| 71 | 0x49b57c | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0x100, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0x100, 4) | inferred |
| 72 | 0x49b57c | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0x100, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0x100, 4) | inferred |
| 73 | 0x49b57c | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x100, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x100, 4) | inferred |
| 74 | 0x49b57c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x100, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x100, 4) | inferred |
| 75 | 0x49b57c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x100, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x100, 4) | inferred |
| 76 | 0x49b57c | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x100, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x100, 4) | inferred |
| 77 | 0x49b57c | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x100, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x100, 4) | inferred |
| 78 | 0x49b57c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x100, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x100, 4) | inferred |
| 79 | 0x49b57c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x100, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x100, 4) | inferred |
| 80 | 0x49b57c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x100, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x100, 4) | inferred |
| 81 | 0x49b57c | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |
| 82 | 0x49b584 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 83 | 0x49b584 | if ((unique, 0x2800, 1)) goto (ram, 0x49b598, 1) |  | (ram, 0x49b598, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x49b588 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 85 | 0x49b588 | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0x110, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0x110, 4) | inferred |
| 86 | 0x49b588 | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0x110, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0x110, 4) | inferred |
| 87 | 0x49b588 | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0x110, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0x110, 4) | inferred |
| 88 | 0x49b588 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x110, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x110, 4) | inferred |
| 89 | 0x49b588 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x110, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x110, 4) | inferred |
| 90 | 0x49b588 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x110, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x110, 4) | inferred |
| 91 | 0x49b588 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x110, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x110, 4) | inferred |
| 92 | 0x49b588 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x110, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x110, 4) | inferred |
| 93 | 0x49b588 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x110, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x110, 4) | inferred |
| 94 | 0x49b588 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x110, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x110, 4) | inferred |
| 95 | 0x49b588 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x110, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x110, 4) | inferred |
| 96 | 0x49b58c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 97 | 0x49b590 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 98 | 0x49b594 | if ((register, 0x108, 1)) goto (ram, 0x49b560, 1) |  | (ram, 0x49b560, 1), (register, 0x108, 1) | inferred |
| 99 | 0x49b598 | (ram, 0xa72eb0, 4) = phi((ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0... | inferred |
| 100 | 0x49b598 | (ram, 0x9f4264, 1) = phi((ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0... | inferred |
| 101 | 0x49b598 | (ram, 0x9f43cc, 1) = phi((ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0... | inferred |
| 102 | 0x49b598 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0... | inferred |
| 103 | 0x49b598 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0... | inferred |
| 104 | 0x49b598 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0... | inferred |
| 105 | 0x49b598 | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0... | inferred |
| 106 | 0x49b598 | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0... | inferred |
| 107 | 0x49b598 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0... | inferred |
| 108 | 0x49b598 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0... | inferred |
| 109 | 0x49b598 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 110 | 0x49b5a8 | (register, 0x108, 1) = int_notequal((ram, 0x9f4264, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4264, 1), (const, 0x1, 1) | inferred |
| 111 | 0x49b5ac | if ((register, 0x108, 1)) goto (ram, 0x49b61c, 1) |  | (ram, 0x49b61c, 1), (register, 0x108, 1) | inferred |
| 112 | 0x49b5b8 | (register, 0x108, 1) = int_notequal((ram, 0x9f43cc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f43cc, 1), (const, 0x1, 1) | inferred |
| 113 | 0x49b5bc | if ((register, 0x108, 1)) goto (ram, 0x49b61c, 1) |  | (ram, 0x49b61c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x49b5c8 | (register, 0x108, 1) = int_equal((ram, 0xa72eb0, 4), (const, 0x1a4, 4)) | (register, 0x108, 1) | (ram, 0xa72eb0, 4), (const, 0x1a4, 4) | inferred |
| 115 | 0x49b5cc | if ((register, 0x108, 1)) goto (ram, 0x49b5f4, 1) |  | (ram, 0x49b5f4, 1), (register, 0x108, 1) | inferred |
| 116 | 0x49b5d4 | (register, 0x4098, 4) = copy((const, 0x1b6, 4)) | (register, 0x4098, 4) | (const, 0x1b6, 4) | inferred |
| 117 | 0x49b5d8 | (register, 0x4000, 1) = (ram, 0x49aaa0, 8)((const, 0x1b6, 4)) | (register, 0x4000, 1) | (ram, 0x49aaa0, 8), (const, 0x1b6, 4) | inferred |
| 118 | 0x49b5d8 | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0xd5, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0xd5, 4) | inferred |
| 119 | 0x49b5d8 | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0xd5, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0xd5, 4) | inferred |
| 120 | 0x49b5d8 | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0xd5, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0xd5, 4) | inferred |
| 121 | 0x49b5d8 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xd5, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xd5, 4) | inferred |
| 122 | 0x49b5d8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xd5, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xd5, 4) | inferred |
| 123 | 0x49b5d8 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xd5, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xd5, 4) | inferred |
| 124 | 0x49b5d8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0xd5, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0xd5, 4) | inferred |
| 125 | 0x49b5d8 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0xd5, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0xd5, 4) | inferred |
| 126 | 0x49b5d8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xd5, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xd5, 4) | inferred |
| 127 | 0x49b5d8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0xd5, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0xd5, 4) | inferred |
| 128 | 0x49b5d8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xd5, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xd5, 4) | inferred |
| 129 | 0x49b5dc | if ((register, 0x4000, 1)) goto (ram, 0x49b614, 1) |  | (ram, 0x49b614, 1), (register, 0x4000, 1) | inferred |
| 130 | 0x49b5dc | (unique, 0x100000b2, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000b2, 4) | (register, 0x4098, 4) | inferred |
| 131 | 0x49b5e4 | (register, 0x4098, 4) = copy((const, 0x1a4, 4)) | (register, 0x4098, 4) | (const, 0x1a4, 4) | inferred |
| 132 | 0x49b5e8 | (register, 0x4000, 1) = (ram, 0x49aaa0, 8)((const, 0x1a4, 4)) | (register, 0x4000, 1) | (ram, 0x49aaa0, 8), (const, 0x1a4, 4) | inferred |
| 133 | 0x49b5e8 | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0xde, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0xde, 4) | inferred |
| 134 | 0x49b5e8 | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0xde, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0xde, 4) | inferred |
| 135 | 0x49b5e8 | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0xde, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0xde, 4) | inferred |
| 136 | 0x49b5e8 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xde, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xde, 4) | inferred |
| 137 | 0x49b5e8 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xde, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xde, 4) | inferred |
| 138 | 0x49b5e8 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xde, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xde, 4) | inferred |
| 139 | 0x49b5e8 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0xde, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0xde, 4) | inferred |
| 140 | 0x49b5e8 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0xde, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0xde, 4) | inferred |
| 141 | 0x49b5e8 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xde, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xde, 4) | inferred |
| 142 | 0x49b5e8 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0xde, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0xde, 4) | inferred |
| 143 | 0x49b5e8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xde, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xde, 4) | inferred |
| 144 | 0x49b5ec | if ((register, 0x4000, 1)) goto (ram, 0x49b614, 1) |  | (ram, 0x49b614, 1), (register, 0x4000, 1) | inferred |
| 145 | 0x49b5ec | (unique, 0x100000b6, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000b6, 4) | (register, 0x4098, 4) | inferred |
| 146 | 0x49b5f8 | (register, 0x4098, 4) = copy((const, 0x1a4, 4)) | (register, 0x4098, 4) | (const, 0x1a4, 4) | inferred |
| 147 | 0x49b5fc | (register, 0x4000, 1) = (ram, 0x49aaa0, 8)((const, 0x1a4, 4)) | (register, 0x4000, 1) | (ram, 0x49aaa0, 8), (const, 0x1a4, 4) | inferred |
| 148 | 0x49b5fc | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0xed, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0xed, 4) | inferred |
| 149 | 0x49b5fc | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0xed, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0xed, 4) | inferred |
| 150 | 0x49b5fc | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0xed, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0xed, 4) | inferred |
| 151 | 0x49b5fc | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xed, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xed, 4) | inferred |
| 152 | 0x49b5fc | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xed, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xed, 4) | inferred |
| 153 | 0x49b5fc | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xed, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xed, 4) | inferred |
| 154 | 0x49b5fc | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0xed, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0xed, 4) | inferred |
| 155 | 0x49b5fc | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0xed, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0xed, 4) | inferred |
| 156 | 0x49b5fc | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xed, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xed, 4) | inferred |
| 157 | 0x49b5fc | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0xed, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0xed, 4) | inferred |
| 158 | 0x49b5fc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xed, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xed, 4) | inferred |
| 159 | 0x49b600 | if ((register, 0x4000, 1)) goto (ram, 0x49b614, 1) |  | (ram, 0x49b614, 1), (register, 0x4000, 1) | inferred |
| 160 | 0x49b600 | (unique, 0x100000ba, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000ba, 4) | (register, 0x4098, 4) | inferred |
| 161 | 0x49b608 | (register, 0x4098, 4) = copy((const, 0x1b6, 4)) | (register, 0x4098, 4) | (const, 0x1b6, 4) | inferred |
| 162 | 0x49b60c | (register, 0x4000, 1) = (ram, 0x49aaa0, 8)((const, 0x1b6, 4)) | (register, 0x4000, 1) | (ram, 0x49aaa0, 8), (const, 0x1b6, 4) | inferred |
| 163 | 0x49b60c | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0xf6, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0xf6, 4) | inferred |
| 164 | 0x49b60c | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0xf6, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0xf6, 4) | inferred |
| 165 | 0x49b60c | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0xf6, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0xf6, 4) | inferred |
| 166 | 0x49b60c | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xf6, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xf6, 4) | inferred |
| 167 | 0x49b60c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xf6, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xf6, 4) | inferred |
| 168 | 0x49b60c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xf6, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xf6, 4) | inferred |
| 169 | 0x49b60c | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0xf6, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0xf6, 4) | inferred |
| 170 | 0x49b60c | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0xf6, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0xf6, 4) | inferred |
| 171 | 0x49b60c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xf6, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xf6, 4) | inferred |
| 172 | 0x49b60c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0xf6, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0xf6, 4) | inferred |
| 173 | 0x49b60c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xf6, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xf6, 4) | inferred |
| 174 | 0x49b610 | if ((register, 0x4000, 1)) goto (ram, 0x49b61c, 1) |  | (ram, 0x49b61c, 1), (register, 0x4000, 1) | inferred |
| 175 | 0x49b610 | (unique, 0x100000be, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000be, 4) | (register, 0x4098, 4) | inferred |
| 176 | 0x49b61c | (register, 0x4000, 4) = (ram, 0x325c10, 8)() | (register, 0x4000, 4) | (ram, 0x325c10, 8) | inferred |
| 177 | 0x49b61c | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0xe6, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0xe6, 4) | inferred |
| 178 | 0x49b61c | (ram, 0xa72eb0, 4) = phi((ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0... | inferred |
| 179 | 0x49b61c | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0xe6, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0xe6, 4) | inferred |
| 180 | 0x49b61c | (ram, 0x9f4264, 1) = phi((ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0... | inferred |
| 181 | 0x49b61c | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0xe6, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0xe6, 4) | inferred |
| 182 | 0x49b61c | (ram, 0x9f43cc, 1) = phi((ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0... | inferred |
| 183 | 0x49b61c | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xe6, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xe6, 4) | inferred |
| 184 | 0x49b61c | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0... | inferred |
| 185 | 0x49b61c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0xe6, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0xe6, 4) | inferred |
| 186 | 0x49b61c | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0... | inferred |
| 187 | 0x49b61c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0xe6, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0xe6, 4) | inferred |
| 188 | 0x49b61c | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0... | inferred |
| 189 | 0x49b61c | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0xe6, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0xe6, 4) | inferred |
| 190 | 0x49b61c | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0... | inferred |
| 191 | 0x49b61c | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0xe6, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0xe6, 4) | inferred |
| 192 | 0x49b61c | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0... | inferred |
| 193 | 0x49b61c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0xe6, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0xe6, 4) | inferred |
| 194 | 0x49b61c | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0... | inferred |
| 195 | 0x49b61c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0xe6, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0xe6, 4) | inferred |
| 196 | 0x49b61c | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0... | inferred |
| 197 | 0x49b61c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xe6, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xe6, 4) | inferred |
| 198 | 0x49b61c | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 199 | 0x49b620 | (register, 0x4000, 4) = (ram, 0x3219b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3219b0, 8), (register, 0x4000, 4) | inferred |
| 200 | 0x49b620 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 201 | 0x49b620 | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0x25, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0x25, 4) | inferred |
| 202 | 0x49b620 | (ram, 0xa72eb0, 4) = phi((ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4), (ram, 0... | inferred |
| 203 | 0x49b620 | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0x25, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0x25, 4) | inferred |
| 204 | 0x49b620 | (ram, 0x9f4264, 1) = phi((ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0... | inferred |
| 205 | 0x49b620 | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0x25, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0x25, 4) | inferred |
| 206 | 0x49b620 | (ram, 0x9f43cc, 1) = phi((ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0... | inferred |
| 207 | 0x49b620 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x25, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x25, 4) | inferred |
| 208 | 0x49b620 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0... | inferred |
| 209 | 0x49b620 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x25, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x25, 4) | inferred |
| 210 | 0x49b620 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0... | inferred |
| 211 | 0x49b620 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x25, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x25, 4) | inferred |
| 212 | 0x49b620 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0... | inferred |
| 213 | 0x49b620 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x25, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x25, 4) | inferred |
| 214 | 0x49b620 | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0... | inferred |
| 215 | 0x49b620 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x25, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x25, 4) | inferred |
| 216 | 0x49b620 | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0... | inferred |
| 217 | 0x49b620 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x25, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x25, 4) | inferred |
| 218 | 0x49b620 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0... | inferred |
| 219 | 0x49b620 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x25, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x25, 4) | inferred |
| 220 | 0x49b620 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0... | inferred |
| 221 | 0x49b620 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x25, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x25, 4) | inferred |
| 222 | 0x49b620 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 223 | 0x49b628 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000ca, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100000ca, 4) | inferred |
| 224 | 0x49b628 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b648, 1) |  | (ram, 0x49b648, 1), (unique, 0x30c00, 1) | inferred |
| 225 | 0x49b628 | (unique, 0x100000aa, 4) = copy((ram, 0xa72eb0, 4)) | (unique, 0x100000aa, 4) | (ram, 0xa72eb0, 4) | inferred |
| 226 | 0x49b628 | (unique, 0x100000ca, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000ca, 4) | (register, 0x4000, 4) | inferred |
| 227 | 0x49b62c | (register, 0x4098, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4098, 4)... | inferred |
| 228 | 0x49b62c | (unique, 0x100000c2, 4) = phi((unique, 0x100000aa, 4), (unique, 0x100000ae, 4), (unique, 0x100000b2, 4), (unique, 0x100000b6, 4), (unique, 0x100000ba, 4), (unique, 0x100000be, 4)) | (unique, 0x100000c2, 4) | (unique, 0x100000aa, 4), (unique, 0x100000ae, 4), (unique, 0x100000... | inferred |
| 229 | 0x49b62c | (ram, 0x9f4264, 1) = phi((ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0x9f4264, 1), (ram, 0... | inferred |
| 230 | 0x49b62c | (ram, 0x9f43cc, 1) = phi((ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1), (ram, 0... | inferred |
| 231 | 0x49b62c | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0... | inferred |
| 232 | 0x49b62c | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0... | inferred |
| 233 | 0x49b62c | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0... | inferred |
| 234 | 0x49b62c | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0xa76916, 1), (ram, 0... | inferred |
| 235 | 0x49b62c | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0xa76917, 1), (ram, 0... | inferred |
| 236 | 0x49b62c | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0... | inferred |
| 237 | 0x49b62c | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0... | inferred |
| 238 | 0x49b62c | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 239 | 0x49b62c | (ram, 0xa72eb0, 4) = copy((unique, 0x100000c2, 4)) | (ram, 0xa72eb0, 4) | (unique, 0x100000c2, 4) | inferred |
| 240 | 0x49b634 | (ram, 0x4949e0, 8)((register, 0x4098, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4098, 4), (const, 0x8, 4) | inferred |
| 241 | 0x49b634 | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0x2f, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0x2f, 4) | inferred |
| 242 | 0x49b634 | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0x2f, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0x2f, 4) | inferred |
| 243 | 0x49b634 | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0x2f, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0x2f, 4) | inferred |
| 244 | 0x49b634 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x2f, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x2f, 4) | inferred |
| 245 | 0x49b634 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x2f, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x2f, 4) | inferred |
| 246 | 0x49b634 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x2f, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x2f, 4) | inferred |
| 247 | 0x49b634 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x2f, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x2f, 4) | inferred |
| 248 | 0x49b634 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x2f, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x2f, 4) | inferred |
| 249 | 0x49b634 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x2f, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x2f, 4) | inferred |
| 250 | 0x49b634 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x2f, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x2f, 4) | inferred |
| 251 | 0x49b634 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x2f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x2f, 4) | inferred |
| 252 | 0x49b644 | (ram, 0x325bc0, 8)((register, 0x4098, 4)) |  | (ram, 0x325bc0, 8), (register, 0x4098, 4) | inferred |
| 253 | 0x49b644 | return  |  | (const, 0x0, 8) | inferred |
| 254 | 0x49b644 | (ram, 0xa72eb0, 4) = indirect((ram, 0xa72eb0, 4), (const, 0x3e, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (const, 0x3e, 4) | inferred |
| 255 | 0x49b644 | (ram, 0xa72eb0, 4) = copy((ram, 0xa72eb0, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4) | inferred |
| 256 | 0x49b644 | (ram, 0x9f4264, 1) = indirect((ram, 0x9f4264, 1), (const, 0x3e, 4)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (const, 0x3e, 4) | inferred |
| 257 | 0x49b644 | (ram, 0x9f4264, 1) = copy((ram, 0x9f4264, 1)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1) | inferred |
| 258 | 0x49b644 | (ram, 0x9f43cc, 1) = indirect((ram, 0x9f43cc, 1), (const, 0x3e, 4)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (const, 0x3e, 4) | inferred |
| 259 | 0x49b644 | (ram, 0x9f43cc, 1) = copy((ram, 0x9f43cc, 1)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1) | inferred |
| 260 | 0x49b644 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x3e, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x3e, 4) | inferred |
| 261 | 0x49b644 | (ram, 0xa72d6c, 1) = copy((ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1) | inferred |
| 262 | 0x49b644 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x3e, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x3e, 4) | inferred |
| 263 | 0x49b644 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 264 | 0x49b644 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x3e, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x3e, 4) | inferred |
| 265 | 0x49b644 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 266 | 0x49b644 | (ram, 0xa76916, 1) = indirect((ram, 0xa76916, 1), (const, 0x3e, 4)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (const, 0x3e, 4) | inferred |
| 267 | 0x49b644 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 268 | 0x49b644 | (ram, 0xa76917, 1) = indirect((ram, 0xa76917, 1), (const, 0x3e, 4)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (const, 0x3e, 4) | inferred |
| 269 | 0x49b644 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 270 | 0x49b644 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x3e, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x3e, 4) | inferred |
| 271 | 0x49b644 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 272 | 0x49b644 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x3e, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x3e, 4) | inferred |
| 273 | 0x49b644 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 274 | 0x49b644 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x3e, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x3e, 4) | inferred |
| 275 | 0x49b644 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 276 | 0x49b648 | (ram, 0xa72eb0, 4) = phi((ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4), (ram, 0xa72eb0, 4) | inferred |
| 277 | 0x49b648 | (ram, 0x9f4264, 1) = phi((ram, 0x9f4264, 1), (ram, 0x9f4264, 1)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1), (ram, 0x9f4264, 1) | inferred |
| 278 | 0x49b648 | (ram, 0x9f43cc, 1) = phi((ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1), (ram, 0x9f43cc, 1) | inferred |
| 279 | 0x49b648 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 280 | 0x49b648 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 281 | 0x49b648 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 282 | 0x49b648 | (ram, 0xa76916, 1) = phi((ram, 0xa76916, 1), (ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1), (ram, 0xa76916, 1) | inferred |
| 283 | 0x49b648 | (ram, 0xa76917, 1) = phi((ram, 0xa76917, 1), (ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1), (ram, 0xa76917, 1) | inferred |
| 284 | 0x49b648 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 285 | 0x49b648 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 286 | 0x49b648 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 287 | 0x49b650 | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x49b650 | (ram, 0xa72eb0, 4) = copy((ram, 0xa72eb0, 4)) | (ram, 0xa72eb0, 4) | (ram, 0xa72eb0, 4) | inferred |
| 289 | 0x49b650 | (ram, 0x9f4264, 1) = copy((ram, 0x9f4264, 1)) | (ram, 0x9f4264, 1) | (ram, 0x9f4264, 1) | inferred |
| 290 | 0x49b650 | (ram, 0x9f43cc, 1) = copy((ram, 0x9f43cc, 1)) | (ram, 0x9f43cc, 1) | (ram, 0x9f43cc, 1) | inferred |
| 291 | 0x49b650 | (ram, 0xa72d6c, 1) = copy((ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1) | inferred |
| 292 | 0x49b650 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 293 | 0x49b650 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 294 | 0x49b650 | (ram, 0xa76916, 1) = copy((ram, 0xa76916, 1)) | (ram, 0xa76916, 1) | (ram, 0xa76916, 1) | inferred |
| 295 | 0x49b650 | (ram, 0xa76917, 1) = copy((ram, 0xa76917, 1)) | (ram, 0xa76917, 1) | (ram, 0xa76917, 1) | inferred |
| 296 | 0x49b650 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 297 | 0x49b650 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 298 | 0x49b650 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x49b4b8\n0x49b4d0"]
    BB1["Block 1\n0x49b4d4\n0x49b4e0"]
    BB2["Block 2\n0x49b4ec\n0x49b4f0"]
    BB3["Block 3\n0x49b4fc\n0x49b500"]
    BB4["Block 4\n0x49b50c\n0x49b510"]
    BB5["Block 5\n0x49b51c\n0x49b520"]
    BB6["Block 6\n0x49b52c\n0x49b530"]
    BB7["Block 7\n0x49b53c\n0x49b548"]
    BB8["Block 8\n0x49b54c\n0x49b55c"]
    BB9["Block 9\n0x49b574\n0x49b584"]
    BB10["Block 10\n0x49b588\n0x49b594"]
    BB11["Block 11\n0x49b560\n0x49b56c"]
    BB12["Block 12\n0x49b598\n0x49b5ac"]
    BB13["Block 13\n0x49b5b0\n0x49b5bc"]
    BB14["Block 14\n0x49b5c0\n0x49b5cc"]
    BB15["Block 15\n0x49b5f4\n0x49b600"]
    BB16["Block 16\n0x49b604\n0x49b610"]
    BB17["Block 17\n0x49b5d0\n0x49b5dc"]
    BB18["Block 18\n0x49b5e0\n0x49b5ec"]
    BB19["Block 19\n0x49b61c\n0x49b61c"]
    BB20["Block 20\n0x49b534\n0x49b538"]
    BB21["Block 21\n0x49b524\n0x49b528"]
    BB22["Block 22\n0x49b514\n0x49b518"]
    BB23["Block 23\n0x49b504\n0x49b508"]
    BB24["Block 24\n0x49b4f4\n0x49b4f8"]
    BB25["Block 25\n0x49b4e4\n0x49b4e8"]
    BB26["Block 26\n0x49b620\n0x49b628"]
    BB27["Block 27\n0x49b648\n0x49b650"]
    BB28["Block 28\n0x49b62c\n0x49b644"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB28
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b4b8 | 0x49b4d0 | 0 | 2 |
| 1 | 0x49b4d4 | 0x49b4e0 | 1 | 2 |
| 2 | 0x49b4ec | 0x49b4f0 | 1 | 2 |
| 3 | 0x49b4fc | 0x49b500 | 1 | 2 |
| 4 | 0x49b50c | 0x49b510 | 1 | 2 |
| 5 | 0x49b51c | 0x49b520 | 1 | 2 |
| 6 | 0x49b52c | 0x49b530 | 1 | 2 |
| 7 | 0x49b53c | 0x49b548 | 1 | 2 |
| 8 | 0x49b54c | 0x49b55c | 1 | 2 |
| 9 | 0x49b574 | 0x49b584 | 1 | 2 |
| 10 | 0x49b588 | 0x49b594 | 1 | 2 |
| 11 | 0x49b560 | 0x49b56c | 2 | 2 |
| 12 | 0x49b598 | 0x49b5ac | 4 | 2 |
| 13 | 0x49b5b0 | 0x49b5bc | 1 | 2 |
| 14 | 0x49b5c0 | 0x49b5cc | 1 | 2 |
| 15 | 0x49b5f4 | 0x49b600 | 1 | 2 |
| 16 | 0x49b604 | 0x49b610 | 1 | 2 |
| 17 | 0x49b5d0 | 0x49b5dc | 1 | 2 |
| 18 | 0x49b5e0 | 0x49b5ec | 1 | 2 |
| 19 | 0x49b61c | 0x49b61c | 4 | 1 |
| 20 | 0x49b534 | 0x49b538 | 1 | 1 |
| 21 | 0x49b524 | 0x49b528 | 1 | 1 |
| 22 | 0x49b514 | 0x49b518 | 1 | 1 |
| 23 | 0x49b504 | 0x49b508 | 1 | 1 |
| 24 | 0x49b4f4 | 0x49b4f8 | 1 | 1 |
| 25 | 0x49b4e4 | 0x49b4e8 | 1 | 1 |
| 26 | 0x49b620 | 0x49b628 | 7 | 2 |
| 27 | 0x49b648 | 0x49b650 | 2 | 0 |
| 28 | 0x49b62c | 0x49b644 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x49b4b8\n0x49b4d3"]
    BB1["Block 1\n0x49b4d4\n0x49b4e3"]
    BB2["Block 2\n0x49b4e4\n0x49b4eb"]
    BB3["Block 3\n0x49b4ec\n0x49b4f3"]
    BB4["Block 4\n0x49b4f4\n0x49b4fb"]
    BB5["Block 5\n0x49b4fc\n0x49b503"]
    BB6["Block 6\n0x49b504\n0x49b50b"]
    BB7["Block 7\n0x49b50c\n0x49b513"]
    BB8["Block 8\n0x49b514\n0x49b51b"]
    BB9["Block 9\n0x49b51c\n0x49b523"]
    BB10["Block 10\n0x49b524\n0x49b52b"]
    BB11["Block 11\n0x49b52c\n0x49b533"]
    BB12["Block 12\n0x49b534\n0x49b53b"]
    BB13["Block 13\n0x49b53c\n0x49b54b"]
    BB14["Block 14\n0x49b54c\n0x49b55f"]
    BB15["Block 15\n0x49b560\n0x49b56f"]
    BB16["Block 16\n0x49b570\n0x49b573"]
    BB17["Block 17\n0x49b574\n0x49b587"]
    BB18["Block 18\n0x49b588\n0x49b597"]
    BB19["Block 19\n0x49b598\n0x49b5af"]
    BB20["Block 20\n0x49b5b0\n0x49b5bf"]
    BB21["Block 21\n0x49b5c0\n0x49b5cf"]
    BB22["Block 22\n0x49b5d0\n0x49b5df"]
    BB23["Block 23\n0x49b5e0\n0x49b5ef"]
    BB24["Block 24\n0x49b5f0\n0x49b5f3"]
    BB25["Block 25\n0x49b5f4\n0x49b603"]
    BB26["Block 26\n0x49b604\n0x49b613"]
    BB27["Block 27\n0x49b614\n0x49b61b"]
    BB28["Block 28\n0x49b61c\n0x49b61f"]
    BB29["Block 29\n0x49b620\n0x49b62b"]
    BB30["Block 30\n0x49b62c\n0x49b647"]
    BB31["Block 31\n0x49b648\n0x49b653"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB29
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB29
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB29
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB29
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB29
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB29
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b4b8 | 0x49b4d3 | 7 |
| 1 | 0x49b4d4 | 0x49b4e3 | 4 |
| 2 | 0x49b4e4 | 0x49b4eb | 2 |
| 3 | 0x49b4ec | 0x49b4f3 | 2 |
| 4 | 0x49b4f4 | 0x49b4fb | 2 |
| 5 | 0x49b4fc | 0x49b503 | 2 |
| 6 | 0x49b504 | 0x49b50b | 2 |
| 7 | 0x49b50c | 0x49b513 | 2 |
| 8 | 0x49b514 | 0x49b51b | 2 |
| 9 | 0x49b51c | 0x49b523 | 2 |
| 10 | 0x49b524 | 0x49b52b | 2 |
| 11 | 0x49b52c | 0x49b533 | 2 |
| 12 | 0x49b534 | 0x49b53b | 2 |
| 13 | 0x49b53c | 0x49b54b | 4 |
| 14 | 0x49b54c | 0x49b55f | 5 |
| 15 | 0x49b560 | 0x49b56f | 4 |
| 16 | 0x49b570 | 0x49b573 | 1 |
| 17 | 0x49b574 | 0x49b587 | 5 |
| 18 | 0x49b588 | 0x49b597 | 4 |
| 19 | 0x49b598 | 0x49b5af | 6 |
| 20 | 0x49b5b0 | 0x49b5bf | 4 |
| 21 | 0x49b5c0 | 0x49b5cf | 4 |
| 22 | 0x49b5d0 | 0x49b5df | 4 |
| 23 | 0x49b5e0 | 0x49b5ef | 4 |
| 24 | 0x49b5f0 | 0x49b5f3 | 1 |
| 25 | 0x49b5f4 | 0x49b603 | 4 |
| 26 | 0x49b604 | 0x49b613 | 4 |
| 27 | 0x49b614 | 0x49b61b | 2 |
| 28 | 0x49b61c | 0x49b61f | 1 |
| 29 | 0x49b620 | 0x49b62b | 3 |
| 30 | 0x49b62c | 0x49b647 | 7 |
| 31 | 0x49b648 | 0x49b653 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 12 | 19 |
| 6 | 20 |
| 5 | 21 |
| 4 | 22 |
| 3 | 23 |
| 2 | 24 |
| 1 | 25 |
| 1 | 26 |
| 0 | 27 |
| 1 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x3219b0, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x49aaa0, 8) |
| call_arg | callee: (ram, 0x49aaa0, 8) |
| call_arg | callee: (ram, 0x49aaa0, 8) |
| call_arg | callee: (ram, 0x49aaa0, 8) |
| call_arg | callee: (ram, 0x325c10, 8) |
| call_arg | callee: (ram, 0x3219b0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x325bc0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamOneNewCar["StreamOneNewCar"]
    StreamVehiclesAndPeds_Always_caller["StreamVehiclesAndPeds_Always"]
    StreamVehiclesAndPeds_Always_caller --> StreamOneNewCar
    StreamVehiclesAndPeds_caller["StreamVehiclesAndPeds"]
    StreamVehiclesAndPeds_caller --> StreamOneNewCar
    CountMembers_callee["CountMembers"]
    StreamOneNewCar -->|"call"| CountMembers_callee
    ChooseCarModelToLoad_callee["ChooseCarModelToLoad"]
    StreamOneNewCar -->|"call"| ChooseCarModelToLoad_callee
    CountMembers_callee["CountMembers"]
    StreamOneNewCar -->|"call"| CountMembers_callee
    rand_callee["rand"]
    StreamOneNewCar -->|"call"| rand_callee
    IsCarModelNeededInCurrentZone_callee["IsCarModelNeededInCurrentZone"]
    StreamOneNewCar -->|"call"| IsCarModelNeededInCurrentZone_callee
    IsCarModelNeededInCurrentZone_callee["IsCarModelNeededInCurrentZone"]
    StreamOneNewCar -->|"call"| IsCarModelNeededInCurrentZone_callee
    IsCarModelNeededInCurrentZone_callee["IsCarModelNeededInCurrentZone"]
    StreamOneNewCar -->|"call"| IsCarModelNeededInCurrentZone_callee
    IsCarModelNeededInCurrentZone_callee["IsCarModelNeededInCurrentZone"]
    StreamOneNewCar -->|"call"| IsCarModelNeededInCurrentZone_callee
    PickARandomGroupOfOtherPeds_callee["PickARandomGroupOfOtherPeds"]
    StreamOneNewCar -->|"call"| PickARandomGroupOfOtherPeds_callee
    ChooseCarModelToLoad_callee["ChooseCarModelToLoad"]
    StreamOneNewCar -->|"call"| ChooseCarModelToLoad_callee
    RequestModel_callee["RequestModel"]
    StreamOneNewCar -->|"call"| RequestModel_callee
    LoadSpecificDriverModelsForCar_callee["LoadSpecificDriverModelsForCar"]
    StreamOneNewCar -->|"call"| LoadSpecificDriverModelsForCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamVehiclesAndPeds_Always` | `CStreaming` | `0x492cfc` |
| `StreamVehiclesAndPeds` | `CStreaming` | `0x492df4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49b554` | No | Yes | CountMembers |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` | `0x49b564` | No | Yes | ChooseCarModelToLoad |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49b57c` | No | Yes | CountMembers |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x49b588` | No | Yes | rand |
| `IsCarModelNeededInCurrentZone` | `CStreaming` | `0x49aaa0` | `0x49b5d8` | No | No |  |
| `IsCarModelNeededInCurrentZone` | `CStreaming` | `0x49aaa0` | `0x49b5e8` | No | No |  |
| `IsCarModelNeededInCurrentZone` | `CStreaming` | `0x49aaa0` | `0x49b5fc` | No | No |  |
| `IsCarModelNeededInCurrentZone` | `CStreaming` | `0x49aaa0` | `0x49b60c` | No | No |  |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x325c10` | `0x49b61c` | No | Yes | PickARandomGroupOfOtherPeds |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` | `0x49b620` | No | Yes | ChooseCarModelToLoad |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49b634` | No | No |  |
| `LoadSpecificDriverModelsForCar` | `CPopulation` | `0x325bc0` | `0x49b644` | No | Yes | LoadSpecificDriverModelsForCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870cc0` | — | — | INDIRECTION | No | Yes |
| `0x8b0b60` | — | — | DATA | No | Yes |
| `0x492d74` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4937e8` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::StreamOneNewCar | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

