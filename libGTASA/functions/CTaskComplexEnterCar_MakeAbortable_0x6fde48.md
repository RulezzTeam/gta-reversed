# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexEnterCar::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fde48` |
| **Signature** | `bool MakeAbortable(CTaskComplexEnterCar * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x6fde48` .. `0x6fdf93` |

## Function Metadata

**Comment:**

TaskCar.cpp:2012
DWARF DIE: ef98ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexEnterCar * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fde48
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: bool MakeAbortable(CTaskComplexEnterCar * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: ProcessPed @ 0x323e00 | CTaskSimpleCarSetPedOut
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x327450 | CTaskSimpleCarSetPedOut
 * CALLEE: CarHasDoorToClose @ 0x331380 | CCarEnterExit
 * CALLEE: CTaskSimpleCarCloseDoorFromOutside @ 0x321ac0 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: MakeAbortable @ 0x32a1d0 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: ~CTaskSimpleCarCloseDoorFromOutside @ 0x323340 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:2012
   DWARF DIE: ef98ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexEnterCar * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexEnterCar::MakeAbortable
          (CTaskComplexEnterCar *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  CTaskSimpleCarCloseDoorFromOutside CStack_90;
  CTaskSimpleStandStill CStack_58;
  
                    /* Unresolved local var: bool bIsAbortable@[???] */
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    if (iPriority != 2) {
      iVar2 = (*pCVar3->_vptr_CTask[5])();
      if (iVar2 != 800) {
        return false;
      }
      pCVar3 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x006fdf88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,(ulong)(uint)iPriority,pEvent);
      return SUB41(iVar2,0);
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
    (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,2,pEvent);
    CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_58,-1,false,false,8.0);
    CTaskSimpleStandStill::ProcessPed(&CStack_58,pPed);
    if (this->m_iTargetDoor != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CTaskSimpleCarSetPedOut taskSetPedOut@[???] */
      CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
                ((CTaskSimpleCarSetPedOut *)&CStack_90,this->m_pTargetVehicle,this->m_iTargetDoor,
                 false);
      CTaskSimpleCarSetPedOut::ProcessPed((CTaskSimpleCarSetPedOut *)&CStack_90,pPed);
      CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut((CTaskSimpleCarSetPedOut *)&CStack_90);
      if ((this->m_iTargetDoor != 0) &&
         (bVar1 = CCarEnterExit::CarHasDoorToClose(this->m_pTargetVehicle,this->m_iTargetDoor),
         bVar1)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CTaskSimpleCarCloseDoorFromOutside taskCloseDoor@[???]
                        */
        CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside
                  (&CStack_90,this->m_pTargetVehicle,this->m_iTargetDoor,
                   (CTaskUtilityLineUpPedWithCar *)0x0);
        CTaskSimpleCarCloseDoorFromOutside::MakeAbortable(&CStack_90,pPed,2,pEvent);
        CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside(&CStack_90);
      }
    }
    CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_58);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fde48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6fde48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fde48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fde48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fde48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fde48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fde60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6fde60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fde70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6fde70` | **CBRANCH** | `` | `(ram, 0x6fdf34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6fde74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6fde74` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fde74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fde78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 14 | `0x6fde7c` | **CBRANCH** | `` | `(ram, 0x6fdf4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6fde80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 16 | `0x6fde80` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fde90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6fde90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6fde94` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 20 | `0x6fde9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fdeac` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (co...` | Direct function call |
| 22 | `0x6fdeb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fdeb8` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x6fdebc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6fdebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fdec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6fdec0` | **CBRANCH** | `` | `(ram, 0x6fdf2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6fdec4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6fdec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fded0` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x1000016f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 31 | `0x6fded0` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 32 | `0x6fdedc` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x10000177, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x6fdedc` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 34 | `0x6fdee4` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x1000017f, 8)` | Direct function call |
| 35 | `0x6fdee4` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 36 | `0x6fdee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6fdee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fdeec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x6fdeec` | **CBRANCH** | `` | `(ram, 0x6fdf2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6fdef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6fdef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fdef4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 43 | `0x6fdef8` | **CBRANCH** | `` | `(ram, 0x6fdf2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6fdefc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6fdefc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6fdf00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6fdf00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6fdf0c` | **CALL** | `` | `(ram, 0x321ac0, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 49 | `0x6fdf20` | **CALL** | `` | `(ram, 0x32a1d0, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 50 | `0x6fdf28` | **CALL** | `` | `(ram, 0x323340, 8), (register, 0x8, 8)` | Direct function call |
| 51 | `0x6fdf2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6fdf30` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x6fdf48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x6fdf48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x6fdf48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x6fdf48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x6fdf4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 58 | `0x6fdf4c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6fdf50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6fdf50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6fdf54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x6fdf58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Integer inequality comparison (!=) |
| 63 | `0x6fdf5c` | **CBRANCH** | `` | `(ram, 0x6fdf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6fdf60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6fdf60` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6fdf60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6fdf68` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000016b, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x6fdf68` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 69 | `0x6fdf70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 70 | `0x6fdf70` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6fdf80` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6fdf80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6fdf88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 74 | `0x6fdf88` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 75 | `0x6fdf88` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 41 | 829 | 788 |
| bVar1 | (register, 0x4000, 1) | ? | — | 114 | 119 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 57 | 229 | 172 |
| iVar2 | (register, 0x4000, 4) | ? | — | 181 | 187 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 229 | 452 | 223 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 35 | 819 | 784 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 195 | 822 | 627 |
| pEvent | (register, 0x4018, 8) | ? | — | 57 | 229 | 172 |
| this | (register, 0x4000, 8) | ? | — | 806 | 820 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexEnterCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fde48 | — |
| block_1 | BlockNode | B1 | 0x6fde74 | — |
| block_2 | BlockNode | B2 | 0x6fdf4c | — |
| block_3 | BlockNode | B3 | 0x6fdf60 | — |
| block_4 | BlockNode | B4 | 0x6fdf38 | — |
| block_5 | BlockNode | B5 | 0x6fde80 | — |
| block_6 | BlockNode | B6 | 0x6fdec4 | — |
| block_7 | BlockNode | B7 | 0x6fdef0 | — |
| block_8 | BlockNode | B8 | 0x6fdefc | — |
| block_9 | BlockNode | B9 | 0x6fdf2c | — |
| block_10 | BlockNode | B10 | 0x6fdf34 | — |
| stmt_0 | StmtNode | assignment | 0x6fde48 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fde48 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fde48 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fde48 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fde48 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fde48 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6fde60 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fde60 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fde70 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6fde70 | 9 |
| expr_19 | ExprNode | None (ram, 0x6fdf34, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6fde74 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fde74 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fde74 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fde78 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6fde7c | 14 |
| expr_29 | ExprNode | None (ram, 0x6fdf4c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6fde80 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fde80 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6fde90 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fde90 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6fde94 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_40 | StmtNode | assignment | 0x6fde9c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6fdeac | 21 |
| expr_43 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const... | — | — |
| stmt_44 | StmtNode | assignment | 0x6fdeb0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6fdeb8 | 23 |
| expr_47 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6fdebc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fdebc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fdec0 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6fdec0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6fdf2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6fdec4 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fdec4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6fded0 | 30 |
| expr_61 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x1000016f, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_62 | StmtNode | assignment | 0x6fded0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016f, 8) (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6fdedc | 32 |
| expr_65 | ExprNode | None (ram, 0x323e00, 8), (unique, 0x10000177, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fdedc | 33 |
| expr_67 | ExprNode | (unique, 0x10000177, 8) (register, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6fdee4 | 34 |
| expr_69 | ExprNode | None (ram, 0x327450, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fdee4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000017f, 8) (register, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6fdee8 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fdee8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fdeec | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6fdeec | 39 |
| expr_79 | ExprNode | None (ram, 0x6fdf2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6fdef0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fdef0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6fdef4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_86 | StmtNode | branch | 0x6fdef8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6fdf2c, 1), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6fdefc | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fdefc | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6fdf00 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fdf00 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6fdf0c | 48 |
| expr_97 | ExprNode | None (ram, 0x321ac0, 8), (register, 0x8, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_98 | StmtNode | call | 0x6fdf20 | 49 |
| expr_99 | ExprNode | None (ram, 0x32a1d0, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | call | 0x6fdf28 | 50 |
| expr_101 | ExprNode | None (ram, 0x323340, 8), (register, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fdf2c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6fdf30 | 52 |
| expr_105 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | return | 0x6fdf48 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fdf48 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fdf48 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | return | 0x6fdf48 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6fdf4c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fdf4c | 58 |
| expr_117 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6fdf50 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6fdf50 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6fdf54 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fdf58 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6fdf5c | 63 |
| expr_127 | ExprNode | None (ram, 0x6fdf8c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6fdf60 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fdf60 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fdf60 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6fdf68 | 67 |
| expr_135 | ExprNode | (register, 0x4010, 8) (unique, 0x1000016b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6fdf68 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016b, 4) (register, 0x4010, 4) | — | — |
| stmt_138 | StmtNode | load | 0x6fdf70 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fdf70 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6fdf80 | 71 |
| expr_143 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6fdf80 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6fdf88 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_148 | StmtNode | return | 0x6fdf88 | 74 |
| expr_149 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6fdf88 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fde48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x6fde48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x6fde48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x6fde48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x6fde48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x6fde48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x6fde60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6fde60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6fde70 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fde70 | if ((unique, 0x31600, 1)) goto (ram, 0x6fdf34, 1) |  | (ram, 0x6fdf34, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6fde74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6fde74 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fde74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6fde78 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 14 | 0x6fde7c | if ((register, 0x108, 1)) goto (ram, 0x6fdf4c, 1) |  | (ram, 0x6fdf4c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6fde80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 16 | 0x6fde80 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6fde90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6fde90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6fde94 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 20 | 0x6fde9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 21 | 0x6fdeac | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (... | inferred |
| 22 | 0x6fdeb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 23 | 0x6fdeb8 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x6fdebc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6fdebc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x6fdec0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x6fdec0 | if ((unique, 0x31500, 1)) goto (ram, 0x6fdf2c, 1) |  | (ram, 0x6fdf2c, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x6fdec4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6fdec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6fded0 | (ram, 0x321de0, 8)((unique, 0x1000016f, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x321de0, 8), (unique, 0x1000016f, 8), (register, 0x4008, 8),... | inferred |
| 31 | 0x6fded0 | (unique, 0x1000016f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000016f, 8) | (register, 0x8, 8) | inferred |
| 32 | 0x6fdedc | (ram, 0x323e00, 8)((unique, 0x10000177, 8), (register, 0x4008, 8)) |  | (ram, 0x323e00, 8), (unique, 0x10000177, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6fdedc | (unique, 0x10000177, 8) = cast((register, 0x8, 8)) | (unique, 0x10000177, 8) | (register, 0x8, 8) | inferred |
| 34 | 0x6fdee4 | (ram, 0x327450, 8)((unique, 0x1000017f, 8)) |  | (ram, 0x327450, 8), (unique, 0x1000017f, 8) | inferred |
| 35 | 0x6fdee4 | (unique, 0x1000017f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000017f, 8) | (register, 0x8, 8) | inferred |
| 36 | 0x6fdee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6fdee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 38 | 0x6fdeec | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x6fdeec | if ((unique, 0x31500, 1)) goto (ram, 0x6fdf2c, 1) |  | (ram, 0x6fdf2c, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x6fdef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6fdef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6fdef4 | (register, 0x4000, 1) = (ram, 0x331380, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 43 | 0x6fdef8 | if ((register, 0x4000, 1)) goto (ram, 0x6fdf2c, 1) |  | (ram, 0x6fdf2c, 1), (register, 0x4000, 1) | inferred |
| 44 | 0x6fdefc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6fdefc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6fdf00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6fdf00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 48 | 0x6fdf0c | (ram, 0x321ac0, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (const, 0x0, 8)) |  | (ram, 0x321ac0, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 49 | 0x6fdf20 | (ram, 0x32a1d0, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x2, 4), (register, 0x4018, 8)) |  | (ram, 0x32a1d0, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 50 | 0x6fdf28 | (ram, 0x323340, 8)((register, 0x8, 8)) |  | (ram, 0x323340, 8), (register, 0x8, 8) | inferred |
| 51 | 0x6fdf2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 52 | 0x6fdf30 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x6fdf48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x6fdf48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x6fdf48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x6fdf48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x6fdf4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 58 | 0x6fdf4c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6fdf50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6fdf50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6fdf54 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 62 | 0x6fdf58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x320, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 63 | 0x6fdf5c | if ((register, 0x108, 1)) goto (ram, 0x6fdf8c, 1) |  | (ram, 0x6fdf8c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6fdf60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6fdf60 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6fdf60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x10, 8) | inferred |
| 67 | 0x6fdf68 | (register, 0x4010, 8) = int_zext((unique, 0x1000016b, 4)) | (register, 0x4010, 8) | (unique, 0x1000016b, 4) | inferred |
| 68 | 0x6fdf68 | (unique, 0x1000016b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000016b, 4) | (register, 0x4010, 4) | inferred |
| 69 | 0x6fdf70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 70 | 0x6fdf70 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6fdf80 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6fdf80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6fdf88 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 74 | 0x6fdf88 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 75 | 0x6fdf88 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6fde48\n0x6fde70"]
    BB1["Block 1\n0x6fde74\n0x6fde7c"]
    BB2["Block 2\n0x6fdf4c\n0x6fdf5c"]
    BB3["Block 3\n0x6fdf60\n0x6fdf88"]
    BB4["Block 4\n0x6fdf38\n0x6fdf90"]
    BB5["Block 5\n0x6fde80\n0x6fdec0"]
    BB6["Block 6\n0x6fdec4\n0x6fdeec"]
    BB7["Block 7\n0x6fdef0\n0x6fdef8"]
    BB8["Block 8\n0x6fdefc\n0x6fdf28"]
    BB9["Block 9\n0x6fdf2c\n0x6fdf30"]
    BB10["Block 10\n0x6fdf34\n0x6fdf48"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fde48 | 0x6fde70 | 0 | 2 |
| 1 | 0x6fde74 | 0x6fde7c | 1 | 2 |
| 2 | 0x6fdf4c | 0x6fdf5c | 1 | 2 |
| 3 | 0x6fdf60 | 0x6fdf88 | 1 | 0 |
| 4 | 0x6fdf38 | 0x6fdf90 | 1 | 0 |
| 5 | 0x6fde80 | 0x6fdec0 | 1 | 2 |
| 6 | 0x6fdec4 | 0x6fdeec | 1 | 2 |
| 7 | 0x6fdef0 | 0x6fdef8 | 1 | 2 |
| 8 | 0x6fdefc | 0x6fdf28 | 1 | 1 |
| 9 | 0x6fdf2c | 0x6fdf30 | 4 | 1 |
| 10 | 0x6fdf34 | 0x6fdf48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6fde48\n0x6fde73"]
    BB1["Block 1\n0x6fde74\n0x6fde7f"]
    BB2["Block 2\n0x6fde80\n0x6fdec3"]
    BB3["Block 3\n0x6fdec4\n0x6fdeef"]
    BB4["Block 4\n0x6fdef0\n0x6fdefb"]
    BB5["Block 5\n0x6fdefc\n0x6fdf2b"]
    BB6["Block 6\n0x6fdf2c\n0x6fdf33"]
    BB7["Block 7\n0x6fdf34\n0x6fdf37"]
    BB8["Block 8\n0x6fdf38\n0x6fdf4b"]
    BB9["Block 9\n0x6fdf4c\n0x6fdf5f"]
    BB10["Block 10\n0x6fdf60\n0x6fdf8b"]
    BB11["Block 11\n0x6fdf8c\n0x6fdf93"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fde48 | 0x6fde73 | 11 |
| 1 | 0x6fde74 | 0x6fde7f | 3 |
| 2 | 0x6fde80 | 0x6fdec3 | 17 |
| 3 | 0x6fdec4 | 0x6fdeef | 11 |
| 4 | 0x6fdef0 | 0x6fdefb | 3 |
| 5 | 0x6fdefc | 0x6fdf2b | 12 |
| 6 | 0x6fdf2c | 0x6fdf33 | 2 |
| 7 | 0x6fdf34 | 0x6fdf37 | 1 |
| 8 | 0x6fdf38 | 0x6fdf4b | 5 |
| 9 | 0x6fdf4c | 0x6fdf5f | 5 |
| 10 | 0x6fdf60 | 0x6fdf8b | 11 |
| 11 | 0x6fdf8c | 0x6fdf93 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x323e00, 8) |
| call_arg | callee: (ram, 0x327450, 8) |
| call_arg | callee: (ram, 0x331380, 8) |
| call_arg | callee: (ram, 0x321ac0, 8) |
| call_arg | callee: (ram, 0x32a1d0, 8) |
| call_arg | callee: (ram, 0x323340, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    MakeAbortable -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    MakeAbortable -->|"call"| ProcessPed_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    MakeAbortable -->|"call"| CTaskSimpleCarSetPedOut_callee
    ProcessPed_callee["ProcessPed"]
    MakeAbortable -->|"call"| ProcessPed_callee
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    MakeAbortable -->|"call"| _CTaskSimpleCarSetPedOut_callee
    CarHasDoorToClose_callee["CarHasDoorToClose"]
    MakeAbortable -->|"call"| CarHasDoorToClose_callee
    CTaskSimpleCarCloseDoorFromOutside_callee["CTaskSimpleCarCloseDoorFromOutside"]
    MakeAbortable -->|"call"| CTaskSimpleCarCloseDoorFromOutside_callee
    MakeAbortable_callee["MakeAbortable"]
    MakeAbortable -->|"call"| MakeAbortable_callee
    _CTaskSimpleCarCloseDoorFromOutside_callee["~CTaskSimpleCarCloseDoorFromOutside"]
    MakeAbortable -->|"call"| _CTaskSimpleCarCloseDoorFromOutside_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    MakeAbortable -->|"call"| _CTaskSimpleStandStill_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fde94` | Yes | No |  |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6fdeac` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6fdeb8` | No | Yes | ProcessPed |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x6fded0` | No | Yes | CTaskSimpleCarSetPedOut |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` | `0x6fdedc` | No | Yes | ProcessPed |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x327450` | `0x6fdee4` | No | Yes | ~CTaskSimpleCarSetPedOut |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` | `0x6fdef4` | No | Yes | CarHasDoorToClose |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x321ac0` | `0x6fdf0c` | No | Yes | CTaskSimpleCarCloseDoorFromOutside |
| `MakeAbortable` | `CTaskSimpleCarCloseDoorFromOutside` | `0x32a1d0` | `0x6fdf20` | No | Yes | MakeAbortable |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x323340` | `0x6fdf28` | No | Yes | ~CTaskSimpleCarCloseDoorFromOutside |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6fdf30` | No | Yes | ~CTaskSimpleStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fdf54` | Yes | No |  |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6fdf88` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8805c0` | — | — | INDIRECTION | No | Yes |
| `0x8f10c8` | — | — | DATA | No | Yes |
| `0x935e30` | — | — | DATA | No | Yes |
| `0x935eb0` | — | — | DATA | No | Yes |
| `0x935f30` | — | — | DATA | No | Yes |
| `0x935fb0` | — | — | DATA | No | Yes |
| `0x936030` | — | — | DATA | No | Yes |
| `0x9360b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
