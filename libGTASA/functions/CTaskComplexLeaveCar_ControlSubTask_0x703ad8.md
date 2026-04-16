# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexLeaveCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703ad8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexLeaveCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x703ad8` .. `0x703bd3` |

## Function Metadata

**Comment:**

TaskCar.cpp:5353
DWARF DIE: f046f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexLeaveCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703ad8
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: CTask * ControlSubTask(CTaskComplexLeaveCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskSimpleCarSetPedOut * | CTaskSimpleCarSetPedOut
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5353
   DWARF DIE: f046f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexLeaveCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexLeaveCar::ControlSubTask(CTaskComplexLeaveCar *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  CTaskSimpleCarSetPedOut *this_00;
  
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    this_00 = (CTaskSimpleCarSetPedOut *)0x0;
  }
  else if ((((((pPed->m_nPedFlags).field_0x1 & 1) == 0) &&
            (iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar1 != 0x330))
           && (iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar1 != 0x32e)
           ) && ((iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(),
                 iVar1 != 0xce &&
                 (iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(),
                 iVar1 != 0xd4)))) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
              (this_00,this->m_pTargetVehicle,this->m_iTargetDoor,this->m_bSensibleLeaveCar);
  }
  else {
    if ((this->m_bSensibleLeaveCar == false) &&
       (iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar1 == 0x329)) {
      pCVar2 = (this->super_CTaskComplex).m_pSubTask;
      (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,0,0);
    }
    this_00 = (CTaskSimpleCarSetPedOut *)(this->super_CTaskComplex).m_pSubTask;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x703ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x703af0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x703af0` | **CBRANCH** | `` | `(ram, 0x703ba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x703af4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x703af4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x703af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x703af8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000064, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x703af8` | **CBRANCH** | `` | `(ram, 0x703b5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x703af8` | **INT_AND** | `(unique, 0x10000064, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x703afc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x703afc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x703afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x703b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 14 | `0x703b00` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x703b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x703b04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x703b08` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x703b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x330, 4)` | Integer inequality comparison (!=) |
| 19 | `0x703b10` | **CBRANCH** | `` | `(ram, 0x703b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x703b14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x703b14` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x703b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x703b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 24 | `0x703b18` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x703b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x703b1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x703b20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x703b24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x32e, 4)` | Integer inequality comparison (!=) |
| 29 | `0x703b28` | **CBRANCH** | `` | `(ram, 0x703b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x703b2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x703b2c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x703b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x703b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 34 | `0x703b30` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x703b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x703b34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x703b38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x703b3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xce, 4)` | Integer inequality comparison (!=) |
| 39 | `0x703b40` | **CBRANCH** | `` | `(ram, 0x703b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x703b44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x703b44` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x703b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x703b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 44 | `0x703b48` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x703b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x703b4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x703b50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x703b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd4, 4)` | Integer inequality comparison (!=) |
| 49 | `0x703b58` | **CBRANCH** | `` | `(ram, 0x703bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x703b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x703b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x703b60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x703b60` | **CBRANCH** | `` | `(ram, 0x703b98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x703b64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x703b64` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x703b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x703b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 58 | `0x703b68` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x703b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x703b6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x703b70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x703b74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x329, 4)` | Integer equality comparison (==) |
| 63 | `0x703b78` | **CBRANCH** | `` | `(ram, 0x703b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x703b7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x703b7c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x703b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x703b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 68 | `0x703b8c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x703b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x703b90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x703b94` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 72 | `0x703b98` | **LOAD** | `(unique, 0x100001b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x703b98` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x703b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x703b98` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 76 | `0x703b9c` | **BRANCH** | `` | `(ram, 0x703ba4, 1)` | Unconditional jump to target address |
| 77 | `0x703ba0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x703ba4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x703ba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 80 | `0x703bb0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001b8, 8)` | Return from current function |
| 81 | `0x703bb0` | **CAST** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x703bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 83 | `0x703bbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x703bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x703bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x703bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x703bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x703bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x703bcc` | **CALL** | `` | `(ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 90 | `0x703bd0` | **BRANCH** | `` | `(ram, 0x703ba4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 496 | 522 | 26 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 141 | 517 | 376 |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 61 | 67 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 87 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 101 | 107 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 127 | 133 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 174 | 426 | 252 |
| this_00 | (register, 0x4098, 8) | ? | — | 162 | 426 | 264 |
| this_00 | (register, 0x4098, 8) | ? | — | 426 | 537 | 111 |
| this_00 | (register, 0x4098, 8) | ? | — | 187 | 426 | 239 |
| pPed | (register, 0x4008, 8) | ? | — | 152 | 497 | 345 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x703ba4 | COPY@0x703ba8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703ad8 | — |
| block_1 | BlockNode | B1 | 0x703ba0 | — |
| block_2 | BlockNode | B2 | 0x703af4 | — |
| block_3 | BlockNode | B3 | 0x703afc | — |
| block_4 | BlockNode | B4 | 0x703b14 | — |
| block_5 | BlockNode | B5 | 0x703b2c | — |
| block_6 | BlockNode | B6 | 0x703b44 | — |
| block_7 | BlockNode | B7 | 0x703bb4 | — |
| block_8 | BlockNode | B8 | 0x703b5c | — |
| block_9 | BlockNode | B9 | 0x703b64 | — |
| block_10 | BlockNode | B10 | 0x703b7c | — |
| block_11 | BlockNode | B11 | 0x703b98 | — |
| block_12 | BlockNode | B12 | 0x703ba4 | — |
| stmt_0 | StmtNode | load | 0x703ae8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x703ae8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x703af0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x703af0 | 3 |
| expr_7 | ExprNode | None (ram, 0x703ba0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x703af4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x703af4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x703af4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x703af8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000064, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x703af8 | 8 |
| expr_17 | ExprNode | None (ram, 0x703b5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x703af8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x703afc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x703afc | 11 |
| expr_23 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x703afc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x703b00 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x703b00 | 14 |
| expr_29 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x703b04 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x703b04 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x703b08 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x703b0c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x330, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x703b10 | 19 |
| expr_39 | ExprNode | None (ram, 0x703b5c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x703b14 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x703b14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x703b14 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x703b18 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x703b18 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x703b1c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x703b1c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x703b20 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x703b24 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x32e, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x703b28 | 29 |
| expr_59 | ExprNode | None (ram, 0x703b5c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x703b2c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x703b2c | 31 |
| expr_63 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x703b2c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x703b30 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x703b30 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x703b34 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x703b34 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x703b38 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x703b3c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xce, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x703b40 | 39 |
| expr_79 | ExprNode | None (ram, 0x703b5c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x703b44 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x703b44 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x703b44 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | load | 0x703b48 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x703b48 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x703b4c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x703b4c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x703b50 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x703b54 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd4, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x703b58 | 49 |
| expr_99 | ExprNode | None (ram, 0x703bb4, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x703b5c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x703b5c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x703b60 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x703b60 | 53 |
| expr_107 | ExprNode | None (ram, 0x703b98, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | load | 0x703b64 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x703b64 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x703b64 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x703b68 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x703b68 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x703b6c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x703b6c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x703b70 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x703b74 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x329, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x703b78 | 63 |
| expr_127 | ExprNode | None (ram, 0x703b98, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x703b7c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x703b7c | 65 |
| expr_131 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x703b7c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | load | 0x703b8c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x703b8c | 68 |
| expr_137 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x703b90 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x703b90 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x703b94 | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_144 | StmtNode | load | 0x703b98 | 72 |
| expr_145 | ExprNode | (unique, 0x100001b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x703b98 | 73 |
| expr_147 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x703b98 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x703b98 | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x703b9c | 76 |
| expr_153 | ExprNode | None (ram, 0x703ba4, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x703ba0 | 77 |
| expr_155 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x703ba4 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x703ba8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_160 | StmtNode | return | 0x703bb0 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x703bb0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | call | 0x703bb8 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | load | 0x703bbc | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x703bbc | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x703bc0 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x703bc0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | load | 0x703bc4 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x703bc4 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | call | 0x703bcc | 89 |
| expr_179 | ExprNode | None (ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_180 | StmtNode | branch | 0x703bd0 | 90 |
| expr_181 | ExprNode | None (ram, 0x703ba4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x703ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x703af0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x703af0 | if ((unique, 0x31600, 1)) goto (ram, 0x703ba0, 1) |  | (ram, 0x703ba0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x703af4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x703af4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x703af4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8), (const, 0x1, 8) | inferred |
| 7 | 0x703af8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000064, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000064, 1), (const, 0x0, 1) | inferred |
| 8 | 0x703af8 | if ((unique, 0x30c00, 1)) goto (ram, 0x703b5c, 1) |  | (ram, 0x703b5c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x703af8 | (unique, 0x10000064, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000064, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x703afc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x703afc | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x703afc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x10, 8) | inferred |
| 13 | 0x703b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 14 | 0x703b00 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x703b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x703b04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x703b08 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x703b0c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x330, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x330, 4) | inferred |
| 19 | 0x703b10 | if ((register, 0x108, 1)) goto (ram, 0x703b5c, 1) |  | (ram, 0x703b5c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x703b14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x703b14 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x703b14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 23 | 0x703b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 24 | 0x703b18 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x703b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x703b1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x703b20 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x703b24 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x32e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x32e, 4) | inferred |
| 29 | 0x703b28 | if ((register, 0x108, 1)) goto (ram, 0x703b5c, 1) |  | (ram, 0x703b5c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x703b2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x703b2c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x703b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x10, 8) | inferred |
| 33 | 0x703b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 34 | 0x703b30 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x703b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x703b34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x703b38 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 38 | 0x703b3c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xce, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xce, 4) | inferred |
| 39 | 0x703b40 | if ((register, 0x108, 1)) goto (ram, 0x703b5c, 1) |  | (ram, 0x703b5c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x703b44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x703b44 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x703b44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x10, 8) | inferred |
| 43 | 0x703b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 44 | 0x703b48 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x703b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x703b4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 47 | 0x703b50 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 48 | 0x703b54 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd4, 4) | inferred |
| 49 | 0x703b58 | if ((register, 0x108, 1)) goto (ram, 0x703bb4, 1) |  | (ram, 0x703bb4, 1), (register, 0x108, 1) | inferred |
| 50 | 0x703b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x703b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x703b60 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x703b60 | if ((unique, 0x31300, 1)) goto (ram, 0x703b98, 1) |  | (ram, 0x703b98, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x703b64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x703b64 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x703b64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x10, 8) | inferred |
| 57 | 0x703b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 58 | 0x703b68 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x703b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x703b6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x703b70 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 62 | 0x703b74 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x329, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x329, 4) | inferred |
| 63 | 0x703b78 | if ((register, 0x108, 1)) goto (ram, 0x703b98, 1) |  | (ram, 0x703b98, 1), (register, 0x108, 1) | inferred |
| 64 | 0x703b7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x703b7c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x703b7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8), (const, 0x10, 8) | inferred |
| 67 | 0x703b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 68 | 0x703b8c | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x703b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x703b90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 71 | 0x703b94 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 72 | 0x703b98 | (unique, 0x100001b0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x703b98 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x703b98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x10, 8) | inferred |
| 75 | 0x703b98 | (register, 0x4098, 8) = cast((unique, 0x100001b0, 8)) | (register, 0x4098, 8) | (unique, 0x100001b0, 8) | inferred |
| 76 | 0x703b9c | branch((ram, 0x703ba4, 1)) |  | (ram, 0x703ba4, 1) | inferred |
| 77 | 0x703ba0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x703ba4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 79 | 0x703ba8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 80 | 0x703bb0 | return (unique, 0x100001b8, 8) |  | (const, 0x0, 8), (unique, 0x100001b8, 8) | inferred |
| 81 | 0x703bb0 | (unique, 0x100001b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x703bb8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 83 | 0x703bbc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x703bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x703bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x703bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x703bc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x703bc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 89 | 0x703bcc | (ram, 0x321de0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1)) |  | (ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 90 | 0x703bd0 | branch((ram, 0x703ba4, 1)) |  | (ram, 0x703ba4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x703ad8\n0x703af0"]
    BB1["Block 1\n0x703ba0\n0x703ba0"]
    BB2["Block 2\n0x703af4\n0x703af8"]
    BB3["Block 3\n0x703afc\n0x703b10"]
    BB4["Block 4\n0x703b14\n0x703b28"]
    BB5["Block 5\n0x703b2c\n0x703b40"]
    BB6["Block 6\n0x703b44\n0x703b58"]
    BB7["Block 7\n0x703bb4\n0x703bd0"]
    BB8["Block 8\n0x703b5c\n0x703b60"]
    BB9["Block 9\n0x703b64\n0x703b78"]
    BB10["Block 10\n0x703b7c\n0x703b94"]
    BB11["Block 11\n0x703b98\n0x703b9c"]
    BB12["Block 12\n0x703ba4\n0x703bb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703ad8 | 0x703af0 | 0 | 2 |
| 1 | 0x703ba0 | 0x703ba0 | 1 | 1 |
| 2 | 0x703af4 | 0x703af8 | 1 | 2 |
| 3 | 0x703afc | 0x703b10 | 1 | 2 |
| 4 | 0x703b14 | 0x703b28 | 1 | 2 |
| 5 | 0x703b2c | 0x703b40 | 1 | 2 |
| 6 | 0x703b44 | 0x703b58 | 1 | 2 |
| 7 | 0x703bb4 | 0x703bd0 | 1 | 1 |
| 8 | 0x703b5c | 0x703b60 | 5 | 2 |
| 9 | 0x703b64 | 0x703b78 | 1 | 2 |
| 10 | 0x703b7c | 0x703b94 | 1 | 1 |
| 11 | 0x703b98 | 0x703b9c | 3 | 1 |
| 12 | 0x703ba4 | 0x703bb0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x703ad8\n0x703af3"]
    BB1["Block 1\n0x703af4\n0x703afb"]
    BB2["Block 2\n0x703afc\n0x703b13"]
    BB3["Block 3\n0x703b14\n0x703b2b"]
    BB4["Block 4\n0x703b2c\n0x703b43"]
    BB5["Block 5\n0x703b44\n0x703b5b"]
    BB6["Block 6\n0x703b5c\n0x703b63"]
    BB7["Block 7\n0x703b64\n0x703b7b"]
    BB8["Block 8\n0x703b7c\n0x703b97"]
    BB9["Block 9\n0x703b98\n0x703b9f"]
    BB10["Block 10\n0x703ba0\n0x703ba3"]
    BB11["Block 11\n0x703ba4\n0x703bb3"]
    BB12["Block 12\n0x703bb4\n0x703bd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703ad8 | 0x703af3 | 7 |
| 1 | 0x703af4 | 0x703afb | 2 |
| 2 | 0x703afc | 0x703b13 | 6 |
| 3 | 0x703b14 | 0x703b2b | 6 |
| 4 | 0x703b2c | 0x703b43 | 6 |
| 5 | 0x703b44 | 0x703b5b | 6 |
| 6 | 0x703b5c | 0x703b63 | 2 |
| 7 | 0x703b64 | 0x703b7b | 6 |
| 8 | 0x703b7c | 0x703b97 | 7 |
| 9 | 0x703b98 | 0x703b9f | 2 |
| 10 | 0x703ba0 | 0x703ba3 | 1 |
| 11 | 0x703ba4 | 0x703bb3 | 4 |
| 12 | 0x703bb4 | 0x703bd3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001b8 |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    ControlSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x703b08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x703b20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x703b38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x703b50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x703b70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x703b94` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x703bb8` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x703bcc` | No | Yes | CTaskSimpleCarSetPedOut |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880840` | — | — | INDIRECTION | No | Yes |
| `0x8f1b30` | — | — | DATA | No | Yes |
| `0x936428` | — | — | DATA | No | Yes |
| `0x936af8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveCar::ControlSubTask | CTaskComplexLeaveCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
