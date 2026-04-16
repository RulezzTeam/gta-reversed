# Function: `Clone`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee8fc` |
| **Signature** | `CTask * Clone(CTaskComplexKillPedOnFoot * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6ee8fc` .. `0x6ee9ef` |

## Function Metadata

**Comment:**

TaskAttack.h:800
DWARF DIE: ebd0fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexKillPedOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee8fc
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: CTask * Clone(CTaskComplexKillPedOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: byte | byte
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:800
   DWARF DIE: ebd0fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexKillPedOnFoot * this) */

CTask * __thiscall CTaskComplexKillPedOnFoot::Clone(CTaskComplexKillPedOnFoot *this)

{
  byte bVar1;
  CPed *this_00;
  CTask *pCVar2;
  int32 iVar3;
  uint32 uVar4;
  int8 iVar5;
  CTaskComplex *this_01;
  CTask **ppAddress;
  byte bVar6;
  
                    /* Unresolved local var: CTaskComplexKillPedOnFoot * p@[???] */
  this_01 = CTask::operator_new(0x50);
  iVar3 = this->m_nDuration;
  this_00 = this->m_pTargetPed;
  pCVar2 = *(CTask **)&this->m_nDuckingConditions;
  uVar4 = this->m_nPercentageDuckChance;
  iVar5 = this->m_nCompetence;
                    /* Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
  CTaskComplex::CTaskComplex(this_01);
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
  bVar6 = *(byte *)&this_01[1].super_CTask._vptr_CTask & 0x8b | 4;
  *(byte *)&this_01[1].super_CTask._vptr_CTask = bVar6;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_00;
  this_01[1].m_pSubTask = pCVar2;
  *(uint32 *)&this_01[2].super_CTask._vptr_CTask = uVar4;
  *(int8 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = iVar5;
  *(int32 *)((long)&this_01[2].super_CTask.m_pParent + 4) = iVar3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_01[3].super_CTask._vptr_CTask = 0;
  this_01[2].m_pSubTask = (CTask *)0x0;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
    bVar6 = *(byte *)&this_01[1].super_CTask._vptr_CTask;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar4 = CTimer::m_snTimeInMilliseconds;
  *(byte *)&this_01[1].super_CTask._vptr_CTask = bVar6 & 0xf7;
  *(uint32 *)&this_01[2].super_CTask.m_pParent = uVar4;
  bVar1 = this->field_0x18 & 0x10;
  *(byte *)&this_01[1].super_CTask._vptr_CTask = bVar1 | bVar6 & 0xe7;
  *(byte *)&this_01[1].super_CTask._vptr_CTask = bVar1 | bVar6 & 199 | this->field_0x18 & 0x20;
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee91c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x6ee91c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6ee920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6ee920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ee924` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x6ee924` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 6 | `0x6ee924` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ee924` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ee924` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 9 | `0x6ee928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6ee928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ee92c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6ee92c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ee934` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6ee934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6ee940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 16 | `0x6ee940` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6ee940` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ee940` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ee940` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 20 | `0x6ee94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100001f2, 8)` | Store value to memory address |
| 21 | `0x6ee94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ee94c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ee94c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ee94c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ee94c` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 26 | `0x6ee954` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 27 | `0x6ee958` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 28 | `0x6ee95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 29 | `0x6ee95c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6ee95c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6ee95c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ee95c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ee95c` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 34 | `0x6ee960` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000202, 8)` | Store value to memory address |
| 35 | `0x6ee960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6ee960` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6ee960` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ee960` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ee960` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 40 | `0x6ee964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 41 | `0x6ee964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6ee964` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6ee964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ee968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x6ee968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6ee968` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6ee968` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ee968` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ee968` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 50 | `0x6ee96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 51 | `0x6ee96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6ee96c` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6ee96c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ee96c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ee96c` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x6ee96c` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 57 | `0x6ee96c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 58 | `0x6ee970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x6ee970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6ee970` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6ee970` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ee970` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ee970` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x6ee970` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 65 | `0x6ee970` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 66 | `0x6ee974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 2)` | Store value to memory address |
| 67 | `0x6ee974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6ee974` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6ee974` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ee974` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ee974` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 72 | `0x6ee978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x6ee978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6ee978` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6ee978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ee97c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x6ee97c` | **CBRANCH** | `` | `(ram, 0x6ee98c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6ee984` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000023a, 8), (unique, 0x10000242, 8)` | Direct function call |
| 79 | `0x6ee984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6ee984` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 81 | `0x6ee984` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x6ee988` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 83 | `0x6ee988` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6ee988` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6ee988` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ee988` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 87 | `0x6ee98c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6ee98c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6ee98c` | **COPY** | `(unique, 0x100001de, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x6ee998` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 91 | `0x6ee99c` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xe7, 1)` | Bitwise AND |
| 92 | `0x6ee9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 93 | `0x6ee9a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6ee9a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6ee9a4` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6ee9a4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ee9a4` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 98 | `0x6ee9ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x6ee9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x100001de, 4)` | Store value to memory address |
| 100 | `0x6ee9b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6ee9b0` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6ee9b0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6ee9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6ee9b0` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 105 | `0x6ee9b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x6ee9b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ee9b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 108 | `0x6ee9bc` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 109 | `0x6ee9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 110 | `0x6ee9c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ee9c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6ee9c0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ee9c0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ee9c0` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 115 | `0x6ee9c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x6ee9c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ee9c8` | **INT_OR** | `(unique, 0x24900, 1)` | `(unique, 0x24300, 1), (unique, 0x1000001d, 1)` | Bitwise OR |
| 118 | `0x6ee9c8` | **INT_AND** | `(unique, 0x1000001d, 1)` | `(register, 0x4040, 1), (const, 0xc7, 1)` | Bitwise AND |
| 119 | `0x6ee9cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 120 | `0x6ee9d0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 121 | `0x6ee9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 122 | `0x6ee9d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6ee9d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6ee9d4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6ee9d4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6ee9d4` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 127 | `0x6ee9ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000272, 8)` | Return from current function |
| 128 | `0x6ee9ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 129 | `0x6ee9ec` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 105 | 265 | 160 |
| bVar6 | (unique, 0x59b00, 1) | ? | — | 79 | 265 | 186 |
| bVar6 | (register, 0x4040, 1) | ? | — | 265 | 355 | 90 |
| ppAddress | (register, 0x4008, 8) | ? | — | 82 | 443 | 361 |
| this | (register, 0x4000, 8) | ? | — | 375 | 412 | 37 |
| this_01 | (register, 0x4000, 8) | ? | — | 37 | 413 | 376 |
| iVar5 | (unique, 0x4a100, 1) | ? | — | 51 | 89 | 38 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 48 | 86 | 38 |
| uVar4 | (unique, 0x100001de, 4) | ? | — | 124 | 430 | 306 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 39 | 91 | 52 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 44 | 84 | 40 |
| this_00 | (unique, 0x48400, 8) | ? | — | 42 | 442 | 400 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 271 | 292 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (register, 0x4040, 1) | 0x6ee98c | INT_AND@0x6ee998, INT_AND@0x6ee99c, INT_AND@0x6ee9c8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 54

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee8fc | — |
| block_1 | BlockNode | B1 | 0x6ee980 | — |
| block_2 | BlockNode | B2 | 0x6ee98c | — |
| stmt_0 | StmtNode | call | 0x6ee91c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ee91c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6ee920 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ee920 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6ee924 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ee924 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ee924 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ee924 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ee924 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6ee928 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ee928 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6ee92c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ee92c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6ee934 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ee934 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6ee940 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ea, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ee940 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ee940 | 17 |
| expr_35 | ExprNode | (unique, 0x10000056, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ee940 | 18 |
| expr_37 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ee940 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000166, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6ee94c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ee94c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ee94c | 22 |
| expr_45 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ee94c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ee94c | 24 |
| expr_49 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ee94c | 25 |
| expr_51 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ee954 | 26 |
| expr_53 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ee958 | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_56 | StmtNode | store | 0x6ee95c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x59b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ee95c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ee95c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ee95c | 31 |
| expr_63 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ee95c | 32 |
| expr_65 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ee95c | 33 |
| expr_67 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000176, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6ee960 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000202, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ee960 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee960 | 36 |
| expr_73 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ee960 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ee960 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ee960 | 39 |
| expr_79 | ExprNode | (unique, 0x10000202, 8) (unique, 0x48400, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6ee964 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ee964 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ee964 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ee964 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6ee968 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ee968 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ee968 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ee968 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ee968 | 48 |
| expr_97 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ee968 | 49 |
| expr_99 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000186, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6ee96c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ee96c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ee96c | 52 |
| expr_105 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ee96c | 53 |
| expr_107 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ee96c | 54 |
| expr_109 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ee96c | 55 |
| expr_111 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ee96c | 56 |
| expr_113 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ee96c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6ee970 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ee970 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ee970 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ee970 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ee970 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ee970 | 63 |
| expr_127 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ee970 | 64 |
| expr_129 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ee970 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6ee974 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ee974 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ee974 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ee974 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ee974 | 70 |
| expr_141 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ee974 | 71 |
| expr_143 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6ee978 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ee978 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ee978 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ee978 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ee97c | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6ee97c | 77 |
| expr_155 | ExprNode | None (ram, 0x6ee98c, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x6ee984 | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ee984 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ee984 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x48400, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ee984 | 81 |
| expr_163 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6ee988 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ee988 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ee988 | 84 |
| expr_169 | ExprNode | (unique, 0x10000106, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ee988 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ee988 | 86 |
| expr_173 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ee98c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ee98c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ee98c | 89 |
| expr_179 | ExprNode | (unique, 0x100001de, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ee998 | 90 |
| expr_181 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ee99c | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xe7, 1) | — | — |
| stmt_184 | StmtNode | store | 0x6ee9a4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x24900, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ee9a4 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ee9a4 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ee9a4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000116, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ee9a4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ee9a4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100001be, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ee9ac | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6ee9b0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x100001de, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ee9b0 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ee9b0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ee9b0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ee9b0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ee9b0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6ee9b4 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ee9b4 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ee9b8 | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ee9bc | 108 |
| expr_217 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_218 | StmtNode | store | 0x6ee9c0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x5a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ee9c0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ee9c0 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ee9c0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000146, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ee9c0 | 113 |
| expr_227 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ee9c0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6ee9c4 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ee9c4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ee9c8 | 117 |
| expr_235 | ExprNode | (unique, 0x24900, 1) (unique, 0x24300, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ee9c8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000001d, 1) (register, 0x4040, 1), (const, 0xc7, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ee9cc | 119 |
| expr_239 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ee9d0 | 120 |
| expr_241 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (unique, 0x24300, 1) | — | — |
| stmt_242 | StmtNode | store | 0x6ee9d4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x5a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ee9d4 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ee9d4 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ee9d4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ee9d4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ee9d4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_254 | StmtNode | return | 0x6ee9ec | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (unique, 0x10000272, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ee9ec | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ee9ec | 129 |
| expr_259 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee91c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x6ee91c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 2 | 0x6ee920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6ee920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 4 | 0x6ee924 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x6ee924 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 6 | 0x6ee924 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6ee924 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6ee924 | (unique, 0x100001e2, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100001e2, 8) | (unique, 0x48500, 8) | inferred |
| 9 | 0x6ee928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6ee928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6ee92c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6ee92c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 13 | 0x6ee934 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6ee934 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 15 | 0x6ee940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 16 | 0x6ee940 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6ee940 | (unique, 0x10000056, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ee940 | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6ee940 | (unique, 0x100001ea, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000166, 8) | inferred |
| 20 | 0x6ee94c | *((unique, 0x1000016e, 8)) = (unique, 0x100001f2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100001f2, 8) | exact |
| 21 | 0x6ee94c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 22 | 0x6ee94c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 23 | 0x6ee94c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ee94c | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ee94c | (unique, 0x100001f2, 8) = cast((unique, 0x1000001e, 8)) | (unique, 0x100001f2, 8) | (unique, 0x1000001e, 8) | inferred |
| 26 | 0x6ee954 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 27 | 0x6ee958 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 28 | 0x6ee95c | *((unique, 0x100001fa, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x59b00, 1) | exact |
| 29 | 0x6ee95c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x6ee95c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6ee95c | (unique, 0x1000006e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ee95c | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6ee95c | (unique, 0x100001fa, 8) = cast((unique, 0x10000176, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000176, 8) | inferred |
| 34 | 0x6ee960 | *((register, 0x4008, 8)) = (unique, 0x10000202, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000202, 8) | exact |
| 35 | 0x6ee960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 36 | 0x6ee960 | (unique, 0x10000076, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6ee960 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ee960 | (register, 0x4008, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6ee960 | (unique, 0x10000202, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000202, 8) | (unique, 0x48400, 8) | inferred |
| 40 | 0x6ee964 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 41 | 0x6ee964 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 42 | 0x6ee964 | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6ee964 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6ee968 | *((unique, 0x1000020a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x6ee968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 46 | 0x6ee968 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6ee968 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ee968 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ee968 | (unique, 0x1000020a, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000186, 8) | inferred |
| 50 | 0x6ee96c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 51 | 0x6ee96c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 52 | 0x6ee96c | (unique, 0x100000ae, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6ee96c | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ee96c | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6ee96c | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (const, 0x4, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x4, 8) | exact |
| 56 | 0x6ee96c | (unique, 0x10000212, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000018e, 8) | inferred |
| 57 | 0x6ee96c | (unique, 0xbc00, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8) | inferred |
| 58 | 0x6ee970 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x6ee970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 60 | 0x6ee970 | (unique, 0x100000c6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6ee970 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ee970 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6ee970 | (unique, 0x1000022a, 8) = (unique, 0x10000222, 8) + (const, 0x4, 8) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x4, 8) | exact |
| 64 | 0x6ee970 | (unique, 0x10000222, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000019e, 8) | inferred |
| 65 | 0x6ee970 | (unique, 0xc000, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8) | inferred |
| 66 | 0x6ee974 | *((unique, 0x10000232, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 2) | exact |
| 67 | 0x6ee974 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 68 | 0x6ee974 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6ee974 | (unique, 0x100000e6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ee974 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ee974 | (unique, 0x10000232, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001ae, 8) | inferred |
| 72 | 0x6ee978 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 73 | 0x6ee978 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 74 | 0x6ee978 | (unique, 0x100000ee, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6ee978 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x10, 8) | inferred |
| 76 | 0x6ee97c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6ee97c | if ((unique, 0x31600, 1)) goto (ram, 0x6ee98c, 1) |  | (ram, 0x6ee98c, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x6ee984 | (ram, 0x325aa0, 8)((unique, 0x1000023a, 8), (unique, 0x10000242, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | inferred |
| 79 | 0x6ee984 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 80 | 0x6ee984 | (unique, 0x1000023a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000023a, 8) | (unique, 0x48400, 8) | inferred |
| 81 | 0x6ee984 | (unique, 0x10000242, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x6ee988 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 83 | 0x6ee988 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 84 | 0x6ee988 | (unique, 0x10000106, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6ee988 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6ee988 | (unique, 0x1000024a, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001b6, 8) | inferred |
| 87 | 0x6ee98c | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 88 | 0x6ee98c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x6ee98c | (unique, 0x100001de, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001de, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x6ee998 | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 91 | 0x6ee99c | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xe7, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xe7, 1) | inferred |
| 92 | 0x6ee9a4 | *((unique, 0x10000252, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x24900, 1) | exact |
| 93 | 0x6ee9a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 94 | 0x6ee9a4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 95 | 0x6ee9a4 | (unique, 0x10000116, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6ee9a4 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ee9a4 | (unique, 0x10000252, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x10000252, 8) | (unique, 0x100001be, 8) | inferred |
| 98 | 0x6ee9ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x6ee9b0 | *((unique, 0x1000025a, 8)) = (unique, 0x100001de, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x100001de, 4) | exact |
| 100 | 0x6ee9b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 101 | 0x6ee9b0 | (unique, 0x1000011e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 102 | 0x6ee9b0 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6ee9b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6ee9b0 | (unique, 0x1000025a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000025a, 8) | (unique, 0xc000, 8) | inferred |
| 105 | 0x6ee9b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x6ee9b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 107 | 0x6ee9b8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 108 | 0x6ee9bc | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 109 | 0x6ee9c0 | *((unique, 0x10000262, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x5a100, 1) | exact |
| 110 | 0x6ee9c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 111 | 0x6ee9c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 112 | 0x6ee9c0 | (unique, 0x10000146, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6ee9c0 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6ee9c0 | (unique, 0x10000262, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0x10000262, 8) | (unique, 0x100001ce, 8) | inferred |
| 115 | 0x6ee9c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x6ee9c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 117 | 0x6ee9c8 | (unique, 0x24900, 1) = int_or((unique, 0x24300, 1), (unique, 0x1000001d, 1)) | (unique, 0x24900, 1) | (unique, 0x24300, 1), (unique, 0x1000001d, 1) | inferred |
| 118 | 0x6ee9c8 | (unique, 0x1000001d, 1) = int_and((register, 0x4040, 1), (const, 0xc7, 1)) | (unique, 0x1000001d, 1) | (register, 0x4040, 1), (const, 0xc7, 1) | inferred |
| 119 | 0x6ee9cc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 120 | 0x6ee9d0 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24300, 1) | inferred |
| 121 | 0x6ee9d4 | *((unique, 0x1000026a, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x5a100, 1) | exact |
| 122 | 0x6ee9d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 123 | 0x6ee9d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6ee9d4 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6ee9d4 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6ee9d4 | (unique, 0x1000026a, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100001d6, 8) | inferred |
| 127 | 0x6ee9ec | return (unique, 0x10000272, 8) |  | (const, 0x0, 8), (unique, 0x10000272, 8) | inferred |
| 128 | 0x6ee9ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 129 | 0x6ee9ec | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee8fc\n0x6ee97c"]
    BB1["Block 1\n0x6ee980\n0x6ee988"]
    BB2["Block 2\n0x6ee98c\n0x6ee9ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee8fc | 0x6ee97c | 0 | 2 |
| 1 | 0x6ee980 | 0x6ee988 | 1 | 1 |
| 2 | 0x6ee98c | 0x6ee9ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee8fc\n0x6ee97f"]
    BB1["Block 1\n0x6ee980\n0x6ee98b"]
    BB2["Block 2\n0x6ee98c\n0x6ee9ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee8fc | 0x6ee97f | 33 |
| 1 | 0x6ee980 | 0x6ee98b | 3 |
| 2 | 0x6ee98c | 0x6ee9ef | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000252, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000272 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ee91c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ee934` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ee984` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f3f0` | — | — | INDIRECTION | No | Yes |
| `0x8ecba0` | — | — | DATA | No | Yes |
| `0x933ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexKillPedOnFoot::Clone | CTaskComplexKillPedOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
