# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexEnterCarAsDriverTimed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70102c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexEnterCarAsDriverTimed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsDriverTimed` |
| **Class** | `CTaskComplexEnterCarAsDriverTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x70102c` .. `0x701107` |

## Function Metadata

**Comment:**

TaskCar.cpp:3802
DWARF DIE: f01096
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexEnterCarAsDriverTimed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70102c
 * Qualified namespace: CTaskComplexEnterCarAsDriverTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsDriverTimed
 * Signature: CTask * ControlSubTask(CTaskComplexEnterCarAsDriverTimed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x31e640 | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexEnterCarAsDriverTimed * | CTaskComplexEnterCarAsDriverTimed
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3802
   DWARF DIE: f01096
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexEnterCarAsDriverTimed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexEnterCarAsDriverTimed::ControlSubTask
          (CTaskComplexEnterCarAsDriverTimed *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  uint uVar3;
  CTask *pCVar4;
  CTaskSimpleCarSetPedInAsDriver *this_00;
  
                    /* Unresolved local var: CTaskComplexEnterCarAsDriver *
                       pTaskEnterCarAsDriver@[???] */
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    pCVar4 = (CTask *)0x0;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_timer).m_bIsActive != '\0') {
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar1 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar2;
        uVar1 = uVar2;
      }
      if (((((this->m_timer).m_iDuration + uVar1 <= uVar2) &&
           (pCVar4 = (this->super_CTaskComplex).m_pSubTask,
           uVar3 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,1,0), (uVar3 & 1) != 0)) &&
          (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) &&
         (this->m_pTargetVehicle->pDriver == (CPed *)0x0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskSimpleCarSetPedInAsDriver * p@[???] */
        this_00 = CTask::operator_new(0x38);
        CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
                  (this_00,this->m_pTargetVehicle,(CTaskUtilityLineUpPedWithCar *)0x0);
                    /* Begin: inline void SetIsWarpingPedIntoCar(CTaskSimpleCarSetPedInAsDriver *
                       this) */
        this_00->m_bWarpingInToCar = true;
        return (CTask *)this_00;
      }
    }
    pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  }
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70102c` | **COPY** | `(unique, 0x10000130, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x70103c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70103c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x701044` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x701044` | **CBRANCH** | `` | `(ram, 0x701074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x701048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x701048` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x701048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70104c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x70104c` | **CBRANCH** | `` | `(ram, 0x7010d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x701050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x701050` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x701050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x701054` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x701054` | **CBRANCH** | `` | `(ram, 0x70107c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x701064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x701064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x701064` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x701064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70106c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000130, 4)` | Store value to memory address |
| 20 | `0x70106c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x70106c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70106c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x701070` | **BRANCH** | `` | `(ram, 0x70108c, 1)` | Unconditional jump to target address |
| 24 | `0x701070` | **COPY** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4)` | Direct copy/assignment of a value |
| 25 | `0x701074` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x701078` | **BRANCH** | `` | `(ram, 0x7010d4, 1)` | Unconditional jump to target address |
| 27 | `0x701080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 28 | `0x701080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x701080` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70108c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x70108c` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000134, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x70108c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x70108c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70108c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x701090` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000001b, 4)` | Integer addition |
| 36 | `0x701098` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000130, 4)` | Unsigned integer less-than-or-equal (<=) |
| 37 | `0x701098` | **CBRANCH** | `` | `(ram, 0x7010d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x70109c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x70109c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70109c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7010ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 42 | `0x7010ac` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7010b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7010b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7010b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 46 | `0x7010b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7010b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 48 | `0x7010b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x7010b8` | **CBRANCH** | `` | `(ram, 0x7010d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7010bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x7010bc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7010bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7010c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x7010c0` | **CBRANCH** | `` | `(ram, 0x7010d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7010c0` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x7010c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x7010c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7010c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x7010c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7010cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x7010cc` | **CBRANCH** | `` | `(ram, 0x7010e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7010d0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x7010d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7010d0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7010d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7010d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7010d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7010d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 69 | `0x7010d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x7010e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x7010e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x7010e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 73 | `0x7010e0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000138, 8)` | Return from current function |
| 74 | `0x7010e0` | **CAST** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x7010e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 76 | `0x7010e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7010ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x7010ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7010f8` | **CALL** | `` | `(ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 80 | `0x7010f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x701100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 82 | `0x701100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x701100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 82 | 378 | 296 |
| this | (register, 0x4000, 8) | ? | — | 362 | 384 | 22 |
| uVar3 | (register, 0x4000, 4) | ? | — | 82 | 84 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 72 | 377 | 305 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 110 | 306 | 196 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 103 | 306 | 203 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 145 | 306 | 161 |
| this_00 | (register, 0x4000, 8) | ? | — | 124 | 385 | 261 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 138 | 313 | 175 |
| uVar1 | (unique, 0x1000001b, 4) | ? | — | 55 | 313 | 258 |
| uVar1 | (unique, 0x10000134, 4) | ? | — | 313 | 395 | 82 |
| uVar2 | (unique, 0x10000130, 4) | ? | — | 47 | 395 | 348 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterCarAsDriverTimed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsDriverTimed * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleCarSetPedInAsDriver * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4098, 8) | 0x7010d4 | COPY@0x7010d8 |
| uVar1 | (unique, 0x1000001b, 4) | 0x70108c | INT_ADD@0x701090 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 38

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70102c | — |
| block_1 | BlockNode | B1 | 0x701074 | — |
| block_2 | BlockNode | B2 | 0x701048 | — |
| block_3 | BlockNode | B3 | 0x701050 | — |
| block_4 | BlockNode | B4 | 0x70107c | — |
| block_5 | BlockNode | B5 | 0x701058 | — |
| block_6 | BlockNode | B6 | 0x70108c | — |
| block_7 | BlockNode | B7 | 0x70109c | — |
| block_8 | BlockNode | B8 | 0x7010bc | — |
| block_9 | BlockNode | B9 | 0x7010c4 | — |
| block_10 | BlockNode | B10 | 0x7010d4 | — |
| block_11 | BlockNode | B11 | 0x7010d0 | — |
| block_12 | BlockNode | B12 | 0x7010d4 | — |
| stmt_0 | StmtNode | assignment | 0x70102c | 0 |
| expr_1 | ExprNode | (unique, 0x10000130, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x70103c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70103c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x701044 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x701044 | 4 |
| expr_9 | ExprNode | None (ram, 0x701074, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x701048 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x701048 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x701048 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70104c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x70104c | 9 |
| expr_19 | ExprNode | None (ram, 0x7010d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x701050 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x701050 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x701050 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x701054 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x701054 | 14 |
| expr_29 | ExprNode | None (ram, 0x70107c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | store | 0x701064 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x701064 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x701064 | 17 |
| expr_35 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x701064 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x9, 8) | — | — |
| stmt_38 | StmtNode | store | 0x70106c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000130, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x70106c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x70106c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70106c | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x701070 | 23 |
| expr_47 | ExprNode | None (ram, 0x70108c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x701070 | 24 |
| expr_49 | ExprNode | (unique, 0x10000134, 4) (unique, 0x10000130, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x701074 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x701078 | 26 |
| expr_53 | ExprNode | None (ram, 0x7010d4, 1) | — | — |
| stmt_54 | StmtNode | load | 0x701080 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x701080 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x701080 | 29 |
| expr_59 | ExprNode | (unique, 0x10000080, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x70108c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70108c | 31 |
| expr_63 | ExprNode | (unique, 0x1000001b, 4) (unique, 0x10000134, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x70108c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x70108c | 33 |
| expr_67 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70108c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x701090 | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000001b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x701098 | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000130, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x701098 | 37 |
| expr_75 | ExprNode | None (ram, 0x7010d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x70109c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70109c | 39 |
| expr_79 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70109c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7010ac | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7010ac | 42 |
| expr_85 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7010b0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7010b0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7010b4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x7010b4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7010b8 | 47 |
| expr_95 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7010b8 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7010b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x7010d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7010bc | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7010bc | 51 |
| expr_103 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7010bc | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b0, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7010c0 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x7010c0 | 54 |
| expr_109 | ExprNode | None (ram, 0x7010d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7010c0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7010c4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7010c4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7010c8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7010c8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7010cc | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7010cc | 61 |
| expr_123 | ExprNode | None (ram, 0x7010e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7010d0 | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7010d0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_128 | StmtNode | assignment | 0x7010d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7010d0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7010d4 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7010d4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7010d8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7010d8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | return | 0x7010e0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7010e0 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7010e0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | return | 0x7010e0 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (unique, 0x10000138, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7010e0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7010e8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7010e8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | load | 0x7010ec | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7010ec | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | call | 0x7010f8 | 79 |
| expr_159 | ExprNode | None (ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_160 | StmtNode | assignment | 0x7010f8 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | store | 0x701100 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x701100 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x701100 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70102c | (unique, 0x10000130, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000130, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x70103c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70103c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x701044 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x701044 | if ((unique, 0x31600, 1)) goto (ram, 0x701074, 1) |  | (ram, 0x701074, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x701048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x701048 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x701048 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 8 | 0x70104c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x70104c | if ((unique, 0x31500, 1)) goto (ram, 0x7010d0, 1) |  | (ram, 0x7010d0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x701050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x701050 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x701050 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x9, 8) | inferred |
| 13 | 0x701054 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x701054 | if ((unique, 0x31500, 1)) goto (ram, 0x70107c, 1) |  | (ram, 0x70107c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x701064 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x701064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x701064 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x701064 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x9, 8) | inferred |
| 19 | 0x70106c | *((unique, 0x10000070, 8)) = (unique, 0x10000130, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000130, 4) | exact |
| 20 | 0x70106c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 21 | 0x70106c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x70106c | (unique, 0x10000070, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x701070 | branch((ram, 0x70108c, 1)) |  | (ram, 0x70108c, 1) | inferred |
| 24 | 0x701070 | (unique, 0x10000134, 4) = copy((unique, 0x10000130, 4)) | (unique, 0x10000134, 4) | (unique, 0x10000130, 4) | inferred |
| 25 | 0x701074 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x701078 | branch((ram, 0x7010d4, 1)) |  | (ram, 0x7010d4, 1) | inferred |
| 27 | 0x701080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 28 | 0x701080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x701080 | (unique, 0x10000080, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x70108c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x70108c | (unique, 0x1000001b, 4) = phi((unique, 0x10000134, 4), (unique, 0x48f00, 4)) | (unique, 0x1000001b, 4) | (unique, 0x10000134, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x70108c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x70108c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x70108c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 35 | 0x701090 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000001b, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000001b, 4) | exact |
| 36 | 0x701098 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000130, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000130, 4) | inferred |
| 37 | 0x701098 | if ((unique, 0x1d00, 1)) goto (ram, 0x7010d0, 1) |  | (ram, 0x7010d0, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x70109c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x70109c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x70109c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 41 | 0x7010ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 42 | 0x7010ac | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7010b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7010b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7010b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 46 | 0x7010b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 47 | 0x7010b8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 48 | 0x7010b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7010b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7010d0, 1) |  | (ram, 0x7010d0, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x7010bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x7010bc | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 52 | 0x7010bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8) | inferred |
| 53 | 0x7010c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 54 | 0x7010c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7010d0, 1) |  | (ram, 0x7010d0, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x7010c0 | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 56 | 0x7010c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x7010c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x7010c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x7010c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 60 | 0x7010cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7010cc | if ((unique, 0x31600, 1)) goto (ram, 0x7010e4, 1) |  | (ram, 0x7010e4, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x7010d0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x7010d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 64 | 0x7010d0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7010d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | inferred |
| 66 | 0x7010d4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 67 | 0x7010d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 68 | 0x7010d8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 69 | 0x7010d8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x7010e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x7010e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x7010e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 73 | 0x7010e0 | return (unique, 0x10000138, 8) |  | (const, 0x0, 8), (unique, 0x10000138, 8) | inferred |
| 74 | 0x7010e0 | (unique, 0x10000138, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x7010e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 76 | 0x7010e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 77 | 0x7010ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x7010ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x7010f8 | (ram, 0x31e640, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 80 | 0x7010f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 81 | 0x701100 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 82 | 0x701100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 83 | 0x701100 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x70102c\n0x701044"]
    BB1["Block 1\n0x701074\n0x701078"]
    BB2["Block 2\n0x701048\n0x70104c"]
    BB3["Block 3\n0x701050\n0x701054"]
    BB4["Block 4\n0x70107c\n0x701088"]
    BB5["Block 5\n0x701058\n0x701070"]
    BB6["Block 6\n0x70108c\n0x701098"]
    BB7["Block 7\n0x70109c\n0x7010b8"]
    BB8["Block 8\n0x7010bc\n0x7010c0"]
    BB9["Block 9\n0x7010c4\n0x7010cc"]
    BB10["Block 10\n0x7010d4\n0x701104"]
    BB11["Block 11\n0x7010d0\n0x7010d0"]
    BB12["Block 12\n0x7010d4\n0x7010e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70102c | 0x701044 | 0 | 2 |
| 1 | 0x701074 | 0x701078 | 1 | 1 |
| 2 | 0x701048 | 0x70104c | 1 | 2 |
| 3 | 0x701050 | 0x701054 | 1 | 2 |
| 4 | 0x70107c | 0x701088 | 1 | 1 |
| 5 | 0x701058 | 0x701070 | 1 | 1 |
| 6 | 0x70108c | 0x701098 | 2 | 2 |
| 7 | 0x70109c | 0x7010b8 | 1 | 2 |
| 8 | 0x7010bc | 0x7010c0 | 1 | 2 |
| 9 | 0x7010c4 | 0x7010cc | 1 | 2 |
| 10 | 0x7010d4 | 0x701104 | 1 | 0 |
| 11 | 0x7010d0 | 0x7010d0 | 5 | 1 |
| 12 | 0x7010d4 | 0x7010e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x70102c\n0x701047"]
    BB1["Block 1\n0x701048\n0x70104f"]
    BB2["Block 2\n0x701050\n0x701057"]
    BB3["Block 3\n0x701058\n0x701073"]
    BB4["Block 4\n0x701074\n0x70107b"]
    BB5["Block 5\n0x70107c\n0x70108b"]
    BB6["Block 6\n0x70108c\n0x70109b"]
    BB7["Block 7\n0x70109c\n0x7010bb"]
    BB8["Block 8\n0x7010bc\n0x7010c3"]
    BB9["Block 9\n0x7010c4\n0x7010cf"]
    BB10["Block 10\n0x7010d0\n0x7010d3"]
    BB11["Block 11\n0x7010d4\n0x7010e3"]
    BB12["Block 12\n0x7010e4\n0x701107"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70102c | 0x701047 | 7 |
| 1 | 0x701048 | 0x70104f | 2 |
| 2 | 0x701050 | 0x701057 | 2 |
| 3 | 0x701058 | 0x701073 | 7 |
| 4 | 0x701074 | 0x70107b | 2 |
| 5 | 0x70107c | 0x70108b | 4 |
| 6 | 0x70108c | 0x70109b | 4 |
| 7 | 0x70109c | 0x7010bb | 8 |
| 8 | 0x7010bc | 0x7010c3 | 2 |
| 9 | 0x7010c4 | 0x7010cf | 3 |
| 10 | 0x7010d0 | 0x7010d3 | 1 |
| 11 | 0x7010d4 | 0x7010e3 | 4 |
| 12 | 0x7010e4 | 0x701107 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEnterCarAsDriverTimed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000138 |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e640, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    ControlSubTask -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7010b4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7010e8` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x7010f8` | No | Yes | CTaskSimpleCarSetPedInAsDriver |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8806b0` | — | — | INDIRECTION | No | Yes |
| `0x8f14d0` | — | — | DATA | No | Yes |
| `0x936158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCarAsDriverTimed::ControlSubTask | CTaskComplexEnterCarAsDriverTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsDriverTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsDriverTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iMoveState
        CTaskTimer m_timer
        CTaskComplexEnterCarAsDriverTimed()
        CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9360e8`
