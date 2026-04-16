# Function: `ScanAcquaintanceTypes`

> **Qualified Name:** `CPedAcquaintanceScanner::ScanAcquaintanceTypes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8630` |
| **Signature** | `int ScanAcquaintanceTypes(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceScanTypeExclusive, int iAddedType, CPed * pOtherPed, CPed * * pAcquaintancePed, int * iAcquaintancePedScanType)` |
| **Return Type** | `int` |
| **Namespace** | `CPedAcquaintanceScanner` |
| **Class** | `CPedAcquaintanceScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x6b8630` .. `0x6b87db` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:1940
DWARF DIE: ddffc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int ScanAcquaintanceTypes(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceScanTypeExclusive, int iAddedType, CPed * pOtherPed, CPed * * pAcquaintancePed, int * iAcquaintancePedScanType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b8630
 * Qualified namespace: CPedAcquaintanceScanner
 * Class / struct (namespace): CPedAcquaintanceScanner
 * Signature: int ScanAcquaintanceTypes(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceScanTypeExclusive, int iAddedType, CPed * pOtherPed, CPed * * pAcquaintancePed, int * iAcquaintancePedScanType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSeeEntityWithLights @ 0x6b87dc | CPedIntelligence
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: AddAcquaintanceEvent @ 0x6b88f8 | CPedAcquaintanceScanner
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: CanJoinLARiot @ 0x6b840c | CPedAcquaintanceScanner
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CPedAcquaintanceScanner * | CPedAcquaintanceScanner
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:1940
   DWARF DIE: ddffc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int ScanAcquaintanceTypes(CPedAcquaintanceScanner * this, CPed * ped,
   int iAcquaintanceScanTypeExclusive, int iAddedType, CPed * pOtherPed, CPed * * pAcquaintancePed,
   int * iAcquaintancePedScanType) */

int __thiscall
CPedAcquaintanceScanner::ScanAcquaintanceTypes
          (CPedAcquaintanceScanner *this,CPed *ped,int iAcquaintanceScanTypeExclusive,int iAddedType
          ,CPed *pOtherPed,CPed **pAcquaintancePed,int *iAcquaintancePedScanType)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint32 uVar6;
  uint32 uVar7;
  CPedAcquaintanceScanner *extraout_x0;
  CPedAcquaintanceScanner *this_00;
  int AcquaintanceType;
  float fVar8;
  
                    /* Unresolved local var: int iAcquaintanceScanType@[???]
                       Unresolved local var: float fLightLevel@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  fVar8 = CPedIntelligence::CanSeeEntityWithLights
                    (ped->m_pPedIntelligence,(CEntity *)pOtherPed,false);
  if (iAddedType == 4) {
    this_00 = (CPedAcquaintanceScanner *)0xffffffff;
LAB_006b87bc:
    return (int)this_00;
  }
  this_00 = extraout_x0;
  AcquaintanceType = 4;
  do {
    if ((iAcquaintanceScanTypeExclusive != -1) &&
       (iAcquaintanceScanTypeExclusive != AcquaintanceType)) goto LAB_006b8790;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: bool bIsAcquaintance@[???] */
    if ((iAcquaintanceScanTypeExclusive == -1) &&
       ((AcquaintanceType == 2 && (pOtherPed->m_nPedType == 6)))) {
LAB_006b86f4:
      if ((0.0 < fVar8) || (fVar8 != 0.0 && AcquaintanceType == 4)) {
        *pAcquaintancePed = pOtherPed;
        *iAcquaintancePedScanType = AcquaintanceType;
        if (iAcquaintanceScanTypeExclusive != -1) {
          this_00 = (CPedAcquaintanceScanner *)(ulong)(uint)iAcquaintanceScanTypeExclusive;
          goto LAB_006b87bc;
        }
        if (*pAcquaintancePed != (CPed *)0x0) {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: bool bAdded@[???] */
          bVar5 = AddAcquaintanceEvent(this_00,ped,AcquaintanceType,*pAcquaintancePed);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          bVar3 = false;
          bVar4 = false;
          if (*iAcquaintancePedScanType == 4) {
            bVar3 = false;
            bVar4 = true;
            if (!NAN(fVar8)) {
              bVar3 = fVar8 < 0.0;
              bVar4 = false;
            }
          }
          piVar1 = &ms_iAcquaintanceLatencyPeriodMaybe;
          if (bVar3 == bVar4) {
            piVar1 = &ms_iAcquaintanceLatencyPeriodDefinite;
          }
          iVar2 = *piVar1;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          (this->m_timer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
          (this->m_timer).m_iDuration = iVar2;
          (this->m_timer).m_bIsActive = '\x01';
          if (bVar5) {
            this_00 = (CPedAcquaintanceScanner *)(ulong)(uint)*iAcquaintancePedScanType;
            goto LAB_006b87bc;
          }
        }
      }
    }
    else {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int32 nAcquaintanceBitField@[???] */
      uVar6 = CAcquaintance::GetAcquaintances(&ped->m_acquaintances,AcquaintanceType);
      uVar7 = CPedType::GetPedFlag(pOtherPed->m_nPedType);
      this_00 = (CPedAcquaintanceScanner *)(ulong)uVar7;
      if ((uVar7 & uVar6) != 0) goto LAB_006b86f4;
      bVar3 = CGameLogic::LaRiotsActiveHere();
      if (bVar3) {
        bVar3 = CanJoinLARiot(ped,pOtherPed);
        this_00 = (CPedAcquaintanceScanner *)(ulong)bVar3;
        if (bVar3) goto LAB_006b86f4;
      }
    }
LAB_006b8790:
    this_00 = (CPedAcquaintanceScanner *)0xffffffff;
    if ((AcquaintanceType < 1) ||
       (iVar2 = AcquaintanceType - iAddedType, AcquaintanceType = AcquaintanceType + -1, iVar2 == 1)
       ) goto LAB_006b87bc;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b8654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b867c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6b87dc, 8), (register, 0x4040, 8), (unique, 0x10000116, 8), (...` | Direct function call |
| 3 | `0x6b867c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6b867c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6b867c` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 6 | `0x6b8680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 7 | `0x6b8688` | **CBRANCH** | `` | `(ram, 0x6b8694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6b868c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 9 | `0x6b8690` | **BRANCH** | `` | `(ram, 0x6b87bc, 1)` | Unconditional jump to target address |
| 10 | `0x6b8694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b869c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 12 | `0x6b86a0` | **COPY** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x6b86a0` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6b86a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6b86a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000106, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b86a4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6b86a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6b86a8` | **CBRANCH** | `` | `(ram, 0x6b86b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b86ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (register, 0x40d0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x6b86b0` | **CBRANCH** | `` | `(ram, 0x6b8790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6b86b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 22 | `0x6b86b8` | **CBRANCH** | `` | `(ram, 0x6b86d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b86bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 24 | `0x6b86c0` | **CBRANCH** | `` | `(ram, 0x6b86d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b86c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6b86c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b86c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 28 | `0x6b86cc` | **CBRANCH** | `` | `(ram, 0x6b86f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b86d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (register, 0x40d0, 4)` | Direct function call |
| 30 | `0x6b86d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6b86dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6b86dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b86e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 34 | `0x6b86e8` | **INT_ZEXT** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x6b86e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6b86e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 37 | `0x6b86ec` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 38 | `0x6b86f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x6b86f0` | **CBRANCH** | `` | `(ram, 0x6b8778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6b86f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 41 | `0x6b86f4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6b86f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6b86fc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 44 | `0x6b8704` | **CBRANCH** | `` | `(ram, 0x6b8710, 1), (unique, 0x10000086, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b8704` | **FLOAT_LESS** | `(unique, 0x10000086, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 46 | `0x6b870c` | **CBRANCH** | `` | `(ram, 0x6b8790, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6b870c` | **BOOL_AND** | `(unique, 0x1000008b, 1)` | `(register, 0x101, 1), (register, 0x108, 1)` | Boolean AND |
| 48 | `0x6b8710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 49 | `0x6b8714` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4020, 8)` | Store value to memory address |
| 50 | `0x6b8714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b8718` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 52 | `0x6b8718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b871c` | **CBRANCH** | `` | `(ram, 0x6b87b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6b8720` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 55 | `0x6b8724` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x6b8724` | **CBRANCH** | `` | `(ram, 0x6b8790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6b8730` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b88f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 58 | `0x6b8730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b8734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 60 | `0x6b8744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 61 | `0x6b8750` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98c260, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b8754` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x98c25c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b8758` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x6b8758` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x6b8758` | **CBRANCH** | `` | `(ram, 0x6b875c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6b8758` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x6b8758` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x6b8758` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 69 | `0x6b8758` | **CBRANCH** | `` | `(ram, 0x6b875c, 1), (unique, 0x10000090, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6b8758` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 71 | `0x6b8758` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x6b8758` | **BOOL_NEGATE** | `(unique, 0x10000090, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 73 | `0x6b875c` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 74 | `0x6b875c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6b875c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000f6, 8), (unique, 0x100000fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6b875c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6b875c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b875c` | **COPY** | `(unique, 0x100000f6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 79 | `0x6b875c` | **COPY** | `(unique, 0x100000fe, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 80 | `0x6b8760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 81 | `0x6b8764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000de, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 82 | `0x6b8764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x6b8764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b8764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b8764` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b8764` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b8764` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b8764` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 90 | `0x6b876c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6b876c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b876c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b8770` | **CBRANCH** | `` | `(ram, 0x6b8790, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6b8778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 95 | `0x6b8778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6b877c` | **CBRANCH** | `` | `(ram, 0x6b8790, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6b8788` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0x4020, 8)` | Direct function call |
| 98 | `0x6b8788` | **INT_ZEXT** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x6b8788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b8788` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 101 | `0x6b878c` | **CBRANCH** | `` | `(ram, 0x6b86f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6b8790` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x6b8790` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6b8794` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 105 | `0x6b8798` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 106 | `0x6b8798` | **CBRANCH** | `` | `(ram, 0x6b87bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6b879c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (register, 0x4018, 4)` | Integer subtraction |
| 108 | `0x6b87a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 109 | `0x6b87a8` | **CBRANCH** | `` | `(ram, 0x6b86a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6b87a8` | **COPY** | `(unique, 0x10000112, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 111 | `0x6b87b0` | **INT_ZEXT** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012e, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x6b87b0` | **CAST** | `(unique, 0x1000012e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 113 | `0x6b87b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 114 | `0x6b87b4` | **BRANCH** | `` | `(ram, 0x6b87bc, 1)` | Unconditional jump to target address |
| 115 | `0x6b87b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 116 | `0x6b87b8` | **INT_ZEXT** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000013a, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x6b87b8` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 118 | `0x6b87b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 119 | `0x6b87bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6b87bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6b87d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 122 | `0x6b87d8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x6b87d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iAcquaintanceScanTypeExclusive | (register, 0x4010, 4) | ? | — | 149 | 1260 | 1111 |
| ped | (register, 0x4008, 8) | ? | — | 276 | 1239 | 963 |
| pOtherPed | (register, 0x4020, 8) | ? | — | 264 | 1257 | 993 |
| iAddedType | (register, 0x4018, 4) | ? | — | 67 | 368 | 301 |
| piVar1 | (unique, 0x3b500, 8) | ? | — | 330 | 547 | 217 |
| piVar1 | (unique, 0x100000f6, 8) | ? | — | 547 | 1252 | 705 |
| piVar1 | (unique, 0x100000fe, 8) | ? | — | 547 | 1253 | 706 |
| iAcquaintancePedScanType | (register, 0x4030, 8) | ? | — | 266 | 349 | 83 |
| pAcquaintancePed | (register, 0x4028, 8) | ? | — | 264 | 270 | 6 |
| this | (register, 0x4000, 8) | ? | — | 1242 | 1245 | 3 |
| AcquaintanceType | (unique, 0x1000010e, 4) | ? | — | 1019 | 1255 | 236 |
| AcquaintanceType | (unique, 0x10000112, 4) | ? | — | 1019 | 1256 | 237 |
| AcquaintanceType | (register, 0x40d0, 4) | ? | — | 159 | 1019 | 860 |
| fVar8 | (register, 0x5000, 4) | ? | — | 61 | 1068 | 1007 |
| uVar6 | (register, 0x4000, 4) | ? | — | 207 | 215 | 8 |
| uVar7 | (register, 0x4000, 4) | ? | — | 214 | 716 | 502 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 717 | 1254 | 537 |
| this_00 | (unique, 0x10000106, 8) | ? | — | 726 | 1254 | 528 |
| this_00 | (register, 0x4000, 8) | ? | — | 276 | 725 | 449 |
| this_00 | (register, 0x4000, 8) | ? | — | 725 | 726 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 725 | 1258 | 533 |
| this_00 | (register, 0x4000, 8) | ? | — | 725 | 1259 | 534 |
| this_00 | (register, 0x4000, 8) | ? | — | 703 | 723 | 20 |
| this_00 | (register, 0x4000, 8) | ? | — | 77 | 723 | 646 |
| this_00 | (register, 0x4000, 8) | ? | — | 723 | 1263 | 540 |
| this_00 | (register, 0x4000, 8) | ? | — | 362 | 726 | 364 |
| this_00 | (register, 0x4000, 8) | ? | — | 723 | 1261 | 538 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 368 | 377 | 9 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 330 | 337 | 7 |
| bVar3 | (register, 0x100, 1) | ? | — | 324 | 597 | 273 |
| bVar3 | (register, 0x100, 1) | ? | — | 304 | 597 | 293 |
| bVar3 | (register, 0x100, 1) | ? | — | 312 | 597 | 285 |
| bVar3 | (register, 0x100, 1) | ? | — | 320 | 597 | 277 |
| bVar3 | (register, 0x4000, 1) | ? | — | 389 | 394 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 398 | 712 | 314 |
| bVar4 | (register, 0x103, 1) | ? | — | 324 | 639 | 315 |
| bVar4 | (register, 0x103, 1) | ? | — | 310 | 639 | 329 |
| bVar4 | (register, 0x103, 1) | ? | — | 315 | 639 | 324 |
| bVar4 | (register, 0x103, 1) | ? | — | 323 | 639 | 316 |
| bVar5 | (register, 0x4000, 1) | ? | — | 276 | 346 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iAcquaintanceScanTypeExclusive | int | 1 |
| ped | CPed * | 1 |
| pOtherPed | CPed * | 1 |
| iAddedType | int | 1 |
| iAcquaintancePedScanType | int * | 1 |
| pAcquaintancePed | CPed * * | 1 |
| this | CPedAcquaintanceScanner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar7 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | 0x6b875c | LOAD@0x6b8760 |
| AcquaintanceType | (register, 0x40d0, 4) | 0x6b86a4 | INT_NOTEQUAL@0x6b86ac, INT_EQUAL@0x6b86bc, CALL@0x6b86d8, INT_EQUAL@0x6b86f4, STORE@0x6... |
| this_00 | (register, 0x4000, 8) | 0x6b86f4 | CALL@0x6b8730 |
| this_00 | (register, 0x4000, 8) | 0x6b86a4 | MULTIEQUAL@0x6b86f4 |
| this_00 | (register, 0x4000, 8) | 0x6b87bc | SUBPIECE@0x6b87d8 |
| bVar3 | (register, 0x100, 1) | 0x6b875c | INT_EQUAL@0x6b875c |
| bVar4 | (register, 0x103, 1) | 0x6b875c | INT_EQUAL@0x6b875c |

### SSA Def-Use Graph

Nodes: 40 | Edges: 105

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b8630 | — |
| block_1 | BlockNode | B1 | 0x6b868c | — |
| block_2 | BlockNode | B2 | 0x6b8694 | — |
| block_3 | BlockNode | B3 | 0x6b86a4 | — |
| block_4 | BlockNode | B4 | 0x6b86ac | — |
| block_5 | BlockNode | B5 | 0x6b86b4 | — |
| block_6 | BlockNode | B6 | 0x6b86bc | — |
| block_7 | BlockNode | B7 | 0x6b86c4 | — |
| block_8 | BlockNode | B8 | 0x6b86d0 | — |
| block_9 | BlockNode | B9 | 0x6b8778 | — |
| block_10 | BlockNode | B10 | 0x6b8780 | — |
| block_11 | BlockNode | B11 | 0x6b86f4 | — |
| block_12 | BlockNode | B12 | 0x6b8708 | — |
| block_13 | BlockNode | B13 | 0x6b8710 | — |
| block_14 | BlockNode | B14 | 0x6b87b0 | — |
| block_15 | BlockNode | B15 | 0x6b8720 | — |
| block_16 | BlockNode | B16 | 0x6b8728 | — |
| block_17 | BlockNode | B17 | 0x6b8758 | — |
| block_18 | BlockNode | B18 | 0x6b8758 | — |
| block_19 | BlockNode | B19 | 0x6b875c | — |
| block_20 | BlockNode | B20 | 0x6b875c | — |
| block_21 | BlockNode | B21 | 0x6b875c | — |
| block_22 | BlockNode | B22 | 0x6b8774 | — |
| block_23 | BlockNode | B23 | 0x6b8790 | — |
| block_24 | BlockNode | B24 | 0x6b879c | — |
| block_25 | BlockNode | B25 | 0x6b87bc | — |
| stmt_0 | StmtNode | load | 0x6b8654 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b8654 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6b867c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x6b87dc, 8), (register, 0x4040, 8), (unique, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x6b867c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x3d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b867c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b867c | 5 |
| expr_11 | ExprNode | (unique, 0x10000116, 8) (register, 0x4020, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b8680 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6b8688 | 7 |
| expr_15 | ExprNode | None (ram, 0x6b8694, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b868c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6b8690 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b87bc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8694 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x63c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b869c | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 4) (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b86a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b86a0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010e, 4) (register, 0x40d0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b86a4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b86a4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000106, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b86a4 | 16 |
| expr_33 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000010e, 4), (unique, 0x10000112, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b86a4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6b86a8 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b86b4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b86ac | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (register, 0x40d0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6b86b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6b8790, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b86b4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6b86b8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6b86d0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b86bc | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6b86c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b86d0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6b86c4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b86c4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x720, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b86c8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6b86cc | 28 |
| expr_57 | ExprNode | None (ram, 0x6b86f4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6b86d8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x6b86d8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6b86dc | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b86dc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x720, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6b86e8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b86e8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b86e8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b86e8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b86ec | 37 |
| expr_75 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b86f0 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6b86f0 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b8778, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b86f4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b86f4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x6b86f4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b86fc | 43 |
| expr_87 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6b8704 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b8710, 1), (unique, 0x10000086, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b8704 | 45 |
| expr_91 | ExprNode | (unique, 0x10000086, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6b870c | 46 |
| expr_93 | ExprNode | None (ram, 0x6b8790, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b870c | 47 |
| expr_95 | ExprNode | (unique, 0x1000008b, 1) (register, 0x101, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b8710 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | store | 0x6b8714 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4020, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b8714 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_102 | StmtNode | store | 0x6b8718 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x40d0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b8718 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6b871c | 53 |
| expr_107 | ExprNode | None (ram, 0x6b87b0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6b8720 | 54 |
| expr_109 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b8724 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6b8724 | 56 |
| expr_113 | ExprNode | None (ram, 0x6b8790, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x6b8730 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x6b88f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x6b8730 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_118 | StmtNode | load | 0x6b8734 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b8744 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b8750 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98c260, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b8754 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x98c25c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b8758 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b8758 | 64 |
| expr_129 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6b8758 | 65 |
| expr_131 | ExprNode | None (ram, 0x6b875c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b8758 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b8758 | 67 |
| expr_135 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b8758 | 68 |
| expr_137 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6b8758 | 69 |
| expr_139 | ExprNode | None (ram, 0x6b875c, 1), (unique, 0x10000090, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b8758 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b8758 | 71 |
| expr_143 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b8758 | 72 |
| expr_145 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1b500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b875c | 73 |
| expr_147 | ExprNode | (unique, 0x3d00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x6b875c | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b875c | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000f6, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b875c | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x6b875c | 77 |
| expr_155 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x6b875c | 78 |
| expr_157 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b875c | 79 |
| expr_159 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4050, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6b8760 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6b8764 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000de, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | store | 0x6b8764 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b8764 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b8764 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x151, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b8764 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b8764 | 86 |
| expr_173 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b8764 | 87 |
| expr_175 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b8764 | 88 |
| expr_177 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000bc, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6b876c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b876c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b876c | 91 |
| expr_183 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b876c | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6b8770 | 93 |
| expr_187 | ExprNode | None (ram, 0x6b8790, 1), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | call | 0x6b8778 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b8778 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6b877c | 96 |
| expr_193 | ExprNode | None (ram, 0x6b8790, 1), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | call | 0x6b8788 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x6b8788 | 98 |
| expr_197 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b8788 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b8788 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x10000126, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6b878c | 101 |
| expr_203 | ExprNode | None (ram, 0x6b86f4, 1), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b8790 | 102 |
| expr_205 | ExprNode | (unique, 0x7a800, 4) (register, 0x40d0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b8790 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x6b8794 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b8798 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6b8798 | 106 |
| expr_213 | ExprNode | None (ram, 0x6b87bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b879c | 107 |
| expr_215 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d0, 4), (register, 0x4018, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b87a0 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x6b87a8 | 109 |
| expr_219 | ExprNode | None (ram, 0x6b86a4, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b87a8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000112, 4) (unique, 0x7a800, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b87b0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b87b0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000012e, 4) (register, 0x4010, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b87b0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x10000132, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6b87b4 | 114 |
| expr_229 | ExprNode | None (ram, 0x6b87bc, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6b87b8 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b87b8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000013a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b87b8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b87b8 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b87bc | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x6b87bc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_242 | StmtNode | return | 0x6b87d8 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b87d8 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b87d8 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b8654 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6b867c | (register, 0x5000, 4) = (ram, 0x6b87dc, 8)((register, 0x4040, 8), (unique, 0x10000116, 8), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x6b87dc, 8), (register, 0x4040, 8), (unique, 0x10000116, 8),... | inferred |
| 3 | 0x6b867c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x3d, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x3d, 4) | inferred |
| 4 | 0x6b867c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 5 | 0x6b867c | (unique, 0x10000116, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000116, 8) | (register, 0x4020, 8) | inferred |
| 6 | 0x6b8680 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 7 | 0x6b8688 | if ((register, 0x108, 1)) goto (ram, 0x6b8694, 1) |  | (ram, 0x6b8694, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6b868c | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 9 | 0x6b8690 | branch((ram, 0x6b87bc, 1)) |  | (ram, 0x6b87bc, 1) | inferred |
| 10 | 0x6b8694 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x63c, 8) | inferred |
| 11 | 0x6b869c | (register, 0x40d0, 4) = copy((const, 0x4, 4)) | (register, 0x40d0, 4) | (const, 0x4, 4) | inferred |
| 12 | 0x6b86a0 | (unique, 0x10000106, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6b86a0 | (unique, 0x1000010e, 4) = copy((register, 0x40d0, 4)) | (unique, 0x1000010e, 4) | (register, 0x40d0, 4) | inferred |
| 14 | 0x6b86a4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x6b86a4 | (register, 0x4000, 8) = phi((unique, 0x10000106, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000106, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6b86a4 | (register, 0x40d0, 4) = phi((unique, 0x1000010e, 4), (unique, 0x10000112, 4)) | (register, 0x40d0, 4) | (unique, 0x1000010e, 4), (unique, 0x10000112, 4) | inferred |
| 17 | 0x6b86a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x6b86a8 | if ((register, 0x108, 1)) goto (ram, 0x6b86b4, 1) |  | (ram, 0x6b86b4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6b86ac | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (register, 0x40d0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (register, 0x40d0, 4) | inferred |
| 20 | 0x6b86b0 | if ((register, 0x108, 1)) goto (ram, 0x6b8790, 1) |  | (ram, 0x6b8790, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6b86b4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x6b86b8 | if ((register, 0x108, 1)) goto (ram, 0x6b86d0, 1) |  | (ram, 0x6b86d0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6b86bc | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x2, 4) | inferred |
| 24 | 0x6b86c0 | if ((register, 0x108, 1)) goto (ram, 0x6b86d0, 1) |  | (ram, 0x6b86d0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6b86c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6b86c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x720, 8) | inferred |
| 27 | 0x6b86c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 28 | 0x6b86cc | if ((register, 0x108, 1)) goto (ram, 0x6b86f4, 1) |  | (ram, 0x6b86f4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6b86d8 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (register, 0x40d0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (register, 0x40d0, 4) | inferred |
| 30 | 0x6b86d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 31 | 0x6b86dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6b86dc | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x720, 8) | inferred |
| 33 | 0x6b86e8 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 34 | 0x6b86e8 | (unique, 0x1000011e, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000011e, 8) | (register, 0x4000, 4) | inferred |
| 35 | 0x6b86e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 36 | 0x6b86e8 | (register, 0x4000, 8) = cast((unique, 0x1000011e, 8)) | (register, 0x4000, 8) | (unique, 0x1000011e, 8) | inferred |
| 37 | 0x6b86ec | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x6b86f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 39 | 0x6b86f0 | if ((unique, 0x31500, 1)) goto (ram, 0x6b8778, 1) |  | (ram, 0x6b8778, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x6b86f4 | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x4, 4) | inferred |
| 41 | 0x6b86f4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x6b86f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x6b86fc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6b8704 | if ((unique, 0x10000086, 1)) goto (ram, 0x6b8710, 1) |  | (ram, 0x6b8710, 1), (unique, 0x10000086, 1) | inferred |
| 45 | 0x6b8704 | (unique, 0x10000086, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000086, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x6b870c | if ((unique, 0x1000008b, 1)) goto (ram, 0x6b8790, 1) |  | (ram, 0x6b8790, 1), (unique, 0x1000008b, 1) | inferred |
| 47 | 0x6b870c | (unique, 0x1000008b, 1) = bool_and((register, 0x101, 1), (register, 0x108, 1)) | (unique, 0x1000008b, 1) | (register, 0x101, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6b8710 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 49 | 0x6b8714 | *((register, 0x4028, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4020, 8) | exact |
| 50 | 0x6b8714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 51 | 0x6b8718 | *((register, 0x4030, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x40d0, 4) | exact |
| 52 | 0x6b8718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 53 | 0x6b871c | if ((register, 0x108, 1)) goto (ram, 0x6b87b0, 1) |  | (ram, 0x6b87b0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6b8720 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 55 | 0x6b8724 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6b8724 | if ((unique, 0x31600, 1)) goto (ram, 0x6b8790, 1) |  | (ram, 0x6b8790, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x6b8730 | (register, 0x4000, 1) = (ram, 0x6b88f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40d0, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x6b88f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 58 | 0x6b8730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 59 | 0x6b8734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 60 | 0x6b8744 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 61 | 0x6b8750 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98c260, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98c260, 8) | inferred |
| 62 | 0x6b8754 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x98c25c, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x98c25c, 8) | inferred |
| 63 | 0x6b8758 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x6b8758 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x6b8758 | if ((register, 0x108, 1)) goto (ram, 0x6b875c, 1) |  | (ram, 0x6b875c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6b8758 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x6b8758 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x6b8758 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 69 | 0x6b8758 | if ((unique, 0x10000090, 1)) goto (ram, 0x6b875c, 1) |  | (ram, 0x6b875c, 1), (unique, 0x10000090, 1) | inferred |
| 70 | 0x6b8758 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 71 | 0x6b8758 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x6b8758 | (unique, 0x10000090, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000090, 1) | (unique, 0x1b500, 1) | inferred |
| 73 | 0x6b875c | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 74 | 0x6b875c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 75 | 0x6b875c | (unique, 0x3b500, 8) = phi((unique, 0x100000f6, 8), (unique, 0x100000fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000f6, 8), (unique, 0x100000fe, 8) | inferred |
| 76 | 0x6b875c | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 77 | 0x6b875c | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 78 | 0x6b875c | (unique, 0x100000f6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f6, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x6b875c | (unique, 0x100000fe, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000fe, 8) | (register, 0x4050, 8) | inferred |
| 80 | 0x6b8760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 81 | 0x6b8764 | *((unique, 0x100000de, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x100000de, 8), (ram, 0xcdc558, 4) | exact |
| 82 | 0x6b8764 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x6b8764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 84 | 0x6b8764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 85 | 0x6b8764 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b8764 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6b8764 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6b8764 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8) | inferred |
| 89 | 0x6b876c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 90 | 0x6b876c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 91 | 0x6b876c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6b876c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6b8770 | if ((register, 0x4000, 1)) goto (ram, 0x6b8790, 1) |  | (ram, 0x6b8790, 1), (register, 0x4000, 1) | inferred |
| 94 | 0x6b8778 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 95 | 0x6b8778 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 96 | 0x6b877c | if ((register, 0x4000, 1)) goto (ram, 0x6b8790, 1) |  | (ram, 0x6b8790, 1), (register, 0x4000, 1) | inferred |
| 97 | 0x6b8788 | (register, 0x4000, 1) = (ram, 0x6b840c, 8)((register, 0x4008, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0x4020, 8) | inferred |
| 98 | 0x6b8788 | (unique, 0x10000126, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000126, 8) | (register, 0x4000, 1) | inferred |
| 99 | 0x6b8788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18e, 4) | inferred |
| 100 | 0x6b8788 | (register, 0x4000, 8) = cast((unique, 0x10000126, 8)) | (register, 0x4000, 8) | (unique, 0x10000126, 8) | inferred |
| 101 | 0x6b878c | if ((register, 0x4000, 1)) goto (ram, 0x6b86f4, 1) |  | (ram, 0x6b86f4, 1), (register, 0x4000, 1) | inferred |
| 102 | 0x6b8790 | (unique, 0x7a800, 4) = (register, 0x40d0, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | exact |
| 103 | 0x6b8790 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 104 | 0x6b8794 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 105 | 0x6b8798 | (unique, 0x2400, 1) = int_sless((register, 0x40d0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 106 | 0x6b8798 | if ((unique, 0x2400, 1)) goto (ram, 0x6b87bc, 1) |  | (ram, 0x6b87bc, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x6b879c | (unique, 0x23d00, 4) = (register, 0x40d0, 4) - (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (register, 0x4018, 4) | exact |
| 108 | 0x6b87a0 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 109 | 0x6b87a8 | if ((register, 0x108, 1)) goto (ram, 0x6b86a4, 1) |  | (ram, 0x6b86a4, 1), (register, 0x108, 1) | inferred |
| 110 | 0x6b87a8 | (unique, 0x10000112, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000112, 4) | (unique, 0x7a800, 4) | inferred |
| 111 | 0x6b87b0 | (unique, 0x10000132, 8) = int_zext((unique, 0x1000012e, 4)) | (unique, 0x10000132, 8) | (unique, 0x1000012e, 4) | inferred |
| 112 | 0x6b87b0 | (unique, 0x1000012e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000012e, 4) | (register, 0x4010, 4) | inferred |
| 113 | 0x6b87b0 | (register, 0x4000, 8) = cast((unique, 0x10000132, 8)) | (register, 0x4000, 8) | (unique, 0x10000132, 8) | inferred |
| 114 | 0x6b87b4 | branch((ram, 0x6b87bc, 1)) |  | (ram, 0x6b87bc, 1) | inferred |
| 115 | 0x6b87b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 116 | 0x6b87b8 | (unique, 0x1000013e, 8) = int_zext((unique, 0x1000013a, 4)) | (unique, 0x1000013e, 8) | (unique, 0x1000013a, 4) | inferred |
| 117 | 0x6b87b8 | (unique, 0x1000013a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000013a, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x6b87b8 | (register, 0x4000, 8) = cast((unique, 0x1000013e, 8)) | (register, 0x4000, 8) | (unique, 0x1000013e, 8) | inferred |
| 119 | 0x6b87bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 120 | 0x6b87bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 121 | 0x6b87d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 122 | 0x6b87d8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 123 | 0x6b87d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8630\n0x6b8688"]
    BB1["Block 1\n0x6b868c\n0x6b8690"]
    BB2["Block 2\n0x6b8694\n0x6b86a0"]
    BB3["Block 3\n0x6b86a4\n0x6b86a8"]
    BB4["Block 4\n0x6b86ac\n0x6b86b0"]
    BB5["Block 5\n0x6b86b4\n0x6b86b8"]
    BB6["Block 6\n0x6b86bc\n0x6b86c0"]
    BB7["Block 7\n0x6b86c4\n0x6b86cc"]
    BB8["Block 8\n0x6b86d0\n0x6b86f0"]
    BB9["Block 9\n0x6b8778\n0x6b877c"]
    BB10["Block 10\n0x6b8780\n0x6b878c"]
    BB11["Block 11\n0x6b86f4\n0x6b8704"]
    BB12["Block 12\n0x6b8708\n0x6b870c"]
    BB13["Block 13\n0x6b8710\n0x6b871c"]
    BB14["Block 14\n0x6b87b0\n0x6b87b4"]
    BB15["Block 15\n0x6b8720\n0x6b8724"]
    BB16["Block 16\n0x6b8728\n0x6b8758"]
    BB17["Block 17\n0x6b8758\n0x6b8758"]
    BB18["Block 18\n0x6b8758\n0x6b8758"]
    BB19["Block 19\n0x6b875c\n0x6b875c"]
    BB20["Block 20\n0x6b875c\n0x6b875c"]
    BB21["Block 21\n0x6b875c\n0x6b8770"]
    BB22["Block 22\n0x6b8774\n0x6b87b8"]
    BB23["Block 23\n0x6b8790\n0x6b8798"]
    BB24["Block 24\n0x6b879c\n0x6b87a8"]
    BB25["Block 25\n0x6b87bc\n0x6b87d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB25
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB25
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB3
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8630 | 0x6b8688 | 0 | 2 |
| 1 | 0x6b868c | 0x6b8690 | 1 | 1 |
| 2 | 0x6b8694 | 0x6b86a0 | 1 | 1 |
| 3 | 0x6b86a4 | 0x6b86a8 | 2 | 2 |
| 4 | 0x6b86ac | 0x6b86b0 | 1 | 2 |
| 5 | 0x6b86b4 | 0x6b86b8 | 2 | 2 |
| 6 | 0x6b86bc | 0x6b86c0 | 1 | 2 |
| 7 | 0x6b86c4 | 0x6b86cc | 1 | 2 |
| 8 | 0x6b86d0 | 0x6b86f0 | 3 | 2 |
| 9 | 0x6b8778 | 0x6b877c | 1 | 2 |
| 10 | 0x6b8780 | 0x6b878c | 1 | 2 |
| 11 | 0x6b86f4 | 0x6b8704 | 3 | 2 |
| 12 | 0x6b8708 | 0x6b870c | 1 | 2 |
| 13 | 0x6b8710 | 0x6b871c | 2 | 2 |
| 14 | 0x6b87b0 | 0x6b87b4 | 1 | 1 |
| 15 | 0x6b8720 | 0x6b8724 | 1 | 2 |
| 16 | 0x6b8728 | 0x6b8758 | 1 | 2 |
| 17 | 0x6b8758 | 0x6b8758 | 1 | 2 |
| 18 | 0x6b8758 | 0x6b8758 | 1 | 1 |
| 19 | 0x6b875c | 0x6b875c | 3 | 2 |
| 20 | 0x6b875c | 0x6b875c | 1 | 1 |
| 21 | 0x6b875c | 0x6b8770 | 2 | 2 |
| 22 | 0x6b8774 | 0x6b87b8 | 1 | 1 |
| 23 | 0x6b8790 | 0x6b8798 | 6 | 2 |
| 24 | 0x6b879c | 0x6b87a8 | 1 | 2 |
| 25 | 0x6b87bc | 0x6b87d8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8630\n0x6b868b"]
    BB1["Block 1\n0x6b868c\n0x6b8693"]
    BB2["Block 2\n0x6b8694\n0x6b86a3"]
    BB3["Block 3\n0x6b86a4\n0x6b86ab"]
    BB4["Block 4\n0x6b86ac\n0x6b86b3"]
    BB5["Block 5\n0x6b86b4\n0x6b86bb"]
    BB6["Block 6\n0x6b86bc\n0x6b86c3"]
    BB7["Block 7\n0x6b86c4\n0x6b86cf"]
    BB8["Block 8\n0x6b86d0\n0x6b86f3"]
    BB9["Block 9\n0x6b86f4\n0x6b8707"]
    BB10["Block 10\n0x6b8708\n0x6b870f"]
    BB11["Block 11\n0x6b8710\n0x6b871f"]
    BB12["Block 12\n0x6b8720\n0x6b8727"]
    BB13["Block 13\n0x6b8728\n0x6b8773"]
    BB14["Block 14\n0x6b8774\n0x6b8777"]
    BB15["Block 15\n0x6b8778\n0x6b877f"]
    BB16["Block 16\n0x6b8780\n0x6b878f"]
    BB17["Block 17\n0x6b8790\n0x6b879b"]
    BB18["Block 18\n0x6b879c\n0x6b87ab"]
    BB19["Block 19\n0x6b87ac\n0x6b87af"]
    BB20["Block 20\n0x6b87b0\n0x6b87b7"]
    BB21["Block 21\n0x6b87b8\n0x6b87bb"]
    BB22["Block 22\n0x6b87bc\n0x6b87db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB3
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b8630 | 0x6b868b | 23 |
| 1 | 0x6b868c | 0x6b8693 | 2 |
| 2 | 0x6b8694 | 0x6b86a3 | 4 |
| 3 | 0x6b86a4 | 0x6b86ab | 2 |
| 4 | 0x6b86ac | 0x6b86b3 | 2 |
| 5 | 0x6b86b4 | 0x6b86bb | 2 |
| 6 | 0x6b86bc | 0x6b86c3 | 2 |
| 7 | 0x6b86c4 | 0x6b86cf | 3 |
| 8 | 0x6b86d0 | 0x6b86f3 | 9 |
| 9 | 0x6b86f4 | 0x6b8707 | 5 |
| 10 | 0x6b8708 | 0x6b870f | 2 |
| 11 | 0x6b8710 | 0x6b871f | 4 |
| 12 | 0x6b8720 | 0x6b8727 | 2 |
| 13 | 0x6b8728 | 0x6b8773 | 19 |
| 14 | 0x6b8774 | 0x6b8777 | 1 |
| 15 | 0x6b8778 | 0x6b877f | 2 |
| 16 | 0x6b8780 | 0x6b878f | 4 |
| 17 | 0x6b8790 | 0x6b879b | 3 |
| 18 | 0x6b879c | 0x6b87ab | 4 |
| 19 | 0x6b87ac | 0x6b87af | 1 |
| 20 | 0x6b87b0 | 0x6b87b7 | 2 |
| 21 | 0x6b87b8 | 0x6b87bb | 1 |
| 22 | 0x6b87bc | 0x6b87db | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 5 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 21 | 22 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iAcquaintanceScanTypeExclusive | int |
| parameter | ped | CPed * |
| parameter | pOtherPed | CPed * |
| parameter | iAddedType | int |
| parameter | iAcquaintancePedScanType | int * |
| parameter | pAcquaintancePed | CPed * * |
| parameter | this | CPedAcquaintanceScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b87dc, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| call_arg | callee: (ram, 0x6b88f8, 8) |
| global_write | addr: (unique, 0x100000de, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x6b840c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScanAcquaintanceTypes["ScanAcquaintanceTypes"]
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> ScanAcquaintanceTypes
    CanSeeEntityWithLights_callee["CanSeeEntityWithLights"]
    ScanAcquaintanceTypes -->|"call"| CanSeeEntityWithLights_callee
    GetAcquaintances_callee["GetAcquaintances"]
    ScanAcquaintanceTypes -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    ScanAcquaintanceTypes -->|"call"| GetPedFlag_callee
    AddAcquaintanceEvent_callee["AddAcquaintanceEvent"]
    ScanAcquaintanceTypes -->|"call"| AddAcquaintanceEvent_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ScanAcquaintanceTypes -->|"call"| LaRiotsActiveHere_callee
    CanJoinLARiot_callee["CanJoinLARiot"]
    ScanAcquaintanceTypes -->|"call"| CanJoinLARiot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x6b87dc` | `0x6b867c` | No | No |  |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6b86d8` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6b86e8` | No | Yes | GetPedFlag |
| `AddAcquaintanceEvent` | `CPedAcquaintanceScanner` | `0x6b88f8` | `0x6b8730` | No | No |  |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x6b8778` | No | Yes | LaRiotsActiveHere |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` | `0x6b8788` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d990` | — | — | INDIRECTION | No | Yes |
| `0x8e5e90` | — | — | DATA | No | Yes |
| `0x6b83d8` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPedAcquaintanceScanner::ScanAcquaintanceTypes | CPedAcquaintanceScanner | WRITE | Yes | Yes |

## Class Context: `CPedAcquaintanceScanner`

```mermaid
classDiagram
    class CPedAcquaintanceScanner {
        CTaskTimer m_timer
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        FindClosestAcquaintance()
        ScanForPedAcquaintanceEvents()
        IsScanPermitted()
        FindClosestAcquaintance()
        CanJoinLARiot()
    }
    note "No inheritance relations found"
```

