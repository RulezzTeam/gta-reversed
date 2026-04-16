# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleCarDrive::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705ac8` |
| **Signature** | `bool SetPedPosition(CTaskSimpleCarDrive * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x705ac8` .. `0x705c8f` |

## Function Metadata

**Comment:**

TaskCar.cpp:6719
DWARF DIE: f0721a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x705ac8
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: bool SetPedPosition(CTaskSimpleCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x31b9d0 | CTaskManager
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: ProcessPed @ 0x320870 | CTaskUtilityLineUpPedWithCar
 * CALLEE: ~CTaskUtilityLineUpPedWithCar @ 0x32ad50 | CTaskUtilityLineUpPedWithCar
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6719
   DWARF DIE: f0721a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleCarDrive * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarDrive::SetPedPosition(CTaskSimpleCarDrive *this,CPed *pPed)

{
  CTaskSimpleCarDrive *pCVar1;
  CAnimBlendAssociation *pAnim;
  CTaskUtilityLineUpPedWithCar *this_00;
  
  if (((byte)this->field_0x70 >> 3 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleCarDrive * pDefault@[???] */
                    /* Begin: inline CTask * FindTaskDefaultByType(CPedIntelligence * this, int
                       iType) */
    pCVar1 = (CTaskSimpleCarDrive *)
             CTaskManager::FindTaskByType(&pPed->m_pPedIntelligence->m_taskManager,4,0x2c5);
    if (((pCVar1 != (CTaskSimpleCarDrive *)0x0) && (pCVar1 != this)) &&
       (pCVar1->m_pUtility != (CTaskUtilityLineUpPedWithCar *)0x0)) {
      this->m_pUtility = pCVar1->m_pUtility;
      pCVar1->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
    }
    this->field_0x70 = this->field_0x70 & 0xf7;
  }
  if (this->m_pUtility == (CTaskUtilityLineUpPedWithCar *)0x0) {
    if (((this->m_pTargetVehicle != (CVehicle *)0x0) &&
        (pPed->m_pMyVehicle == this->m_pTargetVehicle)) &&
       (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
      CPed::SetPedPositionInCar(pPed);
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: int i@[???] */
    pAnim = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,aTestAnimList[0]
                      );
    if ((((pAnim == (CAnimBlendAssociation *)0x0) &&
         (pAnim = RpAnimBlendClumpGetAssociation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             aTestAnimList[1]), pAnim == (CAnimBlendAssociation *)0x0)) &&
        (((pAnim = RpAnimBlendClumpGetAssociation
                             ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                              aTestAnimList[2]), pAnim == (CAnimBlendAssociation *)0x0 &&
          ((((pAnim = RpAnimBlendClumpGetAssociation
                                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                 aTestAnimList[3]), pAnim == (CAnimBlendAssociation *)0x0 &&
             (pAnim = RpAnimBlendClumpGetAssociation
                                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                 aTestAnimList[4]), pAnim == (CAnimBlendAssociation *)0x0)) &&
            (pAnim = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                aTestAnimList[5]), pAnim == (CAnimBlendAssociation *)0x0)) &&
           ((pAnim = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                aTestAnimList[6]), pAnim == (CAnimBlendAssociation *)0x0 &&
            (pAnim = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                aTestAnimList[7]), pAnim == (CAnimBlendAssociation *)0x0)))))) &&
         (pAnim = RpAnimBlendClumpGetAssociation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             aTestAnimList[8]), pAnim == (CAnimBlendAssociation *)0x0)))) &&
       ((pAnim = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            aTestAnimList[9]), pAnim == (CAnimBlendAssociation *)0x0 &&
        (pAnim = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            aTestAnimList[10]), pAnim == (CAnimBlendAssociation *)0x0)))) {
      pAnim = RpAnimBlendClumpGetAssociation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                         aTestAnimList[0xb]);
    }
    CTaskUtilityLineUpPedWithCar::ProcessPed(this->m_pUtility,pPed,this->m_pTargetVehicle,pAnim);
    this_00 = this->m_pUtility;
    if (this_00 != (CTaskUtilityLineUpPedWithCar *)0x0) {
      CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar(this_00);
      operator_delete(this_00);
    }
    this->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x705adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x705ae4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x705ae4` | **CBRANCH** | `` | `(ram, 0x705b28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x705ae4` | **INT_RIGHT** | `(unique, 0x100000b1, 1)` | `(unique, 0x10000337, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x705ae4` | **INT_AND** | `(unique, 0x100000b2, 1)` | `(unique, 0x100000b1, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x705ae4` | **CAST** | `(unique, 0x10000337, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x705ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x705ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x705af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x705af8` | **CALL** | `(unique, 0x10000338, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x...` | Direct function call |
| 11 | `0x705af8` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x705af8` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x705af8` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x705af8` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x705af8` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x705af8` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x705af8` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x705af8` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x705af8` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x705af8` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x705af8` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x705af8` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x705af8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 24 | `0x705afc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x705afc` | **CBRANCH** | `` | `(ram, 0x705b18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x705b00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 27 | `0x705b04` | **CBRANCH** | `` | `(ram, 0x705b18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x705b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x705b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x705b0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x705b0c` | **CBRANCH** | `` | `(ram, 0x705b18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x705b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x705b10` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x705b10` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x705b10` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x705b10` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x705b10` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x705b10` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x705b10` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x705b10` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x705b10` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x705b10` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x705b10` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x705b10` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x705b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x705b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x705b14` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x705b14` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x705b14` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x705b14` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x705b14` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x705b14` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x705b14` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x705b14` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x705b14` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x705b14` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x705b14` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x705b14` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x705b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x705b18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x705b18` | **MULTIEQUAL** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x705b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x705b20` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 75 | `0x705b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 76 | `0x705b24` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x705b24` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x705b24` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x705b24` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x705b24` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x705b24` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x705b24` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x705b24` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x705b24` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x705b24` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x705b24` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x705b24` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x705b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x705b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (ram, 0x98cda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (ram, 0x98cda4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (ram, 0x98cda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (ram, 0x98cdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x705b28` | **MULTIEQUAL** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x705b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x705b2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 104 | `0x705b2c` | **CBRANCH** | `` | `(ram, 0x705c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x705b34` | **LOAD** | `(unique, 0x10000340, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x705b34` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x705b34` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x705b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x705b34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000340, 8)` | Type cast without changing bit representation |
| 110 | `0x705b40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd9c, 4)` | Direct function call |
| 111 | `0x705b40` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x705b40` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x705b40` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x705b40` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x705b40` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x705b40` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x705b40` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x705b40` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x705b40` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x705b40` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x705b40` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x705b40` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x705b48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x705b48` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x705b4c` | **LOAD** | `(unique, 0x10000348, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x705b4c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x705b4c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x705b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x705b4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |
| 130 | `0x705b54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cda0, 4)` | Direct function call |
| 131 | `0x705b54` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x705b54` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x705b54` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x705b54` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x705b54` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x705b54` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x705b54` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x705b54` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x705b54` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x705b54` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x705b54` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x705b54` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x705b5c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x705b5c` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x705b60` | **LOAD** | `(unique, 0x10000350, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x705b60` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x705b60` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x705b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x705b60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 150 | `0x705b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cda4, 4)` | Direct function call |
| 151 | `0x705b68` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x705b68` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x705b68` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x705b68` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x705b68` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x705b68` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x705b68` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x705b68` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x705b68` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x705b68` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x705b68` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x705b68` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x705b70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x705b70` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x705b74` | **LOAD** | `(unique, 0x10000358, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x705b74` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x705b74` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x705b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x705b74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 170 | `0x705b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cda8, 4)` | Direct function call |
| 171 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x705b7c` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x705b84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 184 | `0x705b84` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x705b88` | **LOAD** | `(unique, 0x10000360, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x705b88` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x705b88` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x705b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x705b88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000360, 8)` | Type cast without changing bit representation |
| 190 | `0x705b90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdac, 4)` | Direct function call |
| 191 | `0x705b90` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x705b90` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x705b90` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x705b90` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x705b90` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x705b90` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x705b90` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x705b90` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x705b90` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x705b90` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x705b90` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x705b90` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x705b98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 204 | `0x705b98` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x705b9c` | **LOAD** | `(unique, 0x10000368, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x705b9c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x705b9c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x705b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x705b9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 210 | `0x705ba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdb0, 4)` | Direct function call |
| 211 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x705ba4` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x705bac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 224 | `0x705bac` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 225 | `0x705bb0` | **LOAD** | `(unique, 0x10000370, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x705bb0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x705bb0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x705bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x705bb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 230 | `0x705bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdb4, 4)` | Direct function call |
| 231 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x705bb8` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x705bc0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x705bc0` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 245 | `0x705bc4` | **LOAD** | `(unique, 0x10000378, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x705bc4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x705bc4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x705bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x705bc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 250 | `0x705bcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdb8, 4)` | Direct function call |
| 251 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x705bcc` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x705bd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 264 | `0x705bd4` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x705bd8` | **LOAD** | `(unique, 0x10000380, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x705bd8` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x705bd8` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x705bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x705bd8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 270 | `0x705be0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdbc, 4)` | Direct function call |
| 271 | `0x705be0` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x705be0` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x705be0` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x705be0` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x705be0` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x705be0` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x705be0` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x705be0` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x705be0` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x705be0` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x705be0` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x705be0` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x705be8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x705be8` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 285 | `0x705bec` | **LOAD** | `(unique, 0x10000388, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x705bec` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x705bec` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x705bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x705bec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 290 | `0x705bf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdc0, 4)` | Direct function call |
| 291 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x705bf4` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x705bfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 304 | `0x705bfc` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 305 | `0x705c00` | **LOAD** | `(unique, 0x10000390, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x705c00` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x705c00` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x705c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x705c00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 310 | `0x705c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdc4, 4)` | Direct function call |
| 311 | `0x705c08` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x705c08` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x705c08` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x705c08` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x705c08` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x705c08` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x705c08` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x705c08` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x705c08` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x705c08` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x705c08` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x705c08` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x705c10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 324 | `0x705c10` | **CBRANCH** | `` | `(ram, 0x705c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 325 | `0x705c14` | **LOAD** | `(unique, 0x10000398, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x705c14` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x705c14` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x705c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x705c14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 330 | `0x705c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdc8, 4)` | Direct function call |
| 331 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x705c1c` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x705c24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x705c24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x705c24` | **MULTIEQUAL** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x705c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x705c28` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x705c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x705c34` | **CALL** | `` | `(ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 361 | `0x705c34` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x705c34` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x705c34` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x705c34` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x705c34` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x705c34` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x705c34` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x705c34` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x705c34` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x705c34` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x705c34` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x705c34` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x705c38` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x705c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x705c3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 376 | `0x705c3c` | **CBRANCH** | `` | `(ram, 0x705c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 377 | `0x705c44` | **CALL** | `` | `(ram, 0x32ad50, 8), (register, 0x40a0, 8)` | Direct function call |
| 378 | `0x705c44` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x705c44` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x705c44` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x705c44` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x705c44` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x705c44` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x705c44` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x705c44` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x705c44` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x705c44` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x705c44` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x705c44` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x705c4c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 391 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x705c4c` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x705c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 404 | `0x705c50` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x705c50` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (ram, 0x98cda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x705c50` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (ram, 0x98cda4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x705c50` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (ram, 0x98cda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x705c50` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (ram, 0x98cdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x705c50` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x705c50` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x705c50` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x705c50` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x705c50` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x705c50` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x705c50` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x705c50` | **MULTIEQUAL** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x705c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x705c54` | **MULTIEQUAL** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x705c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 442 | `0x705c64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 443 | `0x705c64` | **COPY** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4)` | Direct copy/assignment of a value |
| 444 | `0x705c64` | **COPY** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4)` | Direct copy/assignment of a value |
| 445 | `0x705c64` | **COPY** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4)` | Direct copy/assignment of a value |
| 446 | `0x705c64` | **COPY** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4)` | Direct copy/assignment of a value |
| 447 | `0x705c64` | **COPY** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4)` | Direct copy/assignment of a value |
| 448 | `0x705c64` | **COPY** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4)` | Direct copy/assignment of a value |
| 449 | `0x705c64` | **COPY** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4)` | Direct copy/assignment of a value |
| 450 | `0x705c64` | **COPY** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4)` | Direct copy/assignment of a value |
| 451 | `0x705c64` | **COPY** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4)` | Direct copy/assignment of a value |
| 452 | `0x705c64` | **COPY** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4)` | Direct copy/assignment of a value |
| 453 | `0x705c64` | **COPY** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4)` | Direct copy/assignment of a value |
| 454 | `0x705c64` | **COPY** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4)` | Direct copy/assignment of a value |
| 455 | `0x705c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x705c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x705c6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 458 | `0x705c6c` | **CBRANCH** | `` | `(ram, 0x705c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 459 | `0x705c70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x705c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x705c74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 462 | `0x705c78` | **CBRANCH** | `` | `(ram, 0x705c54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x705c7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 464 | `0x705c7c` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x705c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x705c80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 467 | `0x705c80` | **CBRANCH** | `` | `(ram, 0x705c54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 468 | `0x705c80` | **INT_AND** | `(unique, 0x100000b3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 469 | `0x705c88` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 470 | `0x705c88` | **INDIRECT** | `(ram, 0x98cd9c, 4)` | `(ram, 0x98cd9c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x705c88` | **INDIRECT** | `(ram, 0x98cda0, 4)` | `(ram, 0x98cda0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x705c88` | **INDIRECT** | `(ram, 0x98cda4, 4)` | `(ram, 0x98cda4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x705c88` | **INDIRECT** | `(ram, 0x98cda8, 4)` | `(ram, 0x98cda8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x705c88` | **INDIRECT** | `(ram, 0x98cdac, 4)` | `(ram, 0x98cdac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x705c88` | **INDIRECT** | `(ram, 0x98cdb0, 4)` | `(ram, 0x98cdb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x705c88` | **INDIRECT** | `(ram, 0x98cdb4, 4)` | `(ram, 0x98cdb4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x705c88` | **INDIRECT** | `(ram, 0x98cdb8, 4)` | `(ram, 0x98cdb8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x705c88` | **INDIRECT** | `(ram, 0x98cdbc, 4)` | `(ram, 0x98cdbc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x705c88` | **INDIRECT** | `(ram, 0x98cdc0, 4)` | `(ram, 0x98cdc0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x705c88` | **INDIRECT** | `(ram, 0x98cdc4, 4)` | `(ram, 0x98cdc4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x705c88` | **INDIRECT** | `(ram, 0x98cdc8, 4)` | `(ram, 0x98cdc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x705c8c` | **BRANCH** | `` | `(ram, 0x705c54, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 1189 | 1138 |
| pAnim | (register, 0x4000, 8) | ? | — | 88 | 644 | 556 |
| pAnim | (register, 0x4000, 8) | ? | — | 98 | 644 | 546 |
| pAnim | (register, 0x4000, 8) | ? | — | 108 | 644 | 536 |
| pAnim | (register, 0x4000, 8) | ? | — | 118 | 644 | 526 |
| pAnim | (register, 0x4000, 8) | ? | — | 128 | 644 | 516 |
| pAnim | (register, 0x4000, 8) | ? | — | 138 | 644 | 506 |
| pAnim | (register, 0x4000, 8) | ? | — | 148 | 644 | 496 |
| pAnim | (register, 0x4000, 8) | ? | — | 158 | 644 | 486 |
| pAnim | (register, 0x4000, 8) | ? | — | 168 | 644 | 476 |
| pAnim | (register, 0x4000, 8) | ? | — | 178 | 644 | 466 |
| pAnim | (register, 0x4000, 8) | ? | — | 188 | 644 | 456 |
| pAnim | (register, 0x4000, 8) | ? | — | 198 | 644 | 446 |
| pAnim | (register, 0x4040, 8) | ? | — | 207 | 644 | 437 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 45 | 1231 | 1186 |
| pPed | (register, 0x4008, 8) | ? | — | 207 | 1191 | 984 |
| this_00 | (register, 0x40a0, 8) | ? | — | 209 | 217 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDrive * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAnim | (register, 0x4040, 8) | 0x705c24 | CALL@0x705c34 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 74

## Decompiler AST

Nodes: 994 | Edges: 993

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x705ac8 | — |
| block_1 | BlockNode | B1 | 0x705ae8 | — |
| block_2 | BlockNode | B2 | 0x705b00 | — |
| block_3 | BlockNode | B3 | 0x705b08 | — |
| block_4 | BlockNode | B4 | 0x705b10 | — |
| block_5 | BlockNode | B5 | 0x705b18 | — |
| block_6 | BlockNode | B6 | 0x705b28 | — |
| block_7 | BlockNode | B7 | 0x705c68 | — |
| block_8 | BlockNode | B8 | 0x705c70 | — |
| block_9 | BlockNode | B9 | 0x705c7c | — |
| block_10 | BlockNode | B10 | 0x705c84 | — |
| block_11 | BlockNode | B11 | 0x705b30 | — |
| block_12 | BlockNode | B12 | 0x705b4c | — |
| block_13 | BlockNode | B13 | 0x705b60 | — |
| block_14 | BlockNode | B14 | 0x705b74 | — |
| block_15 | BlockNode | B15 | 0x705b88 | — |
| block_16 | BlockNode | B16 | 0x705b9c | — |
| block_17 | BlockNode | B17 | 0x705bb0 | — |
| block_18 | BlockNode | B18 | 0x705bc4 | — |
| block_19 | BlockNode | B19 | 0x705bd8 | — |
| block_20 | BlockNode | B20 | 0x705bec | — |
| block_21 | BlockNode | B21 | 0x705c00 | — |
| block_22 | BlockNode | B22 | 0x705c14 | — |
| block_23 | BlockNode | B23 | 0x705c24 | — |
| block_24 | BlockNode | B24 | 0x705c40 | — |
| block_25 | BlockNode | B25 | 0x705c50 | — |
| block_26 | BlockNode | B26 | 0x705c54 | — |
| stmt_0 | StmtNode | load | 0x705adc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x705adc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x705ae4 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b2, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x705ae4 | 3 |
| expr_7 | ExprNode | None (ram, 0x705b28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x705ae4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x10000337, 1), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x705ae4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x100000b1, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x705ae4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000337, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x705ae8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x705ae8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x705af4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x705af8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000338, 8) (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x4... | — | — |
| stmt_22 | StmtNode | assignment | 0x705af8 | 11 |
| expr_23 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x705af8 | 12 |
| expr_25 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x705af8 | 13 |
| expr_27 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x705af8 | 14 |
| expr_29 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x705af8 | 15 |
| expr_31 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x705af8 | 16 |
| expr_33 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x705af8 | 17 |
| expr_35 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x705af8 | 18 |
| expr_37 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x705af8 | 19 |
| expr_39 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x2c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x705af8 | 20 |
| expr_41 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x2c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x705af8 | 21 |
| expr_43 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x705af8 | 22 |
| expr_45 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x705af8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000338, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x705afc | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x705afc | 25 |
| expr_51 | ExprNode | None (ram, 0x705b18, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x705b00 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x705b04 | 27 |
| expr_55 | ExprNode | None (ram, 0x705b18, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x705b08 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x705b08 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x705b0c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x705b0c | 31 |
| expr_63 | ExprNode | None (ram, 0x705b18, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | store | 0x705b10 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x705b10 | 33 |
| expr_67 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x705b10 | 34 |
| expr_69 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x705b10 | 35 |
| expr_71 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x705b10 | 36 |
| expr_73 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x705b10 | 37 |
| expr_75 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x705b10 | 38 |
| expr_77 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x705b10 | 39 |
| expr_79 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x3e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x705b10 | 40 |
| expr_81 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x3e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x705b10 | 41 |
| expr_83 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x3e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x705b10 | 42 |
| expr_85 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x3e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x705b10 | 43 |
| expr_87 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x3e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x705b10 | 44 |
| expr_89 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x3e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x705b10 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | store | 0x705b14 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x705b14 | 47 |
| expr_95 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x41, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x705b14 | 48 |
| expr_97 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x41, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x705b14 | 49 |
| expr_99 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x41, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x705b14 | 50 |
| expr_101 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x41, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x705b14 | 51 |
| expr_103 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x41, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x705b14 | 52 |
| expr_105 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x41, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x705b14 | 53 |
| expr_107 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x41, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x705b14 | 54 |
| expr_109 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x41, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x705b14 | 55 |
| expr_111 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x41, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x705b14 | 56 |
| expr_113 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x41, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x705b14 | 57 |
| expr_115 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x41, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x705b14 | 58 |
| expr_117 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x41, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x705b14 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | load | 0x705b18 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x705b18 | 61 |
| expr_123 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x705b18 | 62 |
| expr_125 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x705b18 | 63 |
| expr_127 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4)... | — | — |
| stmt_128 | StmtNode | assignment | 0x705b18 | 64 |
| expr_129 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4)... | — | — |
| stmt_130 | StmtNode | assignment | 0x705b18 | 65 |
| expr_131 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4)... | — | — |
| stmt_132 | StmtNode | assignment | 0x705b18 | 66 |
| expr_133 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4)... | — | — |
| stmt_134 | StmtNode | assignment | 0x705b18 | 67 |
| expr_135 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4)... | — | — |
| stmt_136 | StmtNode | assignment | 0x705b18 | 68 |
| expr_137 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4)... | — | — |
| stmt_138 | StmtNode | assignment | 0x705b18 | 69 |
| expr_139 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4)... | — | — |
| stmt_140 | StmtNode | assignment | 0x705b18 | 70 |
| expr_141 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4)... | — | — |
| stmt_142 | StmtNode | assignment | 0x705b18 | 71 |
| expr_143 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4)... | — | — |
| stmt_144 | StmtNode | assignment | 0x705b18 | 72 |
| expr_145 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4)... | — | — |
| stmt_146 | StmtNode | assignment | 0x705b18 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x705b20 | 74 |
| expr_149 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_150 | StmtNode | store | 0x705b24 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x705b24 | 76 |
| expr_153 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x4a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x705b24 | 77 |
| expr_155 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x4a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x705b24 | 78 |
| expr_157 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x4a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x705b24 | 79 |
| expr_159 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x4a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x705b24 | 80 |
| expr_161 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x4a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x705b24 | 81 |
| expr_163 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x4a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x705b24 | 82 |
| expr_165 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x4a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x705b24 | 83 |
| expr_167 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x4a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x705b24 | 84 |
| expr_169 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x4a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x705b24 | 85 |
| expr_171 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x4a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x705b24 | 86 |
| expr_173 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x4a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x705b24 | 87 |
| expr_175 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x4a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x705b24 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_178 | StmtNode | load | 0x705b28 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x705b28 | 90 |
| expr_181 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x705b28 | 91 |
| expr_183 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (ram, 0x98cda0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x705b28 | 92 |
| expr_185 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (ram, 0x98cda4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x705b28 | 93 |
| expr_187 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (ram, 0x98cda8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x705b28 | 94 |
| expr_189 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (ram, 0x98cdac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x705b28 | 95 |
| expr_191 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x705b28 | 96 |
| expr_193 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x705b28 | 97 |
| expr_195 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x705b28 | 98 |
| expr_197 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x705b28 | 99 |
| expr_199 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x705b28 | 100 |
| expr_201 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x705b28 | 101 |
| expr_203 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x705b28 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x705b2c | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x705b2c | 104 |
| expr_209 | ExprNode | None (ram, 0x705c68, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x705b34 | 105 |
| expr_211 | ExprNode | (unique, 0x10000340, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x705b34 | 106 |
| expr_213 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x705b34 | 107 |
| expr_215 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x705b34 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x705b34 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (unique, 0x10000340, 8) | — | — |
| stmt_220 | StmtNode | call | 0x705b40 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd... | — | — |
| stmt_222 | StmtNode | assignment | 0x705b40 | 111 |
| expr_223 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x58, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x705b40 | 112 |
| expr_225 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x58, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x705b40 | 113 |
| expr_227 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x58, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x705b40 | 114 |
| expr_229 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x58, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x705b40 | 115 |
| expr_231 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x58, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x705b40 | 116 |
| expr_233 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x58, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x705b40 | 117 |
| expr_235 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x58, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x705b40 | 118 |
| expr_237 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x58, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x705b40 | 119 |
| expr_239 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x58, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x705b40 | 120 |
| expr_241 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x58, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x705b40 | 121 |
| expr_243 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x58, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x705b40 | 122 |
| expr_245 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x58, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x705b48 | 123 |
| expr_247 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x705b48 | 124 |
| expr_249 | ExprNode | None (ram, 0x705c24, 1), (unique, 0x31400, 1) | — | — |
| stmt_250 | StmtNode | load | 0x705b4c | 125 |
| expr_251 | ExprNode | (unique, 0x10000348, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x705b4c | 126 |
| expr_253 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x705b4c | 127 |
| expr_255 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x705b4c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021f, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x705b4c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x10000348, 8) | — | — |
| stmt_260 | StmtNode | call | 0x705b54 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd... | — | — |
| stmt_262 | StmtNode | assignment | 0x705b54 | 131 |
| expr_263 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x62, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x705b54 | 132 |
| expr_265 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x62, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x705b54 | 133 |
| expr_267 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x62, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x705b54 | 134 |
| expr_269 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x62, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x705b54 | 135 |
| expr_271 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x62, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x705b54 | 136 |
| expr_273 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x62, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x705b54 | 137 |
| expr_275 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x62, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x705b54 | 138 |
| expr_277 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x62, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x705b54 | 139 |
| expr_279 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x62, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x705b54 | 140 |
| expr_281 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x62, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x705b54 | 141 |
| expr_283 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x62, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x705b54 | 142 |
| expr_285 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x62, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x705b5c | 143 |
| expr_287 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x705b5c | 144 |
| expr_289 | ExprNode | None (ram, 0x705c24, 1), (unique, 0x31400, 1) | — | — |
| stmt_290 | StmtNode | load | 0x705b60 | 145 |
| expr_291 | ExprNode | (unique, 0x10000350, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x705b60 | 146 |
| expr_293 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x705b60 | 147 |
| expr_295 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x705b60 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022f, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x705b60 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (unique, 0x10000350, 8) | — | — |
| stmt_300 | StmtNode | call | 0x705b68 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd... | — | — |
| stmt_302 | StmtNode | assignment | 0x705b68 | 151 |
| expr_303 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x6c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x705b68 | 152 |
| expr_305 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x6c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x705b68 | 153 |
| expr_307 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x6c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x705b68 | 154 |
| expr_309 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x6c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x705b68 | 155 |
| expr_311 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x6c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x705b68 | 156 |
| expr_313 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x6c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x705b68 | 157 |
| expr_315 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x6c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x705b68 | 158 |
| expr_317 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x6c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x705b68 | 159 |
| expr_319 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x6c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x705b68 | 160 |
| expr_321 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x6c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x705b68 | 161 |
| expr_323 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x6c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x705b68 | 162 |
| expr_325 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x6c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x705b70 | 163 |
| expr_327 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x705b70 | 164 |
| expr_329 | ExprNode | None (ram, 0x705c24, 1), (unique, 0x31400, 1) | — | — |
| stmt_330 | StmtNode | load | 0x705b74 | 165 |
| expr_331 | ExprNode | (unique, 0x10000358, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x705b74 | 166 |
| expr_333 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x705b74 | 167 |
| expr_335 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x705b74 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x705b74 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x10000358, 8) | — | — |
| stmt_340 | StmtNode | call | 0x705b7c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd... | — | — |
| stmt_342 | StmtNode | assignment | 0x705b7c | 171 |
| expr_343 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x76, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x705b7c | 172 |
| expr_345 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x76, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x705b7c | 173 |
| expr_347 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x76, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x705b7c | 174 |
| expr_349 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x76, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x705b7c | 175 |
| expr_351 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x76, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x705b7c | 176 |
| expr_353 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x76, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x705b7c | 177 |
| expr_355 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x76, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x705b7c | 178 |
| expr_357 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x76, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x705b7c | 179 |
| expr_359 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x76, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x705b7c | 180 |
| expr_361 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x76, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x705b7c | 181 |
| expr_363 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x76, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x705b7c | 182 |
| expr_365 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x76, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x705b84 | 183 |
| expr_367 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x705b84 | 184 |
| expr_369 | ExprNode | None (ram, 0x705c24, 1), (unique, 0x31400, 1) | — | — |
| stmt_370 | StmtNode | load | 0x705b88 | 185 |
| expr_371 | ExprNode | (unique, 0x10000360, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x705b88 | 186 |
| expr_373 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x705b88 | 187 |
| expr_375 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x705b88 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x705b88 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (unique, 0x10000360, 8) | — | — |
| stmt_380 | StmtNode | call | 0x705b90 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd... | — | — |
| stmt_382 | StmtNode | assignment | 0x705b90 | 191 |
| expr_383 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x80, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x705b90 | 192 |
| expr_385 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x80, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x705b90 | 193 |
| expr_387 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x80, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x705b90 | 194 |
| expr_389 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x80, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x705b90 | 195 |
| expr_391 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x80, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x705b90 | 196 |
| expr_393 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x80, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x705b90 | 197 |
| expr_395 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x80, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x705b90 | 198 |
| expr_397 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x80, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x705b90 | 199 |
| expr_399 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x80, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x705b90 | 200 |
| expr_401 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x80, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x705b90 | 201 |
| expr_403 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x80, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x705b90 | 202 |
| expr_405 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x80, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x705b98 | 203 |
| expr_407 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x705b98 | 204 |
| expr_409 | ExprNode | None (ram, 0x705c24, 1), (unique, 0x31400, 1) | — | — |
| stmt_410 | StmtNode | load | 0x705b9c | 205 |
| expr_411 | ExprNode | (unique, 0x10000368, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x705b9c | 206 |
| expr_413 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x705b9c | 207 |
| expr_415 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x705b9c | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x705b9c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (unique, 0x10000368, 8) | — | — |
| stmt_420 | StmtNode | call | 0x705ba4 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd... | — | — |
| stmt_422 | StmtNode | assignment | 0x705ba4 | 211 |
| expr_423 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x8a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x705ba4 | 212 |
| expr_425 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x8a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x705ba4 | 213 |
| expr_427 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x8a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x705ba4 | 214 |
| expr_429 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x8a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x705ba4 | 215 |
| expr_431 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x8a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x705ba4 | 216 |
| expr_433 | ExprNode | (ram, 0x98cdb0, 4) (ram, 0x98cdb0, 4), (const, 0x8a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x705ba4 | 217 |
| expr_435 | ExprNode | (ram, 0x98cdb4, 4) (ram, 0x98cdb4, 4), (const, 0x8a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x705ba4 | 218 |
| expr_437 | ExprNode | (ram, 0x98cdb8, 4) (ram, 0x98cdb8, 4), (const, 0x8a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x705ba4 | 219 |
| expr_439 | ExprNode | (ram, 0x98cdbc, 4) (ram, 0x98cdbc, 4), (const, 0x8a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x705ba4 | 220 |
| expr_441 | ExprNode | (ram, 0x98cdc0, 4) (ram, 0x98cdc0, 4), (const, 0x8a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x705ba4 | 221 |
| expr_443 | ExprNode | (ram, 0x98cdc4, 4) (ram, 0x98cdc4, 4), (const, 0x8a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x705ba4 | 222 |
| expr_445 | ExprNode | (ram, 0x98cdc8, 4) (ram, 0x98cdc8, 4), (const, 0x8a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x705bac | 223 |
| expr_447 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x705bac | 224 |
| expr_449 | ExprNode | None (ram, 0x705c24, 1), (unique, 0x31400, 1) | — | — |
| stmt_450 | StmtNode | load | 0x705bb0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000370, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x705bb0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x705bb0 | 227 |
| expr_455 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x705bb0 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026f, 8), (const, 0x20, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x705bb0 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (unique, 0x10000370, 8) | — | — |
| stmt_460 | StmtNode | call | 0x705bb8 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd... | — | — |
| stmt_462 | StmtNode | assignment | 0x705bb8 | 231 |
| expr_463 | ExprNode | (ram, 0x98cd9c, 4) (ram, 0x98cd9c, 4), (const, 0x94, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x705bb8 | 232 |
| expr_465 | ExprNode | (ram, 0x98cda0, 4) (ram, 0x98cda0, 4), (const, 0x94, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x705bb8 | 233 |
| expr_467 | ExprNode | (ram, 0x98cda4, 4) (ram, 0x98cda4, 4), (const, 0x94, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x705bb8 | 234 |
| expr_469 | ExprNode | (ram, 0x98cda8, 4) (ram, 0x98cda8, 4), (const, 0x94, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x705bb8 | 235 |
| expr_471 | ExprNode | (ram, 0x98cdac, 4) (ram, 0x98cdac, 4), (const, 0x94, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x705adc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x705adc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 2 | 0x705ae4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b2, 1), (const, 0x0, 1) | inferred |
| 3 | 0x705ae4 | if ((unique, 0x30c00, 1)) goto (ram, 0x705b28, 1) |  | (ram, 0x705b28, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x705ae4 | (unique, 0x100000b1, 1) = int_right((unique, 0x10000337, 1), (const, 0x3, 4)) | (unique, 0x100000b1, 1) | (unique, 0x10000337, 1), (const, 0x3, 4) | inferred |
| 5 | 0x705ae4 | (unique, 0x100000b2, 1) = int_and((unique, 0x100000b1, 1), (const, 0x1, 1)) | (unique, 0x100000b2, 1) | (unique, 0x100000b1, 1), (const, 0x1, 1) | inferred |
| 6 | 0x705ae4 | (unique, 0x10000337, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000337, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x705ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x705ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 9 | 0x705af4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x705af8 | (unique, 0x10000338, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x4, 4), (const, 0x2c5, 4)) | (unique, 0x10000338, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, ... | inferred |
| 11 | 0x705af8 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x2c, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x705af8 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x2c, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x705af8 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x2c, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x705af8 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x2c, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x705af8 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x2c, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x705af8 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x2c, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x705af8 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x2c, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x2c, 4) | inferred |
| 18 | 0x705af8 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x2c, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x2c, 4) | inferred |
| 19 | 0x705af8 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x2c, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x2c, 4) | inferred |
| 20 | 0x705af8 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x2c, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x2c, 4) | inferred |
| 21 | 0x705af8 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x2c, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x2c, 4) | inferred |
| 22 | 0x705af8 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x2c, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x2c, 4) | inferred |
| 23 | 0x705af8 | (register, 0x4000, 8) = cast((unique, 0x10000338, 8)) | (register, 0x4000, 8) | (unique, 0x10000338, 8) | inferred |
| 24 | 0x705afc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x705afc | if ((unique, 0x31600, 1)) goto (ram, 0x705b18, 1) |  | (ram, 0x705b18, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x705b00 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x705b04 | if ((register, 0x108, 1)) goto (ram, 0x705b18, 1) |  | (ram, 0x705b18, 1), (register, 0x108, 1) | inferred |
| 28 | 0x705b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x705b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x705b0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x705b0c | if ((unique, 0x31600, 1)) goto (ram, 0x705b18, 1) |  | (ram, 0x705b18, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x705b10 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 33 | 0x705b10 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x3e, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x3e, 4) | inferred |
| 34 | 0x705b10 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x3e, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x3e, 4) | inferred |
| 35 | 0x705b10 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x3e, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x3e, 4) | inferred |
| 36 | 0x705b10 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x3e, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x3e, 4) | inferred |
| 37 | 0x705b10 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x3e, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x3e, 4) | inferred |
| 38 | 0x705b10 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x3e, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x3e, 4) | inferred |
| 39 | 0x705b10 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x3e, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x3e, 4) | inferred |
| 40 | 0x705b10 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x3e, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x3e, 4) | inferred |
| 41 | 0x705b10 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x3e, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x3e, 4) | inferred |
| 42 | 0x705b10 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x3e, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x3e, 4) | inferred |
| 43 | 0x705b10 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x3e, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x3e, 4) | inferred |
| 44 | 0x705b10 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x3e, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x3e, 4) | inferred |
| 45 | 0x705b10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x705b14 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x705b14 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x41, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x41, 4) | inferred |
| 48 | 0x705b14 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x41, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x41, 4) | inferred |
| 49 | 0x705b14 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x41, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x41, 4) | inferred |
| 50 | 0x705b14 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x41, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x41, 4) | inferred |
| 51 | 0x705b14 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x41, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x41, 4) | inferred |
| 52 | 0x705b14 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x41, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x41, 4) | inferred |
| 53 | 0x705b14 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x41, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x41, 4) | inferred |
| 54 | 0x705b14 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x41, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x41, 4) | inferred |
| 55 | 0x705b14 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x41, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x41, 4) | inferred |
| 56 | 0x705b14 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x41, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x41, 4) | inferred |
| 57 | 0x705b14 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x41, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x41, 4) | inferred |
| 58 | 0x705b14 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x41, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x41, 4) | inferred |
| 59 | 0x705b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x705b18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x705b18 | (ram, 0x98cd9c, 4) = phi((ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0... | inferred |
| 62 | 0x705b18 | (ram, 0x98cda0, 4) = phi((ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0... | inferred |
| 63 | 0x705b18 | (ram, 0x98cda4, 4) = phi((ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0... | inferred |
| 64 | 0x705b18 | (ram, 0x98cda8, 4) = phi((ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0... | inferred |
| 65 | 0x705b18 | (ram, 0x98cdac, 4) = phi((ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0... | inferred |
| 66 | 0x705b18 | (ram, 0x98cdb0, 4) = phi((ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0... | inferred |
| 67 | 0x705b18 | (ram, 0x98cdb4, 4) = phi((ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0... | inferred |
| 68 | 0x705b18 | (ram, 0x98cdb8, 4) = phi((ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0... | inferred |
| 69 | 0x705b18 | (ram, 0x98cdbc, 4) = phi((ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0... | inferred |
| 70 | 0x705b18 | (ram, 0x98cdc0, 4) = phi((ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0... | inferred |
| 71 | 0x705b18 | (ram, 0x98cdc4, 4) = phi((ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0... | inferred |
| 72 | 0x705b18 | (ram, 0x98cdc8, 4) = phi((ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0... | inferred |
| 73 | 0x705b18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 74 | 0x705b20 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 75 | 0x705b24 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 76 | 0x705b24 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x4a, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x4a, 4) | inferred |
| 77 | 0x705b24 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x4a, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x4a, 4) | inferred |
| 78 | 0x705b24 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x4a, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x4a, 4) | inferred |
| 79 | 0x705b24 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x4a, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x4a, 4) | inferred |
| 80 | 0x705b24 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x4a, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x4a, 4) | inferred |
| 81 | 0x705b24 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x4a, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x4a, 4) | inferred |
| 82 | 0x705b24 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x4a, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x4a, 4) | inferred |
| 83 | 0x705b24 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x4a, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x4a, 4) | inferred |
| 84 | 0x705b24 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x4a, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x4a, 4) | inferred |
| 85 | 0x705b24 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x4a, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x4a, 4) | inferred |
| 86 | 0x705b24 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x4a, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x4a, 4) | inferred |
| 87 | 0x705b24 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x4a, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x4a, 4) | inferred |
| 88 | 0x705b24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 89 | 0x705b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x705b28 | (ram, 0x98cd9c, 4) = phi((ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4) | inferred |
| 91 | 0x705b28 | (ram, 0x98cda0, 4) = phi((ram, 0x98cda0, 4), (ram, 0x98cda0, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (ram, 0x98cda0, 4) | inferred |
| 92 | 0x705b28 | (ram, 0x98cda4, 4) = phi((ram, 0x98cda4, 4), (ram, 0x98cda4, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (ram, 0x98cda4, 4) | inferred |
| 93 | 0x705b28 | (ram, 0x98cda8, 4) = phi((ram, 0x98cda8, 4), (ram, 0x98cda8, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (ram, 0x98cda8, 4) | inferred |
| 94 | 0x705b28 | (ram, 0x98cdac, 4) = phi((ram, 0x98cdac, 4), (ram, 0x98cdac, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (ram, 0x98cdac, 4) | inferred |
| 95 | 0x705b28 | (ram, 0x98cdb0, 4) = phi((ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4) | inferred |
| 96 | 0x705b28 | (ram, 0x98cdb4, 4) = phi((ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4) | inferred |
| 97 | 0x705b28 | (ram, 0x98cdb8, 4) = phi((ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4) | inferred |
| 98 | 0x705b28 | (ram, 0x98cdbc, 4) = phi((ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4) | inferred |
| 99 | 0x705b28 | (ram, 0x98cdc0, 4) = phi((ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4) | inferred |
| 100 | 0x705b28 | (ram, 0x98cdc4, 4) = phi((ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4) | inferred |
| 101 | 0x705b28 | (ram, 0x98cdc8, 4) = phi((ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4) | inferred |
| 102 | 0x705b28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 103 | 0x705b2c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x705b2c | if ((unique, 0x31600, 1)) goto (ram, 0x705c68, 1) |  | (ram, 0x705c68, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x705b34 | (unique, 0x10000340, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000340, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x705b34 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x705b34 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x705b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x20, 8) | inferred |
| 109 | 0x705b34 | (register, 0x4000, 8) = cast((unique, 0x10000340, 8)) | (register, 0x4000, 8) | (unique, 0x10000340, 8) | inferred |
| 110 | 0x705b40 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cd9c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cd9c, 4) | inferred |
| 111 | 0x705b40 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x58, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x58, 4) | inferred |
| 112 | 0x705b40 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x58, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x58, 4) | inferred |
| 113 | 0x705b40 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x58, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x58, 4) | inferred |
| 114 | 0x705b40 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x58, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x58, 4) | inferred |
| 115 | 0x705b40 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x58, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x58, 4) | inferred |
| 116 | 0x705b40 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x58, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x58, 4) | inferred |
| 117 | 0x705b40 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x58, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x58, 4) | inferred |
| 118 | 0x705b40 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x58, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x58, 4) | inferred |
| 119 | 0x705b40 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x58, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x58, 4) | inferred |
| 120 | 0x705b40 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x58, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x58, 4) | inferred |
| 121 | 0x705b40 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x58, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x58, 4) | inferred |
| 122 | 0x705b40 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x58, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x58, 4) | inferred |
| 123 | 0x705b48 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x705b48 | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 125 | 0x705b4c | (unique, 0x10000348, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000348, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x705b4c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x705b4c | (unique, 0x1000021f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 128 | 0x705b4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021f, 8), (const, 0x20, 8) | inferred |
| 129 | 0x705b4c | (register, 0x4000, 8) = cast((unique, 0x10000348, 8)) | (register, 0x4000, 8) | (unique, 0x10000348, 8) | inferred |
| 130 | 0x705b54 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cda0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cda0, 4) | inferred |
| 131 | 0x705b54 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x62, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x62, 4) | inferred |
| 132 | 0x705b54 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x62, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x62, 4) | inferred |
| 133 | 0x705b54 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x62, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x62, 4) | inferred |
| 134 | 0x705b54 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x62, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x62, 4) | inferred |
| 135 | 0x705b54 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x62, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x62, 4) | inferred |
| 136 | 0x705b54 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x62, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x62, 4) | inferred |
| 137 | 0x705b54 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x62, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x62, 4) | inferred |
| 138 | 0x705b54 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x62, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x62, 4) | inferred |
| 139 | 0x705b54 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x62, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x62, 4) | inferred |
| 140 | 0x705b54 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x62, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x62, 4) | inferred |
| 141 | 0x705b54 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x62, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x62, 4) | inferred |
| 142 | 0x705b54 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x62, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x62, 4) | inferred |
| 143 | 0x705b5c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x705b5c | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 145 | 0x705b60 | (unique, 0x10000350, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000350, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x705b60 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 147 | 0x705b60 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 148 | 0x705b60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022f, 8), (const, 0x20, 8) | inferred |
| 149 | 0x705b60 | (register, 0x4000, 8) = cast((unique, 0x10000350, 8)) | (register, 0x4000, 8) | (unique, 0x10000350, 8) | inferred |
| 150 | 0x705b68 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cda4, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cda4, 4) | inferred |
| 151 | 0x705b68 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x6c, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x6c, 4) | inferred |
| 152 | 0x705b68 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x6c, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x6c, 4) | inferred |
| 153 | 0x705b68 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x6c, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x6c, 4) | inferred |
| 154 | 0x705b68 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x6c, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x6c, 4) | inferred |
| 155 | 0x705b68 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x6c, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x6c, 4) | inferred |
| 156 | 0x705b68 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x6c, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x6c, 4) | inferred |
| 157 | 0x705b68 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x6c, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x6c, 4) | inferred |
| 158 | 0x705b68 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x6c, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x6c, 4) | inferred |
| 159 | 0x705b68 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x6c, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x6c, 4) | inferred |
| 160 | 0x705b68 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x6c, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x6c, 4) | inferred |
| 161 | 0x705b68 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x6c, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x6c, 4) | inferred |
| 162 | 0x705b68 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x6c, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x6c, 4) | inferred |
| 163 | 0x705b70 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x705b70 | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 165 | 0x705b74 | (unique, 0x10000358, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000358, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x705b74 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x705b74 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 168 | 0x705b74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8), (const, 0x20, 8) | inferred |
| 169 | 0x705b74 | (register, 0x4000, 8) = cast((unique, 0x10000358, 8)) | (register, 0x4000, 8) | (unique, 0x10000358, 8) | inferred |
| 170 | 0x705b7c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cda8, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cda8, 4) | inferred |
| 171 | 0x705b7c | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x76, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x76, 4) | inferred |
| 172 | 0x705b7c | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x76, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x76, 4) | inferred |
| 173 | 0x705b7c | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x76, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x76, 4) | inferred |
| 174 | 0x705b7c | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x76, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x76, 4) | inferred |
| 175 | 0x705b7c | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x76, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x76, 4) | inferred |
| 176 | 0x705b7c | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x76, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x76, 4) | inferred |
| 177 | 0x705b7c | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x76, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x76, 4) | inferred |
| 178 | 0x705b7c | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x76, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x76, 4) | inferred |
| 179 | 0x705b7c | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x76, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x76, 4) | inferred |
| 180 | 0x705b7c | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x76, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x76, 4) | inferred |
| 181 | 0x705b7c | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x76, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x76, 4) | inferred |
| 182 | 0x705b7c | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x76, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x76, 4) | inferred |
| 183 | 0x705b84 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x705b84 | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 185 | 0x705b88 | (unique, 0x10000360, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000360, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x705b88 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x705b88 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 188 | 0x705b88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x20, 8) | inferred |
| 189 | 0x705b88 | (register, 0x4000, 8) = cast((unique, 0x10000360, 8)) | (register, 0x4000, 8) | (unique, 0x10000360, 8) | inferred |
| 190 | 0x705b90 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cdac, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdac, 4) | inferred |
| 191 | 0x705b90 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x80, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x80, 4) | inferred |
| 192 | 0x705b90 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x80, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x80, 4) | inferred |
| 193 | 0x705b90 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x80, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x80, 4) | inferred |
| 194 | 0x705b90 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x80, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x80, 4) | inferred |
| 195 | 0x705b90 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x80, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x80, 4) | inferred |
| 196 | 0x705b90 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x80, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x80, 4) | inferred |
| 197 | 0x705b90 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x80, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x80, 4) | inferred |
| 198 | 0x705b90 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x80, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x80, 4) | inferred |
| 199 | 0x705b90 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x80, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x80, 4) | inferred |
| 200 | 0x705b90 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x80, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x80, 4) | inferred |
| 201 | 0x705b90 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x80, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x80, 4) | inferred |
| 202 | 0x705b90 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x80, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x80, 4) | inferred |
| 203 | 0x705b98 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x705b98 | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 205 | 0x705b9c | (unique, 0x10000368, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000368, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x705b9c | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 207 | 0x705b9c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 208 | 0x705b9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8), (const, 0x20, 8) | inferred |
| 209 | 0x705b9c | (register, 0x4000, 8) = cast((unique, 0x10000368, 8)) | (register, 0x4000, 8) | (unique, 0x10000368, 8) | inferred |
| 210 | 0x705ba4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cdb0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdb0, 4) | inferred |
| 211 | 0x705ba4 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x8a, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x8a, 4) | inferred |
| 212 | 0x705ba4 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x8a, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x8a, 4) | inferred |
| 213 | 0x705ba4 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x8a, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x8a, 4) | inferred |
| 214 | 0x705ba4 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x8a, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x8a, 4) | inferred |
| 215 | 0x705ba4 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x8a, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x8a, 4) | inferred |
| 216 | 0x705ba4 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x8a, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x8a, 4) | inferred |
| 217 | 0x705ba4 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x8a, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x8a, 4) | inferred |
| 218 | 0x705ba4 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x8a, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x8a, 4) | inferred |
| 219 | 0x705ba4 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x8a, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x8a, 4) | inferred |
| 220 | 0x705ba4 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x8a, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x8a, 4) | inferred |
| 221 | 0x705ba4 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x8a, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x8a, 4) | inferred |
| 222 | 0x705ba4 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x8a, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x8a, 4) | inferred |
| 223 | 0x705bac | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x705bac | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 225 | 0x705bb0 | (unique, 0x10000370, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000370, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x705bb0 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 227 | 0x705bb0 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 228 | 0x705bb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8), (const, 0x20, 8) | inferred |
| 229 | 0x705bb0 | (register, 0x4000, 8) = cast((unique, 0x10000370, 8)) | (register, 0x4000, 8) | (unique, 0x10000370, 8) | inferred |
| 230 | 0x705bb8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cdb4, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdb4, 4) | inferred |
| 231 | 0x705bb8 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x94, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x94, 4) | inferred |
| 232 | 0x705bb8 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x94, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x94, 4) | inferred |
| 233 | 0x705bb8 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x94, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x94, 4) | inferred |
| 234 | 0x705bb8 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x94, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x94, 4) | inferred |
| 235 | 0x705bb8 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x94, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x94, 4) | inferred |
| 236 | 0x705bb8 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x94, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x94, 4) | inferred |
| 237 | 0x705bb8 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x94, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x94, 4) | inferred |
| 238 | 0x705bb8 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x94, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x94, 4) | inferred |
| 239 | 0x705bb8 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x94, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x94, 4) | inferred |
| 240 | 0x705bb8 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x94, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x94, 4) | inferred |
| 241 | 0x705bb8 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x94, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x94, 4) | inferred |
| 242 | 0x705bb8 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x94, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x94, 4) | inferred |
| 243 | 0x705bc0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x705bc0 | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 245 | 0x705bc4 | (unique, 0x10000378, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000378, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x705bc4 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 247 | 0x705bc4 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 248 | 0x705bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027f, 8), (const, 0x20, 8) | inferred |
| 249 | 0x705bc4 | (register, 0x4000, 8) = cast((unique, 0x10000378, 8)) | (register, 0x4000, 8) | (unique, 0x10000378, 8) | inferred |
| 250 | 0x705bcc | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cdb8, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdb8, 4) | inferred |
| 251 | 0x705bcc | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x9e, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x9e, 4) | inferred |
| 252 | 0x705bcc | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x9e, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x9e, 4) | inferred |
| 253 | 0x705bcc | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x9e, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x9e, 4) | inferred |
| 254 | 0x705bcc | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x9e, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x9e, 4) | inferred |
| 255 | 0x705bcc | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x9e, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x9e, 4) | inferred |
| 256 | 0x705bcc | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x9e, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x9e, 4) | inferred |
| 257 | 0x705bcc | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x9e, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x9e, 4) | inferred |
| 258 | 0x705bcc | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x9e, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x9e, 4) | inferred |
| 259 | 0x705bcc | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x9e, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x9e, 4) | inferred |
| 260 | 0x705bcc | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x9e, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x9e, 4) | inferred |
| 261 | 0x705bcc | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x9e, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x9e, 4) | inferred |
| 262 | 0x705bcc | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x9e, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x9e, 4) | inferred |
| 263 | 0x705bd4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x705bd4 | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 265 | 0x705bd8 | (unique, 0x10000380, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000380, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x705bd8 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 267 | 0x705bd8 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 268 | 0x705bd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x20, 8) | inferred |
| 269 | 0x705bd8 | (register, 0x4000, 8) = cast((unique, 0x10000380, 8)) | (register, 0x4000, 8) | (unique, 0x10000380, 8) | inferred |
| 270 | 0x705be0 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cdbc, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdbc, 4) | inferred |
| 271 | 0x705be0 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0xa8, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0xa8, 4) | inferred |
| 272 | 0x705be0 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0xa8, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0xa8, 4) | inferred |
| 273 | 0x705be0 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0xa8, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0xa8, 4) | inferred |
| 274 | 0x705be0 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0xa8, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0xa8, 4) | inferred |
| 275 | 0x705be0 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0xa8, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0xa8, 4) | inferred |
| 276 | 0x705be0 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0xa8, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0xa8, 4) | inferred |
| 277 | 0x705be0 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0xa8, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0xa8, 4) | inferred |
| 278 | 0x705be0 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0xa8, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0xa8, 4) | inferred |
| 279 | 0x705be0 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0xa8, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0xa8, 4) | inferred |
| 280 | 0x705be0 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0xa8, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0xa8, 4) | inferred |
| 281 | 0x705be0 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0xa8, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0xa8, 4) | inferred |
| 282 | 0x705be0 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0xa8, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0xa8, 4) | inferred |
| 283 | 0x705be8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x705be8 | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 285 | 0x705bec | (unique, 0x10000388, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000388, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x705bec | (unique, 0x1000019f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 287 | 0x705bec | (unique, 0x1000029f, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 288 | 0x705bec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8), (const, 0x20, 8) | inferred |
| 289 | 0x705bec | (register, 0x4000, 8) = cast((unique, 0x10000388, 8)) | (register, 0x4000, 8) | (unique, 0x10000388, 8) | inferred |
| 290 | 0x705bf4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cdc0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdc0, 4) | inferred |
| 291 | 0x705bf4 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0xb2, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0xb2, 4) | inferred |
| 292 | 0x705bf4 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0xb2, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0xb2, 4) | inferred |
| 293 | 0x705bf4 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0xb2, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0xb2, 4) | inferred |
| 294 | 0x705bf4 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0xb2, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0xb2, 4) | inferred |
| 295 | 0x705bf4 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0xb2, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0xb2, 4) | inferred |
| 296 | 0x705bf4 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0xb2, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0xb2, 4) | inferred |
| 297 | 0x705bf4 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0xb2, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0xb2, 4) | inferred |
| 298 | 0x705bf4 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0xb2, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0xb2, 4) | inferred |
| 299 | 0x705bf4 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0xb2, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0xb2, 4) | inferred |
| 300 | 0x705bf4 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0xb2, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0xb2, 4) | inferred |
| 301 | 0x705bf4 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0xb2, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0xb2, 4) | inferred |
| 302 | 0x705bf4 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0xb2, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0xb2, 4) | inferred |
| 303 | 0x705bfc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x705bfc | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 305 | 0x705c00 | (unique, 0x10000390, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000390, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x705c00 | (unique, 0x100001af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 307 | 0x705c00 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 308 | 0x705c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8), (const, 0x20, 8) | inferred |
| 309 | 0x705c00 | (register, 0x4000, 8) = cast((unique, 0x10000390, 8)) | (register, 0x4000, 8) | (unique, 0x10000390, 8) | inferred |
| 310 | 0x705c08 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cdc4, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdc4, 4) | inferred |
| 311 | 0x705c08 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0xbc, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0xbc, 4) | inferred |
| 312 | 0x705c08 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0xbc, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0xbc, 4) | inferred |
| 313 | 0x705c08 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0xbc, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0xbc, 4) | inferred |
| 314 | 0x705c08 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0xbc, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0xbc, 4) | inferred |
| 315 | 0x705c08 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0xbc, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0xbc, 4) | inferred |
| 316 | 0x705c08 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0xbc, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0xbc, 4) | inferred |
| 317 | 0x705c08 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0xbc, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0xbc, 4) | inferred |
| 318 | 0x705c08 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0xbc, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0xbc, 4) | inferred |
| 319 | 0x705c08 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0xbc, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0xbc, 4) | inferred |
| 320 | 0x705c08 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0xbc, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0xbc, 4) | inferred |
| 321 | 0x705c08 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0xbc, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0xbc, 4) | inferred |
| 322 | 0x705c08 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0xbc, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0xbc, 4) | inferred |
| 323 | 0x705c10 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x705c10 | if ((unique, 0x31400, 1)) goto (ram, 0x705c24, 1) |  | (ram, 0x705c24, 1), (unique, 0x31400, 1) | inferred |
| 325 | 0x705c14 | (unique, 0x10000398, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000398, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x705c14 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 327 | 0x705c14 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 328 | 0x705c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bf, 8), (const, 0x20, 8) | inferred |
| 329 | 0x705c14 | (register, 0x4000, 8) = cast((unique, 0x10000398, 8)) | (register, 0x4000, 8) | (unique, 0x10000398, 8) | inferred |
| 330 | 0x705c1c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (ram, 0x98cdc8, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (ram, 0x98cdc8, 4) | inferred |
| 331 | 0x705c1c | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0xc6, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0xc6, 4) | inferred |
| 332 | 0x705c1c | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0xc6, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0xc6, 4) | inferred |
| 333 | 0x705c1c | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0xc6, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0xc6, 4) | inferred |
| 334 | 0x705c1c | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0xc6, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0xc6, 4) | inferred |
| 335 | 0x705c1c | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0xc6, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0xc6, 4) | inferred |
| 336 | 0x705c1c | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0xc6, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0xc6, 4) | inferred |
| 337 | 0x705c1c | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0xc6, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0xc6, 4) | inferred |
| 338 | 0x705c1c | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0xc6, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0xc6, 4) | inferred |
| 339 | 0x705c1c | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0xc6, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0xc6, 4) | inferred |
| 340 | 0x705c1c | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0xc6, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0xc6, 4) | inferred |
| 341 | 0x705c1c | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0xc6, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0xc6, 4) | inferred |
| 342 | 0x705c1c | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0xc6, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0xc6, 4) | inferred |
| 343 | 0x705c24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x705c24 | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 345 | 0x705c24 | (ram, 0x98cd9c, 4) = phi((ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0... | inferred |
| 346 | 0x705c24 | (ram, 0x98cda0, 4) = phi((ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0... | inferred |
| 347 | 0x705c24 | (ram, 0x98cda4, 4) = phi((ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0... | inferred |
| 348 | 0x705c24 | (ram, 0x98cda8, 4) = phi((ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0... | inferred |
| 349 | 0x705c24 | (ram, 0x98cdac, 4) = phi((ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0... | inferred |
| 350 | 0x705c24 | (ram, 0x98cdb0, 4) = phi((ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0... | inferred |
| 351 | 0x705c24 | (ram, 0x98cdb4, 4) = phi((ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0... | inferred |
| 352 | 0x705c24 | (ram, 0x98cdb8, 4) = phi((ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0... | inferred |
| 353 | 0x705c24 | (ram, 0x98cdbc, 4) = phi((ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0... | inferred |
| 354 | 0x705c24 | (ram, 0x98cdc0, 4) = phi((ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0... | inferred |
| 355 | 0x705c24 | (ram, 0x98cdc4, 4) = phi((ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0... | inferred |
| 356 | 0x705c24 | (ram, 0x98cdc8, 4) = phi((ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0... | inferred |
| 357 | 0x705c24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 358 | 0x705c28 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x705c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 360 | 0x705c34 | (ram, 0x320870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4040, 8)) |  | (ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 361 | 0x705c34 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0xcf, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0xcf, 4) | inferred |
| 362 | 0x705c34 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0xcf, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0xcf, 4) | inferred |
| 363 | 0x705c34 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0xcf, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0xcf, 4) | inferred |
| 364 | 0x705c34 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0xcf, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0xcf, 4) | inferred |
| 365 | 0x705c34 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0xcf, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0xcf, 4) | inferred |
| 366 | 0x705c34 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0xcf, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0xcf, 4) | inferred |
| 367 | 0x705c34 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0xcf, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0xcf, 4) | inferred |
| 368 | 0x705c34 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0xcf, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0xcf, 4) | inferred |
| 369 | 0x705c34 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0xcf, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0xcf, 4) | inferred |
| 370 | 0x705c34 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0xcf, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0xcf, 4) | inferred |
| 371 | 0x705c34 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0xcf, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0xcf, 4) | inferred |
| 372 | 0x705c34 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0xcf, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0xcf, 4) | inferred |
| 373 | 0x705c38 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x705c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 375 | 0x705c3c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 376 | 0x705c3c | if ((unique, 0x31600, 1)) goto (ram, 0x705c50, 1) |  | (ram, 0x705c50, 1), (unique, 0x31600, 1) | inferred |
| 377 | 0x705c44 | (ram, 0x32ad50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32ad50, 8), (register, 0x40a0, 8) | inferred |
| 378 | 0x705c44 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0xd6, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0xd6, 4) | inferred |
| 379 | 0x705c44 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0xd6, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0xd6, 4) | inferred |
| 380 | 0x705c44 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0xd6, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0xd6, 4) | inferred |
| 381 | 0x705c44 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0xd6, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0xd6, 4) | inferred |
| 382 | 0x705c44 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0xd6, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0xd6, 4) | inferred |
| 383 | 0x705c44 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0xd6, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0xd6, 4) | inferred |
| 384 | 0x705c44 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0xd6, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0xd6, 4) | inferred |
| 385 | 0x705c44 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0xd6, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0xd6, 4) | inferred |
| 386 | 0x705c44 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0xd6, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0xd6, 4) | inferred |
| 387 | 0x705c44 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0xd6, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0xd6, 4) | inferred |
| 388 | 0x705c44 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0xd6, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0xd6, 4) | inferred |
| 389 | 0x705c44 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0xd6, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0xd6, 4) | inferred |
| 390 | 0x705c4c | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 391 | 0x705c4c | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0xd9, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0xd9, 4) | inferred |
| 392 | 0x705c4c | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0xd9, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0xd9, 4) | inferred |
| 393 | 0x705c4c | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0xd9, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0xd9, 4) | inferred |
| 394 | 0x705c4c | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0xd9, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0xd9, 4) | inferred |
| 395 | 0x705c4c | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0xd9, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0xd9, 4) | inferred |
| 396 | 0x705c4c | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0xd9, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0xd9, 4) | inferred |
| 397 | 0x705c4c | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0xd9, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0xd9, 4) | inferred |
| 398 | 0x705c4c | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0xd9, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0xd9, 4) | inferred |
| 399 | 0x705c4c | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0xd9, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0xd9, 4) | inferred |
| 400 | 0x705c4c | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0xd9, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0xd9, 4) | inferred |
| 401 | 0x705c4c | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0xd9, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0xd9, 4) | inferred |
| 402 | 0x705c4c | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0xd9, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0xd9, 4) | inferred |
| 403 | 0x705c50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 404 | 0x705c50 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0xdc, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0xdc, 4) | inferred |
| 405 | 0x705c50 | (ram, 0x98cd9c, 4) = phi((ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4) | inferred |
| 406 | 0x705c50 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0xdc, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0xdc, 4) | inferred |
| 407 | 0x705c50 | (ram, 0x98cda0, 4) = phi((ram, 0x98cda0, 4), (ram, 0x98cda0, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (ram, 0x98cda0, 4) | inferred |
| 408 | 0x705c50 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0xdc, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0xdc, 4) | inferred |
| 409 | 0x705c50 | (ram, 0x98cda4, 4) = phi((ram, 0x98cda4, 4), (ram, 0x98cda4, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (ram, 0x98cda4, 4) | inferred |
| 410 | 0x705c50 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0xdc, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0xdc, 4) | inferred |
| 411 | 0x705c50 | (ram, 0x98cda8, 4) = phi((ram, 0x98cda8, 4), (ram, 0x98cda8, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (ram, 0x98cda8, 4) | inferred |
| 412 | 0x705c50 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0xdc, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0xdc, 4) | inferred |
| 413 | 0x705c50 | (ram, 0x98cdac, 4) = phi((ram, 0x98cdac, 4), (ram, 0x98cdac, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (ram, 0x98cdac, 4) | inferred |
| 414 | 0x705c50 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0xdc, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0xdc, 4) | inferred |
| 415 | 0x705c50 | (ram, 0x98cdb0, 4) = phi((ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4) | inferred |
| 416 | 0x705c50 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0xdc, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0xdc, 4) | inferred |
| 417 | 0x705c50 | (ram, 0x98cdb4, 4) = phi((ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4) | inferred |
| 418 | 0x705c50 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0xdc, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0xdc, 4) | inferred |
| 419 | 0x705c50 | (ram, 0x98cdb8, 4) = phi((ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4) | inferred |
| 420 | 0x705c50 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0xdc, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0xdc, 4) | inferred |
| 421 | 0x705c50 | (ram, 0x98cdbc, 4) = phi((ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4) | inferred |
| 422 | 0x705c50 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0xdc, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0xdc, 4) | inferred |
| 423 | 0x705c50 | (ram, 0x98cdc0, 4) = phi((ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4) | inferred |
| 424 | 0x705c50 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0xdc, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0xdc, 4) | inferred |
| 425 | 0x705c50 | (ram, 0x98cdc4, 4) = phi((ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4) | inferred |
| 426 | 0x705c50 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0xdc, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0xdc, 4) | inferred |
| 427 | 0x705c50 | (ram, 0x98cdc8, 4) = phi((ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4) | inferred |
| 428 | 0x705c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 429 | 0x705c54 | (ram, 0x98cd9c, 4) = phi((ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0x98cd9c, 4), (ram, 0... | inferred |
| 430 | 0x705c54 | (ram, 0x98cda0, 4) = phi((ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0x98cda0, 4), (ram, 0... | inferred |
| 431 | 0x705c54 | (ram, 0x98cda4, 4) = phi((ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0x98cda4, 4), (ram, 0... | inferred |
| 432 | 0x705c54 | (ram, 0x98cda8, 4) = phi((ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0x98cda8, 4), (ram, 0... | inferred |
| 433 | 0x705c54 | (ram, 0x98cdac, 4) = phi((ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0x98cdac, 4), (ram, 0... | inferred |
| 434 | 0x705c54 | (ram, 0x98cdb0, 4) = phi((ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0x98cdb0, 4), (ram, 0... | inferred |
| 435 | 0x705c54 | (ram, 0x98cdb4, 4) = phi((ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0x98cdb4, 4), (ram, 0... | inferred |
| 436 | 0x705c54 | (ram, 0x98cdb8, 4) = phi((ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0x98cdb8, 4), (ram, 0... | inferred |
| 437 | 0x705c54 | (ram, 0x98cdbc, 4) = phi((ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0x98cdbc, 4), (ram, 0... | inferred |
| 438 | 0x705c54 | (ram, 0x98cdc0, 4) = phi((ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0x98cdc0, 4), (ram, 0... | inferred |
| 439 | 0x705c54 | (ram, 0x98cdc4, 4) = phi((ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0x98cdc4, 4), (ram, 0... | inferred |
| 440 | 0x705c54 | (ram, 0x98cdc8, 4) = phi((ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0x98cdc8, 4), (ram, 0... | inferred |
| 441 | 0x705c64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 442 | 0x705c64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 443 | 0x705c64 | (ram, 0x98cd9c, 4) = copy((ram, 0x98cd9c, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4) | inferred |
| 444 | 0x705c64 | (ram, 0x98cda0, 4) = copy((ram, 0x98cda0, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4) | inferred |
| 445 | 0x705c64 | (ram, 0x98cda4, 4) = copy((ram, 0x98cda4, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4) | inferred |
| 446 | 0x705c64 | (ram, 0x98cda8, 4) = copy((ram, 0x98cda8, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4) | inferred |
| 447 | 0x705c64 | (ram, 0x98cdac, 4) = copy((ram, 0x98cdac, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4) | inferred |
| 448 | 0x705c64 | (ram, 0x98cdb0, 4) = copy((ram, 0x98cdb0, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4) | inferred |
| 449 | 0x705c64 | (ram, 0x98cdb4, 4) = copy((ram, 0x98cdb4, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4) | inferred |
| 450 | 0x705c64 | (ram, 0x98cdb8, 4) = copy((ram, 0x98cdb8, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4) | inferred |
| 451 | 0x705c64 | (ram, 0x98cdbc, 4) = copy((ram, 0x98cdbc, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4) | inferred |
| 452 | 0x705c64 | (ram, 0x98cdc0, 4) = copy((ram, 0x98cdc0, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4) | inferred |
| 453 | 0x705c64 | (ram, 0x98cdc4, 4) = copy((ram, 0x98cdc4, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4) | inferred |
| 454 | 0x705c64 | (ram, 0x98cdc8, 4) = copy((ram, 0x98cdc8, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4) | inferred |
| 455 | 0x705c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x705c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 457 | 0x705c6c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 458 | 0x705c6c | if ((unique, 0x31600, 1)) goto (ram, 0x705c54, 1) |  | (ram, 0x705c54, 1), (unique, 0x31600, 1) | inferred |
| 459 | 0x705c70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x705c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 461 | 0x705c74 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 462 | 0x705c78 | if ((register, 0x108, 1)) goto (ram, 0x705c54, 1) |  | (ram, 0x705c54, 1), (register, 0x108, 1) | inferred |
| 463 | 0x705c7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 464 | 0x705c7c | (unique, 0x100001ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 465 | 0x705c7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ff, 8), (const, 0x1, 8) | inferred |
| 466 | 0x705c80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b3, 1), (const, 0x0, 1) | inferred |
| 467 | 0x705c80 | if ((unique, 0x30c00, 1)) goto (ram, 0x705c54, 1) |  | (ram, 0x705c54, 1), (unique, 0x30c00, 1) | inferred |
| 468 | 0x705c80 | (unique, 0x100000b3, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b3, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 469 | 0x705c88 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 470 | 0x705c88 | (ram, 0x98cd9c, 4) = indirect((ram, 0x98cd9c, 4), (const, 0x10a, 4)) | (ram, 0x98cd9c, 4) | (ram, 0x98cd9c, 4), (const, 0x10a, 4) | inferred |
| 471 | 0x705c88 | (ram, 0x98cda0, 4) = indirect((ram, 0x98cda0, 4), (const, 0x10a, 4)) | (ram, 0x98cda0, 4) | (ram, 0x98cda0, 4), (const, 0x10a, 4) | inferred |
| 472 | 0x705c88 | (ram, 0x98cda4, 4) = indirect((ram, 0x98cda4, 4), (const, 0x10a, 4)) | (ram, 0x98cda4, 4) | (ram, 0x98cda4, 4), (const, 0x10a, 4) | inferred |
| 473 | 0x705c88 | (ram, 0x98cda8, 4) = indirect((ram, 0x98cda8, 4), (const, 0x10a, 4)) | (ram, 0x98cda8, 4) | (ram, 0x98cda8, 4), (const, 0x10a, 4) | inferred |
| 474 | 0x705c88 | (ram, 0x98cdac, 4) = indirect((ram, 0x98cdac, 4), (const, 0x10a, 4)) | (ram, 0x98cdac, 4) | (ram, 0x98cdac, 4), (const, 0x10a, 4) | inferred |
| 475 | 0x705c88 | (ram, 0x98cdb0, 4) = indirect((ram, 0x98cdb0, 4), (const, 0x10a, 4)) | (ram, 0x98cdb0, 4) | (ram, 0x98cdb0, 4), (const, 0x10a, 4) | inferred |
| 476 | 0x705c88 | (ram, 0x98cdb4, 4) = indirect((ram, 0x98cdb4, 4), (const, 0x10a, 4)) | (ram, 0x98cdb4, 4) | (ram, 0x98cdb4, 4), (const, 0x10a, 4) | inferred |
| 477 | 0x705c88 | (ram, 0x98cdb8, 4) = indirect((ram, 0x98cdb8, 4), (const, 0x10a, 4)) | (ram, 0x98cdb8, 4) | (ram, 0x98cdb8, 4), (const, 0x10a, 4) | inferred |
| 478 | 0x705c88 | (ram, 0x98cdbc, 4) = indirect((ram, 0x98cdbc, 4), (const, 0x10a, 4)) | (ram, 0x98cdbc, 4) | (ram, 0x98cdbc, 4), (const, 0x10a, 4) | inferred |
| 479 | 0x705c88 | (ram, 0x98cdc0, 4) = indirect((ram, 0x98cdc0, 4), (const, 0x10a, 4)) | (ram, 0x98cdc0, 4) | (ram, 0x98cdc0, 4), (const, 0x10a, 4) | inferred |
| 480 | 0x705c88 | (ram, 0x98cdc4, 4) = indirect((ram, 0x98cdc4, 4), (const, 0x10a, 4)) | (ram, 0x98cdc4, 4) | (ram, 0x98cdc4, 4), (const, 0x10a, 4) | inferred |
| 481 | 0x705c88 | (ram, 0x98cdc8, 4) = indirect((ram, 0x98cdc8, 4), (const, 0x10a, 4)) | (ram, 0x98cdc8, 4) | (ram, 0x98cdc8, 4), (const, 0x10a, 4) | inferred |
| 482 | 0x705c8c | branch((ram, 0x705c54, 1)) |  | (ram, 0x705c54, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x705ac8\n0x705ae4"]
    BB1["Block 1\n0x705ae8\n0x705afc"]
    BB2["Block 2\n0x705b00\n0x705b04"]
    BB3["Block 3\n0x705b08\n0x705b0c"]
    BB4["Block 4\n0x705b10\n0x705b14"]
    BB5["Block 5\n0x705b18\n0x705b24"]
    BB6["Block 6\n0x705b28\n0x705b2c"]
    BB7["Block 7\n0x705c68\n0x705c6c"]
    BB8["Block 8\n0x705c70\n0x705c78"]
    BB9["Block 9\n0x705c7c\n0x705c80"]
    BB10["Block 10\n0x705c84\n0x705c8c"]
    BB11["Block 11\n0x705b30\n0x705b48"]
    BB12["Block 12\n0x705b4c\n0x705b5c"]
    BB13["Block 13\n0x705b60\n0x705b70"]
    BB14["Block 14\n0x705b74\n0x705b84"]
    BB15["Block 15\n0x705b88\n0x705b98"]
    BB16["Block 16\n0x705b9c\n0x705bac"]
    BB17["Block 17\n0x705bb0\n0x705bc0"]
    BB18["Block 18\n0x705bc4\n0x705bd4"]
    BB19["Block 19\n0x705bd8\n0x705be8"]
    BB20["Block 20\n0x705bec\n0x705bfc"]
    BB21["Block 21\n0x705c00\n0x705c10"]
    BB22["Block 22\n0x705c14\n0x705c20"]
    BB23["Block 23\n0x705c24\n0x705c3c"]
    BB24["Block 24\n0x705c40\n0x705c4c"]
    BB25["Block 25\n0x705c50\n0x705c50"]
    BB26["Block 26\n0x705c54\n0x705c64"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB26
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705ac8 | 0x705ae4 | 0 | 2 |
| 1 | 0x705ae8 | 0x705afc | 1 | 2 |
| 2 | 0x705b00 | 0x705b04 | 1 | 2 |
| 3 | 0x705b08 | 0x705b0c | 1 | 2 |
| 4 | 0x705b10 | 0x705b14 | 1 | 1 |
| 5 | 0x705b18 | 0x705b24 | 4 | 1 |
| 6 | 0x705b28 | 0x705b2c | 2 | 2 |
| 7 | 0x705c68 | 0x705c6c | 1 | 2 |
| 8 | 0x705c70 | 0x705c78 | 1 | 2 |
| 9 | 0x705c7c | 0x705c80 | 1 | 2 |
| 10 | 0x705c84 | 0x705c8c | 1 | 1 |
| 11 | 0x705b30 | 0x705b48 | 1 | 2 |
| 12 | 0x705b4c | 0x705b5c | 1 | 2 |
| 13 | 0x705b60 | 0x705b70 | 1 | 2 |
| 14 | 0x705b74 | 0x705b84 | 1 | 2 |
| 15 | 0x705b88 | 0x705b98 | 1 | 2 |
| 16 | 0x705b9c | 0x705bac | 1 | 2 |
| 17 | 0x705bb0 | 0x705bc0 | 1 | 2 |
| 18 | 0x705bc4 | 0x705bd4 | 1 | 2 |
| 19 | 0x705bd8 | 0x705be8 | 1 | 2 |
| 20 | 0x705bec | 0x705bfc | 1 | 2 |
| 21 | 0x705c00 | 0x705c10 | 1 | 2 |
| 22 | 0x705c14 | 0x705c20 | 1 | 1 |
| 23 | 0x705c24 | 0x705c3c | 12 | 2 |
| 24 | 0x705c40 | 0x705c4c | 1 | 1 |
| 25 | 0x705c50 | 0x705c50 | 2 | 1 |
| 26 | 0x705c54 | 0x705c64 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x705ac8\n0x705ae7"]
    BB1["Block 1\n0x705ae8\n0x705aff"]
    BB2["Block 2\n0x705b00\n0x705b07"]
    BB3["Block 3\n0x705b08\n0x705b0f"]
    BB4["Block 4\n0x705b10\n0x705b17"]
    BB5["Block 5\n0x705b18\n0x705b27"]
    BB6["Block 6\n0x705b28\n0x705b2f"]
    BB7["Block 7\n0x705b30\n0x705b4b"]
    BB8["Block 8\n0x705b4c\n0x705b5f"]
    BB9["Block 9\n0x705b60\n0x705b73"]
    BB10["Block 10\n0x705b74\n0x705b87"]
    BB11["Block 11\n0x705b88\n0x705b9b"]
    BB12["Block 12\n0x705b9c\n0x705baf"]
    BB13["Block 13\n0x705bb0\n0x705bc3"]
    BB14["Block 14\n0x705bc4\n0x705bd7"]
    BB15["Block 15\n0x705bd8\n0x705beb"]
    BB16["Block 16\n0x705bec\n0x705bff"]
    BB17["Block 17\n0x705c00\n0x705c13"]
    BB18["Block 18\n0x705c14\n0x705c23"]
    BB19["Block 19\n0x705c24\n0x705c3f"]
    BB20["Block 20\n0x705c40\n0x705c4f"]
    BB21["Block 21\n0x705c50\n0x705c53"]
    BB22["Block 22\n0x705c54\n0x705c67"]
    BB23["Block 23\n0x705c68\n0x705c6f"]
    BB24["Block 24\n0x705c70\n0x705c7b"]
    BB25["Block 25\n0x705c7c\n0x705c83"]
    BB26["Block 26\n0x705c84\n0x705c8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x705ac8 | 0x705ae7 | 8 |
| 1 | 0x705ae8 | 0x705aff | 6 |
| 2 | 0x705b00 | 0x705b07 | 2 |
| 3 | 0x705b08 | 0x705b0f | 2 |
| 4 | 0x705b10 | 0x705b17 | 2 |
| 5 | 0x705b18 | 0x705b27 | 4 |
| 6 | 0x705b28 | 0x705b2f | 2 |
| 7 | 0x705b30 | 0x705b4b | 7 |
| 8 | 0x705b4c | 0x705b5f | 5 |
| 9 | 0x705b60 | 0x705b73 | 5 |
| 10 | 0x705b74 | 0x705b87 | 5 |
| 11 | 0x705b88 | 0x705b9b | 5 |
| 12 | 0x705b9c | 0x705baf | 5 |
| 13 | 0x705bb0 | 0x705bc3 | 5 |
| 14 | 0x705bc4 | 0x705bd7 | 5 |
| 15 | 0x705bd8 | 0x705beb | 5 |
| 16 | 0x705bec | 0x705bff | 5 |
| 17 | 0x705c00 | 0x705c13 | 5 |
| 18 | 0x705c14 | 0x705c23 | 4 |
| 19 | 0x705c24 | 0x705c3f | 7 |
| 20 | 0x705c40 | 0x705c4f | 4 |
| 21 | 0x705c50 | 0x705c53 | 1 |
| 22 | 0x705c54 | 0x705c67 | 5 |
| 23 | 0x705c68 | 0x705c6f | 2 |
| 24 | 0x705c70 | 0x705c7b | 3 |
| 25 | 0x705c7c | 0x705c83 | 2 |
| 26 | 0x705c84 | 0x705c8f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 11 | 23 |
| 23 | 24 |
| 23 | 25 |
| 6 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x320870, 8) |
| call_arg | callee: (ram, 0x32ad50, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330cf0, 8) |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    FindTaskByType_callee["FindTaskByType"]
    SetPedPosition -->|"call"| FindTaskByType_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetPedPosition -->|"call"| RpAnimBlendClumpGetAssociation_callee
    ProcessPed_callee["ProcessPed"]
    SetPedPosition -->|"call"| ProcessPed_callee
    _CTaskUtilityLineUpPedWithCar_callee["~CTaskUtilityLineUpPedWithCar"]
    SetPedPosition -->|"call"| _CTaskUtilityLineUpPedWithCar_callee
    operator_delete_callee["operator.delete"]
    SetPedPosition -->|"call"| operator_delete_callee
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPosition -->|"call"| SetPedPositionInCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x705af8` | No | Yes | FindTaskByType |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705b40` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705b54` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705b68` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705b7c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705b90` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705ba4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705bb8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705bcc` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705be0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705bf4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705c08` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705c1c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x320870` | `0x705c34` | No | Yes | ProcessPed |
| `~CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x32ad50` | `0x705c44` | No | Yes | ~CTaskUtilityLineUpPedWithCar |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x705c4c` | No | Yes | operator.delete |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x705c88` | No | Yes | SetPedPositionInCar |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809a0` | — | — | INDIRECTION | No | Yes |
| `0x8f20a0` | — | — | DATA | No | Yes |
| `0x92bea8` | — | — | DATA | No | Yes |
| `0x936670` | — | — | DATA | No | Yes |
| `0x936a80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
