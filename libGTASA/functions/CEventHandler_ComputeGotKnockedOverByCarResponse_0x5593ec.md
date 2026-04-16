# Function: `ComputeGotKnockedOverByCarResponse`

> **Qualified Name:** `CEventHandler::ComputeGotKnockedOverByCarResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5593ec` |
| **Signature** | `void ComputeGotKnockedOverByCarResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x5593ec` .. `0x55959b` |

## Function Metadata

**Comment:**

EventHandler.cpp:6473
DWARF DIE: 7ed9aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeGotKnockedOverByCarResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5593ec
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeGotKnockedOverByCarResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskComplexKillCriminal @ 0x31ada0 | CTaskComplexKillCriminal
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 * TYPE: char | char
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CPed * | CPed
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6473
   DWARF DIE: 7ed9aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeGotKnockedOverByCarResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeGotKnockedOverByCarResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  CTaskComplexSmartFleeEntity *this_00;
  CPed *pTargetPed;
  CPed *pCVar4;
  
                    /* Unresolved local var: CEventGotKnockedOverByCar * pEventKnockedOver@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CPed * pDriver@[???] */
                    /* Begin: inline CVehicle * GetVehicle(CEventGotKnockedOverByCar * this) */
  pCVar4 = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (pCVar4 == (CPed *)0x0) {
    return;
  }
  sVar2 = *(short *)&pEvent->field_0xe;
  pTargetPed = (CPed *)pCVar4->m_aPedFrames[1];
  if (sVar2 < 1000) {
    if (sVar2 == 200) {
      this->m_pTaskEventResponse = (CTask *)0x0;
      return;
    }
    if (sVar2 != 0x38f) {
      return;
    }
    this_00 = CTask::operator_new(0x50);
    if (pTargetPed != (CPed *)0x0) {
LAB_00559468:
      pCVar4 = pTargetPed;
    }
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (this_00,(CEntity *)pCVar4,false,60.0,1000000,1000,1.0);
  }
  else {
    if (sVar2 != 1000) {
      if (sVar2 != 0x451) {
        return;
      }
      if (pTargetPed == (CPed *)0x0) {
        return;
      }
      bVar3 = CPed::IsPlayer(pTargetPed);
      if (bVar3) {
        this_00 = (CTaskComplexSmartFleeEntity *)0x0;
      }
      else {
        this_00 = CTask::operator_new(0x38);
        CTaskComplexKillCriminal::CTaskComplexKillCriminal
                  ((CTaskComplexKillCriminal *)this_00,pTargetPed,false);
      }
      goto LAB_00559548;
    }
    if (pTargetPed == (CPed *)0x0) {
      return;
    }
    pCVar4 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
    if (pCVar4->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      cVar1 = pTargetPed->m_nCurrentWeapon;
      bVar3 = CWeapon::IsTypeMelee(pCVar4->m_WeaponSlots + pCVar4->m_nCurrentWeapon);
      if ((bVar3) && (bVar3 = CWeapon::IsTypeMelee(pTargetPed->m_WeaponSlots + cVar1), !bVar3)) {
        this_00 = CTask::operator_new(0x50);
        goto LAB_00559468;
      }
    }
    this_00 = CTask::operator_new(0x50);
    CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
              ((CTaskComplexKillPedOnFoot *)this_00,pTargetPed,-1,0,0,0,1);
  }
LAB_00559548:
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5593fc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 1 | `0x5593fc` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5593fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5593fc` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x559404` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x559404` | **CBRANCH** | `` | `(ram, 0x55954c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x559408` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 7 | `0x559408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x559408` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x55940c` | **LOAD** | `(unique, 0x10000146, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x55940c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x40b0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55940c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x55940c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 13 | `0x559414` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Signed integer less-than (<) |
| 14 | `0x559414` | **CBRANCH** | `` | `(ram, 0x559474, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x559418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 16 | `0x55941c` | **CBRANCH** | `` | `(ram, 0x55949c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x559420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 18 | `0x559424` | **CBRANCH** | `` | `(ram, 0x55954c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x55942c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 20 | `0x559454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x559454` | **CBRANCH** | `` | `(ram, 0x55950c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x559468` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x559470` | **BRANCH** | `` | `(ram, 0x559524, 1)` | Unconditional jump to target address |
| 24 | `0x559470` | **COPY** | `(unique, 0x1000012e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 25 | `0x559474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Integer inequality comparison (!=) |
| 26 | `0x559478` | **CBRANCH** | `` | `(ram, 0x5594a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x55947c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x451, 2)` | Integer inequality comparison (!=) |
| 28 | `0x559480` | **CBRANCH** | `` | `(ram, 0x55954c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x559484` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x559484` | **CBRANCH** | `` | `(ram, 0x55954c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x55948c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 32 | `0x559490` | **CBRANCH** | `` | `(ram, 0x559530, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 33 | `0x559494` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x559498` | **BRANCH** | `` | `(ram, 0x559548, 1)` | Unconditional jump to target address |
| 35 | `0x55949c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x55949c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5594a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x5594a4` | **CBRANCH** | `` | `(ram, 0x55954c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5594a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 40 | `0x5594a8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5594ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x5594ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5594b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 44 | `0x5594b4` | **CBRANCH** | `` | `(ram, 0x5594e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5594b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x5594b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 47 | `0x5594b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5594bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x5594bc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 50 | `0x5594bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5594c4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5594c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5594c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x5594cc` | **CBRANCH** | `` | `(ram, 0x5594e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5594d4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5594d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000cc, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5594d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x5594dc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 59 | `0x5594dc` | **CBRANCH** | `` | `(ram, 0x55955c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5594e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 61 | `0x559504` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x1000014e, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 62 | `0x559504` | **CAST** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x559508` | **BRANCH** | `` | `(ram, 0x559548, 1)` | Unconditional jump to target address |
| 64 | `0x559524` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000012e, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x559524` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x559528` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x40a8, 8), (unique, 0x1000015e, 8), (...` | Direct function call |
| 67 | `0x559528` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x55952c` | **BRANCH** | `` | `(ram, 0x559548, 1)` | Unconditional jump to target address |
| 69 | `0x559534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 70 | `0x559544` | **CALL** | `` | `(ram, 0x31ada0, 8), (unique, 0x10000156, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 71 | `0x559544` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x559548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000166, 8)` | Store value to memory address |
| 73 | `0x559548` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x559548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x559548` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 76 | `0x559558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x559558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x559558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x559558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x559558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x559558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x559558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x559560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 84 | `0x559598` | **BRANCH** | `` | `(ram, 0x559468, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1074 | 1081 | 7 |
| pEvent | (register, 0x4008, 8) | ? | — | 1068 | 1070 | 2 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 231 | 232 | 1 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 202 | 1104 | 902 |
| this_00 | (register, 0x4000, 8) | ? | — | 279 | 1103 | 824 |
| this_00 | (register, 0x4000, 8) | ? | — | 295 | 790 | 495 |
| this_00 | (register, 0x4000, 8) | ? | — | 74 | 793 | 719 |
| this_00 | (register, 0x40a8, 8) | ? | — | 791 | 1106 | 315 |
| this_00 | (register, 0x40a8, 8) | ? | — | 114 | 793 | 679 |
| this_00 | (register, 0x40a8, 8) | ? | — | 196 | 791 | 595 |
| this_00 | (register, 0x40a8, 8) | ? | — | 790 | 793 | 3 |
| pTargetPed | (register, 0x40a0, 8) | ? | — | 88 | 1102 | 1014 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 31 | 179 | 148 |
| bVar3 | (register, 0x4000, 1) | ? | — | 249 | 254 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 271 | 274 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 190 | 195 | 5 |
| pCVar4 | (unique, 0x1000012e, 8) | ? | — | 625 | 1099 | 474 |
| pCVar4 | (register, 0x4008, 8) | ? | — | 625 | 1105 | 480 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 212 | 1088 | 876 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 26 | 1071 | 1045 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x559548 | CAST@0x559548 |
| this_00 | (register, 0x40a8, 8) | 0x559524 | CALL@0x559528, MULTIEQUAL@0x559548 |
| this_00 | (register, 0x40a8, 8) | 0x559468 | MULTIEQUAL@0x559524 |
| pCVar4 | (register, 0x4008, 8) | 0x559524 | CAST@0x559528 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 61

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5593ec | — |
| block_1 | BlockNode | B1 | 0x55954c | — |
| block_2 | BlockNode | B2 | 0x559408 | — |
| block_3 | BlockNode | B3 | 0x559474 | — |
| block_4 | BlockNode | B4 | 0x5594a4 | — |
| block_5 | BlockNode | B5 | 0x55954c | — |
| block_6 | BlockNode | B6 | 0x5594a8 | — |
| block_7 | BlockNode | B7 | 0x5594b8 | — |
| block_8 | BlockNode | B8 | 0x5594d0 | — |
| block_9 | BlockNode | B9 | 0x55955c | — |
| block_10 | BlockNode | B10 | 0x5594e0 | — |
| block_11 | BlockNode | B11 | 0x55947c | — |
| block_12 | BlockNode | B12 | 0x55954c | — |
| block_13 | BlockNode | B13 | 0x559484 | — |
| block_14 | BlockNode | B14 | 0x55954c | — |
| block_15 | BlockNode | B15 | 0x559488 | — |
| block_16 | BlockNode | B16 | 0x559530 | — |
| block_17 | BlockNode | B17 | 0x559494 | — |
| block_18 | BlockNode | B18 | 0x559418 | — |
| block_19 | BlockNode | B19 | 0x55949c | — |
| block_20 | BlockNode | B20 | 0x559420 | — |
| block_21 | BlockNode | B21 | 0x55954c | — |
| block_22 | BlockNode | B22 | 0x559428 | — |
| block_23 | BlockNode | B23 | 0x559468 | — |
| block_24 | BlockNode | B24 | 0x559524 | — |
| block_25 | BlockNode | B25 | 0x559548 | — |
| stmt_0 | StmtNode | load | 0x5593fc | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5593fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5593fc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5593fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000136, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x559404 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x559404 | 5 |
| expr_11 | ExprNode | None (ram, 0x55954c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x559408 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x559408 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x559408 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55940c | 9 |
| expr_19 | ExprNode | (unique, 0x10000146, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55940c | 10 |
| expr_21 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40b0, 8), (const, 0x598, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55940c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55940c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000146, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x559414 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x559414 | 14 |
| expr_29 | ExprNode | None (ram, 0x559474, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x559418 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x55941c | 16 |
| expr_33 | ExprNode | None (ram, 0x55949c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x559420 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x559424 | 18 |
| expr_37 | ExprNode | None (ram, 0x55954c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x55942c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x559454 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x559454 | 21 |
| expr_43 | ExprNode | None (ram, 0x55950c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x559468 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x559470 | 23 |
| expr_47 | ExprNode | None (ram, 0x559524, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x559470 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x559474 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x559478 | 26 |
| expr_53 | ExprNode | None (ram, 0x5594a4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x55947c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x451, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x559480 | 28 |
| expr_57 | ExprNode | None (ram, 0x55954c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x559484 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x559484 | 30 |
| expr_61 | ExprNode | None (ram, 0x55954c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x55948c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x559490 | 32 |
| expr_65 | ExprNode | None (ram, 0x559530, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x559494 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x559498 | 34 |
| expr_69 | ExprNode | None (ram, 0x559548, 1) | — | — |
| stmt_70 | StmtNode | store | 0x55949c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55949c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5594a4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5594a4 | 38 |
| expr_77 | ExprNode | None (ram, 0x55954c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5594a8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5594a8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5594ac | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5594ac | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5594b0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x5594b4 | 44 |
| expr_89 | ExprNode | None (ram, 0x5594e0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x5594b8 | 45 |
| expr_91 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5594b8 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5594b8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5594bc | 48 |
| expr_97 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5594bc | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5594bc | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8dc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5594c4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5594c4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010d, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_106 | StmtNode | call | 0x5594c8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5594cc | 54 |
| expr_109 | ExprNode | None (ram, 0x5594e0, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5594d4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a0, 8), (const, 0x730, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5594d4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cc, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_114 | StmtNode | call | 0x5594d8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5594dc | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x5594dc | 59 |
| expr_119 | ExprNode | None (ram, 0x55955c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | call | 0x5594e4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_122 | StmtNode | call | 0x559504 | 61 |
| expr_123 | ExprNode | None (ram, 0x328040, 8), (unique, 0x1000014e, 8), (register, 0x40a0, 8), (con... | — | — |
| stmt_124 | StmtNode | assignment | 0x559504 | 62 |
| expr_125 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x559508 | 63 |
| expr_127 | ExprNode | None (ram, 0x559548, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x559524 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (unique, 0x1000012e, 8), (register, 0x40b0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x559524 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | call | 0x559528 | 66 |
| expr_133 | ExprNode | None (ram, 0x330600, 8), (register, 0x40a8, 8), (unique, 0x1000015e, 8), (con... | — | — |
| stmt_134 | StmtNode | assignment | 0x559528 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x55952c | 68 |
| expr_137 | ExprNode | None (ram, 0x559548, 1) | — | — |
| stmt_138 | StmtNode | call | 0x559534 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | call | 0x559544 | 70 |
| expr_141 | ExprNode | None (ram, 0x31ada0, 8), (unique, 0x10000156, 8), (register, 0x40a0, 8), (con... | — | — |
| stmt_142 | StmtNode | assignment | 0x559544 | 71 |
| expr_143 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x559548 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000166, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x559548 | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x559548 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x559548 | 75 |
| expr_151 | ExprNode | (unique, 0x10000166, 8) (register, 0x40a8, 8) | — | — |
| stmt_152 | StmtNode | return | 0x559558 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | return | 0x559558 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | return | 0x559558 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x559558 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x559558 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | return | 0x559558 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x559558 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x559560 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x559598 | 84 |
| expr_169 | ExprNode | None (ram, 0x559468, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5593fc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 1 | 0x5593fc | (unique, 0x10000074, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5593fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5593fc | (unique, 0x10000136, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000136, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x559404 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x559404 | if ((unique, 0x31600, 1)) goto (ram, 0x55954c, 1) |  | (ram, 0x55954c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x559408 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 7 | 0x559408 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 8 | 0x559408 | (unique, 0x1000013e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000013e, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x55940c | (unique, 0x10000146, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000146, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x55940c | (unique, 0x1000008c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x598, 8)) | (unique, 0x1000008c, 8) | (register, 0x40b0, 8), (const, 0x598, 8) | inferred |
| 11 | 0x55940c | (unique, 0xc200, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55940c | (register, 0x40a0, 8) = cast((unique, 0x10000146, 8)) | (register, 0x40a0, 8) | (unique, 0x10000146, 8) | inferred |
| 13 | 0x559414 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 14 | 0x559414 | if ((unique, 0x2800, 1)) goto (ram, 0x559474, 1) |  | (ram, 0x559474, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x559418 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 16 | 0x55941c | if ((register, 0x108, 1)) goto (ram, 0x55949c, 1) |  | (ram, 0x55949c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x559420 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 18 | 0x559424 | if ((register, 0x108, 1)) goto (ram, 0x55954c, 1) |  | (ram, 0x55954c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x55942c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 20 | 0x559454 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x559454 | if ((unique, 0x31600, 1)) goto (ram, 0x55950c, 1) |  | (ram, 0x55950c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x559468 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x559470 | branch((ram, 0x559524, 1)) |  | (ram, 0x559524, 1) | inferred |
| 24 | 0x559470 | (unique, 0x1000012e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000012e, 8) | (register, 0x40a0, 8) | inferred |
| 25 | 0x559474 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 26 | 0x559478 | if ((register, 0x108, 1)) goto (ram, 0x5594a4, 1) |  | (ram, 0x5594a4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x55947c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x451, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x451, 2) | inferred |
| 28 | 0x559480 | if ((register, 0x108, 1)) goto (ram, 0x55954c, 1) |  | (ram, 0x55954c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x559484 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x559484 | if ((unique, 0x31600, 1)) goto (ram, 0x55954c, 1) |  | (ram, 0x55954c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x55948c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x559490 | if ((register, 0x4000, 1)) goto (ram, 0x559530, 1) |  | (ram, 0x559530, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x559494 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x559498 | branch((ram, 0x559548, 1)) |  | (ram, 0x559548, 1) | inferred |
| 35 | 0x55949c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 36 | 0x55949c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 37 | 0x5594a4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5594a4 | if ((unique, 0x31600, 1)) goto (ram, 0x55954c, 1) |  | (ram, 0x55954c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x5594a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 40 | 0x5594a8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5594ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x5594ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 43 | 0x5594b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 44 | 0x5594b4 | if ((register, 0x108, 1)) goto (ram, 0x5594e0, 1) |  | (ram, 0x5594e0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x5594b8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x5594b8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 47 | 0x5594b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 48 | 0x5594bc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x5594bc | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 50 | 0x5594bc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 51 | 0x5594c4 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 52 | 0x5594c4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 53 | 0x5594c8 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x5594cc | if ((register, 0x4000, 1)) goto (ram, 0x5594e0, 1) |  | (ram, 0x5594e0, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x5594d4 | (unique, 0x100000cc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 56 | 0x5594d4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cc, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 57 | 0x5594d8 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x5594dc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 59 | 0x5594dc | if ((unique, 0x30c00, 1)) goto (ram, 0x55955c, 1) |  | (ram, 0x55955c, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x5594e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 61 | 0x559504 | (ram, 0x328040, 8)((unique, 0x1000014e, 8), (register, 0x40a0, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x1000014e, 8), (register, 0x40a0, 8),... | inferred |
| 62 | 0x559504 | (unique, 0x1000014e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x559508 | branch((ram, 0x559548, 1)) |  | (ram, 0x559548, 1) | inferred |
| 64 | 0x559524 | (register, 0x4008, 8) = phi((unique, 0x1000012e, 8), (register, 0x40b0, 8)) | (register, 0x4008, 8) | (unique, 0x1000012e, 8), (register, 0x40b0, 8) | inferred |
| 65 | 0x559524 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x559528 | (ram, 0x330600, 8)((register, 0x40a8, 8), (unique, 0x1000015e, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x40a8, 8), (unique, 0x1000015e, 8),... | inferred |
| 67 | 0x559528 | (unique, 0x1000015e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000015e, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x55952c | branch((ram, 0x559548, 1)) |  | (ram, 0x559548, 1) | inferred |
| 69 | 0x559534 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 70 | 0x559544 | (ram, 0x31ada0, 8)((unique, 0x10000156, 8), (register, 0x40a0, 8), (const, 0x0, 1)) |  | (ram, 0x31ada0, 8), (unique, 0x10000156, 8), (register, 0x40a0, 8),... | inferred |
| 71 | 0x559544 | (unique, 0x10000156, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x559548 | *((unique, 0xc200, 8)) = (unique, 0x10000166, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000166, 8) | exact |
| 73 | 0x559548 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)... | inferred |
| 74 | 0x559548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 75 | 0x559548 | (unique, 0x10000166, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000166, 8) | (register, 0x40a8, 8) | inferred |
| 76 | 0x559558 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x559558 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x559558 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x559558 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x559558 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x559558 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x559558 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x559560 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 84 | 0x559598 | branch((ram, 0x559468, 1)) |  | (ram, 0x559468, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5593ec\n0x559404"]
    BB1["Block 1\n0x55954c\n0x559558"]
    BB2["Block 2\n0x559408\n0x559414"]
    BB3["Block 3\n0x559474\n0x559478"]
    BB4["Block 4\n0x5594a4\n0x5594a4"]
    BB5["Block 5\n0x55954c\n0x559558"]
    BB6["Block 6\n0x5594a8\n0x5594b4"]
    BB7["Block 7\n0x5594b8\n0x5594cc"]
    BB8["Block 8\n0x5594d0\n0x5594dc"]
    BB9["Block 9\n0x55955c\n0x559598"]
    BB10["Block 10\n0x5594e0\n0x559508"]
    BB11["Block 11\n0x55947c\n0x559480"]
    BB12["Block 12\n0x55954c\n0x559558"]
    BB13["Block 13\n0x559484\n0x559484"]
    BB14["Block 14\n0x55954c\n0x559558"]
    BB15["Block 15\n0x559488\n0x559490"]
    BB16["Block 16\n0x559530\n0x559544"]
    BB17["Block 17\n0x559494\n0x559498"]
    BB18["Block 18\n0x559418\n0x55941c"]
    BB19["Block 19\n0x55949c\n0x559558"]
    BB20["Block 20\n0x559420\n0x559424"]
    BB21["Block 21\n0x55954c\n0x559558"]
    BB22["Block 22\n0x559428\n0x559454"]
    BB23["Block 23\n0x559468\n0x559470"]
    BB24["Block 24\n0x559524\n0x55952c"]
    BB25["Block 25\n0x559548\n0x559558"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"fallthrough"| BB25
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5593ec | 0x559404 | 0 | 2 |
| 1 | 0x55954c | 0x559558 | 1 | 0 |
| 2 | 0x559408 | 0x559414 | 1 | 2 |
| 3 | 0x559474 | 0x559478 | 1 | 2 |
| 4 | 0x5594a4 | 0x5594a4 | 1 | 2 |
| 5 | 0x55954c | 0x559558 | 1 | 0 |
| 6 | 0x5594a8 | 0x5594b4 | 1 | 2 |
| 7 | 0x5594b8 | 0x5594cc | 1 | 2 |
| 8 | 0x5594d0 | 0x5594dc | 1 | 2 |
| 9 | 0x55955c | 0x559598 | 1 | 1 |
| 10 | 0x5594e0 | 0x559508 | 3 | 1 |
| 11 | 0x55947c | 0x559480 | 1 | 2 |
| 12 | 0x55954c | 0x559558 | 1 | 0 |
| 13 | 0x559484 | 0x559484 | 1 | 2 |
| 14 | 0x55954c | 0x559558 | 1 | 0 |
| 15 | 0x559488 | 0x559490 | 1 | 2 |
| 16 | 0x559530 | 0x559544 | 1 | 1 |
| 17 | 0x559494 | 0x559498 | 1 | 1 |
| 18 | 0x559418 | 0x55941c | 1 | 2 |
| 19 | 0x55949c | 0x559558 | 1 | 0 |
| 20 | 0x559420 | 0x559424 | 1 | 2 |
| 21 | 0x55954c | 0x559558 | 1 | 0 |
| 22 | 0x559428 | 0x559454 | 1 | 2 |
| 23 | 0x559468 | 0x559470 | 2 | 1 |
| 24 | 0x559524 | 0x55952c | 2 | 1 |
| 25 | 0x559548 | 0x559558 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5593ec\n0x559407"]
    BB1["Block 1\n0x559408\n0x559417"]
    BB2["Block 2\n0x559418\n0x55941f"]
    BB3["Block 3\n0x559420\n0x559427"]
    BB4["Block 4\n0x559428\n0x559457"]
    BB5["Block 5\n0x559458\n0x559467"]
    BB6["Block 6\n0x559468\n0x559473"]
    BB7["Block 7\n0x559474\n0x55947b"]
    BB8["Block 8\n0x55947c\n0x559483"]
    BB9["Block 9\n0x559484\n0x559487"]
    BB10["Block 10\n0x559488\n0x559493"]
    BB11["Block 11\n0x559494\n0x55949b"]
    BB12["Block 12\n0x55949c\n0x5594a3"]
    BB13["Block 13\n0x5594a4\n0x5594a7"]
    BB14["Block 14\n0x5594a8\n0x5594b7"]
    BB15["Block 15\n0x5594b8\n0x5594cf"]
    BB16["Block 16\n0x5594d0\n0x5594df"]
    BB17["Block 17\n0x5594e0\n0x55950b"]
    BB18["Block 18\n0x55950c\n0x559523"]
    BB19["Block 19\n0x559524\n0x55952f"]
    BB20["Block 20\n0x559530\n0x559547"]
    BB21["Block 21\n0x559548\n0x55954b"]
    BB22["Block 22\n0x55954c\n0x55955b"]
    BB23["Block 23\n0x55955c\n0x55959b"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5593ec | 0x559407 | 7 |
| 1 | 0x559408 | 0x559417 | 4 |
| 2 | 0x559418 | 0x55941f | 2 |
| 3 | 0x559420 | 0x559427 | 2 |
| 4 | 0x559428 | 0x559457 | 12 |
| 5 | 0x559458 | 0x559467 | 4 |
| 6 | 0x559468 | 0x559473 | 3 |
| 7 | 0x559474 | 0x55947b | 2 |
| 8 | 0x55947c | 0x559483 | 2 |
| 9 | 0x559484 | 0x559487 | 1 |
| 10 | 0x559488 | 0x559493 | 3 |
| 11 | 0x559494 | 0x55949b | 2 |
| 12 | 0x55949c | 0x5594a3 | 2 |
| 13 | 0x5594a4 | 0x5594a7 | 1 |
| 14 | 0x5594a8 | 0x5594b7 | 4 |
| 15 | 0x5594b8 | 0x5594cf | 6 |
| 16 | 0x5594d0 | 0x5594df | 4 |
| 17 | 0x5594e0 | 0x55950b | 11 |
| 18 | 0x55950c | 0x559523 | 6 |
| 19 | 0x559524 | 0x55952f | 3 |
| 20 | 0x559530 | 0x559547 | 6 |
| 21 | 0x559548 | 0x55954b | 1 |
| 22 | 0x55954c | 0x55955b | 4 |
| 23 | 0x55955c | 0x55959b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 3 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 2 | 18 |
| 18 | 19 |
| 18 | 20 |
| 0 | 21 |
| 20 | 22 |
| 2 | 23 |
| 2 | 24 |
| 2 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31ada0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeGotKnockedOverByCarResponse["ComputeGotKnockedOverByCarResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeGotKnockedOverByCarResponse
    operator_new_callee["operator_new"]
    ComputeGotKnockedOverByCarResponse -->|"call"| operator_new_callee
    IsPlayer_callee["IsPlayer"]
    ComputeGotKnockedOverByCarResponse -->|"call"| IsPlayer_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeGotKnockedOverByCarResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeGotKnockedOverByCarResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputeGotKnockedOverByCarResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeGotKnockedOverByCarResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeGotKnockedOverByCarResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeGotKnockedOverByCarResponse -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputeGotKnockedOverByCarResponse -->|"call"| CTaskComplexKillCriminal_callee
    operator_new_callee["operator_new"]
    ComputeGotKnockedOverByCarResponse -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x55942c` | No | Yes | operator_new |
| `IsPlayer` | `CPed` | `0x328750` | `0x55948c` | No | Yes | IsPlayer |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x5594c8` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x5594d8` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x5594e4` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x559504` | No | Yes | CTaskComplexKillPedOnFoot |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x559528` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x559534` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x559544` | No | Yes | CTaskComplexKillCriminal |
| `operator_new` | `CTask` | `0x32c460` | `0x559560` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875328` | — | — | INDIRECTION | No | Yes |
| `0x8c2c30` | — | — | DATA | No | Yes |
| `0x551358` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

