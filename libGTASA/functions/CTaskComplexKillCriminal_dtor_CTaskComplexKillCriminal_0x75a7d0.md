# Function: `~CTaskComplexKillCriminal`

> **Qualified Name:** `CTaskComplexKillCriminal::~CTaskComplexKillCriminal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a7d0` |
| **Signature** | `void ~CTaskComplexKillCriminal(CTaskComplexKillCriminal * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x75a7d0` .. `0x75a8eb` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1368
DWARF DIE: 104f3d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexKillCriminal(CTaskComplexKillCriminal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75a7d0
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: void ~CTaskComplexKillCriminal(CTaskComplexKillCriminal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CCopPed * * | CCopPed
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1368
   DWARF DIE: 104f3d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexKillCriminal(CTaskComplexKillCriminal * this) */

void __thiscall CTaskComplexKillCriminal::~CTaskComplexKillCriminal(CTaskComplexKillCriminal *this)

{
  CPedFlags *pCVar1;
  CPed *this_00;
  CCopPed *this_01;
  CVehicle *pCVar2;
  CCopPed **ppAddress;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillCriminal_0093aed8;
  this_00 = this->m_pCriminal;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pCriminal);
  }
  ppAddress = &this->m_pCopPed;
  if (*ppAddress != (CCopPed *)0x0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    ((*ppAddress)->super_CPed).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds;
    pCVar1 = &((*ppAddress)->super_CPed).m_nPedFlags;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffbfffffffff;
    ((*ppAddress)->super_CPed).fRemoveRangeMultiplier = 1.0;
    this_01 = *ppAddress;
    pCVar2 = (this_01->super_CPed).m_pMyVehicle;
    if (pCVar2 != (CVehicle *)0x0) {
      pCVar2->ExtendedRemovalRange = 0;
      pCVar2 = ((*ppAddress)->super_CPed).m_pMyVehicle;
      pCVar2->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar2->m_nVehicleFlags & 0xffffffbfffffffff)
      ;
      this_01 = *ppAddress;
      pCVar2 = (this_01->super_CPed).m_pMyVehicle;
      if ((CCopPed *)pCVar2->pDriver == this_01) {
        (pCVar2->AutoPilot).DrivingMode = '\x02';
        ((((*ppAddress)->super_CPed).m_pMyVehicle)->AutoPilot).Mission = '\x01';
        ((((*ppAddress)->super_CPed).m_pMyVehicle)->AutoPilot).CruiseSpeed = '\n';
        pCVar2 = ((*ppAddress)->super_CPed).m_pMyVehicle;
        if (((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x10) {
          CCarCtrl::JoinCarWithRoadSystem(pCVar2);
          pCVar2 = ((*ppAddress)->super_CPed).m_pMyVehicle;
        }
        pCVar2->m_nVehicleFlags =
             (CVehicleFlags)((ulong)pCVar2->m_nVehicleFlags & 0xffff7fffffffffff);
        this_01 = *ppAddress;
      }
    }
    if (this_01 != (CCopPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)ppAddress);
    }
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x100001f6, 8)` | Store value to memory address |
| 1 | `0x75a7f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x75a7f0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x93aed8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75a7f0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75a7f0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75a7f0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75a7f0` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 7 | `0x75a7f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x75a7f4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75a7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x75a7f8` | **CBRANCH** | `` | `(ram, 0x75a800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x75a7fc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001fe, 8), (unique, 0x10000206, 8)` | Direct function call |
| 12 | `0x75a7fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x75a7fc` | **CAST** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x75a7fc` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x75a800` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x75a804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 17 | `0x75a804` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75a808` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x75a808` | **CBRANCH** | `` | `(ram, 0x75a8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75a818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 21 | `0x75a818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x75a818` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75a818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75a81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 25 | `0x75a820` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75a820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000066, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75a824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 28 | `0x75a824` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x75a828` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 30 | `0x75a82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (register, 0x4048, 8)` | Store value to memory address |
| 31 | `0x75a82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x75a82c` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x75a830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 34 | `0x75a838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 35 | `0x75a838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x75a838` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75a838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000076, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75a83c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 39 | `0x75a840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x75a840` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75a840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75a844` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x75a844` | **CBRANCH** | `` | `(ram, 0x75a8d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x75a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x75a848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x75a848` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75a84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 48 | `0x75a850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x75a850` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75a850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75a854` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x75a854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75a858` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000021e, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 54 | `0x75a858` | **CAST** | `(unique, 0x1000021e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 55 | `0x75a85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000226, 8)` | Store value to memory address |
| 56 | `0x75a85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x75a85c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75a85c` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 59 | `0x75a860` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 60 | `0x75a864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x75a864` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75a864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75a868` | **LOAD** | `(unique, 0x1000022e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x75a868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75a868` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 66 | `0x75a86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 67 | `0x75a870` | **CBRANCH** | `` | `(ram, 0x75a8d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x75a878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 69 | `0x75a878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x75a878` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75a878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75a87c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 73 | `0x75a884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x75a884` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75a884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75a888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 77 | `0x75a888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x75a888` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75a888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f6, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75a88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 81 | `0x75a894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x75a894` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x75a894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75a898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 85 | `0x75a898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x75a898` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75a898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000116, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x75a89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 89 | `0x75a8a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x75a8a0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x75a8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000126, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x75a8a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x75a8a4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75a8a4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75a8a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ce, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75a8a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000236, 1), (const, 0xf8, 1)` | Bitwise AND |
| 97 | `0x75a8a8` | **CAST** | `(unique, 0x10000236, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 98 | `0x75a8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 99 | `0x75a8b0` | **CBRANCH** | `` | `(ram, 0x75a8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x75a8b4` | **CALL** | `` | `(ram, 0x32df30, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x75a8b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x75a8b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 103 | `0x75a8bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x75a8bc` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x75a8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x75a8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x75a8c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x75a8c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x75a8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x75a8c4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000237, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 111 | `0x75a8c4` | **CAST** | `(unique, 0x10000237, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 112 | `0x75a8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000023f, 8)` | Store value to memory address |
| 113 | `0x75a8c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x75a8c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75a8c8` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x75a8cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 117 | `0x75a8d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x75a8d0` | **CBRANCH** | `` | `(ram, 0x75a8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x75a8d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x75a8d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x75a8d8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000247, 8), (unique, 0x1000024f, 8)` | Direct function call |
| 122 | `0x75a8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x75a8d8` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x75a8d8` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 125 | `0x75a8dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x75a8e8` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000257, 8)` | Direct function call |
| 127 | `0x75a8e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x75a8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x75a8e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 130 | `0x75a8e8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 300 | 450 | 150 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 132 | 445 | 313 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 154 | 300 | 146 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 76 | 425 | 349 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 86 | 429 | 343 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 95 | 433 | 338 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 41 | 481 | 440 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 453 | 473 | 20 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 470 | 436 |
| this_01 | (register, 0x4000, 8) | ? | — | 162 | 480 | 318 |
| this_01 | (register, 0x4000, 8) | ? | — | 74 | 423 | 349 |
| this_01 | (register, 0x4000, 8) | ? | — | 93 | 430 | 337 |
| this_01 | (register, 0x4000, 8) | ? | — | 161 | 299 | 138 |
| this | (register, 0x4000, 8) | ? | — | 414 | 482 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillCriminal * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x75a8c0 | PTRSUB@0x75a8c0, PTRSUB@0x75a8c8 |
| this_01 | (register, 0x4000, 8) | 0x75a8d0 | INT_NOTEQUAL@0x75a8d0, CAST@0x75a8d8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 53

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75a7d0 | — |
| block_1 | BlockNode | B1 | 0x75a7fc | — |
| block_2 | BlockNode | B2 | 0x75a800 | — |
| block_3 | BlockNode | B3 | 0x75a80c | — |
| block_4 | BlockNode | B4 | 0x75a848 | — |
| block_5 | BlockNode | B5 | 0x75a874 | — |
| block_6 | BlockNode | B6 | 0x75a8b4 | — |
| block_7 | BlockNode | B7 | 0x75a8c0 | — |
| block_8 | BlockNode | B8 | 0x75a8d0 | — |
| block_9 | BlockNode | B9 | 0x75a8d4 | — |
| block_10 | BlockNode | B10 | 0x75a8dc | — |
| stmt_0 | StmtNode | store | 0x75a7f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x100001f6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75a7f0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x75a7f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x93aed8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75a7f0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75a7f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75a7f0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75a7f0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000036, 8) | — | — |
| stmt_14 | StmtNode | load | 0x75a7f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75a7f4 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75a7f8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x75a7f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x75a800, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x75a7fc | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001fe, 8), (unique, 0x10000206, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75a7fc | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x75a7fc | 13 |
| expr_27 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75a7fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000206, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75a800 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | load | 0x75a804 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75a804 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75a808 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x75a808 | 19 |
| expr_39 | ExprNode | None (ram, 0x75a8dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | store | 0x75a818 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x75a818 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x75a818 | 22 |
| expr_45 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75a818 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x6b8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x75a81c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75a820 | 25 |
| expr_51 | ExprNode | (unique, 0x10000066, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75a820 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000066, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | load | 0x75a824 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75a824 | 28 |
| expr_57 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75a828 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_60 | StmtNode | store | 0x75a82c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75a82c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x75a82c | 32 |
| expr_65 | ExprNode | (unique, 0x10000216, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x75a830 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x75a838 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x75a838 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75a838 | 36 |
| expr_73 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75a838 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000076, 8), (const, 0x978, 8) | — | — |
| stmt_76 | StmtNode | load | 0x75a83c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x75a840 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75a840 | 40 |
| expr_81 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75a840 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0x708, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75a844 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x75a844 | 43 |
| expr_87 | ExprNode | None (ram, 0x75a8d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | store | 0x75a848 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x75a848 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x75a848 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x618, 8) | — | — |
| stmt_94 | StmtNode | load | 0x75a84c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x75a850 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75a850 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75a850 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x708, 8) | — | — |
| stmt_102 | StmtNode | load | 0x75a854 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75a854 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75a858 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (unique, 0x1000021e, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75a858 | 54 |
| expr_109 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | store | 0x75a85c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000226, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75a85c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x75a85c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75a85c | 58 |
| expr_117 | ExprNode | (unique, 0x10000226, 8) (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | load | 0x75a860 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x75a864 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75a864 | 61 |
| expr_123 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75a864 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x708, 8) | — | — |
| stmt_126 | StmtNode | load | 0x75a868 | 63 |
| expr_127 | ExprNode | (unique, 0x1000022e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75a868 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75a868 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75a86c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x75a870 | 67 |
| expr_135 | ExprNode | None (ram, 0x75a8d0, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | store | 0x75a878 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x75a878 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x75a878 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75a878 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x29, 8) | — | — |
| stmt_144 | StmtNode | load | 0x75a87c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x75a884 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75a884 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75a884 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x708, 8) | — | — |
| stmt_152 | StmtNode | store | 0x75a888 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x75a888 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x75a888 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75a888 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f6, 8), (const, 0x2a, 8) | — | — |
| stmt_160 | StmtNode | load | 0x75a88c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x75a894 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75a894 | 82 |
| expr_165 | ExprNode | (unique, 0x10000106, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75a894 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x708, 8) | — | — |
| stmt_168 | StmtNode | store | 0x75a898 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x75a898 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x75a898 | 86 |
| expr_173 | ExprNode | (unique, 0x10000116, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75a898 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000116, 8), (const, 0x40, 8) | — | — |
| stmt_176 | StmtNode | load | 0x75a89c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x75a8a0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75a8a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000126, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75a8a0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000126, 8), (const, 0x708, 8) | — | — |
| stmt_184 | StmtNode | load | 0x75a8a4 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75a8a4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75a8a4 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75a8a4 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ce, 8), (const, 0x5a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75a8a8 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000236, 1), (const, 0xf8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x75a8a8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000236, 1) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x75a8ac | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x75a8b0 | 99 |
| expr_199 | ExprNode | None (ram, 0x75a8c0, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | call | 0x75a8b4 | 100 |
| expr_201 | ExprNode | None (ram, 0x32df30, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75a8b4 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_204 | StmtNode | load | 0x75a8b8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x75a8bc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75a8bc | 104 |
| expr_209 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75a8bc | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x708, 8) | — | — |
| stmt_212 | StmtNode | load | 0x75a8c0 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x75a8c0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75a8c0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x75a8c0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75a8c4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x10000237, 8), (const, 0xffff7fffffffffff, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75a8c4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000237, 8) (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | store | 0x75a8c8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75a8c8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x75a8c8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75a8c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | load | 0x75a8cc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75a8d0 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x75a8d0 | 118 |
| expr_237 | ExprNode | None (ram, 0x75a8dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x75a8d0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x75a8d0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | call | 0x75a8d8 | 121 |
| expr_243 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000247, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75a8d8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x75a8d8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x75a8d8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000024f, 8) (register, 0x40a0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75a8dc | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | call | 0x75a8e8 | 126 |
| expr_253 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000257, 8) | — | — |
| stmt_254 | StmtNode | return | 0x75a8e8 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75a8e8 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x75a8e8 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x75a8e8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75a7f0 | *((unique, 0x100001e6, 8)) = (unique, 0x100001f6, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x100001f6, 8) | exact |
| 1 | 0x75a7f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 2 | 0x75a7f0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x93aed8, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x93aed8, 8) | inferred |
| 3 | 0x75a7f0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75a7f0 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75a7f0 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75a7f0 | (unique, 0x100001f6, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x100001f6, 8) | (unique, 0x10000036, 8) | inferred |
| 7 | 0x75a7f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x75a7f4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x75a7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75a7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x75a800, 1) |  | (ram, 0x75a800, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x75a7fc | (ram, 0x32e120, 8)((unique, 0x100001fe, 8), (unique, 0x10000206, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001fe, 8), (unique, 0x10000206, 8) | inferred |
| 12 | 0x75a7fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 13 | 0x75a7fc | (unique, 0x100001fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x75a7fc | (unique, 0x10000206, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000206, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x75a800 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x75a804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 17 | 0x75a804 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x75a808 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75a808 | if ((unique, 0x31600, 1)) goto (ram, 0x75a8dc, 1) |  | (ram, 0x75a8dc, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x75a818 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 21 | 0x75a818 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 22 | 0x75a818 | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75a818 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x6b8, 8) | inferred |
| 24 | 0x75a81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 25 | 0x75a820 | (unique, 0x10000066, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75a820 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000066, 8), (const, 0x584, 8) | inferred |
| 27 | 0x75a824 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 28 | 0x75a824 | (unique, 0x1000020e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020e, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x75a828 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 30 | 0x75a82c | *((unique, 0x10000216, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (register, 0x4048, 8) | exact |
| 31 | 0x75a82c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 32 | 0x75a82c | (unique, 0x10000216, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000216, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x75a830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 34 | 0x75a838 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 35 | 0x75a838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 36 | 0x75a838 | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x75a838 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x978, 8)) | (unique, 0xc000, 8) | (unique, 0x10000076, 8), (const, 0x978, 8) | inferred |
| 38 | 0x75a83c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 39 | 0x75a840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x75a840 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x75a840 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0x708, 8) | inferred |
| 42 | 0x75a844 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75a844 | if ((unique, 0x31600, 1)) goto (ram, 0x75a8d0, 1) |  | (ram, 0x75a8d0, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x75a848 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 45 | 0x75a848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 46 | 0x75a848 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x618, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x618, 8) | inferred |
| 47 | 0x75a84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 48 | 0x75a850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x75a850 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75a850 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x708, 8) | inferred |
| 51 | 0x75a854 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x75a854 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 53 | 0x75a858 | (register, 0x4048, 8) = int_and((unique, 0x1000021e, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x1000021e, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 54 | 0x75a858 | (unique, 0x1000021e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000021e, 8) | (register, 0x4048, 8) | inferred |
| 55 | 0x75a85c | *((unique, 0xc200, 8)) = (unique, 0x10000226, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000226, 8) | exact |
| 56 | 0x75a85c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 57 | 0x75a85c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 58 | 0x75a85c | (unique, 0x10000226, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000226, 8) | (register, 0x4048, 8) | inferred |
| 59 | 0x75a860 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 60 | 0x75a864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x75a864 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x75a864 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x708, 8) | inferred |
| 63 | 0x75a868 | (unique, 0x1000022e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000022e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x75a868 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 65 | 0x75a868 | (register, 0x4048, 8) = cast((unique, 0x1000022e, 8)) | (register, 0x4048, 8) | (unique, 0x1000022e, 8) | inferred |
| 66 | 0x75a86c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x75a870 | if ((register, 0x108, 1)) goto (ram, 0x75a8d0, 1) |  | (ram, 0x75a8d0, 1), (register, 0x108, 1) | inferred |
| 68 | 0x75a878 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 69 | 0x75a878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 70 | 0x75a878 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 71 | 0x75a878 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x29, 8) | inferred |
| 72 | 0x75a87c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 73 | 0x75a884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x75a884 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x75a884 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x708, 8) | inferred |
| 76 | 0x75a888 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 77 | 0x75a888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 78 | 0x75a888 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 79 | 0x75a888 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f6, 8), (const, 0x2a, 8) | inferred |
| 80 | 0x75a88c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 81 | 0x75a894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x75a894 | (unique, 0x10000106, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x75a894 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x708, 8) | inferred |
| 84 | 0x75a898 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 85 | 0x75a898 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 86 | 0x75a898 | (unique, 0x10000116, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000116, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 87 | 0x75a898 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000116, 8), (const, 0x40, 8) | inferred |
| 88 | 0x75a89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 89 | 0x75a8a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x75a8a0 | (unique, 0x10000126, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x75a8a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000126, 8), (const, 0x708, 8) | inferred |
| 92 | 0x75a8a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x75a8a4 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x75a8a4 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 95 | 0x75a8a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ce, 8), (const, 0x5a, 8) | inferred |
| 96 | 0x75a8a8 | (unique, 0x24300, 1) = int_and((unique, 0x10000236, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000236, 1), (const, 0xf8, 1) | inferred |
| 97 | 0x75a8a8 | (unique, 0x10000236, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000236, 1) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x75a8ac | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 99 | 0x75a8b0 | if ((register, 0x108, 1)) goto (ram, 0x75a8c0, 1) |  | (ram, 0x75a8c0, 1), (register, 0x108, 1) | inferred |
| 100 | 0x75a8b4 | (ram, 0x32df30, 8)((register, 0x4000, 8)) |  | (ram, 0x32df30, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x75a8b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 102 | 0x75a8b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 103 | 0x75a8bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x75a8bc | (unique, 0x10000146, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x75a8bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x708, 8) | inferred |
| 106 | 0x75a8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x75a8c0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x75a8c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x75a8c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 110 | 0x75a8c4 | (register, 0x4040, 8) = int_and((unique, 0x10000237, 8), (const, 0xffff7fffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000237, 8), (const, 0xffff7fffffffffff, 8) | inferred |
| 111 | 0x75a8c4 | (unique, 0x10000237, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000237, 8) | (register, 0x4040, 8) | inferred |
| 112 | 0x75a8c8 | *((unique, 0xc200, 8)) = (unique, 0x1000023f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000023f, 8) | exact |
| 113 | 0x75a8c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 114 | 0x75a8c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 115 | 0x75a8c8 | (unique, 0x1000023f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000023f, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x75a8cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 117 | 0x75a8d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x75a8d0 | if ((unique, 0x31600, 1)) goto (ram, 0x75a8dc, 1) |  | (ram, 0x75a8dc, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x75a8d0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x75a8d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 121 | 0x75a8d8 | (ram, 0x32e120, 8)((unique, 0x10000247, 8), (unique, 0x1000024f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000247, 8), (unique, 0x1000024f, 8) | inferred |
| 122 | 0x75a8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 123 | 0x75a8d8 | (unique, 0x10000247, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x75a8d8 | (unique, 0x1000024f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000024f, 8) | (register, 0x40a0, 8) | inferred |
| 125 | 0x75a8dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x75a8e8 | (ram, 0x31e360, 8)((unique, 0x10000257, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000257, 8) | inferred |
| 127 | 0x75a8e8 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x75a8e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 129 | 0x75a8e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 130 | 0x75a8e8 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x75a7d0\n0x75a7f8"]
    BB1["Block 1\n0x75a7fc\n0x75a7fc"]
    BB2["Block 2\n0x75a800\n0x75a808"]
    BB3["Block 3\n0x75a80c\n0x75a844"]
    BB4["Block 4\n0x75a848\n0x75a870"]
    BB5["Block 5\n0x75a874\n0x75a8b0"]
    BB6["Block 6\n0x75a8b4\n0x75a8bc"]
    BB7["Block 7\n0x75a8c0\n0x75a8cc"]
    BB8["Block 8\n0x75a8d0\n0x75a8d0"]
    BB9["Block 9\n0x75a8d4\n0x75a8d8"]
    BB10["Block 10\n0x75a8dc\n0x75a8e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a7d0 | 0x75a7f8 | 0 | 2 |
| 1 | 0x75a7fc | 0x75a7fc | 1 | 1 |
| 2 | 0x75a800 | 0x75a808 | 2 | 2 |
| 3 | 0x75a80c | 0x75a844 | 1 | 2 |
| 4 | 0x75a848 | 0x75a870 | 1 | 2 |
| 5 | 0x75a874 | 0x75a8b0 | 1 | 2 |
| 6 | 0x75a8b4 | 0x75a8bc | 1 | 1 |
| 7 | 0x75a8c0 | 0x75a8cc | 2 | 1 |
| 8 | 0x75a8d0 | 0x75a8d0 | 3 | 2 |
| 9 | 0x75a8d4 | 0x75a8d8 | 1 | 1 |
| 10 | 0x75a8dc | 0x75a8e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x75a7d0\n0x75a7fb"]
    BB1["Block 1\n0x75a7fc\n0x75a7ff"]
    BB2["Block 2\n0x75a800\n0x75a80b"]
    BB3["Block 3\n0x75a80c\n0x75a847"]
    BB4["Block 4\n0x75a848\n0x75a873"]
    BB5["Block 5\n0x75a874\n0x75a8b3"]
    BB6["Block 6\n0x75a8b4\n0x75a8bf"]
    BB7["Block 7\n0x75a8c0\n0x75a8cf"]
    BB8["Block 8\n0x75a8d0\n0x75a8d3"]
    BB9["Block 9\n0x75a8d4\n0x75a8db"]
    BB10["Block 10\n0x75a8dc\n0x75a8eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75a7d0 | 0x75a7fb | 11 |
| 1 | 0x75a7fc | 0x75a7ff | 1 |
| 2 | 0x75a800 | 0x75a80b | 3 |
| 3 | 0x75a80c | 0x75a847 | 15 |
| 4 | 0x75a848 | 0x75a873 | 11 |
| 5 | 0x75a874 | 0x75a8b3 | 16 |
| 6 | 0x75a8b4 | 0x75a8bf | 3 |
| 7 | 0x75a8c0 | 0x75a8cf | 4 |
| 8 | 0x75a8d0 | 0x75a8d3 | 1 |
| 9 | 0x75a8d4 | 0x75a8db | 2 |
| 10 | 0x75a8dc | 0x75a8eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001e6, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32df30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexKillCriminal["~CTaskComplexKillCriminal"]
    _CTaskComplexKillCriminal_caller["~CTaskComplexKillCriminal"]
    _CTaskComplexKillCriminal_caller --> _CTaskComplexKillCriminal
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexKillCriminal -->|"call"| CleanUpOldReference_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    _CTaskComplexKillCriminal -->|"call"| JoinCarWithRoadSystem_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexKillCriminal -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexKillCriminal -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x75a8ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75a7fc` | No | Yes | CleanUpOldReference |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x75a8b4` | No | Yes | JoinCarWithRoadSystem |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75a8d8` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x75a8e8` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883da0` | — | — | INDIRECTION | No | Yes |
| `0x8ff858` | — | — | DATA | No | Yes |
| `0x75a8fc` | CTaskComplexKillCriminal::~CTaskComplexKillCriminal | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93aed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillCriminal::~CTaskComplexKillCriminal | CTaskComplexKillCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
