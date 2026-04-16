# Function: `Clone`

> **Qualified Name:** `CTaskComplexStareAtPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d978` |
| **Signature** | `CTask * Clone(CTaskComplexStareAtPed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStareAtPed` |
| **Class** | `CTaskComplexStareAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x72d978` .. `0x72da23` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3197
DWARF DIE: f9cd8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexStareAtPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d978
 * Qualified namespace: CTaskComplexStareAtPed
 * Class / struct (namespace): CTaskComplexStareAtPed
 * Signature: CTask * Clone(CTaskComplexStareAtPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: IsEntityPointerValid @ 0x328240 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplexStareAtPed * | CTaskComplexStareAtPed
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3197
   DWARF DIE: f9cd8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexStareAtPed * this) */

CTask * __thiscall CTaskComplexStareAtPed::Clone(CTaskComplexStareAtPed *this)

{
  CTask **ppAddress;
  CPedGroup *pCVar1;
  CPed *pEntity;
  bool bVar2;
  CTaskComplex *this_00;
  int iVar3;
  
                    /* Unresolved local var: int32 time@[???] */
  if ((this->m_timer).m_bIsActive == '\0') {
    iVar3 = this->m_timeout;
  }
  else {
                    /* Begin: inline int32 GetTimeLeft(CTaskTimer * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar3 = ((this->m_timer).m_iDuration + (this->m_timer).m_iStartTime) -
            CTimer::m_snTimeInMilliseconds;
  }
  this_00 = CTask::operator_new(0x40);
  pCVar1 = this->m_pPedGroup;
  pEntity = this->m_pPed;
                    /* Begin: inline void CTaskComplexStareAtPed(CTaskComplexStareAtPed * this,
                       CPedGroup * pPedGroup, CPed * pPed, int32 timeout) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexStareAtPed_00938a48;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  bVar2 = IsEntityPointerValid((CEntity *)pEntity);
  ppAddress = &this_00[1].super_CTask.m_pParent;
  if (bVar2) {
    *ppAddress = (CTask *)pEntity;
    CEntity::RegisterReference((CEntity *)pEntity,(CEntity **)ppAddress);
  }
  else {
    *ppAddress = (CTask *)0x0;
  }
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  *(int *)&this_00[1].m_pSubTask = iVar3;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d98c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x72d98c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72d98c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72d990` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x72d990` | **CBRANCH** | `` | `(ram, 0x72d9b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72d998` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 6 | `0x72d998` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x72d998` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72d998` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72d998` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72d998` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72d9a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer addition |
| 12 | `0x72d9a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 13 | `0x72d9ac` | **BRANCH** | `` | `(ram, 0x72d9b4, 1)` | Unconditional jump to target address |
| 14 | `0x72d9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x72d9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72d9b4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x72d9b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 18 | `0x72d9b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x72d9bc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x72d9bc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 21 | `0x72d9bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72d9bc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72d9c4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x72d9c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x72d9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 26 | `0x72d9d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x72d9d4` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x72d9d4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72d9d4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72d9d4` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x72d9d4` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 32 | `0x72d9d4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 33 | `0x72d9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x72d9d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x72d9d8` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x72d9d8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72d9d8` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x72d9d8` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 39 | `0x72d9d8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 40 | `0x72d9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000160, 8)` | Store value to memory address |
| 41 | `0x72d9e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x72d9e0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x938a48, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72d9e0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72d9e0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72d9e0` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 46 | `0x72d9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000168, 8)` | Store value to memory address |
| 47 | `0x72d9e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x72d9e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x72d9e4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72d9e4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x72d9e4` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 52 | `0x72d9e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328240, 8), (unique, 0x10000170, 8)` | Direct function call |
| 53 | `0x72d9e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x72d9e8` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 55 | `0x72d9ec` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x72d9ec` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x72d9ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72d9f0` | **CBRANCH** | `` | `(ram, 0x72da04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x72d9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000178, 8)` | Store value to memory address |
| 60 | `0x72d9f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x72d9f8` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 62 | `0x72d9fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000180, 8), (unique, 0x10000188, 8)` | Direct function call |
| 63 | `0x72d9fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x72d9fc` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 65 | `0x72d9fc` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x72da00` | **BRANCH** | `` | `(ram, 0x72da08, 1)` | Unconditional jump to target address |
| 67 | `0x72da04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x72da04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x72da08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 2)` | Store value to memory address |
| 70 | `0x72da08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x72da08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x72da08` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x72da08` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72da08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72da08` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 76 | `0x72da0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 77 | `0x72da0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x72da0c` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x72da0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72da0c` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 81 | `0x72da10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x72da20` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001a0, 8)` | Return from current function |
| 83 | `0x72da20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 84 | `0x72da20` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (unique, 0x23700, 8) | ? | — | 106 | 338 | 232 |
| this | (register, 0x4000, 8) | ? | — | 295 | 303 | 8 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 142 | 248 | 106 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 52 | 248 | 196 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 115 | 248 | 133 |
| this_00 | (register, 0x4000, 8) | ? | — | 57 | 319 | 262 |
| bVar2 | (register, 0x4000, 1) | ? | — | 91 | 103 | 12 |
| pEntity | (unique, 0x48700, 8) | ? | — | 61 | 337 | 276 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 59 | 334 | 275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStareAtPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40a8, 4) | 0x72d9b4 | STORE@0x72da0c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d978 | — |
| block_1 | BlockNode | B1 | 0x72d9b0 | — |
| block_2 | BlockNode | B2 | 0x72d994 | — |
| block_3 | BlockNode | B3 | 0x72d9b4 | — |
| block_4 | BlockNode | B4 | 0x72da04 | — |
| block_5 | BlockNode | B5 | 0x72d9f4 | — |
| block_6 | BlockNode | B6 | 0x72da08 | — |
| stmt_0 | StmtNode | load | 0x72d98c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72d98c | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72d98c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d990 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x72d990 | 4 |
| expr_9 | ExprNode | None (ram, 0x72d9b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x72d998 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72d998 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72d998 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72d998 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72d998 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72d998 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d9a0 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d9a8 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x72d9ac | 13 |
| expr_27 | ExprNode | None (ram, 0x72d9b4, 1) | — | — |
| stmt_28 | StmtNode | load | 0x72d9b0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72d9b0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72d9b4 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | call | 0x72d9b8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72d9b8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | load | 0x72d9bc | 19 |
| expr_39 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x72d9bc | 20 |
| expr_41 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d9bc | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72d9bc | 22 |
| expr_45 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | call | 0x72d9c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d9c4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | store | 0x72d9d4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x72d9d4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x72d9d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72d9d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72d9d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72d9d4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72d9d4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000110, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72d9d4 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000148, 8) | — | — |
| stmt_66 | StmtNode | store | 0x72d9d8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72d9d8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72d9d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72d9d8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72d9d8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72d9d8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72d9d8 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000158, 8) | — | — |
| stmt_80 | StmtNode | store | 0x72d9e0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000160, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72d9e0 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72d9e0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x938a48, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72d9e0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72d9e0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72d9e0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000028, 8) | — | — |
| stmt_92 | StmtNode | store | 0x72d9e4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000168, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72d9e4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x72d9e4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72d9e4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72d9e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72d9e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000168, 8) (unique, 0x48400, 8) | — | — |
| stmt_104 | StmtNode | call | 0x72d9e8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x328240, 8), (unique, 0x10000170, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72d9e8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x72d9e8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000170, 8) (unique, 0x48700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72d9ec | 55 |
| expr_111 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72d9ec | 56 |
| expr_113 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72d9ec | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x72d9f0 | 58 |
| expr_117 | ExprNode | None (ram, 0x72da04, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | store | 0x72d9f8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000178, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72d9f8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x72d9f8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000178, 8) (unique, 0x48700, 8) | — | — |
| stmt_124 | StmtNode | call | 0x72d9fc | 62 |
| expr_125 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000180, 8), (unique, 0x10000188, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72d9fc | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x72d9fc | 64 |
| expr_129 | ExprNode | (unique, 0x10000180, 8) (unique, 0x48700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72d9fc | 65 |
| expr_131 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x72da00 | 66 |
| expr_133 | ExprNode | None (ram, 0x72da08, 1) | — | — |
| stmt_134 | StmtNode | store | 0x72da04 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72da04 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_138 | StmtNode | store | 0x72da08 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x72da08 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x72da08 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x72da08 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72da08 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72da08 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72da08 | 75 |
| expr_151 | ExprNode | (unique, 0x10000190, 8) (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | store | 0x72da0c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x40a8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x72da0c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x72da0c | 78 |
| expr_157 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72da0c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72da0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72da10 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x72da20 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (unique, 0x100001a0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72da20 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x72da20 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d98c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x72d98c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x72d98c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 3 | 0x72d990 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x72d990 | if ((unique, 0x31500, 1)) goto (ram, 0x72d9b0, 1) |  | (ram, 0x72d9b0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x72d998 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 6 | 0x72d998 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x72d998 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x72d998 | (unique, 0x10000048, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72d998 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x72d998 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x72d9a0 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 12 | 0x72d9a8 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | exact |
| 13 | 0x72d9ac | branch((ram, 0x72d9b4, 1)) |  | (ram, 0x72d9b4, 1) | inferred |
| 14 | 0x72d9b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x72d9b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x72d9b4 | (register, 0x40a8, 4) = phi((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x72d9b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 18 | 0x72d9b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 19 | 0x72d9bc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x72d9bc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 21 | 0x72d9bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x72d9bc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x72d9c4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x72d9c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 25 | 0x72d9d4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 26 | 0x72d9d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x72d9d4 | (unique, 0x10000078, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 28 | 0x72d9d4 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 29 | 0x72d9d4 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72d9d4 | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (const, 0x4, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | exact |
| 31 | 0x72d9d4 | (unique, 0x10000140, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000110, 8) | inferred |
| 32 | 0x72d9d4 | (unique, 0xbe00, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000148, 8) | inferred |
| 33 | 0x72d9d8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 34 | 0x72d9d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 35 | 0x72d9d8 | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 36 | 0x72d9d8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |
| 37 | 0x72d9d8 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x4, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | exact |
| 38 | 0x72d9d8 | (unique, 0x10000150, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000098, 8) | inferred |
| 39 | 0x72d9d8 | (unique, 0xcb00, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000158, 8) | inferred |
| 40 | 0x72d9e0 | *((unique, 0x10000120, 8)) = (unique, 0x10000160, 8) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000160, 8) | exact |
| 41 | 0x72d9e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 42 | 0x72d9e0 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x938a48, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x938a48, 8) | inferred |
| 43 | 0x72d9e0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72d9e0 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x72d9e0 | (unique, 0x10000160, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000028, 8) | inferred |
| 46 | 0x72d9e4 | *((unique, 0x10000128, 8)) = (unique, 0x10000168, 8) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000168, 8) | exact |
| 47 | 0x72d9e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 48 | 0x72d9e4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 49 | 0x72d9e4 | (unique, 0x100000b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72d9e4 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x72d9e4 | (unique, 0x10000168, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000168, 8) | (unique, 0x48400, 8) | inferred |
| 52 | 0x72d9e8 | (register, 0x4000, 1) = (ram, 0x328240, 8)((unique, 0x10000170, 8)) | (register, 0x4000, 1) | (ram, 0x328240, 8), (unique, 0x10000170, 8) | inferred |
| 53 | 0x72d9e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 54 | 0x72d9e8 | (unique, 0x10000170, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000170, 8) | (unique, 0x48700, 8) | inferred |
| 55 | 0x72d9ec | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 56 | 0x72d9ec | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x72d9ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x72d9f0 | if ((register, 0x4000, 1)) goto (ram, 0x72da04, 1) |  | (ram, 0x72da04, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x72d9f8 | *((unique, 0x23700, 8)) = (unique, 0x10000178, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000178, 8) | exact |
| 60 | 0x72d9f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 61 | 0x72d9f8 | (unique, 0x10000178, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000178, 8) | (unique, 0x48700, 8) | inferred |
| 62 | 0x72d9fc | (ram, 0x325aa0, 8)((unique, 0x10000180, 8), (unique, 0x10000188, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000180, 8), (unique, 0x10000188, 8) | inferred |
| 63 | 0x72d9fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 64 | 0x72d9fc | (unique, 0x10000180, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000180, 8) | (unique, 0x48700, 8) | inferred |
| 65 | 0x72d9fc | (unique, 0x10000188, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x72da00 | branch((ram, 0x72da08, 1)) |  | (ram, 0x72da08, 1) | inferred |
| 67 | 0x72da04 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 68 | 0x72da04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 69 | 0x72da08 | *((unique, 0x10000190, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 2) | exact |
| 70 | 0x72da08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 71 | 0x72da08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 72 | 0x72da08 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 73 | 0x72da08 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x72da08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 75 | 0x72da08 | (unique, 0x10000190, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000190, 8) | (unique, 0xbe00, 8) | inferred |
| 76 | 0x72da0c | *((unique, 0x10000198, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x40a8, 4) | exact |
| 77 | 0x72da0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 78 | 0x72da0c | (unique, 0x100000f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 79 | 0x72da0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x10, 8) | inferred |
| 80 | 0x72da0c | (unique, 0x10000198, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000198, 8) | (unique, 0xc000, 8) | inferred |
| 81 | 0x72da10 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x72da20 | return (unique, 0x100001a0, 8) |  | (const, 0x0, 8), (unique, 0x100001a0, 8) | inferred |
| 83 | 0x72da20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 84 | 0x72da20 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72d978\n0x72d990"]
    BB1["Block 1\n0x72d9b0\n0x72d9b0"]
    BB2["Block 2\n0x72d994\n0x72d9ac"]
    BB3["Block 3\n0x72d9b4\n0x72d9f0"]
    BB4["Block 4\n0x72da04\n0x72da04"]
    BB5["Block 5\n0x72d9f4\n0x72da00"]
    BB6["Block 6\n0x72da08\n0x72da20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d978 | 0x72d990 | 0 | 2 |
| 1 | 0x72d9b0 | 0x72d9b0 | 1 | 1 |
| 2 | 0x72d994 | 0x72d9ac | 1 | 1 |
| 3 | 0x72d9b4 | 0x72d9f0 | 2 | 2 |
| 4 | 0x72da04 | 0x72da04 | 1 | 1 |
| 5 | 0x72d9f4 | 0x72da00 | 1 | 1 |
| 6 | 0x72da08 | 0x72da20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72d978\n0x72d993"]
    BB1["Block 1\n0x72d994\n0x72d9af"]
    BB2["Block 2\n0x72d9b0\n0x72d9b3"]
    BB3["Block 3\n0x72d9b4\n0x72d9f3"]
    BB4["Block 4\n0x72d9f4\n0x72da03"]
    BB5["Block 5\n0x72da04\n0x72da07"]
    BB6["Block 6\n0x72da08\n0x72da23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d978 | 0x72d993 | 7 |
| 1 | 0x72d994 | 0x72d9af | 7 |
| 2 | 0x72d9b0 | 0x72d9b3 | 1 |
| 3 | 0x72d9b4 | 0x72d9f3 | 16 |
| 4 | 0x72d9f4 | 0x72da03 | 4 |
| 5 | 0x72da04 | 0x72da07 | 1 |
| 6 | 0x72da08 | 0x72da23 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStareAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| call_arg | callee: (ram, 0x328240, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001a0 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    IsEntityPointerValid_callee["IsEntityPointerValid"]
    Clone -->|"call"| IsEntityPointerValid_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72d9b8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72d9c4` | No | Yes | CTaskComplex |
| `IsEntityPointerValid` | `—` | `0x328240` | `0x72d9e8` | No | Yes | IsEntityPointerValid |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72d9fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882500` | — | — | INDIRECTION | No | Yes |
| `0x8f9108` | — | — | DATA | No | Yes |
| `0x938a58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexStareAtPed::Clone | CTaskComplexStareAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStareAtPed`

```mermaid
classDiagram
    class CTaskComplexStareAtPed {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pPed
        int32 m_timeout
        CTaskTimer m_timer
        CTaskComplexStareAtPed()
        ~CTaskComplexStareAtPed()
        CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938a38`
