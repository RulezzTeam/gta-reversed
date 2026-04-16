# Function: `CTaskSimpleCarSetTempAction`

> **Qualified Name:** `CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7084f0` |
| **Signature** | `void CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction * this, CVehicle * pVehicle, int iAction, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetTempAction` |
| **Class** | `CTaskSimpleCarSetTempAction` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7084f0` .. `0x70859b` |

## Function Metadata

**Comment:**

TaskCar.cpp:8691
DWARF DIE: f0a055
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction * this, CVehicle * pVehicle, int iAction, int iTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7084f0
 * Qualified namespace: CTaskSimpleCarSetTempAction
 * Class / struct (namespace): CTaskSimpleCarSetTempAction
 * Signature: void CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction * this, CVehicle * pVehicle, int iAction, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* TaskCar.cpp:8691
   DWARF DIE: f0a055
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction * this,
   CVehicle * pVehicle, int iAction, int iTime) */

void __thiscall
CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction
          (CTaskSimpleCarSetTempAction *this,CVehicle *pVehicle,int iAction,int iTime)

{
  CVehicle **ppAddress;
  byte bVar1;
  
                    /* Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
  ppAddress = &(this->super_CTaskSimpleCarDrive).m_pTargetVehicle;
  *ppAddress = pVehicle;
  bVar1 = (this->super_CTaskSimpleCarDrive).field_0x70;
  (this->super_CTaskSimpleCarDrive).m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
  (this->super_CTaskSimpleCarDrive).m_passengerTimer.m_iStartTime = 0;
  (this->super_CTaskSimpleCarDrive).m_passengerTimer.m_iDuration = 0;
  (this->super_CTaskSimpleCarDrive).m_passengerTimer.m_bIsActive = '\0';
  (this->super_CTaskSimpleCarDrive).m_passengerTimer.m_bIsStopped = '\0';
  (this->super_CTaskSimpleCarDrive).m_pAnimCloseDoor = (CAnimBlendAssociation *)0x0;
  bVar1 = bVar1 & 0xc3 | 8;
  *(undefined8 *)
   ((long)&(this->super_CTaskSimpleCarDrive).m_broadcastStolenCarTimer.m_iStartTime + 2) = 0;
  (this->super_CTaskSimpleCarDrive).m_nUpsideDownCounter = 0;
  (this->super_CTaskSimpleCarDrive).m_broadcastStolenCarTimer.m_iStartTime = 0;
  (this->super_CTaskSimpleCarDrive).field_0x70 = bVar1;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)ppAddress);
    bVar1 = (this->super_CTaskSimpleCarDrive).field_0x70;
  }
  (this->super_CTaskSimpleCarDrive).m_headBopBlend = 0.0;
  (this->super_CTaskSimpleCarDrive).m_currHeadBop = 0.0;
  (this->super_CTaskSimpleCarDrive).m_headBopDepth = 0.0;
  (this->super_CTaskSimpleCarDrive).field_0x70 = bVar1 & 0xfc;
  (this->super_CTaskSimpleCarDrive).m_bopStartTime = -1;
  (this->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarDrive_00936a30;
  *(int *)&(this->super_CTaskSimpleCarDrive).field_0x74 = iAction;
  this->m_iTime = iTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x708510` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002a3, 8)` | Direct function call |
| 1 | `0x708510` | **CAST** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x708524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x100002ab, 8)` | Store value to memory address |
| 3 | `0x708524` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x708524` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x708524` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x708524` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x708524` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x708524` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x708528` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x708528` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x708528` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70852c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x70852c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70852c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x708530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x708530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x708530` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x708530` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x708530` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x708530` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x708530` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x708530` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x708530` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x708530` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x708530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x708534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x708534` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x708534` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x708534` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x708534` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x708534` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x708534` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x708534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x708538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x708538` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x708538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70853c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 38 | `0x708540` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 39 | `0x708544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x708544` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x708544` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000008b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x708544` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x708544` | **INT_ADD** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x2, 8)` | Integer addition |
| 44 | `0x708544` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 45 | `0x708544` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 46 | `0x708548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x708548` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x708548` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x708548` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x708548` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x708548` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x708548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x70854c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 54 | `0x70854c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70854c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x708550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x708550` | **CBRANCH** | `` | `(ram, 0x708560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x708558` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002c3, 8), (unique, 0x100002cb, 8)` | Direct function call |
| 59 | `0x708558` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x708558` | **CAST** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x70855c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x70855c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70855c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bb, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x708560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x708560` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x708560` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x708560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x708564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x708564` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x708564` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x708564` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x708564` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x708564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x708570` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 75 | `0x708578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 76 | `0x708578` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x708578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x708580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 79 | `0x708580` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x708580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x708584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x100002d3, 8)` | Store value to memory address |
| 82 | `0x708584` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x936a30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x708584` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x708584` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x708584` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x708584` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x708584` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 88 | `0x708588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002db, 8), (register, 0x4010, 4)` | Store value to memory address |
| 89 | `0x708588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 90 | `0x708588` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x708588` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x708588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000113, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x708588` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 94 | `0x708598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 46 | 332 | 286 |
| iTime | (register, 0x4018, 4) | ? | — | 118 | 118 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 48 | 204 | 156 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 85 | 210 | 125 |
| bVar1 | (unique, 0x59b00, 1) | ? | — | 78 | 210 | 132 |
| bVar1 | (register, 0x4040, 1) | ? | — | 210 | 212 | 2 |
| iAction | (register, 0x4010, 4) | ? | — | 116 | 116 | 0 |
| this | (register, 0x4000, 8) | ? | — | 244 | 328 | 84 |
| ppAddress | (register, 0x4008, 8) | ? | — | 46 | 333 | 287 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| iTime | int | 1 |
| iAction | int | 1 |
| this | CTaskSimpleCarSetTempAction * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x708560 | INT_AND@0x708570 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 40

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7084f0 | — |
| block_1 | BlockNode | B1 | 0x708554 | — |
| block_2 | BlockNode | B2 | 0x708560 | — |
| stmt_0 | StmtNode | call | 0x708510 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002a3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x708510 | 1 |
| expr_3 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x708524 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x100002ab, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x708524 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x708524 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x708524 | 5 |
| expr_11 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x708524 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x708524 | 7 |
| expr_15 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x708524 | 8 |
| expr_17 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | store | 0x708528 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x708528 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x708528 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002b, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x70852c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70852c | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70852c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0x70, 8) | — | — |
| stmt_30 | StmtNode | store | 0x708530 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x708530 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x708530 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x708530 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004b, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x708530 | 19 |
| expr_39 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x708530 | 20 |
| expr_41 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x708530 | 21 |
| expr_43 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x708530 | 22 |
| expr_45 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x708530 | 23 |
| expr_47 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x708530 | 24 |
| expr_49 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x708530 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x708534 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x708534 | 27 |
| expr_55 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x708534 | 28 |
| expr_57 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x708534 | 29 |
| expr_59 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x708534 | 30 |
| expr_61 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x708534 | 31 |
| expr_63 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x708534 | 32 |
| expr_65 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x9, 8) | — | — |
| stmt_66 | StmtNode | store | 0x708534 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x708538 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x708538 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x708538 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70853c | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x708540 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_78 | StmtNode | store | 0x708544 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x708544 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x708544 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000008b, 8), (const, 0x64, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x708544 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x708544 | 43 |
| expr_87 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x708544 | 44 |
| expr_89 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x708544 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_92 | StmtNode | store | 0x708548 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x708548 | 47 |
| expr_95 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x708548 | 48 |
| expr_97 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x708548 | 49 |
| expr_99 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x708548 | 50 |
| expr_101 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x64, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x708548 | 51 |
| expr_103 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x708548 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x70854c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x70854c | 54 |
| expr_109 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70854c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (const, 0x70, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x708550 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x708550 | 57 |
| expr_115 | ExprNode | None (ram, 0x708560, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x708558 | 58 |
| expr_117 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x708558 | 59 |
| expr_119 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x708558 | 60 |
| expr_121 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | load | 0x70855c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70855c | 62 |
| expr_125 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70855c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bb, 8), (const, 0x70, 8) | — | — |
| stmt_128 | StmtNode | store | 0x708560 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x708560 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x708560 | 66 |
| expr_133 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x708560 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x58, 8) | — | — |
| stmt_136 | StmtNode | store | 0x708564 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x708564 | 69 |
| expr_139 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x708564 | 70 |
| expr_141 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x50, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x708564 | 71 |
| expr_143 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x708564 | 72 |
| expr_145 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x54, 8) | — | — |
| stmt_146 | StmtNode | store | 0x708564 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x708570 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_150 | StmtNode | store | 0x708578 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x708578 | 76 |
| expr_153 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x708578 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x70, 8) | — | — |
| stmt_156 | StmtNode | store | 0x708580 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x708580 | 79 |
| expr_159 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x708580 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x34, 8) | — | — |
| stmt_162 | StmtNode | store | 0x708584 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x708584 | 82 |
| expr_165 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x936a30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x708584 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x708584 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x708584 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x708584 | 86 |
| expr_173 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x708584 | 87 |
| expr_175 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_176 | StmtNode | store | 0x708588 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002db, 8), (register, 0x4010, 4) | — | — |
| stmt_178 | StmtNode | store | 0x708588 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x708588 | 90 |
| expr_181 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x708588 | 91 |
| expr_183 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x708588 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000113, 8), (const, 0x74, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x708588 | 93 |
| expr_187 | ExprNode | (unique, 0x100002db, 8) (unique, 0xef00, 8) | — | — |
| stmt_188 | StmtNode | return | 0x708598 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x708510 | (ram, 0x32b7f0, 8)((unique, 0x100002a3, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002a3, 8) | inferred |
| 1 | 0x708510 | (unique, 0x100002a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x708524 | *((unique, 0x100001eb, 8)) = (unique, 0x100002ab, 8) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x100002ab, 8) | exact |
| 3 | 0x708524 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 4 | 0x708524 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x708524 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x708524 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x708524 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 8 | 0x708524 | (unique, 0x100002ab, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x708528 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x708528 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x708528 | (register, 0x4008, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x1000002b, 8), (const, 0x10, 8) | inferred |
| 12 | 0x70852c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x70852c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70852c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0x70, 8) | inferred |
| 15 | 0x708530 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 16 | 0x708530 | *((unique, 0x1000020b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 4) | exact |
| 17 | 0x708530 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x708530 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004b, 8), (const, 0x20, 8) | inferred |
| 19 | 0x708530 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x708530 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x28, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x28, 8) | inferred |
| 21 | 0x708530 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 22 | 0x708530 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x708530 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x28, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x28, 8) | inferred |
| 24 | 0x708530 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x4, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x4, 8) | inferred |
| 25 | 0x708530 | *((unique, 0x10000223, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4) | exact |
| 26 | 0x708534 | *((unique, 0x1000023b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1) | exact |
| 27 | 0x708534 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x708534 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x28, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x28, 8) | inferred |
| 29 | 0x708534 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x8, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x8, 8) | inferred |
| 30 | 0x708534 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x708534 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x28, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x28, 8) | inferred |
| 32 | 0x708534 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x9, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x9, 8) | inferred |
| 33 | 0x708534 | *((unique, 0x10000253, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1) | exact |
| 34 | 0x708538 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x708538 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x708538 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x18, 8) | inferred |
| 37 | 0x70853c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 38 | 0x708540 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 39 | 0x708544 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 40 | 0x708544 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x708544 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x64, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000008b, 8), (const, 0x64, 8) | inferred |
| 42 | 0x708544 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x708544 | (unique, 0x100002bb, 8) = (unique, 0x100002b3, 8) + (const, 0x2, 8) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x2, 8) | exact |
| 44 | 0x708544 | (unique, 0x100002b3, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100001d3, 8) | inferred |
| 45 | 0x708544 | (unique, 0xcb00, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002bb, 8) | inferred |
| 46 | 0x708548 | *((unique, 0x10000263, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 4) | exact |
| 47 | 0x708548 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x708548 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x60, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x60, 8) | inferred |
| 49 | 0x708548 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x708548 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x64, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x64, 8) | inferred |
| 51 | 0x708548 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 52 | 0x708548 | *((unique, 0x1000027b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 4) | exact |
| 53 | 0x70854c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 54 | 0x70854c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70854c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (const, 0x70, 8) | inferred |
| 56 | 0x708550 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x708550 | if ((unique, 0x31600, 1)) goto (ram, 0x708560, 1) |  | (ram, 0x708560, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x708558 | (ram, 0x325aa0, 8)((unique, 0x100002c3, 8), (unique, 0x100002cb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | inferred |
| 59 | 0x708558 | (unique, 0x100002c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c3, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x708558 | (unique, 0x100002cb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x70855c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x70855c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x70855c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bb, 8), (const, 0x70, 8) | inferred |
| 64 | 0x708560 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 65 | 0x708560 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 66 | 0x708560 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x708560 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x58, 8) | inferred |
| 68 | 0x708564 | *((unique, 0x1000028b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4) | exact |
| 69 | 0x708564 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x708564 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x50, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x50, 8) | inferred |
| 71 | 0x708564 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x708564 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x54, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x54, 8) | inferred |
| 73 | 0x708564 | *((unique, 0x1000029b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 4) | exact |
| 74 | 0x708570 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 75 | 0x708578 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 76 | 0x708578 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x708578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x70, 8) | inferred |
| 78 | 0x708580 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 79 | 0x708580 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x708580 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x34, 8) | inferred |
| 81 | 0x708584 | *((unique, 0x100001f3, 8)) = (unique, 0x100002d3, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x100002d3, 8) | exact |
| 82 | 0x708584 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x936a30, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x936a30, 8) | inferred |
| 83 | 0x708584 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x708584 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x708584 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 86 | 0x708584 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 87 | 0x708584 | (unique, 0x100002d3, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000001b, 8) | inferred |
| 88 | 0x708588 | *((unique, 0x100002db, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100002db, 8), (register, 0x4010, 4) | exact |
| 89 | 0x708588 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 90 | 0x708588 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x708588 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 92 | 0x708588 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x10000113, 8), (const, 0x74, 8) | inferred |
| 93 | 0x708588 | (unique, 0x100002db, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002db, 8) | (unique, 0xef00, 8) | inferred |
| 94 | 0x708598 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7084f0\n0x708550"]
    BB1["Block 1\n0x708554\n0x70855c"]
    BB2["Block 2\n0x708560\n0x708598"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7084f0 | 0x708550 | 0 | 2 |
| 1 | 0x708554 | 0x70855c | 1 | 1 |
| 2 | 0x708560 | 0x708598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7084f0\n0x708553"]
    BB1["Block 1\n0x708554\n0x70855f"]
    BB2["Block 2\n0x708560\n0x70859b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7084f0 | 0x708553 | 25 |
| 1 | 0x708554 | 0x70855f | 3 |
| 2 | 0x708560 | 0x70859b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | iTime | int |
| parameter | iAction | int |
| parameter | this | CTaskSimpleCarSetTempAction * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| global_write | addr: (unique, 0x1000029b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x100002db, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarSetTempAction["CTaskSimpleCarSetTempAction"]
    CTaskSimpleCarSetTempAction_caller["CTaskSimpleCarSetTempAction"]
    CTaskSimpleCarSetTempAction_caller --> CTaskSimpleCarSetTempAction
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarSetTempAction -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarSetTempAction -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarSetTempAction` | `CTaskSimpleCarSetTempAction` | `0x31d470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x708510` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x708558` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fae8` | — | — | DATA | No | Yes |
| `0x31d47c` | CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | COMPUTED_CALL | Yes | Yes |
| `0x880b48` | — | — | INDIRECTION | No | Yes |
| `0x8f2768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetTempAction`

```mermaid
classDiagram
    class CTaskSimpleCarSetTempAction {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iAction
        int m_iTime
        undefined ?
        undefined ?
        CTaskSimpleCarSetTempAction()
        CreateTask()
        CreateTask()
        CTaskSimpleCarSetTempAction()
        virtual ~CTaskSimpleCarSetTempAction()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a20`
