# Function: `ChooseModel`

> **Qualified Name:** `CCarCtrl::ChooseModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4addf8` |
| **Signature** | `int32 ChooseModel(int32 * CarRating)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x4addf8` .. `0x4ae147` |

## Function Metadata

**Comment:**

carctrl.cpp:2224
DWARF DIE: 4ec855
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4addf8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: int32 ChooseModel(int32 * CarRating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GangWarFightingGoingOn @ 0x31b1a0 | CGangWars
 * CALLEE: ChoosePoliceCarModel @ 0x4adcd8 | CCarCtrl
 * CALLEE: PickRandomCar @ 0x32ca10 | CLoadedCarGroup
 * CALLEE: PickGangCar @ 0x32ebe0 | CPopulation
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: int32 * | int32
 */

/* WARNING: Removing unreachable block (ram,0x004ae108) */
/* carctrl.cpp:2224
   DWARF DIE: 4ec855
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CCarCtrl::ChooseModel(int32 *CarRating)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int32 iVar5;
  Int32 IVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  
                    /* Unresolved local var: Int32 Total@[???]
                       Unresolved local var: float Random@[???]
                       Unresolved local var: Int32 MI@[???]
                       Unresolved local var: Int32 Tries@[???] */
  iVar9 = (int)(CPopCycle::m_NumDealers_Cars + CPopCycle::m_NumGangs_Cars +
                CPopCycle::m_NumCops_Cars + CPopCycle::m_NumOther_Cars);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if ((0 < iVar9) &&
     ((CCheat::m_aCheatsActive[0x52] == '\0' ||
      (uVar3 = rand(), (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0) == 0)))) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
    fVar11 = (float)iVar4 * 4.656613e-10 + 0.0;
    fVar13 = (float)iVar9;
    if ((CCheat::m_aCheatsActive[0x33] == '\0') && (fVar11 < CPopCycle::m_NumDealers_Cars / fVar13))
    {
      *CarRating = 0x19;
                    /* Begin: inline Int32 GetCarGroupCar(Int32 CarGroup, Int32 CarWithinGroup) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (CStreaming::ms_aInfoForModel[CPopulation::m_CarGroups[0x1c][0]].m_status != '\x01') {
        return -1;
      }
      return (uint)CPopulation::m_CarGroups[0x1c][0];
    }
    if ((CCheat::m_aCheatsActive[0x33] != '\0') ||
       (fVar11 < (CPopCycle::m_NumDealers_Cars + CPopCycle::m_NumGangs_Cars) / fVar13)) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: Int32 TotalGangStrength@[???]
                       Unresolved local var: Int32 Gang@[???]
                       Unresolved local var: Int32 RandomG@[???] */
      if (CPopulation::m_bDontCreateRandomGangMembers == false) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: Int32 C@[???] */
        uVar12 = *(undefined8 *)CPopCycle::m_pCurrZoneInfo->aGangStrengths;
        uVar1 = ((ushort)uVar12 & 0xff) + (ushort)(byte)((ulong)uVar12 >> 0x20) +
                (ushort)(byte)((ulong)uVar12 >> 8) + (ushort)(byte)((ulong)uVar12 >> 0x28) +
                (ushort)(byte)((ulong)uVar12 >> 0x10) + (ushort)(byte)((ulong)uVar12 >> 0x30) +
                (ushort)(byte)((ulong)uVar12 >> 0x18) + (ushort)(byte)((ulong)uVar12 >> 0x38) +
                (ushort)CPopCycle::m_pCurrZoneInfo->aGangStrengths[8] +
                (ushort)CPopCycle::m_pCurrZoneInfo->aGangStrengths[9];
        if (uVar1 != 0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar3 = rand();
          uVar7 = (uint)CPopCycle::m_pCurrZoneInfo->aGangStrengths[0];
          iVar9 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * (float)uVar1);
          if ((int)(uint)CPopCycle::m_pCurrZoneInfo->aGangStrengths[0] < iVar9) {
            lVar8 = 0;
            do {
              iVar9 = iVar9 - uVar7;
              uVar7 = (uint)CPopCycle::m_pCurrZoneInfo->aGangStrengths[lVar8 + 1];
              lVar8 = lVar8 + 1;
            } while ((int)uVar7 < iVar9);
          }
          else {
            lVar8 = 0;
          }
          iVar9 = (int)lVar8;
          if (CCheat::m_aCheatsActive[0x33] != '\0') {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            uVar3 = rand();
            iVar9 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 9.0);
          }
          *CarRating = iVar9 + 0xe;
          IVar6 = CPopulation::PickGangCar(iVar9);
          if (-1 < IVar6) {
            iVar4 = 0;
            do {
              do {
                do {
                    /* Begin: lexical_block_6_4
                       Unresolved local var: Int32 R@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                  uVar3 = rand();
                  uVar1 = CPopulation::m_CarGroups[(long)iVar9 + 0x12]
                          [(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 23.0)];
                } while (uVar1 == 2000);
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                bVar2 = CStreaming::ms_aInfoForModel[(uint)uVar1].m_status == '\x01';
                iVar10 = 10;
                if (bVar2) {
                  iVar10 = 1;
                }
                uVar3 = (uint)uVar1;
                if (!bVar2) {
                  uVar3 = (uint)CarRating;
                }
                CarRating = (int32 *)(ulong)uVar3;
              } while (iVar10 == 0);
              if (iVar10 != 10) {
                if (iVar10 == 0) {
                  return -1;
                }
                return uVar3;
              }
              bVar2 = iVar4 < 9;
              iVar4 = iVar4 + 1;
            } while (bVar2);
          }
        }
      }
    }
    else {
      if ((CPopCycle::m_NumDealers_Cars + CPopCycle::m_NumGangs_Cars + CPopCycle::m_NumCops_Cars) /
          fVar13 <= fVar11) {
        *CarRating = 0;
        if (CTheScripts::ForceRandomCarModel == -1) {
          IVar6 = CLoadedCarGroup::PickRandomCar(&CPopulation::m_AppropriateLoadedCars,true,false);
          return IVar6;
        }
        return CTheScripts::ForceRandomCarModel;
      }
      bVar2 = CGangWars::GangWarFightingGoingOn();
      if ((CPopulation::m_bDontCreateRandomCops == false) && (!bVar2)) {
        *CarRating = 0xd;
        iVar5 = ChoosePoliceCarModel(0);
        return iVar5;
      }
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ade40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a44, 4)` | Floating-point addition |
| 1 | `0x4ade44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd90a48, 4)` | Floating-point addition |
| 2 | `0x4ade4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd90a4c, 4)` | Floating-point addition |
| 3 | `0x4ade50` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4 | `0x4ade58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 5 | `0x4ade58` | **CBRANCH** | `` | `(ram, 0x4ade98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4ade68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76932, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x4ade68` | **CBRANCH** | `` | `(ram, 0x4adea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4ade6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 9 | `0x4ade6c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ade6c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ade6c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ade6c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ade6c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ade6c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ade6c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ade6c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ade6c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ade6c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ade6c` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ade80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 21 | `0x4ade84` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 22 | `0x4ade88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 23 | `0x4ade8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 24 | `0x4ade90` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 25 | `0x4ade94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x4ade94` | **CBRANCH** | `` | `(ram, 0x4adea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4ade98` | **MULTIEQUAL** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4adea0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 39 | `0x4adea0` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4adea0` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4adea0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4adea0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4adea0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4adea0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4adea0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4adea0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4adea0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4adea0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4adea0` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4adea0` | **MULTIEQUAL** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (ram, 0xd9194a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4adeb4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 62 | `0x4adebc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 63 | `0x4adebc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 64 | `0x4adec0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 65 | `0x4adec4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x4adec4` | **CBRANCH** | `` | `(ram, 0x4adf24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4adec8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(ram, 0xd90a40, 4), (register, 0x5020, 4)` | Floating-point division |
| 68 | `0x4adecc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 69 | `0x4aded0` | **CBRANCH** | `` | `(ram, 0x4adf24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4aded8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x19, 4)` | Store value to memory address |
| 71 | `0x4aded8` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4aded8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4aded8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4aded8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4aded8` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4aded8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4aded8` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4aded8` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4aded8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4aded8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4aded8` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4adeec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd9194a, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4adefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x4adefc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4adefc` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4adefc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4adf00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 88 | `0x4adf04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4adf04` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xd9194a, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x4adf08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 91 | `0x4adf08` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 92 | `0x4adf08` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 93 | `0x4adf08` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 94 | `0x4adf08` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 95 | `0x4adf08` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 96 | `0x4adf08` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 97 | `0x4adf08` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 98 | `0x4adf08` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 99 | `0x4adf08` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 100 | `0x4adf08` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 101 | `0x4adf08` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 102 | `0x4adf08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 103 | `0x4adf08` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 104 | `0x4adf08` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 105 | `0x4adf08` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 106 | `0x4adf08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 107 | `0x4adf20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 108 | `0x4adf20` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 109 | `0x4adf20` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 110 | `0x4adf20` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 111 | `0x4adf20` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 112 | `0x4adf20` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 113 | `0x4adf20` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 114 | `0x4adf20` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 115 | `0x4adf20` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 116 | `0x4adf20` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 117 | `0x4adf20` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 118 | `0x4adf20` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 119 | `0x4adf20` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 120 | `0x4adf20` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 121 | `0x4adf20` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 122 | `0x4adf20` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 123 | `0x4adf20` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 124 | `0x4adf20` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 125 | `0x4adf20` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 126 | `0x4adf20` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 127 | `0x4adf20` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 128 | `0x4adf20` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 129 | `0x4adf20` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 130 | `0x4adf20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 131 | `0x4adf20` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 132 | `0x4adf20` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 133 | `0x4adf20` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 134 | `0x4adf20` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 135 | `0x4adf20` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 136 | `0x4adf20` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 137 | `0x4adf20` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 138 | `0x4adf20` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 139 | `0x4adf20` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 140 | `0x4adf20` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 141 | `0x4adf20` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 142 | `0x4adf20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 143 | `0x4adf20` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 144 | `0x4adf20` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 145 | `0x4adf20` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 146 | `0x4adf20` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 147 | `0x4adf20` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 148 | `0x4adf20` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 149 | `0x4adf20` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 150 | `0x4adf20` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 151 | `0x4adf20` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 152 | `0x4adf20` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 153 | `0x4adf20` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 154 | `0x4adf20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 155 | `0x4adf20` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 156 | `0x4adf20` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 157 | `0x4adf20` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 158 | `0x4adf20` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 159 | `0x4adf20` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 160 | `0x4adf20` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 161 | `0x4adf20` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 162 | `0x4adf20` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 163 | `0x4adf20` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 164 | `0x4adf20` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 165 | `0x4adf20` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 166 | `0x4adf20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 167 | `0x4adf20` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 168 | `0x4adf20` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 169 | `0x4adf20` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 170 | `0x4adf20` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 171 | `0x4adf20` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 172 | `0x4adf20` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 173 | `0x4adf20` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 174 | `0x4adf20` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 175 | `0x4adf20` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 176 | `0x4adf20` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 177 | `0x4adf20` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 178 | `0x4adf20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 179 | `0x4adf24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 180 | `0x4adf24` | **CBRANCH** | `` | `(ram, 0x4adf8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4adf2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a44, 4)` | Floating-point addition |
| 182 | `0x4adf30` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 183 | `0x4adf34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 184 | `0x4adf38` | **CBRANCH** | `` | `(ram, 0x4adf8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 185 | `0x4adf40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xd90a48, 4)` | Floating-point addition |
| 186 | `0x4adf44` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 187 | `0x4adf48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 188 | `0x4adf4c` | **CBRANCH** | `` | `(ram, 0x4ae02c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4adf50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 190 | `0x4adf50` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4adf50` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4adf50` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4adf50` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4adf50` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4adf50` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4adf50` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4adf50` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4adf50` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4adf50` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4adf50` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4adf60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd90ab4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x4adf60` | **CBRANCH** | `` | `(ram, 0x4ade98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4adf64` | **CBRANCH** | `` | `(ram, 0x4ade98, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4adf64` | **BOOL_NEGATE** | `(unique, 0x100000e3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 205 | `0x4adf6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xd, 4)` | Store value to memory address |
| 206 | `0x4adf6c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4adf6c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4adf6c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4adf6c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4adf6c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4adf6c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4adf6c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4adf6c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4adf6c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4adf6c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4adf6c` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4adf88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4adcd8, 8), (const, 0x0, 4)` | Direct function call |
| 218 | `0x4adf88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 219 | `0x4adf88` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 220 | `0x4adf88` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4adf88` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 222 | `0x4adf88` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4adf88` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 224 | `0x4adf88` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4adf88` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 226 | `0x4adf88` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4adf88` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 228 | `0x4adf88` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4adf88` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 230 | `0x4adf88` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4adf88` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 232 | `0x4adf88` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4adf88` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 234 | `0x4adf88` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4adf88` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 236 | `0x4adf88` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4adf88` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 238 | `0x4adf88` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4adf88` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 240 | `0x4adf88` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4adf88` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 242 | `0x4adf98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd90ab2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 243 | `0x4adf98` | **CBRANCH** | `` | `(ram, 0x4ade98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4adfa8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 245 | `0x4adfa8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4adfa8` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 247 | `0x4adfac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x4adfac` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4adfac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4adfb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x4adfb0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4adfb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x4adfb4` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100001d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x4adfb4` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100001d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x4adfb4` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100001e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x4adfb4` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100001e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x4adfb4` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100001f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x4adfb4` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100001f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x4adfb4` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x10000201, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x4adfb4` | **SUBPIECE** | `(unique, 0x1000006a, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x4adfb4` | **INT_RIGHT** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x4adfb4` | **INT_RIGHT** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000221, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x4adfb4` | **INT_RIGHT** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000229, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x4adfb4` | **INT_RIGHT** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000231, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x4adfb4` | **INT_RIGHT** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000239, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x4adfb4` | **INT_RIGHT** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000241, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 267 | `0x4adfb4` | **INT_RIGHT** | `(unique, 0x10000201, 8)` | `(unique, 0x10000249, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x4adfb4` | **CAST** | `(unique, 0x10000219, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 269 | `0x4adfb4` | **CAST** | `(unique, 0x10000221, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 270 | `0x4adfb4` | **CAST** | `(unique, 0x10000229, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 271 | `0x4adfb4` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 272 | `0x4adfb4` | **CAST** | `(unique, 0x10000239, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 273 | `0x4adfb4` | **CAST** | `(unique, 0x10000241, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 274 | `0x4adfb4` | **CAST** | `(unique, 0x10000249, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 275 | `0x4adfb8` | **INT_ZEXT** | `(unique, 0x100000c5, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x4adfb8` | **INT_ZEXT** | `(register, 0x5028, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 277 | `0x4adfb8` | **INT_AND** | `(register, 0x5020, 2)` | `(unique, 0x1000006a, 2), (const, 0xff, 2)` | Bitwise AND |
| 278 | `0x4adfbc` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 279 | `0x4adfbc` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 280 | `0x4adfbc` | **INT_ZEXT** | `(unique, 0x100000cc, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x4adfbc` | **INT_ZEXT** | `(register, 0x502c, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 282 | `0x4adfbc` | **INT_ZEXT** | `(unique, 0x100000f2, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x4adfbc` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5020, 2), (unique, 0x100000f2, 2)` | Integer addition |
| 284 | `0x4adfbc` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x502c, 2), (register, 0x482c, 2)` | Integer addition |
| 285 | `0x4adfbc` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x5028, 2), (register, 0x4828, 2)` | Integer addition |
| 286 | `0x4adfbc` | **INT_ADD** | `(register, 0x5004, 2)` | `(unique, 0x100000c5, 2), (unique, 0x100000cc, 2)` | Integer addition |
| 287 | `0x4adfc0` | **INT_ADD** | `(unique, 0xada00, 2)` | `(register, 0x5000, 2), (register, 0x5004, 2)` | Integer addition |
| 288 | `0x4adfc0` | **INT_ADD** | `(register, 0x5000, 2)` | `(unique, 0xada00, 2), (unique, 0xade00, 2)` | Integer addition |
| 289 | `0x4adfc0` | **INT_ADD** | `(unique, 0xade00, 2)` | `(register, 0x5008, 2), (register, 0x500c, 2)` | Integer addition |
| 290 | `0x4adfc8` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x4adfc8` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(register, 0x5000, 2), (register, 0x4048, 2)` | Integer addition |
| 292 | `0x4adfcc` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x4adfcc` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x23d00, 2), (register, 0x4040, 2)` | Integer addition |
| 294 | `0x4adfd4` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 295 | `0x4adfd4` | **CBRANCH** | `` | `(ram, 0x4ade98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 296 | `0x4adfd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 297 | `0x4adfd8` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4adfd8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4adfd8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4adfd8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4adfd8` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4adfd8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4adfd8` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4adfd8` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4adfd8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4adfd8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4adfd8` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4adfe8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 309 | `0x4adfec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 310 | `0x4adff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 311 | `0x4adff0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x4adff0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4adff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 314 | `0x4adff8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000f5, 4)` | P-code operation |
| 315 | `0x4adff8` | **INT_ZEXT** | `(unique, 0x100000f5, 4)` | `(unique, 0x23d00, 2)` | Zero-extend integer to a larger bit-width |
| 316 | `0x4adffc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 317 | `0x4ae000` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 318 | `0x4ae004` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x4ae008` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000251, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 320 | `0x4ae008` | **CBRANCH** | `` | `(ram, 0x4ae06c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x4ae008` | **CAST** | `(unique, 0x10000251, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 322 | `0x4ae00c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 323 | `0x4ae014` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 324 | `0x4ae014` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4ae014` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4ae014` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4ae018` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 328 | `0x4ae018` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 329 | `0x4ae018` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 330 | `0x4ae018` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4ae018` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000161, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x4ae01c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 333 | `0x4ae024` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000255, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 334 | `0x4ae024` | **CBRANCH** | `` | `(ram, 0x4ae014, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4ae024` | **CAST** | `(unique, 0x10000255, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 336 | `0x4ae02c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 337 | `0x4ae02c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4ae02c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4ae02c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4ae02c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4ae02c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4ae02c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4ae02c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4ae02c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4ae02c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4ae02c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4ae02c` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4ae03c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3bc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 349 | `0x4ae040` | **CBRANCH** | `` | `(ram, 0x4adf08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x4ae068` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ca10, 8), (unique, 0x10000121, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 351 | `0x4ae068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 352 | `0x4ae068` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 353 | `0x4ae068` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4ae068` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 355 | `0x4ae068` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4ae068` | **COPY** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1)` | Direct copy/assignment of a value |
| 357 | `0x4ae068` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4ae068` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 359 | `0x4ae068` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4ae068` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 361 | `0x4ae068` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4ae068` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 363 | `0x4ae068` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4ae068` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 365 | `0x4ae068` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4ae068` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 367 | `0x4ae068` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4ae068` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 369 | `0x4ae068` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4ae068` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 371 | `0x4ae068` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4ae068` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 373 | `0x4ae068` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4ae068` | **COPY** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2)` | Direct copy/assignment of a value |
| 375 | `0x4ae068` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4ae06c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 377 | `0x4ae070` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4ae070` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 379 | `0x4ae074` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 380 | `0x4ae074` | **CBRANCH** | `` | `(ram, 0x4ae094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 381 | `0x4ae078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 382 | `0x4ae078` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4ae078` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4ae078` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4ae078` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4ae078` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4ae078` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4ae078` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4ae078` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4ae078` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4ae078` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4ae078` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4ae07c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 394 | `0x4ae080` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 395 | `0x4ae084` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 396 | `0x4ae08c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point multiplication |
| 397 | `0x4ae090` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 398 | `0x4ae094` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0xe, 4)` | Integer addition |
| 399 | `0x4ae094` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4ae094` | **MULTIEQUAL** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (ram, 0xd9194a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4ae09c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 412 | `0x4ae09c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4ae09c` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4ae09c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4ae09c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4ae09c` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4ae09c` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4ae09c` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4ae09c` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4ae09c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4ae09c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4ae09c` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4ae0a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ebe0, 8), (register, 0x40a0, 4)` | Direct function call |
| 424 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4ae0a0` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4ae0a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 436 | `0x4ae0a4` | **CBRANCH** | `` | `(ram, 0x4ade98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x4ae0ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 438 | `0x4ae0c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer addition |
| 439 | `0x4ae0c4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 440 | `0x4ae0d0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4ae0d4` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 442 | `0x4ae0d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 443 | `0x4ae0d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4ae0d8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4), (register, 0x40a8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xa76932, 1)` | `(ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x4ae0d8` | **INDIRECT** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4ae0d8` | **MULTIEQUAL** | `(ram, 0xd9194a, 2)` | `(ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x4ae0dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 468 | `0x4ae0e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 469 | `0x4ae0e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 470 | `0x4ae0e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41b80000, 4)` | Floating-point multiplication |
| 471 | `0x4ae0ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 472 | `0x4ae0f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 473 | `0x4ae0f0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 474 | `0x4ae0f0` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000119, 8), (unique, 0x23700, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x4ae0f0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4ae0f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000189, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x4ae0f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x7d0, 4)` | Integer equality comparison (==) |
| 478 | `0x4ae0f4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 479 | `0x4ae0f8` | **CBRANCH** | `` | `(ram, 0x4ae10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x4ae10c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 481 | `0x4ae110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 482 | `0x4ae110` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4ae110` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000109, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x4ae110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4ae114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 486 | `0x4ae118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x4ae118` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 488 | `0x4ae118` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x40c0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4ae118` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 490 | `0x4ae11c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000ee, 1)` | Conditional branch based on boolean condition |
| 491 | `0x4ae11c` | **INT_ZEXT** | `(unique, 0x10000259, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 492 | `0x4ae11c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4ae11c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 494 | `0x4ae11c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x4ae11c` | **BOOL_NEGATE** | `(unique, 0x100000ee, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 496 | `0x4ae11c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 497 | `0x4ae124` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 498 | `0x4ae124` | **CBRANCH** | `` | `(ram, 0x4ae0d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x4ae128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 500 | `0x4ae12c` | **CBRANCH** | `` | `(ram, 0x4ae140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 501 | `0x4ae134` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 502 | `0x4ae138` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 503 | `0x4ae138` | **CBRANCH** | `` | `(ram, 0x4ae0d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 504 | `0x4ae138` | **COPY** | `(unique, 0x1000020d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 505 | `0x4ae140` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 506 | `0x4ae140` | **CBRANCH** | `` | `(ram, 0x4adf08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 2) | ? | — | 545 | 2665 | 2120 |
| uVar1 | (unique, 0x4a900, 2) | ? | — | 733 | 1371 | 638 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 783 | 784 | 1 |
| bVar2 | (register, 0x108, 1) | ? | — | 801 | 2410 | 1609 |
| bVar2 | (register, 0x4000, 1) | ? | — | 339 | 2379 | 2040 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 815 | 2757 | 1942 |
| uVar3 | (register, 0x4000, 4) | ? | — | 110 | 125 | 15 |
| uVar3 | (register, 0x4000, 4) | ? | — | 548 | 558 | 10 |
| uVar3 | (register, 0x4000, 4) | ? | — | 640 | 641 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 709 | 710 | 1 |
| uVar3 | (register, 0x4048, 4) | ? | — | 986 | 1371 | 385 |
| uVar3 | (register, 0x4098, 4) | ? | — | 986 | 1416 | 430 |
| iVar4 | (unique, 0x10000209, 4) | ? | — | 2191 | 2842 | 651 |
| iVar4 | (unique, 0x1000020d, 4) | ? | — | 2191 | 2843 | 652 |
| iVar4 | (register, 0x4000, 4) | ? | — | 187 | 204 | 17 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 779 | 2191 | 1412 |
| iVar5 | (register, 0x4000, 4) | ? | — | 393 | 1216 | 823 |
| IVar6 | (register, 0x4000, 4) | ? | — | 676 | 679 | 3 |
| IVar6 | (register, 0x4000, 4) | ? | — | 457 | 1217 | 760 |
| uVar7 | (register, 0x4048, 4) | ? | — | 605 | 2171 | 1566 |
| uVar7 | (register, 0x4048, 4) | ? | — | 567 | 2171 | 1604 |
| uVar7 | (register, 0x4048, 4) | ? | — | 612 | 2853 | 2241 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 616 | 1433 | 817 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 1433 | 2185 | 752 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 821 | 1433 | 612 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 616 | 2679 | 2063 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 597 | 1432 | 835 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 605 | 2165 | 1560 |
| iVar9 | (register, 0x4040, 4) | ? | — | 605 | 2165 | 1560 |
| iVar9 | (register, 0x4040, 4) | ? | — | 583 | 2165 | 1582 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 668 | 2187 | 1519 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 2185 | 2187 | 2 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 663 | 2187 | 1524 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 87 | 217 | 130 |
| iVar10 | (unique, 0x3c500, 4) | ? | — | 759 | 991 | 232 |
| iVar10 | (unique, 0x3c500, 4) | ? | — | 810 | 991 | 181 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 991 | 1457 | 466 |
| fVar11 | (register, 0x5000, 4) | ? | — | 216 | 2125 | 1909 |
| uVar12 | (register, 0x5000, 8) | ? | — | 473 | 2851 | 2378 |
| fVar13 | (register, 0x5020, 4) | ? | — | 217 | 319 | 102 |
| CarRating | (register, 0x4000, 8) | ? | — | 245 | 1417 | 1172 |
| CarRating | (register, 0x4098, 8) | ? | — | 1416 | 1417 | 1 |
| CarRating | (register, 0x4098, 8) | ? | — | 1417 | 2854 | 1437 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarRating | int32 * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar5 | typedef int32 sdword | (register, 0x4000, 4) |
| IVar6 | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar6 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x4ae11c | INT_ZEXT@0x4ae11c, COPY@0x4adf08 |
| iVar4 | (register, 0x40a8, 4) | 0x4ae0d8 | MULTIEQUAL@0x4ae0d8, MULTIEQUAL@0x4ae0d8, INT_ADD@0x4ae134, INT_SLESS@0x4ae138 |
| uVar7 | (register, 0x4048, 4) | 0x4ae014 | INT_SUB@0x4ae014 |
| lVar8 | (register, 0x40a0, 8) | 0x4ae070 | SUBPIECE@0x4ae070 |
| lVar8 | (register, 0x40a0, 8) | 0x4ae014 | INT_ADD@0x4ae018, INT_ADD@0x4ae01c |
| iVar9 | (register, 0x4040, 4) | 0x4ae014 | INT_SUB@0x4ae014 |
| iVar9 | (register, 0x40a0, 4) | 0x4ae094 | INT_ADD@0x4ae094, CALL@0x4ae0a0, INT_SEXT@0x4ae0ac |
| iVar10 | (unique, 0x3c500, 4) | 0x4ae118 | INT_EQUAL@0x4ae124, INT_NOTEQUAL@0x4ae128, INT_EQUAL@0x4ae140 |
| CarRating | (register, 0x4098, 8) | 0x4ae0d8 | MULTIEQUAL@0x4ae0d8, SUBPIECE@0x4ae11c |

### SSA Def-Use Graph

Nodes: 43 | Edges: 119

## Decompiler AST

Nodes: 1054 | Edges: 1053

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4addf8 | — |
| block_1 | BlockNode | B1 | 0x4ade5c | — |
| block_2 | BlockNode | B2 | 0x4ade6c | — |
| block_3 | BlockNode | B3 | 0x4adea0 | — |
| block_4 | BlockNode | B4 | 0x4adec8 | — |
| block_5 | BlockNode | B5 | 0x4aded4 | — |
| block_6 | BlockNode | B6 | 0x4adf08 | — |
| block_7 | BlockNode | B7 | 0x4adf04 | — |
| block_8 | BlockNode | B8 | 0x4adf24 | — |
| block_9 | BlockNode | B9 | 0x4adf28 | — |
| block_10 | BlockNode | B10 | 0x4adf8c | — |
| block_11 | BlockNode | B11 | 0x4adf9c | — |
| block_12 | BlockNode | B12 | 0x4adfd8 | — |
| block_13 | BlockNode | B13 | 0x4ae06c | — |
| block_14 | BlockNode | B14 | 0x4ae00c | — |
| block_15 | BlockNode | B15 | 0x4ae014 | — |
| block_16 | BlockNode | B16 | 0x4ae070 | — |
| block_17 | BlockNode | B17 | 0x4ae078 | — |
| block_18 | BlockNode | B18 | 0x4ae094 | — |
| block_19 | BlockNode | B19 | 0x4ae0a8 | — |
| block_20 | BlockNode | B20 | 0x4ae0d8 | — |
| block_21 | BlockNode | B21 | 0x4ae10c | — |
| block_22 | BlockNode | B22 | 0x4ae118 | — |
| block_23 | BlockNode | B23 | 0x4ae118 | — |
| block_24 | BlockNode | B24 | 0x4ae11c | — |
| block_25 | BlockNode | B25 | 0x4ae11c | — |
| block_26 | BlockNode | B26 | 0x4ae128 | — |
| block_27 | BlockNode | B27 | 0x4ae140 | — |
| block_28 | BlockNode | B28 | 0x4adf08 | — |
| block_29 | BlockNode | B29 | 0x4ade98 | — |
| block_30 | BlockNode | B30 | 0x4ae130 | — |
| block_31 | BlockNode | B31 | 0x4adf3c | — |
| block_32 | BlockNode | B32 | 0x4ae02c | — |
| block_33 | BlockNode | B33 | 0x4adf08 | — |
| block_34 | BlockNode | B34 | 0x4ae044 | — |
| block_35 | BlockNode | B35 | 0x4adf50 | — |
| block_36 | BlockNode | B36 | 0x4adf64 | — |
| block_37 | BlockNode | B37 | 0x4adf68 | — |
| block_38 | BlockNode | B38 | 0x4ade98 | — |
| stmt_0 | StmtNode | assignment | 0x4ade40 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xd90a40, 4), (ram, 0xd90a44, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ade44 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd90a48, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ade4c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd90a4c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ade50 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ade58 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40c0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4ade58 | 5 |
| expr_11 | ExprNode | None (ram, 0x4ade98, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ade68 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76932, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4ade68 | 7 |
| expr_15 | ExprNode | None (ram, 0x4adea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4ade6c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ade6c | 9 |
| expr_19 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0x6e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ade6c | 10 |
| expr_21 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1), (const, 0x6e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ade6c | 11 |
| expr_23 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x6e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ade6c | 12 |
| expr_25 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x6e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ade6c | 13 |
| expr_27 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (const, 0x6e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ade6c | 14 |
| expr_29 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x6e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ade6c | 15 |
| expr_31 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (const, 0x6e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ade6c | 16 |
| expr_33 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (const, 0x6e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ade6c | 17 |
| expr_35 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x6e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ade6c | 18 |
| expr_37 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x6e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ade6c | 19 |
| expr_39 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2), (const, 0x6e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ade80 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ade84 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ade88 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ade8c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ade90 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ade94 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4ade94 | 26 |
| expr_53 | ExprNode | None (ram, 0x4adea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ade98 | 27 |
| expr_55 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1)... | — | — |
| stmt_56 | StmtNode | assignment | 0x4ade98 | 28 |
| expr_57 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1)... | — | — |
| stmt_58 | StmtNode | assignment | 0x4ade98 | 29 |
| expr_59 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)... | — | — |
| stmt_60 | StmtNode | assignment | 0x4ade98 | 30 |
| expr_61 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)... | — | — |
| stmt_62 | StmtNode | assignment | 0x4ade98 | 31 |
| expr_63 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4)... | — | — |
| stmt_64 | StmtNode | assignment | 0x4ade98 | 32 |
| expr_65 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)... | — | — |
| stmt_66 | StmtNode | assignment | 0x4ade98 | 33 |
| expr_67 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4)... | — | — |
| stmt_68 | StmtNode | assignment | 0x4ade98 | 34 |
| expr_69 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)... | — | — |
| stmt_70 | StmtNode | assignment | 0x4ade98 | 35 |
| expr_71 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)... | — | — |
| stmt_72 | StmtNode | assignment | 0x4ade98 | 36 |
| expr_73 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)... | — | — |
| stmt_74 | StmtNode | assignment | 0x4ade98 | 37 |
| expr_75 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2)... | — | — |
| stmt_76 | StmtNode | call | 0x4adea0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4adea0 | 39 |
| expr_79 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0xbb, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4adea0 | 40 |
| expr_81 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (ram, 0xa76913, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4adea0 | 41 |
| expr_83 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1), (const, 0xbb, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4adea0 | 42 |
| expr_85 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1), (ram, 0xa76932, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4adea0 | 43 |
| expr_87 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0xbb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4adea0 | 44 |
| expr_89 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4adea0 | 45 |
| expr_91 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xbb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4adea0 | 46 |
| expr_93 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4adea0 | 47 |
| expr_95 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (const, 0xbb, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4adea0 | 48 |
| expr_97 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (ram, 0xd90a40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4adea0 | 49 |
| expr_99 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0xbb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4adea0 | 50 |
| expr_101 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4adea0 | 51 |
| expr_103 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (const, 0xbb, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4adea0 | 52 |
| expr_105 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (ram, 0xd90a48, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4adea0 | 53 |
| expr_107 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (const, 0xbb, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4adea0 | 54 |
| expr_109 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4adea0 | 55 |
| expr_111 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0xbb, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4adea0 | 56 |
| expr_113 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4adea0 | 57 |
| expr_115 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0xbb, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4adea0 | 58 |
| expr_117 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4adea0 | 59 |
| expr_119 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2), (const, 0xbb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4adea0 | 60 |
| expr_121 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2), (ram, 0xd9194a, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4adeb4 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4adebc | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4adebc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4adec0 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x40c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4adec4 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76913, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x4adec4 | 66 |
| expr_133 | ExprNode | None (ram, 0x4adf24, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4adec8 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (ram, 0xd90a40, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4adecc | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4aded0 | 69 |
| expr_139 | ExprNode | None (ram, 0x4adf24, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | store | 0x4aded8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x19, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4aded8 | 71 |
| expr_143 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0xf5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4aded8 | 72 |
| expr_145 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1), (const, 0xf5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4aded8 | 73 |
| expr_147 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0xf5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4aded8 | 74 |
| expr_149 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xf5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4aded8 | 75 |
| expr_151 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (const, 0xf5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4aded8 | 76 |
| expr_153 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0xf5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4aded8 | 77 |
| expr_155 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (const, 0xf5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4aded8 | 78 |
| expr_157 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (const, 0xf5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4aded8 | 79 |
| expr_159 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0xf5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4aded8 | 80 |
| expr_161 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0xf5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4aded8 | 81 |
| expr_163 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2), (const, 0xf5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4adeec | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (ram, 0xd9194a, 2) | — | — |
| stmt_166 | StmtNode | load | 0x4adefc | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4adefc | 84 |
| expr_169 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4adefc | 85 |
| expr_171 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000f9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x4adefc | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4adf00 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x4adf04 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4adf04 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (ram, 0xd9194a, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4adf08 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4adf08 | 91 |
| expr_183 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4adf08 | 92 |
| expr_185 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4adf08 | 93 |
| expr_187 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4adf08 | 94 |
| expr_189 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4adf08 | 95 |
| expr_191 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4adf08 | 96 |
| expr_193 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4adf08 | 97 |
| expr_195 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4adf08 | 98 |
| expr_197 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4adf08 | 99 |
| expr_199 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4adf08 | 100 |
| expr_201 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4adf08 | 101 |
| expr_203 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x4adf08 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4adf08 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4adf08 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4adf08 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4adf08 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | return | 0x4adf20 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4adf20 | 108 |
| expr_217 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4adf20 | 109 |
| expr_219 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4adf20 | 110 |
| expr_221 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4adf20 | 111 |
| expr_223 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4adf20 | 112 |
| expr_225 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4adf20 | 113 |
| expr_227 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4adf20 | 114 |
| expr_229 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4adf20 | 115 |
| expr_231 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4adf20 | 116 |
| expr_233 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4adf20 | 117 |
| expr_235 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4adf20 | 118 |
| expr_237 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4adf20 | 119 |
| expr_239 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4adf20 | 120 |
| expr_241 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4adf20 | 121 |
| expr_243 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4adf20 | 122 |
| expr_245 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4adf20 | 123 |
| expr_247 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4adf20 | 124 |
| expr_249 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4adf20 | 125 |
| expr_251 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4adf20 | 126 |
| expr_253 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4adf20 | 127 |
| expr_255 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4adf20 | 128 |
| expr_257 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4adf20 | 129 |
| expr_259 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2) | — | — |
| stmt_260 | StmtNode | return | 0x4adf20 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4adf20 | 131 |
| expr_263 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4adf20 | 132 |
| expr_265 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4adf20 | 133 |
| expr_267 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4adf20 | 134 |
| expr_269 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4adf20 | 135 |
| expr_271 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4adf20 | 136 |
| expr_273 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4adf20 | 137 |
| expr_275 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4adf20 | 138 |
| expr_277 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4adf20 | 139 |
| expr_279 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4adf20 | 140 |
| expr_281 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4adf20 | 141 |
| expr_283 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2) | — | — |
| stmt_284 | StmtNode | return | 0x4adf20 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4adf20 | 143 |
| expr_287 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4adf20 | 144 |
| expr_289 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4adf20 | 145 |
| expr_291 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4adf20 | 146 |
| expr_293 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4adf20 | 147 |
| expr_295 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4adf20 | 148 |
| expr_297 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4adf20 | 149 |
| expr_299 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4adf20 | 150 |
| expr_301 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4adf20 | 151 |
| expr_303 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4adf20 | 152 |
| expr_305 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4adf20 | 153 |
| expr_307 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2) | — | — |
| stmt_308 | StmtNode | return | 0x4adf20 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4adf20 | 155 |
| expr_311 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4adf20 | 156 |
| expr_313 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4adf20 | 157 |
| expr_315 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4adf20 | 158 |
| expr_317 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4adf20 | 159 |
| expr_319 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4adf20 | 160 |
| expr_321 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4adf20 | 161 |
| expr_323 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4adf20 | 162 |
| expr_325 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4adf20 | 163 |
| expr_327 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4adf20 | 164 |
| expr_329 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4adf20 | 165 |
| expr_331 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2) | — | — |
| stmt_332 | StmtNode | return | 0x4adf20 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4adf20 | 167 |
| expr_335 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4adf20 | 168 |
| expr_337 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4adf20 | 169 |
| expr_339 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4adf20 | 170 |
| expr_341 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4adf20 | 171 |
| expr_343 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4adf20 | 172 |
| expr_345 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4adf20 | 173 |
| expr_347 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4adf20 | 174 |
| expr_349 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4adf20 | 175 |
| expr_351 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4adf20 | 176 |
| expr_353 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4adf20 | 177 |
| expr_355 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2) | — | — |
| stmt_356 | StmtNode | return | 0x4adf20 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4adf24 | 179 |
| expr_359 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76913, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x4adf24 | 180 |
| expr_361 | ExprNode | None (ram, 0x4adf8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4adf2c | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (ram, 0xd90a40, 4), (ram, 0xd90a44, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4adf30 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4adf34 | 183 |
| expr_367 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x4adf38 | 184 |
| expr_369 | ExprNode | None (ram, 0x4adf8c, 1), (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4adf40 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0xd90a48, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4adf44 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4adf48 | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x4adf4c | 188 |
| expr_377 | ExprNode | None (ram, 0x4ae02c, 1), (register, 0x100, 1) | — | — |
| stmt_378 | StmtNode | call | 0x4adf50 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1a0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4adf50 | 190 |
| expr_381 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0x153, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4adf50 | 191 |
| expr_383 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1), (const, 0x153, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4adf50 | 192 |
| expr_385 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x153, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4adf50 | 193 |
| expr_387 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x153, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4adf50 | 194 |
| expr_389 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (const, 0x153, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4adf50 | 195 |
| expr_391 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x153, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4adf50 | 196 |
| expr_393 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (const, 0x153, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4adf50 | 197 |
| expr_395 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (const, 0x153, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4adf50 | 198 |
| expr_397 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x153, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4adf50 | 199 |
| expr_399 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x153, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4adf50 | 200 |
| expr_401 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2), (const, 0x153, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4adf60 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (ram, 0xd90ab4, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x4adf60 | 202 |
| expr_405 | ExprNode | None (ram, 0x4ade98, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x4adf64 | 203 |
| expr_407 | ExprNode | None (ram, 0x4ade98, 1), (unique, 0x100000e3, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4adf64 | 204 |
| expr_409 | ExprNode | (unique, 0x100000e3, 1) (register, 0x4000, 1) | — | — |
| stmt_410 | StmtNode | store | 0x4adf6c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xd, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4adf6c | 206 |
| expr_413 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0x163, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4adf6c | 207 |
| expr_415 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1), (const, 0x163, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4adf6c | 208 |
| expr_417 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x163, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4adf6c | 209 |
| expr_419 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x163, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4adf6c | 210 |
| expr_421 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (const, 0x163, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4adf6c | 211 |
| expr_423 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x163, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4adf6c | 212 |
| expr_425 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (const, 0x163, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4adf6c | 213 |
| expr_427 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (const, 0x163, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4adf6c | 214 |
| expr_429 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x163, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4adf6c | 215 |
| expr_431 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x163, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4adf6c | 216 |
| expr_433 | ExprNode | (ram, 0xd9194a, 2) (ram, 0xd9194a, 2), (const, 0x163, 4) | — | — |
| stmt_434 | StmtNode | call | 0x4adf88 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (ram, 0x4adcd8, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | return | 0x4adf88 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4adf88 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4adf88 | 220 |
| expr_441 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0x189, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4adf88 | 221 |
| expr_443 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4adf88 | 222 |
| expr_445 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1), (const, 0x189, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4adf88 | 223 |
| expr_447 | ExprNode | (ram, 0xa76932, 1) (ram, 0xa76932, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4adf88 | 224 |
| expr_449 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x189, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4adf88 | 225 |
| expr_451 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4adf88 | 226 |
| expr_453 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x189, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4adf88 | 227 |
| expr_455 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4adf88 | 228 |
| expr_457 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (const, 0x189, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4adf88 | 229 |
| expr_459 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ade40 | (register, 0x5000, 4) = float_add((ram, 0xd90a40, 4), (ram, 0xd90a44, 4)) | (register, 0x5000, 4) | (ram, 0xd90a40, 4), (ram, 0xd90a44, 4) | inferred |
| 1 | 0x4ade44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xd90a48, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd90a48, 4) | inferred |
| 2 | 0x4ade4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xd90a4c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd90a4c, 4) | inferred |
| 3 | 0x4ade50 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x4ade58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40c0, 4) | inferred |
| 5 | 0x4ade58 | if ((unique, 0x2400, 1)) goto (ram, 0x4ade98, 1) |  | (ram, 0x4ade98, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x4ade68 | (unique, 0x31500, 1) = int_equal((ram, 0xa76932, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76932, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4ade68 | if ((unique, 0x31500, 1)) goto (ram, 0x4adea0, 1) |  | (ram, 0x4adea0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4ade6c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 9 | 0x4ade6c | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x6e, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x6e, 4) | inferred |
| 10 | 0x4ade6c | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x6e, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x6e, 4) | inferred |
| 11 | 0x4ade6c | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x6e, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x6e, 4) | inferred |
| 12 | 0x4ade6c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x6e, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x6e, 4) | inferred |
| 13 | 0x4ade6c | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x6e, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x6e, 4) | inferred |
| 14 | 0x4ade6c | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x6e, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x6e, 4) | inferred |
| 15 | 0x4ade6c | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x6e, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x6e, 4) | inferred |
| 16 | 0x4ade6c | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x6e, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x6e, 4) | inferred |
| 17 | 0x4ade6c | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x6e, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x6e, 4) | inferred |
| 18 | 0x4ade6c | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x6e, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x6e, 4) | inferred |
| 19 | 0x4ade6c | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x6e, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x6e, 4) | inferred |
| 20 | 0x4ade80 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 21 | 0x4ade84 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 22 | 0x4ade88 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 23 | 0x4ade8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 24 | 0x4ade90 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x4ade94 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 26 | 0x4ade94 | if ((unique, 0x31500, 1)) goto (ram, 0x4adea0, 1) |  | (ram, 0x4adea0, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x4ade98 | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0... | inferred |
| 28 | 0x4ade98 | (ram, 0xa76932, 1) = phi((ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0... | inferred |
| 29 | 0x4ade98 | (ram, 0xaff3bc, 4) = phi((ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0... | inferred |
| 30 | 0x4ade98 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 31 | 0x4ade98 | (ram, 0xd90a40, 4) = phi((ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0... | inferred |
| 32 | 0x4ade98 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0... | inferred |
| 33 | 0x4ade98 | (ram, 0xd90a48, 4) = phi((ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0... | inferred |
| 34 | 0x4ade98 | (ram, 0xd90a4c, 4) = phi((ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0... | inferred |
| 35 | 0x4ade98 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0... | inferred |
| 36 | 0x4ade98 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0... | inferred |
| 37 | 0x4ade98 | (ram, 0xd9194a, 2) = phi((ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0... | inferred |
| 38 | 0x4adea0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 39 | 0x4adea0 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0xbb, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0xbb, 4) | inferred |
| 40 | 0x4adea0 | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1) | inferred |
| 41 | 0x4adea0 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0xbb, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0xbb, 4) | inferred |
| 42 | 0x4adea0 | (ram, 0xa76932, 1) = phi((ram, 0xa76932, 1), (ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (ram, 0xa76932, 1) | inferred |
| 43 | 0x4adea0 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0xbb, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0xbb, 4) | inferred |
| 44 | 0x4adea0 | (ram, 0xaff3bc, 4) = phi((ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4) | inferred |
| 45 | 0x4adea0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xbb, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xbb, 4) | inferred |
| 46 | 0x4adea0 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 47 | 0x4adea0 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0xbb, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0xbb, 4) | inferred |
| 48 | 0x4adea0 | (ram, 0xd90a40, 4) = phi((ram, 0xd90a40, 4), (ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (ram, 0xd90a40, 4) | inferred |
| 49 | 0x4adea0 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0xbb, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0xbb, 4) | inferred |
| 50 | 0x4adea0 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | inferred |
| 51 | 0x4adea0 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0xbb, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0xbb, 4) | inferred |
| 52 | 0x4adea0 | (ram, 0xd90a48, 4) = phi((ram, 0xd90a48, 4), (ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (ram, 0xd90a48, 4) | inferred |
| 53 | 0x4adea0 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0xbb, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0xbb, 4) | inferred |
| 54 | 0x4adea0 | (ram, 0xd90a4c, 4) = phi((ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4) | inferred |
| 55 | 0x4adea0 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0xbb, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0xbb, 4) | inferred |
| 56 | 0x4adea0 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | inferred |
| 57 | 0x4adea0 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0xbb, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0xbb, 4) | inferred |
| 58 | 0x4adea0 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | inferred |
| 59 | 0x4adea0 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0xbb, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0xbb, 4) | inferred |
| 60 | 0x4adea0 | (ram, 0xd9194a, 2) = phi((ram, 0xd9194a, 2), (ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (ram, 0xd9194a, 2) | inferred |
| 61 | 0x4adeb4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 62 | 0x4adebc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 63 | 0x4adebc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 64 | 0x4adec0 | (register, 0x5020, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4) | inferred |
| 65 | 0x4adec4 | (unique, 0x31300, 1) = int_equal((ram, 0xa76913, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76913, 1), (const, 0x0, 1) | inferred |
| 66 | 0x4adec4 | if ((unique, 0x31300, 1)) goto (ram, 0x4adf24, 1) |  | (ram, 0x4adf24, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x4adec8 | (register, 0x5060, 4) = float_div((ram, 0xd90a40, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (ram, 0xd90a40, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x4adecc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x4aded0 | if ((register, 0x100, 1)) goto (ram, 0x4adf24, 1) |  | (ram, 0x4adf24, 1), (register, 0x100, 1) | inferred |
| 70 | 0x4aded8 | *((register, 0x4000, 8)) = (const, 0x19, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x19, 4) | exact |
| 71 | 0x4aded8 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0xf5, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0xf5, 4) | inferred |
| 72 | 0x4aded8 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0xf5, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0xf5, 4) | inferred |
| 73 | 0x4aded8 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0xf5, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0xf5, 4) | inferred |
| 74 | 0x4aded8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xf5, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xf5, 4) | inferred |
| 75 | 0x4aded8 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0xf5, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0xf5, 4) | inferred |
| 76 | 0x4aded8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0xf5, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0xf5, 4) | inferred |
| 77 | 0x4aded8 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0xf5, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0xf5, 4) | inferred |
| 78 | 0x4aded8 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0xf5, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0xf5, 4) | inferred |
| 79 | 0x4aded8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0xf5, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0xf5, 4) | inferred |
| 80 | 0x4aded8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0xf5, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0xf5, 4) | inferred |
| 81 | 0x4aded8 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0xf5, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0xf5, 4) | inferred |
| 82 | 0x4adeec | (register, 0x4040, 8) = int_zext((ram, 0xd9194a, 2)) | (register, 0x4040, 8) | (ram, 0xd9194a, 2) | inferred |
| 83 | 0x4adefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x4adefc | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 85 | 0x4adefc | (unique, 0x100001a1, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 86 | 0x4adefc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x4adf00 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 88 | 0x4adf04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4adf04 | (register, 0x4040, 4) = int_zext((ram, 0xd9194a, 2)) | (register, 0x4040, 4) | (ram, 0xd9194a, 2) | inferred |
| 90 | 0x4adf08 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 91 | 0x4adf08 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 92 | 0x4adf08 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 93 | 0x4adf08 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 94 | 0x4adf08 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 95 | 0x4adf08 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 96 | 0x4adf08 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 97 | 0x4adf08 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 98 | 0x4adf08 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 99 | 0x4adf08 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 100 | 0x4adf08 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 101 | 0x4adf08 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 102 | 0x4adf08 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 103 | 0x4adf08 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 104 | 0x4adf08 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 105 | 0x4adf08 | (register, 0x4000, 4) = copy((ram, 0xaff3bc, 4)) | (register, 0x4000, 4) | (ram, 0xaff3bc, 4) | inferred |
| 106 | 0x4adf08 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 107 | 0x4adf20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 108 | 0x4adf20 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 109 | 0x4adf20 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 110 | 0x4adf20 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 111 | 0x4adf20 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 112 | 0x4adf20 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 113 | 0x4adf20 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 114 | 0x4adf20 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 115 | 0x4adf20 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 116 | 0x4adf20 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 117 | 0x4adf20 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 118 | 0x4adf20 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 119 | 0x4adf20 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 120 | 0x4adf20 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 121 | 0x4adf20 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 122 | 0x4adf20 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 123 | 0x4adf20 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 124 | 0x4adf20 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 125 | 0x4adf20 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 126 | 0x4adf20 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 127 | 0x4adf20 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 128 | 0x4adf20 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 129 | 0x4adf20 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 130 | 0x4adf20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 131 | 0x4adf20 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 132 | 0x4adf20 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 133 | 0x4adf20 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 134 | 0x4adf20 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 135 | 0x4adf20 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 136 | 0x4adf20 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 137 | 0x4adf20 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 138 | 0x4adf20 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 139 | 0x4adf20 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 140 | 0x4adf20 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 141 | 0x4adf20 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 142 | 0x4adf20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 143 | 0x4adf20 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 144 | 0x4adf20 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 145 | 0x4adf20 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 146 | 0x4adf20 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 147 | 0x4adf20 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 148 | 0x4adf20 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 149 | 0x4adf20 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 150 | 0x4adf20 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 151 | 0x4adf20 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 152 | 0x4adf20 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 153 | 0x4adf20 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 154 | 0x4adf20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 155 | 0x4adf20 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 156 | 0x4adf20 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 157 | 0x4adf20 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 158 | 0x4adf20 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 159 | 0x4adf20 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 160 | 0x4adf20 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 161 | 0x4adf20 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 162 | 0x4adf20 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 163 | 0x4adf20 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 164 | 0x4adf20 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 165 | 0x4adf20 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 166 | 0x4adf20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 167 | 0x4adf20 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 168 | 0x4adf20 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 169 | 0x4adf20 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 170 | 0x4adf20 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 171 | 0x4adf20 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 172 | 0x4adf20 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 173 | 0x4adf20 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 174 | 0x4adf20 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 175 | 0x4adf20 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 176 | 0x4adf20 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 177 | 0x4adf20 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 178 | 0x4adf20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 179 | 0x4adf24 | (unique, 0x31300, 1) = int_notequal((ram, 0xa76913, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76913, 1), (const, 0x0, 1) | inferred |
| 180 | 0x4adf24 | if ((unique, 0x31300, 1)) goto (ram, 0x4adf8c, 1) |  | (ram, 0x4adf8c, 1), (unique, 0x31300, 1) | inferred |
| 181 | 0x4adf2c | (register, 0x5040, 4) = float_add((ram, 0xd90a40, 4), (ram, 0xd90a44, 4)) | (register, 0x5040, 4) | (ram, 0xd90a40, 4), (ram, 0xd90a44, 4) | inferred |
| 182 | 0x4adf30 | (register, 0x5060, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x4adf34 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 184 | 0x4adf38 | if ((register, 0x100, 1)) goto (ram, 0x4adf8c, 1) |  | (ram, 0x4adf8c, 1), (register, 0x100, 1) | inferred |
| 185 | 0x4adf40 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (ram, 0xd90a48, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0xd90a48, 4) | inferred |
| 186 | 0x4adf44 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x4adf48 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x4adf4c | if ((register, 0x100, 1)) goto (ram, 0x4ae02c, 1) |  | (ram, 0x4ae02c, 1), (register, 0x100, 1) | inferred |
| 189 | 0x4adf50 | (register, 0x4000, 1) = (ram, 0x31b1a0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1a0, 8) | inferred |
| 190 | 0x4adf50 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x153, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x153, 4) | inferred |
| 191 | 0x4adf50 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x153, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x153, 4) | inferred |
| 192 | 0x4adf50 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x153, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x153, 4) | inferred |
| 193 | 0x4adf50 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x153, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x153, 4) | inferred |
| 194 | 0x4adf50 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x153, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x153, 4) | inferred |
| 195 | 0x4adf50 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x153, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x153, 4) | inferred |
| 196 | 0x4adf50 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x153, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x153, 4) | inferred |
| 197 | 0x4adf50 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x153, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x153, 4) | inferred |
| 198 | 0x4adf50 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x153, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x153, 4) | inferred |
| 199 | 0x4adf50 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x153, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x153, 4) | inferred |
| 200 | 0x4adf50 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x153, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x153, 4) | inferred |
| 201 | 0x4adf60 | (unique, 0x31300, 1) = int_equal((ram, 0xd90ab4, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd90ab4, 1), (const, 0x0, 1) | inferred |
| 202 | 0x4adf60 | if ((unique, 0x31300, 1)) goto (ram, 0x4ade98, 1) |  | (ram, 0x4ade98, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x4adf64 | if ((unique, 0x100000e3, 1)) goto (ram, 0x4ade98, 1) |  | (ram, 0x4ade98, 1), (unique, 0x100000e3, 1) | inferred |
| 204 | 0x4adf64 | (unique, 0x100000e3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e3, 1) | (register, 0x4000, 1) | inferred |
| 205 | 0x4adf6c | *((register, 0x4000, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xd, 4) | exact |
| 206 | 0x4adf6c | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x163, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x163, 4) | inferred |
| 207 | 0x4adf6c | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x163, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x163, 4) | inferred |
| 208 | 0x4adf6c | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x163, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x163, 4) | inferred |
| 209 | 0x4adf6c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x163, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x163, 4) | inferred |
| 210 | 0x4adf6c | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x163, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x163, 4) | inferred |
| 211 | 0x4adf6c | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x163, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x163, 4) | inferred |
| 212 | 0x4adf6c | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x163, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x163, 4) | inferred |
| 213 | 0x4adf6c | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x163, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x163, 4) | inferred |
| 214 | 0x4adf6c | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x163, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x163, 4) | inferred |
| 215 | 0x4adf6c | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x163, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x163, 4) | inferred |
| 216 | 0x4adf6c | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x163, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x163, 4) | inferred |
| 217 | 0x4adf88 | (register, 0x4000, 4) = (ram, 0x4adcd8, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x4adcd8, 8), (const, 0x0, 4) | inferred |
| 218 | 0x4adf88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 219 | 0x4adf88 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 220 | 0x4adf88 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x189, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x189, 4) | inferred |
| 221 | 0x4adf88 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 222 | 0x4adf88 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x189, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x189, 4) | inferred |
| 223 | 0x4adf88 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 224 | 0x4adf88 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x189, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x189, 4) | inferred |
| 225 | 0x4adf88 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 226 | 0x4adf88 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x189, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x189, 4) | inferred |
| 227 | 0x4adf88 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 228 | 0x4adf88 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x189, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x189, 4) | inferred |
| 229 | 0x4adf88 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 230 | 0x4adf88 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x189, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x189, 4) | inferred |
| 231 | 0x4adf88 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 232 | 0x4adf88 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x189, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x189, 4) | inferred |
| 233 | 0x4adf88 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 234 | 0x4adf88 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x189, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x189, 4) | inferred |
| 235 | 0x4adf88 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 236 | 0x4adf88 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x189, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x189, 4) | inferred |
| 237 | 0x4adf88 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 238 | 0x4adf88 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x189, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x189, 4) | inferred |
| 239 | 0x4adf88 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 240 | 0x4adf88 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x189, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x189, 4) | inferred |
| 241 | 0x4adf88 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 242 | 0x4adf98 | (unique, 0x31300, 1) = int_equal((ram, 0xd90ab2, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd90ab2, 1), (const, 0x0, 1) | inferred |
| 243 | 0x4adf98 | if ((unique, 0x31300, 1)) goto (ram, 0x4ade98, 1) |  | (ram, 0x4ade98, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x4adfa8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 245 | 0x4adfa8 | (unique, 0x10000131, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4adfa8 | (unique, 0x10000211, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000131, 8) | inferred |
| 247 | 0x4adfac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x4adfac | (unique, 0x10000139, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4adfac | (unique, 0xbc00, 8) = ptradd((unique, 0x10000139, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000139, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 250 | 0x4adfb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x4adfb0 | (unique, 0x10000149, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4adfb0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000149, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 253 | 0x4adfb4 | (register, 0x4801, 1) = subpiece((unique, 0x100001d1, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x100001d1, 8), (const, 0x0, 4) | inferred |
| 254 | 0x4adfb4 | (register, 0x4802, 1) = subpiece((unique, 0x100001d9, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x100001d9, 8), (const, 0x0, 4) | inferred |
| 255 | 0x4adfb4 | (register, 0x4803, 1) = subpiece((unique, 0x100001e1, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x100001e1, 8), (const, 0x0, 4) | inferred |
| 256 | 0x4adfb4 | (register, 0x4804, 1) = subpiece((unique, 0x100001e9, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x100001e9, 8), (const, 0x0, 4) | inferred |
| 257 | 0x4adfb4 | (register, 0x4805, 1) = subpiece((unique, 0x100001f1, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x100001f1, 8), (const, 0x0, 4) | inferred |
| 258 | 0x4adfb4 | (register, 0x4806, 1) = subpiece((unique, 0x100001f9, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x100001f9, 8), (const, 0x0, 4) | inferred |
| 259 | 0x4adfb4 | (register, 0x4807, 1) = subpiece((unique, 0x10000201, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x10000201, 8), (const, 0x0, 4) | inferred |
| 260 | 0x4adfb4 | (unique, 0x1000006a, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x1000006a, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 261 | 0x4adfb4 | (unique, 0x100001d1, 8) = int_right((unique, 0x10000219, 8), (const, 0x8, 4)) | (unique, 0x100001d1, 8) | (unique, 0x10000219, 8), (const, 0x8, 4) | inferred |
| 262 | 0x4adfb4 | (unique, 0x100001d9, 8) = int_right((unique, 0x10000221, 8), (const, 0x10, 4)) | (unique, 0x100001d9, 8) | (unique, 0x10000221, 8), (const, 0x10, 4) | inferred |
| 263 | 0x4adfb4 | (unique, 0x100001e1, 8) = int_right((unique, 0x10000229, 8), (const, 0x18, 4)) | (unique, 0x100001e1, 8) | (unique, 0x10000229, 8), (const, 0x18, 4) | inferred |
| 264 | 0x4adfb4 | (unique, 0x100001e9, 8) = int_right((unique, 0x10000231, 8), (const, 0x20, 4)) | (unique, 0x100001e9, 8) | (unique, 0x10000231, 8), (const, 0x20, 4) | inferred |
| 265 | 0x4adfb4 | (unique, 0x100001f1, 8) = int_right((unique, 0x10000239, 8), (const, 0x28, 4)) | (unique, 0x100001f1, 8) | (unique, 0x10000239, 8), (const, 0x28, 4) | inferred |
| 266 | 0x4adfb4 | (unique, 0x100001f9, 8) = int_right((unique, 0x10000241, 8), (const, 0x30, 4)) | (unique, 0x100001f9, 8) | (unique, 0x10000241, 8), (const, 0x30, 4) | inferred |
| 267 | 0x4adfb4 | (unique, 0x10000201, 8) = int_right((unique, 0x10000249, 8), (const, 0x38, 4)) | (unique, 0x10000201, 8) | (unique, 0x10000249, 8), (const, 0x38, 4) | inferred |
| 268 | 0x4adfb4 | (unique, 0x10000219, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000219, 8) | (register, 0x5000, 8) | inferred |
| 269 | 0x4adfb4 | (unique, 0x10000221, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000221, 8) | (register, 0x5000, 8) | inferred |
| 270 | 0x4adfb4 | (unique, 0x10000229, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000229, 8) | (register, 0x5000, 8) | inferred |
| 271 | 0x4adfb4 | (unique, 0x10000231, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000231, 8) | (register, 0x5000, 8) | inferred |
| 272 | 0x4adfb4 | (unique, 0x10000239, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000239, 8) | (register, 0x5000, 8) | inferred |
| 273 | 0x4adfb4 | (unique, 0x10000241, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000241, 8) | (register, 0x5000, 8) | inferred |
| 274 | 0x4adfb4 | (unique, 0x10000249, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000249, 8) | (register, 0x5000, 8) | inferred |
| 275 | 0x4adfb8 | (unique, 0x100000c5, 2) = int_zext((register, 0x4801, 1)) | (unique, 0x100000c5, 2) | (register, 0x4801, 1) | inferred |
| 276 | 0x4adfb8 | (register, 0x5028, 2) = int_zext((register, 0x4802, 1)) | (register, 0x5028, 2) | (register, 0x4802, 1) | inferred |
| 277 | 0x4adfb8 | (register, 0x5020, 2) = int_and((unique, 0x1000006a, 2), (const, 0xff, 2)) | (register, 0x5020, 2) | (unique, 0x1000006a, 2), (const, 0xff, 2) | inferred |
| 278 | 0x4adfbc | (register, 0x4828, 2) = int_zext((register, 0x4806, 1)) | (register, 0x4828, 2) | (register, 0x4806, 1) | inferred |
| 279 | 0x4adfbc | (register, 0x482c, 2) = int_zext((register, 0x4807, 1)) | (register, 0x482c, 2) | (register, 0x4807, 1) | inferred |
| 280 | 0x4adfbc | (unique, 0x100000cc, 2) = int_zext((register, 0x4805, 1)) | (unique, 0x100000cc, 2) | (register, 0x4805, 1) | inferred |
| 281 | 0x4adfbc | (register, 0x502c, 2) = int_zext((register, 0x4803, 1)) | (register, 0x502c, 2) | (register, 0x4803, 1) | inferred |
| 282 | 0x4adfbc | (unique, 0x100000f2, 2) = int_zext((register, 0x4804, 1)) | (unique, 0x100000f2, 2) | (register, 0x4804, 1) | inferred |
| 283 | 0x4adfbc | (register, 0x5000, 2) = (register, 0x5020, 2) + (unique, 0x100000f2, 2) | (register, 0x5000, 2) | (register, 0x5020, 2), (unique, 0x100000f2, 2) | exact |
| 284 | 0x4adfbc | (register, 0x500c, 2) = (register, 0x502c, 2) + (register, 0x482c, 2) | (register, 0x500c, 2) | (register, 0x502c, 2), (register, 0x482c, 2) | exact |
| 285 | 0x4adfbc | (register, 0x5008, 2) = (register, 0x5028, 2) + (register, 0x4828, 2) | (register, 0x5008, 2) | (register, 0x5028, 2), (register, 0x4828, 2) | exact |
| 286 | 0x4adfbc | (register, 0x5004, 2) = (unique, 0x100000c5, 2) + (unique, 0x100000cc, 2) | (register, 0x5004, 2) | (unique, 0x100000c5, 2), (unique, 0x100000cc, 2) | exact |
| 287 | 0x4adfc0 | (unique, 0xada00, 2) = (register, 0x5000, 2) + (register, 0x5004, 2) | (unique, 0xada00, 2) | (register, 0x5000, 2), (register, 0x5004, 2) | exact |
| 288 | 0x4adfc0 | (register, 0x5000, 2) = (unique, 0xada00, 2) + (unique, 0xade00, 2) | (register, 0x5000, 2) | (unique, 0xada00, 2), (unique, 0xade00, 2) | exact |
| 289 | 0x4adfc0 | (unique, 0xade00, 2) = (register, 0x5008, 2) + (register, 0x500c, 2) | (unique, 0xade00, 2) | (register, 0x5008, 2), (register, 0x500c, 2) | exact |
| 290 | 0x4adfc8 | (register, 0x4048, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 2) | (unique, 0x4a100, 1) | inferred |
| 291 | 0x4adfc8 | (unique, 0x23d00, 2) = (register, 0x5000, 2) + (register, 0x4048, 2) | (unique, 0x23d00, 2) | (register, 0x5000, 2), (register, 0x4048, 2) | exact |
| 292 | 0x4adfcc | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 293 | 0x4adfcc | (unique, 0x23d00, 2) = (unique, 0x23d00, 2) + (register, 0x4040, 2) | (unique, 0x23d00, 2) | (unique, 0x23d00, 2), (register, 0x4040, 2) | exact |
| 294 | 0x4adfd4 | (unique, 0x2400, 1) = int_notequal((unique, 0x23d00, 2), (const, 0x0, 2)) | (unique, 0x2400, 1) | (unique, 0x23d00, 2), (const, 0x0, 2) | inferred |
| 295 | 0x4adfd4 | if ((unique, 0x2400, 1)) goto (ram, 0x4ade98, 1) |  | (ram, 0x4ade98, 1), (unique, 0x2400, 1) | inferred |
| 296 | 0x4adfd8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 297 | 0x4adfd8 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x224, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x224, 4) | inferred |
| 298 | 0x4adfd8 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x224, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x224, 4) | inferred |
| 299 | 0x4adfd8 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x224, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x224, 4) | inferred |
| 300 | 0x4adfd8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x224, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x224, 4) | inferred |
| 301 | 0x4adfd8 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x224, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x224, 4) | inferred |
| 302 | 0x4adfd8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x224, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x224, 4) | inferred |
| 303 | 0x4adfd8 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x224, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x224, 4) | inferred |
| 304 | 0x4adfd8 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x224, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x224, 4) | inferred |
| 305 | 0x4adfd8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x224, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x224, 4) | inferred |
| 306 | 0x4adfd8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x224, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x224, 4) | inferred |
| 307 | 0x4adfd8 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x224, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x224, 4) | inferred |
| 308 | 0x4adfe8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 309 | 0x4adfec | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 310 | 0x4adff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 311 | 0x4adff0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 312 | 0x4adff0 | (unique, 0x10000159, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 313 | 0x4adff4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 314 | 0x4adff8 | (register, 0x5020, 4) = int2float((unique, 0x100000f5, 4)) | (register, 0x5020, 4) | (unique, 0x100000f5, 4) | inferred |
| 315 | 0x4adff8 | (unique, 0x100000f5, 4) = int_zext((unique, 0x23d00, 2)) | (unique, 0x100000f5, 4) | (unique, 0x23d00, 2) | inferred |
| 316 | 0x4adffc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x4ae000 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 318 | 0x4ae004 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 319 | 0x4ae008 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000251, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000251, 4), (register, 0x4040, 4) | inferred |
| 320 | 0x4ae008 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ae06c, 1) |  | (ram, 0x4ae06c, 1), (unique, 0x2b00, 1) | inferred |
| 321 | 0x4ae008 | (unique, 0x10000251, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000251, 4) | (register, 0x4048, 4) | inferred |
| 322 | 0x4ae00c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 323 | 0x4ae014 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 324 | 0x4ae014 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 325 | 0x4ae014 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x79a00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x79a00, 4) | inferred |
| 326 | 0x4ae014 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 327 | 0x4ae018 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 328 | 0x4ae018 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 329 | 0x4ae018 | (unique, 0x10000161, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x10000161, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 330 | 0x4ae018 | (unique, 0x10000169, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4ae018 | (unique, 0xe300, 8) = ptradd((unique, 0x10000169, 8), (unique, 0x10000161, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000169, 8), (unique, 0x10000161, 8), (const, 0x1, 8) | inferred |
| 332 | 0x4ae01c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 333 | 0x4ae024 | (unique, 0x2800, 1) = int_sless((unique, 0x10000255, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000255, 4), (unique, 0x79a00, 4) | inferred |
| 334 | 0x4ae024 | if ((unique, 0x2800, 1)) goto (ram, 0x4ae014, 1) |  | (ram, 0x4ae014, 1), (unique, 0x2800, 1) | inferred |
| 335 | 0x4ae024 | (unique, 0x10000255, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000255, 4) | (register, 0x4048, 4) | inferred |
| 336 | 0x4ae02c | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 337 | 0x4ae02c | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x18d, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x18d, 4) | inferred |
| 338 | 0x4ae02c | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x18d, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x18d, 4) | inferred |
| 339 | 0x4ae02c | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x18d, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x18d, 4) | inferred |
| 340 | 0x4ae02c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x18d, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x18d, 4) | inferred |
| 341 | 0x4ae02c | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x18d, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x18d, 4) | inferred |
| 342 | 0x4ae02c | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x18d, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x18d, 4) | inferred |
| 343 | 0x4ae02c | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x18d, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x18d, 4) | inferred |
| 344 | 0x4ae02c | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x18d, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x18d, 4) | inferred |
| 345 | 0x4ae02c | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x18d, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x18d, 4) | inferred |
| 346 | 0x4ae02c | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x18d, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x18d, 4) | inferred |
| 347 | 0x4ae02c | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x18d, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x18d, 4) | inferred |
| 348 | 0x4ae03c | (register, 0x108, 1) = int_equal((ram, 0xaff3bc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaff3bc, 4), (const, 0xffffffff, 4) | inferred |
| 349 | 0x4ae040 | if ((register, 0x108, 1)) goto (ram, 0x4adf08, 1) |  | (ram, 0x4adf08, 1), (register, 0x108, 1) | inferred |
| 350 | 0x4ae068 | (register, 0x4000, 4) = (ram, 0x32ca10, 8)((unique, 0x10000121, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32ca10, 8), (unique, 0x10000121, 8), (const, 0x1, 1), (cons... | inferred |
| 351 | 0x4ae068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 352 | 0x4ae068 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 353 | 0x4ae068 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x1c9, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x1c9, 4) | inferred |
| 354 | 0x4ae068 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 355 | 0x4ae068 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x1c9, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x1c9, 4) | inferred |
| 356 | 0x4ae068 | (ram, 0xa76932, 1) = copy((ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1) | inferred |
| 357 | 0x4ae068 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x1c9, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x1c9, 4) | inferred |
| 358 | 0x4ae068 | (ram, 0xaff3bc, 4) = copy((ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4) | inferred |
| 359 | 0x4ae068 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1c9, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1c9, 4) | inferred |
| 360 | 0x4ae068 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 361 | 0x4ae068 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x1c9, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x1c9, 4) | inferred |
| 362 | 0x4ae068 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 363 | 0x4ae068 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x1c9, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x1c9, 4) | inferred |
| 364 | 0x4ae068 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 365 | 0x4ae068 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x1c9, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x1c9, 4) | inferred |
| 366 | 0x4ae068 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 367 | 0x4ae068 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x1c9, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x1c9, 4) | inferred |
| 368 | 0x4ae068 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 369 | 0x4ae068 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x1c9, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x1c9, 4) | inferred |
| 370 | 0x4ae068 | (ram, 0xd90ab2, 1) = copy((ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1) | inferred |
| 371 | 0x4ae068 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x1c9, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x1c9, 4) | inferred |
| 372 | 0x4ae068 | (ram, 0xd90ab4, 1) = copy((ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1) | inferred |
| 373 | 0x4ae068 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x1c9, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x1c9, 4) | inferred |
| 374 | 0x4ae068 | (ram, 0xd9194a, 2) = copy((ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2) | inferred |
| 375 | 0x4ae068 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 376 | 0x4ae06c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 377 | 0x4ae070 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 378 | 0x4ae070 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 379 | 0x4ae074 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76913, 1), (const, 0x0, 1) | inferred |
| 380 | 0x4ae074 | if ((unique, 0x31500, 1)) goto (ram, 0x4ae094, 1) |  | (ram, 0x4ae094, 1), (unique, 0x31500, 1) | inferred |
| 381 | 0x4ae078 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 382 | 0x4ae078 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x280, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x280, 4) | inferred |
| 383 | 0x4ae078 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x280, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x280, 4) | inferred |
| 384 | 0x4ae078 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x280, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x280, 4) | inferred |
| 385 | 0x4ae078 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x280, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x280, 4) | inferred |
| 386 | 0x4ae078 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x280, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x280, 4) | inferred |
| 387 | 0x4ae078 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x280, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x280, 4) | inferred |
| 388 | 0x4ae078 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x280, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x280, 4) | inferred |
| 389 | 0x4ae078 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x280, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x280, 4) | inferred |
| 390 | 0x4ae078 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x280, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x280, 4) | inferred |
| 391 | 0x4ae078 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x280, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x280, 4) | inferred |
| 392 | 0x4ae078 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x280, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x280, 4) | inferred |
| 393 | 0x4ae07c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 394 | 0x4ae080 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 395 | 0x4ae084 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 396 | 0x4ae08c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41100000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41100000, 4) | inferred |
| 397 | 0x4ae090 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 398 | 0x4ae094 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0xe, 4) | exact |
| 399 | 0x4ae094 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 400 | 0x4ae094 | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1) | inferred |
| 401 | 0x4ae094 | (ram, 0xa76932, 1) = phi((ram, 0xa76932, 1), (ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (ram, 0xa76932, 1) | inferred |
| 402 | 0x4ae094 | (ram, 0xaff3bc, 4) = phi((ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4) | inferred |
| 403 | 0x4ae094 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 404 | 0x4ae094 | (ram, 0xd90a40, 4) = phi((ram, 0xd90a40, 4), (ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (ram, 0xd90a40, 4) | inferred |
| 405 | 0x4ae094 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4) | inferred |
| 406 | 0x4ae094 | (ram, 0xd90a48, 4) = phi((ram, 0xd90a48, 4), (ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (ram, 0xd90a48, 4) | inferred |
| 407 | 0x4ae094 | (ram, 0xd90a4c, 4) = phi((ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4) | inferred |
| 408 | 0x4ae094 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | inferred |
| 409 | 0x4ae094 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | inferred |
| 410 | 0x4ae094 | (ram, 0xd9194a, 2) = phi((ram, 0xd9194a, 2), (ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (ram, 0xd9194a, 2) | inferred |
| 411 | 0x4ae09c | *((register, 0x4000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4) | exact |
| 412 | 0x4ae09c | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x2a2, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x2a2, 4) | inferred |
| 413 | 0x4ae09c | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x2a2, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x2a2, 4) | inferred |
| 414 | 0x4ae09c | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x2a2, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x2a2, 4) | inferred |
| 415 | 0x4ae09c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x2a2, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x2a2, 4) | inferred |
| 416 | 0x4ae09c | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x2a2, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x2a2, 4) | inferred |
| 417 | 0x4ae09c | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2a2, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2a2, 4) | inferred |
| 418 | 0x4ae09c | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x2a2, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x2a2, 4) | inferred |
| 419 | 0x4ae09c | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x2a2, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x2a2, 4) | inferred |
| 420 | 0x4ae09c | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x2a2, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x2a2, 4) | inferred |
| 421 | 0x4ae09c | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x2a2, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x2a2, 4) | inferred |
| 422 | 0x4ae09c | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x2a2, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x2a2, 4) | inferred |
| 423 | 0x4ae0a0 | (register, 0x4000, 4) = (ram, 0x32ebe0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32ebe0, 8), (register, 0x40a0, 4) | inferred |
| 424 | 0x4ae0a0 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x2a4, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x2a4, 4) | inferred |
| 425 | 0x4ae0a0 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x2a4, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x2a4, 4) | inferred |
| 426 | 0x4ae0a0 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x2a4, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x2a4, 4) | inferred |
| 427 | 0x4ae0a0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x2a4, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x2a4, 4) | inferred |
| 428 | 0x4ae0a0 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x2a4, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x2a4, 4) | inferred |
| 429 | 0x4ae0a0 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2a4, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2a4, 4) | inferred |
| 430 | 0x4ae0a0 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x2a4, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x2a4, 4) | inferred |
| 431 | 0x4ae0a0 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x2a4, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x2a4, 4) | inferred |
| 432 | 0x4ae0a0 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x2a4, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x2a4, 4) | inferred |
| 433 | 0x4ae0a0 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x2a4, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x2a4, 4) | inferred |
| 434 | 0x4ae0a0 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x2a4, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x2a4, 4) | inferred |
| 435 | 0x4ae0a4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 436 | 0x4ae0a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ade98, 1) |  | (ram, 0x4ade98, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x4ae0ac | (register, 0x4040, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x4040, 8) | (register, 0x40a0, 4) | inferred |
| 438 | 0x4ae0c0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x12, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 439 | 0x4ae0c4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 440 | 0x4ae0d0 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 441 | 0x4ae0d4 | (unique, 0x10000209, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000209, 4) | (register, 0x40a8, 4) | inferred |
| 442 | 0x4ae0d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 443 | 0x4ae0d8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 444 | 0x4ae0d8 | (register, 0x40a8, 4) = phi((unique, 0x10000209, 4), (unique, 0x1000020d, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x10000209, 4), (unique, 0x1000020d, 4), (register, 0x40a8... | inferred |
| 445 | 0x4ae0d8 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x2c5, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x2c5, 4) | inferred |
| 446 | 0x4ae0d8 | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0... | inferred |
| 447 | 0x4ae0d8 | (ram, 0xa76932, 1) = indirect((ram, 0xa76932, 1), (const, 0x2c5, 4)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (const, 0x2c5, 4) | inferred |
| 448 | 0x4ae0d8 | (ram, 0xa76932, 1) = phi((ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1)) | (ram, 0xa76932, 1) | (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0xa76932, 1), (ram, 0... | inferred |
| 449 | 0x4ae0d8 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x2c5, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x2c5, 4) | inferred |
| 450 | 0x4ae0d8 | (ram, 0xaff3bc, 4) = phi((ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0... | inferred |
| 451 | 0x4ae0d8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x2c5, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x2c5, 4) | inferred |
| 452 | 0x4ae0d8 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 453 | 0x4ae0d8 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x2c5, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x2c5, 4) | inferred |
| 454 | 0x4ae0d8 | (ram, 0xd90a40, 4) = phi((ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0... | inferred |
| 455 | 0x4ae0d8 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2c5, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2c5, 4) | inferred |
| 456 | 0x4ae0d8 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0... | inferred |
| 457 | 0x4ae0d8 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x2c5, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x2c5, 4) | inferred |
| 458 | 0x4ae0d8 | (ram, 0xd90a48, 4) = phi((ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0... | inferred |
| 459 | 0x4ae0d8 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x2c5, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x2c5, 4) | inferred |
| 460 | 0x4ae0d8 | (ram, 0xd90a4c, 4) = phi((ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0... | inferred |
| 461 | 0x4ae0d8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x2c5, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x2c5, 4) | inferred |
| 462 | 0x4ae0d8 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0... | inferred |
| 463 | 0x4ae0d8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x2c5, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x2c5, 4) | inferred |
| 464 | 0x4ae0d8 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0... | inferred |
| 465 | 0x4ae0d8 | (ram, 0xd9194a, 2) = indirect((ram, 0xd9194a, 2), (const, 0x2c5, 4)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (const, 0x2c5, 4) | inferred |
| 466 | 0x4ae0d8 | (ram, 0xd9194a, 2) = phi((ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2)) | (ram, 0xd9194a, 2) | (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0xd9194a, 2), (ram, 0... | inferred |
| 467 | 0x4ae0dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 468 | 0x4ae0e0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 469 | 0x4ae0e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 470 | 0x4ae0e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41b80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41b80000, 4) | inferred |
| 471 | 0x4ae0ec | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 472 | 0x4ae0f0 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 473 | 0x4ae0f0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 474 | 0x4ae0f0 | (unique, 0x10000181, 8) = ptradd((unique, 0x10000119, 8), (unique, 0x23700, 8), (const, 0x2e, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000119, 8), (unique, 0x23700, 8), (const, 0x2e, 8) | inferred |
| 475 | 0x4ae0f0 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 476 | 0x4ae0f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000189, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000189, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 477 | 0x4ae0f4 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x7d0, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x7d0, 4) | inferred |
| 478 | 0x4ae0f4 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 479 | 0x4ae0f8 | if ((register, 0x108, 1)) goto (ram, 0x4ae10c, 1) |  | (ram, 0x4ae10c, 1), (register, 0x108, 1) | inferred |
| 480 | 0x4ae10c | (unique, 0x83300, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x83300, 8) | (register, 0x4048, 4) | inferred |
| 481 | 0x4ae110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 482 | 0x4ae110 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 483 | 0x4ae110 | (unique, 0x100001b1, 8) = ptradd((unique, 0x10000109, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000109, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 484 | 0x4ae110 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b1, 8), (const, 0x10, 8) | inferred |
| 485 | 0x4ae114 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 486 | 0x4ae118 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 487 | 0x4ae118 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 488 | 0x4ae118 | (unique, 0x3c500, 4) = phi((register, 0x40c0, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x40c0, 4), (unique, 0x3c500, 4) | inferred |
| 489 | 0x4ae118 | (register, 0x40c0, 4) = copy((const, 0xa, 4)) | (register, 0x40c0, 4) | (const, 0xa, 4) | inferred |
| 490 | 0x4ae11c | if ((unique, 0x100000ee, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000ee, 1) | inferred |
| 491 | 0x4ae11c | (unique, 0x10000259, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x10000259, 8) | (unique, 0x3b200, 4) | inferred |
| 492 | 0x4ae11c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4098, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4098, 4) | inferred |
| 493 | 0x4ae11c | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 494 | 0x4ae11c | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 495 | 0x4ae11c | (unique, 0x100000ee, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000ee, 1) | (register, 0x108, 1) | inferred |
| 496 | 0x4ae11c | (register, 0x4098, 8) = cast((unique, 0x10000259, 8)) | (register, 0x4098, 8) | (unique, 0x10000259, 8) | inferred |
| 497 | 0x4ae124 | (unique, 0x31500, 1) = int_equal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 498 | 0x4ae124 | if ((unique, 0x31500, 1)) goto (ram, 0x4ae0d8, 1) |  | (ram, 0x4ae0d8, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x4ae128 | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0xa, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4addf8\n0x4ade58"]
    BB1["Block 1\n0x4ade5c\n0x4ade68"]
    BB2["Block 2\n0x4ade6c\n0x4ade94"]
    BB3["Block 3\n0x4adea0\n0x4adec4"]
    BB4["Block 4\n0x4adec8\n0x4aded0"]
    BB5["Block 5\n0x4aded4\n0x4adf04"]
    BB6["Block 6\n0x4adf08\n0x4adf20"]
    BB7["Block 7\n0x4adf04\n0x4adf20"]
    BB8["Block 8\n0x4adf24\n0x4adf24"]
    BB9["Block 9\n0x4adf28\n0x4adf38"]
    BB10["Block 10\n0x4adf8c\n0x4adf98"]
    BB11["Block 11\n0x4adf9c\n0x4adfd4"]
    BB12["Block 12\n0x4adfd8\n0x4ae008"]
    BB13["Block 13\n0x4ae06c\n0x4ae06c"]
    BB14["Block 14\n0x4ae00c\n0x4ae010"]
    BB15["Block 15\n0x4ae014\n0x4ae024"]
    BB16["Block 16\n0x4ae070\n0x4ae074"]
    BB17["Block 17\n0x4ae078\n0x4ae090"]
    BB18["Block 18\n0x4ae094\n0x4ae0a4"]
    BB19["Block 19\n0x4ae0a8\n0x4ae0d4"]
    BB20["Block 20\n0x4ae0d8\n0x4ae0f8"]
    BB21["Block 21\n0x4ae10c\n0x4ae118"]
    BB22["Block 22\n0x4ae118\n0x4ae118"]
    BB23["Block 23\n0x4ae118\n0x4ae11c"]
    BB24["Block 24\n0x4ae11c\n0x4ae11c"]
    BB25["Block 25\n0x4ae11c\n0x4ae124"]
    BB26["Block 26\n0x4ae128\n0x4ae12c"]
    BB27["Block 27\n0x4ae140\n0x4ae140"]
    BB28["Block 28\n0x4adf08\n0x4adf20"]
    BB29["Block 29\n0x4ade98\n0x4adf20"]
    BB30["Block 30\n0x4ae130\n0x4ae138"]
    BB31["Block 31\n0x4adf3c\n0x4adf4c"]
    BB32["Block 32\n0x4ae02c\n0x4ae040"]
    BB33["Block 33\n0x4adf08\n0x4adf20"]
    BB34["Block 34\n0x4ae044\n0x4ae068"]
    BB35["Block 35\n0x4adf50\n0x4adf60"]
    BB36["Block 36\n0x4adf64\n0x4adf64"]
    BB37["Block 37\n0x4adf68\n0x4adf88"]
    BB38["Block 38\n0x4ade98\n0x4adf20"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB38
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB33
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB38
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB38
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB20
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB38
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB20
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4addf8 | 0x4ade58 | 0 | 2 |
| 1 | 0x4ade5c | 0x4ade68 | 1 | 2 |
| 2 | 0x4ade6c | 0x4ade94 | 1 | 2 |
| 3 | 0x4adea0 | 0x4adec4 | 2 | 2 |
| 4 | 0x4adec8 | 0x4aded0 | 1 | 2 |
| 5 | 0x4aded4 | 0x4adf04 | 1 | 2 |
| 6 | 0x4adf08 | 0x4adf20 | 1 | 0 |
| 7 | 0x4adf04 | 0x4adf20 | 1 | 0 |
| 8 | 0x4adf24 | 0x4adf24 | 2 | 2 |
| 9 | 0x4adf28 | 0x4adf38 | 1 | 2 |
| 10 | 0x4adf8c | 0x4adf98 | 2 | 2 |
| 11 | 0x4adf9c | 0x4adfd4 | 1 | 2 |
| 12 | 0x4adfd8 | 0x4ae008 | 1 | 2 |
| 13 | 0x4ae06c | 0x4ae06c | 1 | 1 |
| 14 | 0x4ae00c | 0x4ae010 | 1 | 1 |
| 15 | 0x4ae014 | 0x4ae024 | 2 | 2 |
| 16 | 0x4ae070 | 0x4ae074 | 2 | 2 |
| 17 | 0x4ae078 | 0x4ae090 | 1 | 1 |
| 18 | 0x4ae094 | 0x4ae0a4 | 2 | 2 |
| 19 | 0x4ae0a8 | 0x4ae0d4 | 1 | 1 |
| 20 | 0x4ae0d8 | 0x4ae0f8 | 4 | 2 |
| 21 | 0x4ae10c | 0x4ae118 | 1 | 2 |
| 22 | 0x4ae118 | 0x4ae118 | 1 | 1 |
| 23 | 0x4ae118 | 0x4ae11c | 2 | 2 |
| 24 | 0x4ae11c | 0x4ae11c | 1 | 1 |
| 25 | 0x4ae11c | 0x4ae124 | 2 | 2 |
| 26 | 0x4ae128 | 0x4ae12c | 1 | 2 |
| 27 | 0x4ae140 | 0x4ae140 | 1 | 2 |
| 28 | 0x4adf08 | 0x4adf20 | 1 | 0 |
| 29 | 0x4ade98 | 0x4adf20 | 1 | 0 |
| 30 | 0x4ae130 | 0x4ae138 | 1 | 2 |
| 31 | 0x4adf3c | 0x4adf4c | 1 | 2 |
| 32 | 0x4ae02c | 0x4ae040 | 1 | 2 |
| 33 | 0x4adf08 | 0x4adf20 | 1 | 0 |
| 34 | 0x4ae044 | 0x4ae068 | 1 | 0 |
| 35 | 0x4adf50 | 0x4adf60 | 1 | 2 |
| 36 | 0x4adf64 | 0x4adf64 | 1 | 2 |
| 37 | 0x4adf68 | 0x4adf88 | 1 | 0 |
| 38 | 0x4ade98 | 0x4adf20 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4addf8\n0x4ade5b"]
    BB1["Block 1\n0x4ade5c\n0x4ade6b"]
    BB2["Block 2\n0x4ade6c\n0x4ade97"]
    BB3["Block 3\n0x4ade98\n0x4ade9f"]
    BB4["Block 4\n0x4adea0\n0x4adec7"]
    BB5["Block 5\n0x4adec8\n0x4aded3"]
    BB6["Block 6\n0x4aded4\n0x4adf07"]
    BB7["Block 7\n0x4adf08\n0x4adf23"]
    BB8["Block 8\n0x4adf24\n0x4adf27"]
    BB9["Block 9\n0x4adf28\n0x4adf3b"]
    BB10["Block 10\n0x4adf3c\n0x4adf4f"]
    BB11["Block 11\n0x4adf50\n0x4adf63"]
    BB12["Block 12\n0x4adf64\n0x4adf67"]
    BB13["Block 13\n0x4adf68\n0x4adf8b"]
    BB14["Block 14\n0x4adf8c\n0x4adf9b"]
    BB15["Block 15\n0x4adf9c\n0x4adfd7"]
    BB16["Block 16\n0x4adfd8\n0x4ae00b"]
    BB17["Block 17\n0x4ae00c\n0x4ae013"]
    BB18["Block 18\n0x4ae014\n0x4ae027"]
    BB19["Block 19\n0x4ae028\n0x4ae02b"]
    BB20["Block 20\n0x4ae02c\n0x4ae043"]
    BB21["Block 21\n0x4ae044\n0x4ae06b"]
    BB22["Block 22\n0x4ae06c\n0x4ae06f"]
    BB23["Block 23\n0x4ae070\n0x4ae077"]
    BB24["Block 24\n0x4ae078\n0x4ae093"]
    BB25["Block 25\n0x4ae094\n0x4ae0a7"]
    BB26["Block 26\n0x4ae0a8\n0x4ae0d7"]
    BB27["Block 27\n0x4ae0d8\n0x4ae0fb"]
    BB28["Block 28\n0x4ae0fc\n0x4ae107"]
    BB29["Block 29\n0x4ae108\n0x4ae10b"]
    BB30["Block 30\n0x4ae10c\n0x4ae127"]
    BB31["Block 31\n0x4ae128\n0x4ae12f"]
    BB32["Block 32\n0x4ae130\n0x4ae13b"]
    BB33["Block 33\n0x4ae13c\n0x4ae13f"]
    BB34["Block 34\n0x4ae140\n0x4ae143"]
    BB35["Block 35\n0x4ae144\n0x4ae147"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"CONDITIONAL JUMP"| BB7
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB3
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"CONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB27
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB3
    BB34 -->|"CONDITIONAL JUMP"| BB7
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4addf8 | 0x4ade5b | 25 |
| 1 | 0x4ade5c | 0x4ade6b | 4 |
| 2 | 0x4ade6c | 0x4ade97 | 11 |
| 3 | 0x4ade98 | 0x4ade9f | 2 |
| 4 | 0x4adea0 | 0x4adec7 | 10 |
| 5 | 0x4adec8 | 0x4aded3 | 3 |
| 6 | 0x4aded4 | 0x4adf07 | 13 |
| 7 | 0x4adf08 | 0x4adf23 | 7 |
| 8 | 0x4adf24 | 0x4adf27 | 1 |
| 9 | 0x4adf28 | 0x4adf3b | 5 |
| 10 | 0x4adf3c | 0x4adf4f | 5 |
| 11 | 0x4adf50 | 0x4adf63 | 5 |
| 12 | 0x4adf64 | 0x4adf67 | 1 |
| 13 | 0x4adf68 | 0x4adf8b | 9 |
| 14 | 0x4adf8c | 0x4adf9b | 4 |
| 15 | 0x4adf9c | 0x4adfd7 | 15 |
| 16 | 0x4adfd8 | 0x4ae00b | 13 |
| 17 | 0x4ae00c | 0x4ae013 | 2 |
| 18 | 0x4ae014 | 0x4ae027 | 5 |
| 19 | 0x4ae028 | 0x4ae02b | 1 |
| 20 | 0x4ae02c | 0x4ae043 | 6 |
| 21 | 0x4ae044 | 0x4ae06b | 10 |
| 22 | 0x4ae06c | 0x4ae06f | 1 |
| 23 | 0x4ae070 | 0x4ae077 | 2 |
| 24 | 0x4ae078 | 0x4ae093 | 7 |
| 25 | 0x4ae094 | 0x4ae0a7 | 5 |
| 26 | 0x4ae0a8 | 0x4ae0d7 | 12 |
| 27 | 0x4ae0d8 | 0x4ae0fb | 9 |
| 28 | 0x4ae0fc | 0x4ae107 | 3 |
| 29 | 0x4ae108 | 0x4ae10b | 1 |
| 30 | 0x4ae10c | 0x4ae127 | 7 |
| 31 | 0x4ae128 | 0x4ae12f | 2 |
| 32 | 0x4ae130 | 0x4ae13b | 3 |
| 33 | 0x4ae13c | 0x4ae13f | 1 |
| 34 | 0x4ae140 | 0x4ae143 | 1 |
| 35 | 0x4ae144 | 0x4ae147 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 20 | 21 |
| 25 | 26 |
| 26 | 27 |
| 26 | 30 |
| 9 | 31 |
| 31 | 32 |
| 32 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarRating | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31b1a0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x4adcd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32ca10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32ebe0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    ChooseModel["ChooseModel"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> ChooseModel
    rand_callee["rand"]
    ChooseModel -->|"call"| rand_callee
    rand_callee["rand"]
    ChooseModel -->|"call"| rand_callee
    GangWarFightingGoingOn_callee["GangWarFightingGoingOn"]
    ChooseModel -->|"call"| GangWarFightingGoingOn_callee
    ChoosePoliceCarModel_callee["ChoosePoliceCarModel"]
    ChooseModel -->|"call"| ChoosePoliceCarModel_callee
    rand_callee["rand"]
    ChooseModel -->|"call"| rand_callee
    PickRandomCar_callee["PickRandomCar"]
    ChooseModel -->|"call"| PickRandomCar_callee
    rand_callee["rand"]
    ChooseModel -->|"call"| rand_callee
    PickGangCar_callee["PickGangCar"]
    ChooseModel -->|"call"| PickGangCar_callee
    rand_callee["rand"]
    ChooseModel -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ade6c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4adea0` | No | Yes | rand |
| `GangWarFightingGoingOn` | `CGangWars` | `0x31b1a0` | `0x4adf50` | No | Yes | GangWarFightingGoingOn |
| `ChoosePoliceCarModel` | `CCarCtrl` | `0x4adcd8` | `0x4adf88` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4adfd8` | No | Yes | rand |
| `PickRandomCar` | `CLoadedCarGroup` | `0x32ca10` | `0x4ae068` | No | Yes | PickRandomCar |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ae078` | No | Yes | rand |
| `PickGangCar` | `CPopulation` | `0x32ebe0` | `0x4ae0a0` | No | Yes | PickGangCar |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ae0d8` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8712a0` | — | — | INDIRECTION | No | Yes |
| `0x8b2468` | — | — | DATA | No | Yes |
| `0x4abe48` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCarCtrl::ChooseModel | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

