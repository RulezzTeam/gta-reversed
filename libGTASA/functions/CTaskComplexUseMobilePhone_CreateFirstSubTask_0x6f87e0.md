# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseMobilePhone::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f87e0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x6f87e0` .. `0x6f88ef` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6052
DWARF DIE: ee3fdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f87e0
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ProcessPed @ 0x6ef6ec | CTaskSimpleStandStill
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x321140 | CTaskSimpleRunAnim
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: /DWARF/TaskBasic.h/CTaskSimpleStandStill
pack(disabled)
Structure CTaskSimpleStandStill {
   0   CTa | /DWARF/TaskBasic.h/CTaskSimpleStandStill
pack(disabled)
Structure CTaskSimpleStandStill {
   0   CTaskSimple   1   super_CTaskSimple   ""
   16   int   4   m_iDuration   ""
   20   CTaskTimer   12   m_timer   ""
   32   bool   1   m_bForever   ""
   33   bool   1   m_bTillStopped   ""
   36   float   4   m_fIdleBlendDelta   ""
}
Length: 40 Alignment: 1
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:6052
   DWARF DIE: ee3fdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseMobilePhone * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUseMobilePhone::CreateFirstSubTask(CTaskComplexUseMobilePhone *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool bVar2;
  CTaskSimpleRunAnim *this_00;
  CTaskSimpleStandStill local_48;
  
                    /* Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x200400000;
  bVar2 = CPed::IsPlayer(pPed);
  if (bVar2) {
    CPlayerPed::ClearWeaponTarget((CPlayerPed *)pPed);
  }
  if (pPed->m_eStoredWeapon == WEAPONTYPE_UNIDENTIFIED) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    pPed->m_eStoredWeapon = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    CPed::SetCurrentWeapon(pPed,WEAPONTYPE_UNARMED);
  }
  if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
    pPed->m_pPlayerData->m_bDontAllowWeaponChange = true;
  }
  bVar2 = CPed::IsPlayer(pPed);
  if (bVar2) {
    CCamera::ClearPlayerWeaponMode(&TheCamera);
  }
                    /* Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
  CTaskSimple::CTaskSimple(&local_48.super_CTaskSimple);
  local_48.super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleStandStill_00934408;
  local_48.m_bForever = false;
  local_48.m_bTillStopped = false;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  local_48._16_6_ = 0;
  local_48.m_timer.m_iStartTime._2_2_ = 0;
  local_48.m_timer.m_iDuration = 0;
  local_48.m_timer.m_bIsActive = '\0';
  local_48.m_timer.m_bIsStopped = '\0';
  local_48.m_fIdleBlendDelta = 8.0;
  CTaskSimpleStandStill::ProcessPed(&local_48,pPed);
  this_00 = CTask::operator_new(0x30);
  CTaskSimpleRunAnim::CTaskSimpleRunAnim
            (this_00,ANIM_STD_PED,ANIM_STD_PHONE_IN,4.0,0x642,"PhoneIn",false);
                    /* Begin: inline void ~CTaskSimpleStandStill(CTaskSimpleStandStill * this) */
  CTask::~CTask((CTask *)&local_48);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f87f4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f87f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f87f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 3 | `0x6f87f8` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x6f8808` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200400000, 8)` | Bitwise OR |
| 5 | `0x6f880c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 6 | `0x6f880c` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x6f8810` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x6f8814` | **CBRANCH** | `` | `(ram, 0x6f8820, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f881c` | **CALL** | `` | `(ram, 0x31a4c0, 8), (unique, 0x10000122, 8)` | Direct function call |
| 10 | `0x6f881c` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x6f8820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6f8820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f8824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 14 | `0x6f8828` | **CBRANCH** | `` | `(ram, 0x6f8848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f882c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6f882c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6f882c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f883c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 19 | `0x6f883c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f883c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6f883c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f8840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x6f8840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f8844` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 25 | `0x6f8848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f8848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f884c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6f884c` | **CBRANCH** | `` | `(ram, 0x6f8858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f8854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x6f8854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f885c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x6f8860` | **CBRANCH** | `` | `(ram, 0x6f8870, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f886c` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x10000082, 8)` | Direct function call |
| 34 | `0x6f886c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f8870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f8874` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000012a, 8)` | Direct function call |
| 37 | `0x6f8874` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f8884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f888c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0x934408, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f888c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 41 | `0x6f8894` | **PIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1)` | Concatenate two values into a larger one |
| 42 | `0x6f8894` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x6f8894` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6f8898` | **COPY** | `(stack, 0xffffffffffffffc8, 6)` | `(const, 0x0, 6)` | Direct copy/assignment of a value |
| 45 | `0x6f889c` | **COPY** | `(stack, 0xffffffffffffffce, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 46 | `0x6f889c` | **PIECE** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd4, 1)` | Concatenate two values into a larger one |
| 47 | `0x6f889c` | **PIECE** | `(stack, 0xffffffffffffffd0, 6)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 48 | `0x6f889c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x6f889c` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x6f889c` | **COPY** | `(stack, 0xffffffffffffffd5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x6f88a0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 52 | `0x6f88a4` | **CALL** | `` | `(ram, 0x6ef6ec, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 53 | `0x6f88a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x23700, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6f88a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 6)` | `(stack, 0xffffffffffffffc8, 6), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6f88a4` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6f88a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 6)` | `(stack, 0xffffffffffffffd0, 6), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6f88a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6f88a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6f88ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 60 | `0x6f88ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6f88ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 6)` | `(stack, 0xffffffffffffffc8, 6), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6f88ac` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6f88ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 6)` | `(stack, 0xffffffffffffffd0, 6), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6f88ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6f88ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6f88d0` | **CALL** | `` | `(ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 67 | `0x6f88d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6f88d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 6)` | `(stack, 0xffffffffffffffc8, 6), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6f88d0` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6f88d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 6)` | `(stack, 0xffffffffffffffd0, 6), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6f88d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6f88d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6f88d0` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x85f18c, 8)` | Direct copy/assignment of a value |
| 74 | `0x6f88d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f88d8` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000013a, 8)` | Direct function call |
| 76 | `0x6f88d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6f88d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 6)` | `(stack, 0xffffffffffffffc8, 6), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6f88d8` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6f88d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 6)` | `(stack, 0xffffffffffffffd0, 6), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6f88d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6f88d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6f88d8` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x6f88dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x6f88ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000142, 8)` | Return from current function |
| 85 | `0x6f88ec` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (unique, 0x23700, 8) | ? | — | 575 | 725 | 150 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 575 | 576 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 576 | 577 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 577 | 578 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 578 | 578 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 149 | 181 | 32 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 710 | 722 | 12 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar2 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 89 | 94 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 723 | 689 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseMobilePhone * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f87e0 | — |
| block_1 | BlockNode | B1 | 0x6f8818 | — |
| block_2 | BlockNode | B2 | 0x6f8820 | — |
| block_3 | BlockNode | B3 | 0x6f882c | — |
| block_4 | BlockNode | B4 | 0x6f8848 | — |
| block_5 | BlockNode | B5 | 0x6f8850 | — |
| block_6 | BlockNode | B6 | 0x6f8858 | — |
| block_7 | BlockNode | B7 | 0x6f8864 | — |
| block_8 | BlockNode | B8 | 0x6f8870 | — |
| stmt_0 | StmtNode | assignment | 0x6f87f4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f87f4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f87f8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f87f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000112, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f8808 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x200400000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f880c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f880c | 6 |
| expr_13 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f8810 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6f8814 | 8 |
| expr_17 | ExprNode | None (ram, 0x6f8820, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6f881c | 9 |
| expr_19 | ExprNode | None (ram, 0x31a4c0, 8), (unique, 0x10000122, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f881c | 10 |
| expr_21 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f8820 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8820 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f8824 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6f8828 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f8848, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6f882c | 15 |
| expr_31 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f882c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f882c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f883c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f883c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f883c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x6f883c | 21 |
| expr_43 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f8840 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f8840 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6f8844 | 24 |
| expr_49 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6f8848 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f8848 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f884c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6f884c | 28 |
| expr_57 | ExprNode | None (ram, 0x6f8858, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | store | 0x6f8854 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f8854 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6f885c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6f8860 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f8870, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6f886c | 33 |
| expr_67 | ExprNode | None (ram, 0x326160, 8), (unique, 0x10000082, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f886c | 34 |
| expr_69 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f8870 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6f8874 | 36 |
| expr_73 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f8874 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f8884 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f888c | 39 |
| expr_79 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0x934408, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f888c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f8894 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x6f8894 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f8894 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd9, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f8898 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 6) (const, 0x0, 6) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f889c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffce, 2) (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f889c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd4, 2) (stack, 0xffffffffffffffd5, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6f889c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 6) (stack, 0xffffffffffffffd4, 2), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x6f889c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f889c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd4, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f889c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd5, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f88a0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x41000000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x6f88a4 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ef6ec, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f88a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x23700, 8), (const, 0x90, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f88a4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 6) (stack, 0xffffffffffffffc8, 6), (const, 0x90, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f88a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffce, 2) (stack, 0xffffffffffffffce, 2), (const, 0x90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f88a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 6) (stack, 0xffffffffffffffd0, 6), (const, 0x90, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f88a4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x90, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f88a4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | — | — |
| stmt_118 | StmtNode | call | 0x6f88ac | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f88ac | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f88ac | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 6) (stack, 0xffffffffffffffc8, 6), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f88ac | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffce, 2) (stack, 0xffffffffffffffce, 2), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f88ac | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd0, 6) (stack, 0xffffffffffffffd0, 6), (const, 0x95, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f88ac | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x95, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f88ac | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x95, 4) | — | — |
| stmt_132 | StmtNode | call | 0x6f88d0 | 66 |
| expr_133 | ExprNode | None (ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x91... | — | — |
| stmt_134 | StmtNode | assignment | 0x6f88d0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xab, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f88d0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 6) (stack, 0xffffffffffffffc8, 6), (const, 0xab, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f88d0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffce, 2) (stack, 0xffffffffffffffce, 2), (const, 0xab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f88d0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 6) (stack, 0xffffffffffffffd0, 6), (const, 0xab, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f88d0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0xab, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f88d0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xab, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f88d0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000007a, 8) (const, 0x85f18c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f88d4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6f88d8 | 75 |
| expr_151 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f88d8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f88d8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 6) (stack, 0xffffffffffffffc8, 6), (const, 0xb4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f88d8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffce, 2) (stack, 0xffffffffffffffce, 2), (const, 0xb4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f88d8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd0, 6) (stack, 0xffffffffffffffd0, 6), (const, 0xb4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f88d8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0xb4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f88d8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f88d8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f88dc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | return | 0x6f88ec | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (unique, 0x10000142, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f88ec | 85 |
| expr_171 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f87f4 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x6f87f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6f87f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 3 | 0x6f87f8 | (unique, 0x10000112, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000112, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x6f8808 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x200400000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x200400000, 8) | inferred |
| 5 | 0x6f880c | *((unique, 0x1000011a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (register, 0x4048, 8) | exact |
| 6 | 0x6f880c | (unique, 0x1000011a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6f8810 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6f8814 | if ((register, 0x4000, 1)) goto (ram, 0x6f8820, 1) |  | (ram, 0x6f8820, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x6f881c | (ram, 0x31a4c0, 8)((unique, 0x10000122, 8)) |  | (ram, 0x31a4c0, 8), (unique, 0x10000122, 8) | inferred |
| 10 | 0x6f881c | (unique, 0x10000122, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x6f8820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6f8820 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 13 | 0x6f8824 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 14 | 0x6f8828 | if ((register, 0x108, 1)) goto (ram, 0x6f8848, 1) |  | (ram, 0x6f8848, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6f882c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6f882c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 17 | 0x6f882c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 18 | 0x6f883c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 19 | 0x6f883c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 20 | 0x6f883c | (unique, 0xc000, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6f883c | (unique, 0x1000010a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f8840 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x6f8840 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 24 | 0x6f8844 | (ram, 0x320d90, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 25 | 0x6f8848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f8848 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 27 | 0x6f884c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f884c | if ((unique, 0x31600, 1)) goto (ram, 0x6f8858, 1) |  | (ram, 0x6f8858, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6f8854 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 30 | 0x6f8854 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 31 | 0x6f885c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x6f8860 | if ((register, 0x4000, 1)) goto (ram, 0x6f8870, 1) |  | (ram, 0x6f8870, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x6f886c | (ram, 0x326160, 8)((unique, 0x10000082, 8)) |  | (ram, 0x326160, 8), (unique, 0x10000082, 8) | inferred |
| 34 | 0x6f886c | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 35 | 0x6f8870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 36 | 0x6f8874 | (ram, 0x32b7f0, 8)((unique, 0x1000012a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000012a, 8) | inferred |
| 37 | 0x6f8874 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000012a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 38 | 0x6f8884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x6f888c | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0x934408, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0x934408, 8) | inferred |
| 40 | 0x6f888c | (unique, 0x23700, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8) | inferred |
| 41 | 0x6f8894 | (stack, 0xffffffffffffffd8, 2) = piece((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 42 | 0x6f8894 | (stack, 0xffffffffffffffd8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd8, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x6f8894 | (stack, 0xffffffffffffffd9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd9, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6f8898 | (stack, 0xffffffffffffffc8, 6) = copy((const, 0x0, 6)) | (stack, 0xffffffffffffffc8, 6) | (const, 0x0, 6) | inferred |
| 45 | 0x6f889c | (stack, 0xffffffffffffffce, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffce, 2) | (const, 0x0, 2) | inferred |
| 46 | 0x6f889c | (stack, 0xffffffffffffffd4, 2) = piece((stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd4, 1)) | (stack, 0xffffffffffffffd4, 2) | (stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd4, 1) | inferred |
| 47 | 0x6f889c | (stack, 0xffffffffffffffd0, 6) = piece((stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 6) | (stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd0, 4) | inferred |
| 48 | 0x6f889c | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x6f889c | (stack, 0xffffffffffffffd4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd4, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x6f889c | (stack, 0xffffffffffffffd5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd5, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x6f88a0 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x41000000, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x41000000, 4) | inferred |
| 52 | 0x6f88a4 | (ram, 0x6ef6ec, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x6ef6ec, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x6f88a4 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x23700, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x23700, 8), (const, 0x90, 4) | inferred |
| 54 | 0x6f88a4 | (stack, 0xffffffffffffffc8, 6) = indirect((stack, 0xffffffffffffffc8, 6), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 6) | (stack, 0xffffffffffffffc8, 6), (const, 0x90, 4) | inferred |
| 55 | 0x6f88a4 | (stack, 0xffffffffffffffce, 2) = indirect((stack, 0xffffffffffffffce, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffffce, 2) | (stack, 0xffffffffffffffce, 2), (const, 0x90, 4) | inferred |
| 56 | 0x6f88a4 | (stack, 0xffffffffffffffd0, 6) = indirect((stack, 0xffffffffffffffd0, 6), (const, 0x90, 4)) | (stack, 0xffffffffffffffd0, 6) | (stack, 0xffffffffffffffd0, 6), (const, 0x90, 4) | inferred |
| 57 | 0x6f88a4 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x90, 4) | inferred |
| 58 | 0x6f88a4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | inferred |
| 59 | 0x6f88ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 60 | 0x6f88ac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | inferred |
| 61 | 0x6f88ac | (stack, 0xffffffffffffffc8, 6) = indirect((stack, 0xffffffffffffffc8, 6), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 6) | (stack, 0xffffffffffffffc8, 6), (const, 0x95, 4) | inferred |
| 62 | 0x6f88ac | (stack, 0xffffffffffffffce, 2) = indirect((stack, 0xffffffffffffffce, 2), (const, 0x95, 4)) | (stack, 0xffffffffffffffce, 2) | (stack, 0xffffffffffffffce, 2), (const, 0x95, 4) | inferred |
| 63 | 0x6f88ac | (stack, 0xffffffffffffffd0, 6) = indirect((stack, 0xffffffffffffffd0, 6), (const, 0x95, 4)) | (stack, 0xffffffffffffffd0, 6) | (stack, 0xffffffffffffffd0, 6), (const, 0x95, 4) | inferred |
| 64 | 0x6f88ac | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x95, 4) | inferred |
| 65 | 0x6f88ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x95, 4) | inferred |
| 66 | 0x6f88d0 | (ram, 0x321140, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x91, 4), (const, 0x40800000, 4), (const, 0x642, 4), (unique, 0x1000007a, 8), (const, 0x0, 1)) |  | (ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 67 | 0x6f88d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xab, 4) | inferred |
| 68 | 0x6f88d0 | (stack, 0xffffffffffffffc8, 6) = indirect((stack, 0xffffffffffffffc8, 6), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 6) | (stack, 0xffffffffffffffc8, 6), (const, 0xab, 4) | inferred |
| 69 | 0x6f88d0 | (stack, 0xffffffffffffffce, 2) = indirect((stack, 0xffffffffffffffce, 2), (const, 0xab, 4)) | (stack, 0xffffffffffffffce, 2) | (stack, 0xffffffffffffffce, 2), (const, 0xab, 4) | inferred |
| 70 | 0x6f88d0 | (stack, 0xffffffffffffffd0, 6) = indirect((stack, 0xffffffffffffffd0, 6), (const, 0xab, 4)) | (stack, 0xffffffffffffffd0, 6) | (stack, 0xffffffffffffffd0, 6), (const, 0xab, 4) | inferred |
| 71 | 0x6f88d0 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xab, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xab, 4) | inferred |
| 72 | 0x6f88d0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xab, 4) | inferred |
| 73 | 0x6f88d0 | (unique, 0x1000007a, 8) = copy((const, 0x85f18c, 8)) | (unique, 0x1000007a, 8) | (const, 0x85f18c, 8) | inferred |
| 74 | 0x6f88d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 75 | 0x6f88d8 | (ram, 0x330470, 8)((unique, 0x1000013a, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000013a, 8) | inferred |
| 76 | 0x6f88d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb4, 4) | inferred |
| 77 | 0x6f88d8 | (stack, 0xffffffffffffffc8, 6) = indirect((stack, 0xffffffffffffffc8, 6), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc8, 6) | (stack, 0xffffffffffffffc8, 6), (const, 0xb4, 4) | inferred |
| 78 | 0x6f88d8 | (stack, 0xffffffffffffffce, 2) = indirect((stack, 0xffffffffffffffce, 2), (const, 0xb4, 4)) | (stack, 0xffffffffffffffce, 2) | (stack, 0xffffffffffffffce, 2), (const, 0xb4, 4) | inferred |
| 79 | 0x6f88d8 | (stack, 0xffffffffffffffd0, 6) = indirect((stack, 0xffffffffffffffd0, 6), (const, 0xb4, 4)) | (stack, 0xffffffffffffffd0, 6) | (stack, 0xffffffffffffffd0, 6), (const, 0xb4, 4) | inferred |
| 80 | 0x6f88d8 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0xb4, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0xb4, 4) | inferred |
| 81 | 0x6f88d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb4, 4) | inferred |
| 82 | 0x6f88d8 | (unique, 0x1000013a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013a, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x6f88dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x6f88ec | return (unique, 0x10000142, 8) |  | (const, 0x0, 8), (unique, 0x10000142, 8) | inferred |
| 85 | 0x6f88ec | (unique, 0x10000142, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined2 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f87e0\n0x6f8814"]
    BB1["Block 1\n0x6f8818\n0x6f881c"]
    BB2["Block 2\n0x6f8820\n0x6f8828"]
    BB3["Block 3\n0x6f882c\n0x6f8844"]
    BB4["Block 4\n0x6f8848\n0x6f884c"]
    BB5["Block 5\n0x6f8850\n0x6f8854"]
    BB6["Block 6\n0x6f8858\n0x6f8860"]
    BB7["Block 7\n0x6f8864\n0x6f886c"]
    BB8["Block 8\n0x6f8870\n0x6f88ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f87e0 | 0x6f8814 | 0 | 2 |
| 1 | 0x6f8818 | 0x6f881c | 1 | 1 |
| 2 | 0x6f8820 | 0x6f8828 | 2 | 2 |
| 3 | 0x6f882c | 0x6f8844 | 1 | 1 |
| 4 | 0x6f8848 | 0x6f884c | 2 | 2 |
| 5 | 0x6f8850 | 0x6f8854 | 1 | 1 |
| 6 | 0x6f8858 | 0x6f8860 | 2 | 2 |
| 7 | 0x6f8864 | 0x6f886c | 1 | 1 |
| 8 | 0x6f8870 | 0x6f88ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f87e0\n0x6f8817"]
    BB1["Block 1\n0x6f8818\n0x6f881f"]
    BB2["Block 2\n0x6f8820\n0x6f882b"]
    BB3["Block 3\n0x6f882c\n0x6f8847"]
    BB4["Block 4\n0x6f8848\n0x6f884f"]
    BB5["Block 5\n0x6f8850\n0x6f8857"]
    BB6["Block 6\n0x6f8858\n0x6f8863"]
    BB7["Block 7\n0x6f8864\n0x6f886f"]
    BB8["Block 8\n0x6f8870\n0x6f88ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f87e0 | 0x6f8817 | 14 |
| 1 | 0x6f8818 | 0x6f881f | 2 |
| 2 | 0x6f8820 | 0x6f882b | 3 |
| 3 | 0x6f882c | 0x6f8847 | 7 |
| 4 | 0x6f8848 | 0x6f884f | 2 |
| 5 | 0x6f8850 | 0x6f8857 | 2 |
| 6 | 0x6f8858 | 0x6f8863 | 3 |
| 7 | 0x6f8864 | 0x6f886f | 3 |
| 8 | 0x6f8870 | 0x6f88ef | 32 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseMobilePhone * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000011a, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ef6ec, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321140, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000142 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    CreateFirstSubTask -->|"call"| ClearWeaponTarget_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateFirstSubTask -->|"call"| SetCurrentWeapon_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    CreateFirstSubTask -->|"call"| ClearPlayerWeaponMode_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    ProcessPed_callee["ProcessPed"]
    CreateFirstSubTask -->|"call"| ProcessPed_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
    _CTask_callee["~CTask"]
    CreateFirstSubTask -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6f8810` | No | Yes | IsPlayer |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x6f881c` | No | Yes | ClearWeaponTarget |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6f8844` | No | Yes | SetCurrentWeapon |
| `IsPlayer` | `CPed` | `0x328750` | `0x6f885c` | No | Yes | IsPlayer |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6f886c` | No | Yes | ClearPlayerWeaponMode |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f8874` | No | Yes | CTaskSimple |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` | `0x6f88a4` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f88ac` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x321140` | `0x6f88d0` | No | Yes | CTaskSimpleRunAnim |
| `~CTask` | `CTask` | `0x330470` | `0x6f88d8` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe98` | — | — | INDIRECTION | No | Yes |
| `0x8ef578` | — | — | DATA | No | Yes |
| `0x935820` | — | — | DATA | No | Yes |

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
