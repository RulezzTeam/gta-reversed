# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexUseMobilePhone::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f849c` |
| **Signature** | `bool MakeAbortable(CTaskComplexUseMobilePhone * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x6f849c` .. `0x6f8627` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5945
DWARF DIE: ee3de0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexUseMobilePhone * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f849c
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: bool MakeAbortable(CTaskComplexUseMobilePhone * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveWeaponModel @ 0x32caa0 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 * TYPE: CTask * | CTask
 * TYPE: ulong | ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5945
   DWARF DIE: ee3de0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexUseMobilePhone * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexUseMobilePhone::MakeAbortable
          (CTaskComplexUseMobilePhone *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 *puVar1;
  uint32 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  CTask *pCVar6;
  ulong uVar7;
  
                    /* Unresolved local var: bool rt@[???] */
  pCVar6 = (this->super_CTaskComplex).m_pSubTask;
  if (iPriority == 2) {
    uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,2,pEvent);
    if ((uVar4 & 1) != 0) {
      puVar1 = &(pPed->m_nPedFlags).field_0x8;
      uVar7 = *(ulong *)puVar1;
      *(undefined8 *)&pPed->m_nPedFlags = *(undefined8 *)&pPed->m_nPedFlags;
      *(ulong *)puVar1 = uVar7 & 0xfffffffdffbfffff;
      if (pPed->m_eStoredWeapon != WEAPONTYPE_UNIDENTIFIED) {
                    /* Begin: inline void RemovePhoneModel(CTaskComplexUseMobilePhone * this, CPed *
                       pPed) */
        CPed::RemoveWeaponModel(pPed,0x14a);
        CPed::SetCurrentWeapon(pPed,pPed->m_eStoredWeapon);
        pPed->m_eStoredWeapon = WEAPONTYPE_UNIDENTIFIED;
        if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
          pPed->m_pPlayerData->m_bDontAllowWeaponChange = false;
        }
      }
      return true;
    }
  }
  else {
    iVar5 = (*pCVar6->_vptr_CTask[5])();
    if (iVar5 == 0xca) {
      puVar1 = &(pPed->m_nPedFlags).field_0x8;
      uVar7 = *(ulong *)puVar1;
      *(undefined8 *)&pPed->m_nPedFlags = *(undefined8 *)&pPed->m_nPedFlags;
      *(ulong *)puVar1 = uVar7 & 0xfffffffdffbfffff;
      return true;
    }
    if (pEvent != (CEvent *)0x0) {
      iVar5 = (*pEvent->_vptr_CEvent[2])(pEvent);
      if ((iVar5 == 0x3a) && (bVar3 = CPed::IsPlayer(pPed), bVar3)) {
        return true;
      }
      this->m_bIsAborting = true;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar2 = CTimer::m_snTimeInMilliseconds;
    iVar5 = this->m_iDuration;
    pCVar6 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar2;
    (this->m_timer).m_iDuration = iVar5;
    iVar5 = (*pCVar6->_vptr_CTask[5])();
    if (iVar5 == 0x643) {
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
      (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,(ulong)(uint)iPriority,pEvent);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f84b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f84b4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f84b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f84cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x6f84d4` | **CBRANCH** | `` | `(ram, 0x6f854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f84d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 6 | `0x6f84d8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f84e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f84e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f84e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x6f84e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f84ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x6f84ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6f84ec` | **CBRANCH** | `` | `(ram, 0x6f8610, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f84f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f84f4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f84f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f84f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 18 | `0x6f84f8` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x6f84fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 20 | `0x6f84fc` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x6f8500` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8)` | Bitwise AND |
| 22 | `0x6f8508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x4058, 8)` | Store value to memory address |
| 23 | `0x6f8508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6f8508` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6f850c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4050, 8)` | Store value to memory address |
| 26 | `0x6f850c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6f850c` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x6f8510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6f8510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f8514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 31 | `0x6f8518` | **CBRANCH** | `` | `(ram, 0x6f85b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6f8524` | **CALL** | `` | `(ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4)` | Direct function call |
| 33 | `0x6f8524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6f8528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6f8528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f8530` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 37 | `0x6f8530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6f8534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6f8534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f853c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 41 | `0x6f853c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6f853c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f8540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6f8540` | **CBRANCH** | `` | `(ram, 0x6f85b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6f8544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x6f8544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6f8544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f8548` | **BRANCH** | `` | `(ram, 0x6f85b0, 1)` | Unconditional jump to target address |
| 49 | `0x6f854c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 50 | `0x6f854c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f8550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6f8550` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6f8554` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x6f8554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6f8558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 56 | `0x6f855c` | **CBRANCH** | `` | `(ram, 0x6f8588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6f8560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f8564` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f8564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f8568` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 61 | `0x6f8568` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x6f856c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 63 | `0x6f856c` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x6f8574` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8)` | Bitwise AND |
| 65 | `0x6f857c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x4058, 8)` | Store value to memory address |
| 66 | `0x6f857c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6f857c` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x6f8580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (register, 0x4050, 8)` | Store value to memory address |
| 69 | `0x6f8580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6f8580` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x6f8588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x6f8588` | **CBRANCH** | `` | `(ram, 0x6f85c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6f858c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 74 | `0x6f858c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f8594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6f8594` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6f8598` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x6f8598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6f859c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 80 | `0x6f85a0` | **CBRANCH** | `` | `(ram, 0x6f85b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6f85a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x6f85a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6f85ac` | **CBRANCH** | `` | `(ram, 0x6f85b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6f85b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6f85b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6f85bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 87 | `0x6f85bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6f85bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f85c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6f85c0` | **COPY** | `(unique, 0x100001b4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 91 | `0x6f85c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6f85c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f85cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6f85cc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6f85cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6f85d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 97 | `0x6f85d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6f85d8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f85d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f85dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x100001b4, 4)` | Store value to memory address |
| 101 | `0x6f85dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 102 | `0x6f85dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6f85dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6f85dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f85dc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f85dc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6f85dc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6f85e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 109 | `0x6f85e0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f85e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x6f85e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6f85e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x6f85e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6f85ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x643, 4)` | Integer equality comparison (==) |
| 115 | `0x6f85f0` | **CBRANCH** | `` | `(ram, 0x6f8610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6f85f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x6f85f4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f85f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6f85fc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100001d8, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6f85fc` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 121 | `0x6f8604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 122 | `0x6f8604` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f8608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6f8608` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6f860c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 126 | `0x6f860c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6f8610` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6f8614` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 129 | `0x6f8624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 130 | `0x6f8624` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x6f8624` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 132 | `0x6f8624` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x6f8624` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 134 | `0x6f8624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 135 | `0x6f8624` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 136 | `0x6f8624` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 137 | `0x6f8624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x6f8624` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x6f8624` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 140 | `0x6f8624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 61 | 851 | 790 |
| pEvent | (register, 0x4018, 8) | ? | — | 61 | 853 | 792 |
| iPriority | (register, 0x4010, 4) | ? | — | 45 | 889 | 844 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 872 | 888 | 16 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 870 | 893 | 23 |
| this | (register, 0x4000, 8) | ? | — | 838 | 865 | 27 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 33 | 849 | 816 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 244 | 864 | 620 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 278 | 867 | 589 |
| uVar7 | (register, 0x4050, 8) | ? | — | 192 | 196 | 4 |
| uVar7 | (register, 0x4050, 8) | ? | — | 82 | 85 | 3 |
| uVar2 | (unique, 0x100001b4, 4) | ? | — | 255 | 884 | 629 |
| bVar3 | (register, 0x4000, 1) | ? | — | 227 | 232 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 61 | 63 | 2 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 241 | 257 | 16 |
| iVar5 | (register, 0x4000, 4) | ? | — | 164 | 170 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 212 | 218 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 264 | 270 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexUseMobilePhone * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 18 | Edges: 61

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f849c | — |
| block_1 | BlockNode | B1 | 0x6f854c | — |
| block_2 | BlockNode | B2 | 0x6f8560 | — |
| block_3 | BlockNode | B3 | 0x6f8588 | — |
| block_4 | BlockNode | B4 | 0x6f858c | — |
| block_5 | BlockNode | B5 | 0x6f85a4 | — |
| block_6 | BlockNode | B6 | 0x6f85b0 | — |
| block_7 | BlockNode | B7 | 0x6f85b8 | — |
| block_8 | BlockNode | B8 | 0x6f85c0 | — |
| block_9 | BlockNode | B9 | 0x6f85f4 | — |
| block_10 | BlockNode | B10 | 0x6f84d8 | — |
| block_11 | BlockNode | B11 | 0x6f84f0 | — |
| block_12 | BlockNode | B12 | 0x6f851c | — |
| block_13 | BlockNode | B13 | 0x6f8544 | — |
| block_14 | BlockNode | B14 | 0x6f85b0 | — |
| block_15 | BlockNode | B15 | 0x6f8610 | — |
| stmt_0 | StmtNode | load | 0x6f84b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f84b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f84b4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f84cc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6f84d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6f854c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6f84d8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f84d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f84e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f84e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f84e8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x6f84e8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f84ec | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f84ec | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f84ec | 13 |
| expr_27 | ExprNode | None (ram, 0x6f8610, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f84f0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f84f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f84f4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f84f8 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f84f8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f84fc | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f84fc | 20 |
| expr_41 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f8500 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f8508 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f8508 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f8508 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6f850c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f850c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f850c | 27 |
| expr_55 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6f8510 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f8510 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f8514 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6f8518 | 31 |
| expr_63 | ExprNode | None (ram, 0x6f85b0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x6f8524 | 32 |
| expr_65 | ExprNode | None (ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f8524 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6f8528 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f8528 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6f8530 | 36 |
| expr_73 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f8530 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6f8534 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f8534 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6f853c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f853c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f853c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f8540 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6f8540 | 44 |
| expr_89 | ExprNode | None (ram, 0x6f85b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | store | 0x6f8544 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f8544 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f8544 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6f8548 | 48 |
| expr_97 | ExprNode | None (ram, 0x6f85b0, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6f854c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f854c | 50 |
| expr_101 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6f8550 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f8550 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6f8554 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f8554 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f8558 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6f855c | 56 |
| expr_113 | ExprNode | None (ram, 0x6f8588, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f8560 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f8564 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f8564 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6f8568 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f8568 | 61 |
| expr_123 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6f856c | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f856c | 63 |
| expr_127 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f8574 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6f857c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f857c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f857c | 67 |
| expr_135 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6f8580 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (register, 0x4050, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f8580 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f8580 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f8588 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6f8588 | 72 |
| expr_145 | ExprNode | None (ram, 0x6f85c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6f858c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f858c | 74 |
| expr_149 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6f8594 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f8594 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6f8598 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f8598 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f859c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6f85a0 | 80 |
| expr_161 | ExprNode | None (ram, 0x6f85b8, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x6f85a8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f85a8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x6f85ac | 83 |
| expr_167 | ExprNode | None (ram, 0x6f85b8, 1), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f85b0 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f85b8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | store | 0x6f85bc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f85bc | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f85bc | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f85c0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f85c0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | load | 0x6f85c8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f85c8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6f85cc | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f85cc | 94 |
| expr_189 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f85cc | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6f85d8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f85d8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f85d8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f85d8 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6f85dc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x100001b4, 4) | — | — |
| stmt_202 | StmtNode | store | 0x6f85dc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f85dc | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f85dc | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f85dc | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f85dc | 105 |
| expr_211 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f85dc | 106 |
| expr_213 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f85dc | 107 |
| expr_215 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6f85e0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f85e0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6f85e4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f85e4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6f85e8 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f85e8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f85ec | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x643, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6f85f0 | 115 |
| expr_231 | ExprNode | None (ram, 0x6f8610, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6f85f4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f85f4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f85f4 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f85fc | 119 |
| expr_239 | ExprNode | (register, 0x4010, 8) (unique, 0x100001d8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f85fc | 120 |
| expr_241 | ExprNode | (unique, 0x100001d8, 4) (register, 0x4010, 4) | — | — |
| stmt_242 | StmtNode | load | 0x6f8604 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f8604 | 122 |
| expr_245 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6f8608 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f8608 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6f860c | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_252 | StmtNode | assignment | 0x6f860c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f8610 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f8614 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | return | 0x6f8624 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f8624 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f8624 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f8624 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f8624 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | return | 0x6f8624 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f8624 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f8624 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | return | 0x6f8624 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f8624 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f8624 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_280 | StmtNode | return | 0x6f8624 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f84b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f84b4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f84b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f84cc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6f84d4 | if ((register, 0x108, 1)) goto (ram, 0x6f854c, 1) |  | (ram, 0x6f854c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6f84d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 6 | 0x6f84d8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f84e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f84e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6f84e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x6f84e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x6f84ec | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 12 | 0x6f84ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6f84ec | if ((unique, 0x30c00, 1)) goto (ram, 0x6f8610, 1) |  | (ram, 0x6f8610, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x6f84f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 15 | 0x6f84f4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 16 | 0x6f84f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6f84f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 18 | 0x6f84f8 | (unique, 0x100001dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001dc, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x6f84fc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 20 | 0x6f84fc | (unique, 0x100001e4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e4, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x6f8500 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8) | inferred |
| 22 | 0x6f8508 | *((unique, 0x100001ec, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x4058, 8) | exact |
| 23 | 0x6f8508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 24 | 0x6f8508 | (unique, 0x100001ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ec, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6f850c | *((unique, 0x100001f4, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4050, 8) | exact |
| 26 | 0x6f850c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 27 | 0x6f850c | (unique, 0x100001f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f4, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x6f8510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6f8510 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 30 | 0x6f8514 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 31 | 0x6f8518 | if ((register, 0x108, 1)) goto (ram, 0x6f85b0, 1) |  | (ram, 0x6f85b0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6f8524 | (ram, 0x32caa0, 8)((register, 0x4008, 8), (const, 0x14a, 4)) |  | (ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4) | inferred |
| 33 | 0x6f8524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 34 | 0x6f8528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6f8528 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 36 | 0x6f8530 | (ram, 0x320d90, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 37 | 0x6f8530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 38 | 0x6f8534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6f8534 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 40 | 0x6f853c | *((unique, 0xc000, 8)) = (const, 0x37, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | exact |
| 41 | 0x6f853c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 42 | 0x6f853c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 43 | 0x6f8540 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f8540 | if ((unique, 0x31600, 1)) goto (ram, 0x6f85b0, 1) |  | (ram, 0x6f85b0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x6f8544 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x6f8544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 47 | 0x6f8544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 48 | 0x6f8548 | branch((ram, 0x6f85b0, 1)) |  | (ram, 0x6f85b0, 1) | inferred |
| 49 | 0x6f854c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 50 | 0x6f854c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6f8550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6f8550 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f8554 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 54 | 0x6f8554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 55 | 0x6f8558 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 56 | 0x6f855c | if ((register, 0x108, 1)) goto (ram, 0x6f8588, 1) |  | (ram, 0x6f8588, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6f8560 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 58 | 0x6f8564 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 59 | 0x6f8564 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6f8568 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 61 | 0x6f8568 | (unique, 0x100001b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b8, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x6f856c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 63 | 0x6f856c | (unique, 0x100001c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x6f8574 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8) | inferred |
| 65 | 0x6f857c | *((unique, 0x100001c8, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x4058, 8) | exact |
| 66 | 0x6f857c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 67 | 0x6f857c | (unique, 0x100001c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c8, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x6f8580 | *((unique, 0x100001d0, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (register, 0x4050, 8) | exact |
| 69 | 0x6f8580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 70 | 0x6f8580 | (unique, 0x100001d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d0, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x6f8588 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6f8588 | if ((unique, 0x31600, 1)) goto (ram, 0x6f85c0, 1) |  | (ram, 0x6f85c0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x6f858c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 74 | 0x6f858c | (unique, 0x100000dc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6f8594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6f8594 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6f8598 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 78 | 0x6f8598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 79 | 0x6f859c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a, 4) | inferred |
| 80 | 0x6f85a0 | if ((register, 0x108, 1)) goto (ram, 0x6f85b8, 1) |  | (ram, 0x6f85b8, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6f85a8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x6f85a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 83 | 0x6f85ac | if ((register, 0x4000, 1)) goto (ram, 0x6f85b8, 1) |  | (ram, 0x6f85b8, 1), (register, 0x4000, 1) | inferred |
| 84 | 0x6f85b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 85 | 0x6f85b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 86 | 0x6f85bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 87 | 0x6f85bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 88 | 0x6f85bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 89 | 0x6f85c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 90 | 0x6f85c0 | (unique, 0x100001b4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001b4, 4) | (ram, 0xcdc558, 4) | inferred |
| 91 | 0x6f85c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6f85c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 93 | 0x6f85cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6f85cc | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6f85cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x10, 8) | inferred |
| 96 | 0x6f85d8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 97 | 0x6f85d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 98 | 0x6f85d8 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 99 | 0x6f85d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6f85dc | *((unique, 0x1000011c, 8)) = (unique, 0x100001b4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x100001b4, 4) | exact |
| 101 | 0x6f85dc | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 102 | 0x6f85dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 103 | 0x6f85dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 104 | 0x6f85dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x6f85dc | (unique, 0x1000011c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6f85dc | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 107 | 0x6f85dc | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 108 | 0x6f85e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 109 | 0x6f85e0 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6f85e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x6f85e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6f85e8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 113 | 0x6f85e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 114 | 0x6f85ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x643, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x643, 4) | inferred |
| 115 | 0x6f85f0 | if ((register, 0x108, 1)) goto (ram, 0x6f8610, 1) |  | (ram, 0x6f8610, 1), (register, 0x108, 1) | inferred |
| 116 | 0x6f85f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x6f85f4 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6f85f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (const, 0x10, 8) | inferred |
| 119 | 0x6f85fc | (register, 0x4010, 8) = int_zext((unique, 0x100001d8, 4)) | (register, 0x4010, 8) | (unique, 0x100001d8, 4) | inferred |
| 120 | 0x6f85fc | (unique, 0x100001d8, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001d8, 4) | (register, 0x4010, 4) | inferred |
| 121 | 0x6f8604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 122 | 0x6f8604 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6f8608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6f8608 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6f860c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 126 | 0x6f860c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 127 | 0x6f8610 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 128 | 0x6f8614 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 129 | 0x6f8624 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 130 | 0x6f8624 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x6f8624 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 132 | 0x6f8624 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x6f8624 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 134 | 0x6f8624 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 135 | 0x6f8624 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 136 | 0x6f8624 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 137 | 0x6f8624 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x6f8624 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x6f8624 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 140 | 0x6f8624 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6f849c\n0x6f84d4"]
    BB1["Block 1\n0x6f854c\n0x6f855c"]
    BB2["Block 2\n0x6f8560\n0x6f8624"]
    BB3["Block 3\n0x6f8588\n0x6f8588"]
    BB4["Block 4\n0x6f858c\n0x6f85a0"]
    BB5["Block 5\n0x6f85a4\n0x6f85ac"]
    BB6["Block 6\n0x6f85b0\n0x6f8624"]
    BB7["Block 7\n0x6f85b8\n0x6f85bc"]
    BB8["Block 8\n0x6f85c0\n0x6f85f0"]
    BB9["Block 9\n0x6f85f4\n0x6f860c"]
    BB10["Block 10\n0x6f84d8\n0x6f84ec"]
    BB11["Block 11\n0x6f84f0\n0x6f8518"]
    BB12["Block 12\n0x6f851c\n0x6f8540"]
    BB13["Block 13\n0x6f8544\n0x6f8548"]
    BB14["Block 14\n0x6f85b0\n0x6f8624"]
    BB15["Block 15\n0x6f8610\n0x6f8624"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB14
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f849c | 0x6f84d4 | 0 | 2 |
| 1 | 0x6f854c | 0x6f855c | 1 | 2 |
| 2 | 0x6f8560 | 0x6f8624 | 1 | 0 |
| 3 | 0x6f8588 | 0x6f8588 | 1 | 2 |
| 4 | 0x6f858c | 0x6f85a0 | 1 | 2 |
| 5 | 0x6f85a4 | 0x6f85ac | 1 | 2 |
| 6 | 0x6f85b0 | 0x6f8624 | 1 | 0 |
| 7 | 0x6f85b8 | 0x6f85bc | 2 | 1 |
| 8 | 0x6f85c0 | 0x6f85f0 | 2 | 2 |
| 9 | 0x6f85f4 | 0x6f860c | 1 | 1 |
| 10 | 0x6f84d8 | 0x6f84ec | 1 | 2 |
| 11 | 0x6f84f0 | 0x6f8518 | 1 | 2 |
| 12 | 0x6f851c | 0x6f8540 | 1 | 2 |
| 13 | 0x6f8544 | 0x6f8548 | 1 | 1 |
| 14 | 0x6f85b0 | 0x6f8624 | 3 | 0 |
| 15 | 0x6f8610 | 0x6f8624 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6f849c\n0x6f84d7"]
    BB1["Block 1\n0x6f84d8\n0x6f84ef"]
    BB2["Block 2\n0x6f84f0\n0x6f851b"]
    BB3["Block 3\n0x6f851c\n0x6f8543"]
    BB4["Block 4\n0x6f8544\n0x6f854b"]
    BB5["Block 5\n0x6f854c\n0x6f855f"]
    BB6["Block 6\n0x6f8560\n0x6f8587"]
    BB7["Block 7\n0x6f8588\n0x6f858b"]
    BB8["Block 8\n0x6f858c\n0x6f85a3"]
    BB9["Block 9\n0x6f85a4\n0x6f85af"]
    BB10["Block 10\n0x6f85b0\n0x6f85b7"]
    BB11["Block 11\n0x6f85b8\n0x6f85bf"]
    BB12["Block 12\n0x6f85c0\n0x6f85f3"]
    BB13["Block 13\n0x6f85f4\n0x6f860f"]
    BB14["Block 14\n0x6f8610\n0x6f8613"]
    BB15["Block 15\n0x6f8614\n0x6f8627"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f849c | 0x6f84d7 | 15 |
| 1 | 0x6f84d8 | 0x6f84ef | 6 |
| 2 | 0x6f84f0 | 0x6f851b | 11 |
| 3 | 0x6f851c | 0x6f8543 | 10 |
| 4 | 0x6f8544 | 0x6f854b | 2 |
| 5 | 0x6f854c | 0x6f855f | 5 |
| 6 | 0x6f8560 | 0x6f8587 | 10 |
| 7 | 0x6f8588 | 0x6f858b | 1 |
| 8 | 0x6f858c | 0x6f85a3 | 6 |
| 9 | 0x6f85a4 | 0x6f85af | 3 |
| 10 | 0x6f85b0 | 0x6f85b7 | 2 |
| 11 | 0x6f85b8 | 0x6f85bf | 2 |
| 12 | 0x6f85c0 | 0x6f85f3 | 13 |
| 13 | 0x6f85f4 | 0x6f860f | 7 |
| 14 | 0x6f8610 | 0x6f8613 | 1 |
| 15 | 0x6f8614 | 0x6f8627 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 3 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexUseMobilePhone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001ec, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| call_arg | callee: (ram, 0x32caa0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    MakeAbortable -->|"call"| RemoveWeaponModel_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    MakeAbortable -->|"call"| SetCurrentWeapon_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    MakeAbortable -->|"call"| IsPlayer_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f84e8` | Yes | No |  |
| `RemoveWeaponModel` | `CPed` | `0x32caa0` | `0x6f8524` | No | Yes | RemoveWeaponModel |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6f8530` | No | Yes | SetCurrentWeapon |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f8554` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f8598` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6f85a8` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f85e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f860c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe80` | — | — | INDIRECTION | No | Yes |
| `0x8ef510` | — | — | DATA | No | Yes |
| `0x935800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexUseMobilePhone::MakeAbortable | CTaskComplexUseMobilePhone | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
