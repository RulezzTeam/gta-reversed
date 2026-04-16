# Function: `ProcessAutoBusDoors`

> **Qualified Name:** `CAutomobile::ProcessAutoBusDoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77638c` |
| **Signature** | `void ProcessAutoBusDoors(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x77638c` .. `0x776587` |

## Function Metadata

**Comment:**

Automobile.cpp:10018
DWARF DIE: 10d22af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessAutoBusDoors(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77638c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessAutoBusDoors(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10018
   DWARF DIE: 10d22af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessAutoBusDoors(CAutomobile * this) */

void __thiscall CAutomobile::ProcessAutoBusDoors(CAutomobile *this)

{
  uint uVar1;
  float fVar2;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds < this->m_nBusDoorTimer) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fRatioOpen@[???] */
    if (this->m_nBusDoorTimer - 500 < CTimer::m_snTimeInMilliseconds) {
      uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x22])(this,2);
      if (((uVar1 & 1) == 0) && (((this->super_CVehicle).m_nGettingInFlags & 1) == 0)) {
        uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                  _vptr_CPlaceable[0x21])(this,2);
        if ((uVar1 & 1) == 0) {
          fVar2 = (float)((CTimer::m_snTimeInMilliseconds + 500) - this->m_nBusDoorTimer) / -500.0 +
                  1.0;
        }
        else {
          fVar2 = 0.0;
          this->m_nBusDoorTimer = CTimer::m_snTimeInMilliseconds;
        }
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x1c])(fVar2,this,0,10,2,1);
      }
      uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x22])(this,3);
      if (((uVar1 & 1) == 0) && (((this->super_CVehicle).m_nGettingInFlags >> 2 & 1) == 0)) {
        uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                  _vptr_CPlaceable[0x21])(this,3);
        if ((uVar1 & 1) == 0) {
          fVar2 = (float)((CTimer::m_snTimeInMilliseconds + 500) - this->m_nBusDoorTimer) / -500.0 +
                  1.0;
        }
        else {
          fVar2 = 0.0;
          this->m_nBusDoorTimer = CTimer::m_snTimeInMilliseconds;
        }
                    /* WARNING: Could not recover jumptable at 0x00776584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x1c])(fVar2,this,0,8,3,1);
        return;
      }
    }
  }
  else if (this->m_nBusDoorStart != 0) {
    uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x22])(this,2);
    if (((uVar1 & 1) == 0) && (((this->super_CVehicle).m_nGettingInFlags & 1) == 0)) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c]
      )(0,this,0,10,2,1);
    }
    uVar1 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x22])(this,3);
    if (((uVar1 & 1) == 0) && (((this->super_CVehicle).m_nGettingInFlags >> 2 & 1) == 0)) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c]
      )(0,this,0,8,3,1);
    }
    this->m_nBusDoorTimer = 0;
    this->m_nBusDoorStart = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7763a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7763a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7763b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 3 | `0x7763b0` | **CBRANCH** | `` | `(ram, 0x776408, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7763b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Integer subtraction |
| 5 | `0x7763bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 6 | `0x7763bc` | **CBRANCH** | `` | `(ram, 0x776530, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7763c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 8 | `0x7763c0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7763c0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7763c0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7763c0` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7763c0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7763cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7763cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7763d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x7763d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7763d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x7763d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x7763d4` | **CBRANCH** | `` | `(ram, 0x7764e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7763d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x7763d8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7763d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7763dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x7763dc` | **CBRANCH** | `` | `(ram, 0x7764e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7763dc` | **INT_AND** | `(unique, 0x1000007e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x7763e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 27 | `0x7763e0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7763e0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7763e0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7763e0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7763e0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7763ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7763ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x21, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7763f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x7763f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7763f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x7763f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x7763f8` | **CBRANCH** | `` | `(ram, 0x7764a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7763fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x776400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 41 | `0x776400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x776400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x776404` | **BRANCH** | `` | `(ram, 0x7764c8, 1)` | Unconditional jump to target address |
| 44 | `0x776408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x776408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa90, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77640c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x77640c` | **CBRANCH** | `` | `(ram, 0x776530, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x776410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 49 | `0x776410` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x776410` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x776410` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x776410` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x776410` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x77641c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x77641c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x776420` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x776420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x776424` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x776424` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x776424` | **CBRANCH** | `` | `(ram, 0x776454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x776428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x776428` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x776428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77642c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x77642c` | **CBRANCH** | `` | `(ram, 0x776454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x77642c` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0x776430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8)` | Load value from memory address |
| 68 | `0x776430` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x776430` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x776430` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x776430` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x776430` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x776440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x776440` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x776450` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 76 | `0x776450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x776454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 78 | `0x776454` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x776454` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x776454` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x776454` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x776454` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x776454` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x776460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x776460` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x776464` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x776464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x776468` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 89 | `0x776468` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x776468` | **CBRANCH** | `` | `(ram, 0x776498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x77646c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x77646c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x77646c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x776470` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000081, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x776470` | **CBRANCH** | `` | `(ram, 0x776498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x776470` | **INT_RIGHT** | `(unique, 0x10000080, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x776470` | **INT_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x10000080, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0x776474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 99 | `0x776474` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x776474` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x776474` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x776474` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x776474` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x776484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x776484` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x776494` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 107 | `0x776494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x776498` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x77649c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x77649c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x77649c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x77649c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0xa90, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x77649c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x7764a0` | **BRANCH** | `` | `(ram, 0x776530, 1)` | Unconditional jump to target address |
| 115 | `0x7764a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7764a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7764b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Integer addition |
| 118 | `0x7764b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 119 | `0x7764b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x7764b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 121 | `0x7764bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc3fa0000, 4)` | Floating-point division |
| 122 | `0x7764c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 123 | `0x7764c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 124 | `0x7764c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7764c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7764c8` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7764c8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7764c8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7764c8` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7764c8` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7764d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x7764d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7764e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 134 | `0x7764e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7764e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 136 | `0x7764e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7764e8` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7764e8` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7764e8` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7764e8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7764e8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7764f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x7764f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7764f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x7764f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7764fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 147 | `0x7764fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x7764fc` | **CBRANCH** | `` | `(ram, 0x776530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x776500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x776500` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x776500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013e, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x776504` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000083, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 153 | `0x776504` | **CBRANCH** | `` | `(ram, 0x776530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x776504` | **INT_RIGHT** | `(unique, 0x10000082, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x776504` | **INT_AND** | `(unique, 0x10000083, 1)` | `(unique, 0x10000082, 1), (const, 0x1, 1)` | Bitwise AND |
| 156 | `0x776508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 157 | `0x776508` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x776508` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x776508` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x776508` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x776508` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x776514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x776514` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x21, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x776518` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 165 | `0x776518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x776520` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 167 | `0x776520` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x776520` | **CBRANCH** | `` | `(ram, 0x77653c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x776524` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x776528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 171 | `0x776528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x776528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x77652c` | **BRANCH** | `` | `(ram, 0x776560, 1)` | Unconditional jump to target address |
| 174 | `0x776530` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x776538` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x776538` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 177 | `0x77653c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x77653c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x776548` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Integer addition |
| 180 | `0x77654c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 181 | `0x776550` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x776550` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 183 | `0x776554` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc3fa0000, 4)` | Floating-point division |
| 184 | `0x77655c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 185 | `0x776560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 186 | `0x776560` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x776560` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x776560` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x776560` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x776560` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x776560` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x776560` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x776570` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x776570` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x776584` | **CALLIND** | `` | `(register, 0x4028, 8), (register, 0x5000, 4), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 196 | `0x776584` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 197 | `0x776584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x776584` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 301 | 303 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 343 | 345 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 63 | 65 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 85 | 90 | 5 |
| uVar1 | (register, 0x4000, 4) | ? | — | 125 | 127 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 149 | 154 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 114 | 843 | 729 |
| fVar2 | (register, 0x5000, 4) | ? | — | 95 | 843 | 748 |
| fVar2 | (register, 0x5000, 4) | ? | — | 283 | 843 | 560 |
| fVar2 | (register, 0x5000, 4) | ? | — | 192 | 841 | 649 |
| fVar2 | (register, 0x5000, 4) | ? | — | 159 | 841 | 682 |
| fVar2 | (register, 0x5000, 4) | ? | — | 228 | 841 | 613 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1195 | 1132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x7764c8 | CALLIND@0x7764e4 |
| fVar2 | (register, 0x5000, 4) | 0x776560 | CALLIND@0x776584 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 56

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77638c | — |
| block_1 | BlockNode | B1 | 0x776408 | — |
| block_2 | BlockNode | B2 | 0x776410 | — |
| block_3 | BlockNode | B3 | 0x776428 | — |
| block_4 | BlockNode | B4 | 0x776430 | — |
| block_5 | BlockNode | B5 | 0x776454 | — |
| block_6 | BlockNode | B6 | 0x77646c | — |
| block_7 | BlockNode | B7 | 0x776474 | — |
| block_8 | BlockNode | B8 | 0x776498 | — |
| block_9 | BlockNode | B9 | 0x7763b4 | — |
| block_10 | BlockNode | B10 | 0x7763c0 | — |
| block_11 | BlockNode | B11 | 0x7763d8 | — |
| block_12 | BlockNode | B12 | 0x7763e0 | — |
| block_13 | BlockNode | B13 | 0x7764a4 | — |
| block_14 | BlockNode | B14 | 0x7763fc | — |
| block_15 | BlockNode | B15 | 0x7764c8 | — |
| block_16 | BlockNode | B16 | 0x7764e8 | — |
| block_17 | BlockNode | B17 | 0x776500 | — |
| block_18 | BlockNode | B18 | 0x776530 | — |
| block_19 | BlockNode | B19 | 0x776508 | — |
| block_20 | BlockNode | B20 | 0x77653c | — |
| block_21 | BlockNode | B21 | 0x776524 | — |
| block_22 | BlockNode | B22 | 0x776560 | — |
| stmt_0 | StmtNode | load | 0x7763a0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7763a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7763b0 | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7763b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x776408, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7763b4 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1f4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7763bc | 5 |
| expr_11 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7763bc | 6 |
| expr_13 | ExprNode | None (ram, 0x776530, 1), (unique, 0x2000, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7763c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7763c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7763c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7763c0 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7763c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7763c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7763cc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7763cc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7763d0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x7763d0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7763d4 | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7763d4 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7763d4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7764e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7763d8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7763d8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7763d8 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x5ea, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7763dc | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007e, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7763dc | 24 |
| expr_49 | ExprNode | None (ram, 0x7764e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7763dc | 25 |
| expr_51 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7763e0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7763e0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7763e0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7763e0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7763e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7763e0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7763ec | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7763ec | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x21, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7763f0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x7763f0 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7763f8 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7763f8 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7763f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x7764a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7763fc | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x776400 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x776400 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x776400 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8c, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x776404 | 43 |
| expr_87 | ExprNode | None (ram, 0x7764c8, 1) | — | — |
| stmt_88 | StmtNode | load | 0x776408 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x776408 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa90, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77640c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x77640c | 47 |
| expr_95 | ExprNode | None (ram, 0x776530, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x776410 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x776410 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x776410 | 50 |
| expr_101 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x776410 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x776410 | 52 |
| expr_105 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x776410 | 53 |
| expr_107 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x77641c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77641c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x776420 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x776420 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x776424 | 58 |
| expr_117 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x776424 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x776424 | 60 |
| expr_121 | ExprNode | None (ram, 0x776454, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | load | 0x776428 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x776428 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x776428 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x5ea, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77642c | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007f, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x77642c | 65 |
| expr_131 | ExprNode | None (ram, 0x776454, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x77642c | 66 |
| expr_133 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | load | 0x776430 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027e, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x776430 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x776430 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x776430 | 70 |
| expr_141 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x776430 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x776430 | 72 |
| expr_145 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x776440 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x776440 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x776450 | 75 |
| expr_151 | ExprNode | None (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x776450 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14c, 4) | — | — |
| stmt_154 | StmtNode | load | 0x776454 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x776454 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x776454 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x776454 | 80 |
| expr_161 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x776454 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x776454 | 82 |
| expr_165 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x776454 | 83 |
| expr_167 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x776460 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x776460 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x776464 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x776464 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x157, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x776468 | 88 |
| expr_177 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x776468 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x776468 | 90 |
| expr_181 | ExprNode | None (ram, 0x776498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | load | 0x77646c | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77646c | 92 |
| expr_185 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x77646c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8), (const, 0x5ea, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x776470 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000081, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x776470 | 95 |
| expr_191 | ExprNode | None (ram, 0x776498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x776470 | 96 |
| expr_193 | ExprNode | (unique, 0x10000080, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x776470 | 97 |
| expr_195 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000080, 1), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | load | 0x776474 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028e, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x776474 | 99 |
| expr_199 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x776474 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x776474 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x776474 | 102 |
| expr_205 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x776474 | 103 |
| expr_207 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x776484 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x776484 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x776494 | 106 |
| expr_213 | ExprNode | None (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x776494 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x178, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x776498 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | store | 0x77649c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x77649c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x182, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x77649c | 111 |
| expr_223 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0xa8c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77649c | 112 |
| expr_225 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0xa90, 8) | — | — |
| stmt_226 | StmtNode | store | 0x77649c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x7764a0 | 114 |
| expr_229 | ExprNode | None (ram, 0x776530, 1) | — | — |
| stmt_230 | StmtNode | load | 0x7764a4 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7764a4 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7764b0 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7764b4 | 118 |
| expr_237 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7764b8 | 119 |
| expr_239 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7764b8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7764bc | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc3fa0000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7764c4 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_246 | StmtNode | load | 0x7764c8 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7764c8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7764c8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7764c8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7764c8 | 127 |
| expr_255 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7764c8 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7764c8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7764c8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7764d8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7764d8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x7764e4 | 133 |
| expr_267 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x4000, 8), (co... | — | — |
| stmt_268 | StmtNode | assignment | 0x7764e4 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_270 | StmtNode | load | 0x7764e8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7764e8 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7764e8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7764e8 | 138 |
| expr_277 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7764e8 | 139 |
| expr_279 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7764e8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7764e8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7764f4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7764f4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x7764f8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x7764f8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7764fc | 146 |
| expr_293 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7764fc | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x7764fc | 148 |
| expr_297 | ExprNode | None (ram, 0x776530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | load | 0x776500 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x776500 | 150 |
| expr_301 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x776500 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013e, 8), (const, 0x5ea, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x776504 | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000083, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x776504 | 153 |
| expr_307 | ExprNode | None (ram, 0x776530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x776504 | 154 |
| expr_309 | ExprNode | (unique, 0x10000082, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x776504 | 155 |
| expr_311 | ExprNode | (unique, 0x10000083, 1) (unique, 0x10000082, 1), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | load | 0x776508 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a6, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x776508 | 157 |
| expr_315 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x776508 | 158 |
| expr_317 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x776508 | 159 |
| expr_319 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x776508 | 160 |
| expr_321 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x776508 | 161 |
| expr_323 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | load | 0x776514 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x776514 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x21, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | call | 0x776518 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x776518 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x776520 | 166 |
| expr_333 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x776520 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x776520 | 168 |
| expr_337 | ExprNode | None (ram, 0x77653c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x776524 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | store | 0x776528 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x776528 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x776528 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8c, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x77652c | 173 |
| expr_347 | ExprNode | None (ram, 0x776560, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x776530 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_350 | StmtNode | return | 0x776538 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x776538 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_354 | StmtNode | load | 0x77653c | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x77653c | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x776548 | 179 |
| expr_359 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x77654c | 180 |
| expr_361 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x776550 | 181 |
| expr_363 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x776550 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x776554 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc3fa0000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x77655c | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_370 | StmtNode | load | 0x776560 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x776560 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x776560 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x776560 | 188 |
| expr_377 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x776560 | 189 |
| expr_379 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x776560 | 190 |
| expr_381 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x776560 | 191 |
| expr_383 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x776560 | 192 |
| expr_385 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x776570 | 193 |
| expr_387 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x776570 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | call | 0x776584 | 195 |
| expr_391 | ExprNode | None (register, 0x4028, 8), (register, 0x5000, 4), (register, 0x4000, 8), (co... | — | — |
| stmt_392 | StmtNode | return | 0x776584 | 196 |
| expr_393 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x776584 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x776584 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7763a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7763a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8c, 8) | inferred |
| 2 | 0x7763b0 | (unique, 0x2000, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x7763b0 | if ((unique, 0x2000, 1)) goto (ram, 0x776408, 1) |  | (ram, 0x776408, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x7763b4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1f4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1f4, 4) | exact |
| 5 | 0x7763bc | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (ram, 0xcdc558, 4) | inferred |
| 6 | 0x7763bc | if ((unique, 0x2000, 1)) goto (ram, 0x776530, 1) |  | (ram, 0x776530, 1), (unique, 0x2000, 1) | inferred |
| 7 | 0x7763c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 8 | 0x7763c0 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7763c0 | (unique, 0x10000176, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7763c0 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7763c0 | (unique, 0x10000216, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7763c0 | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7763cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7763cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7763d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 16 | 0x7763d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x7763d4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 18 | 0x7763d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x7763d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7764e8, 1) |  | (ram, 0x7764e8, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x7763d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x7763d8 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7763d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x5ea, 8) | inferred |
| 23 | 0x7763dc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007e, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7763dc | if ((unique, 0x30c00, 1)) goto (ram, 0x7764e8, 1) |  | (ram, 0x7764e8, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x7763dc | (unique, 0x1000007e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x7763e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 27 | 0x7763e0 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7763e0 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7763e0 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7763e0 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7763e0 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7763ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7763ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x21, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x21, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7763f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 35 | 0x7763f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 36 | 0x7763f8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 37 | 0x7763f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x7763f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7764a4, 1) |  | (ram, 0x7764a4, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x7763fc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x776400 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 41 | 0x776400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 42 | 0x776400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8c, 8) | inferred |
| 43 | 0x776404 | branch((ram, 0x7764c8, 1)) |  | (ram, 0x7764c8, 1) | inferred |
| 44 | 0x776408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x776408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa90, 8) | inferred |
| 46 | 0x77640c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x77640c | if ((unique, 0x31500, 1)) goto (ram, 0x776530, 1) |  | (ram, 0x776530, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x776410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 49 | 0x776410 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x776410 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 51 | 0x776410 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 52 | 0x776410 | (unique, 0x10000226, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 53 | 0x776410 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 54 | 0x77641c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x77641c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 56 | 0x776420 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 57 | 0x776420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 58 | 0x776424 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 59 | 0x776424 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x776424 | if ((unique, 0x30c00, 1)) goto (ram, 0x776454, 1) |  | (ram, 0x776454, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x776428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x776428 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x776428 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x5ea, 8) | inferred |
| 64 | 0x77642c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007f, 1), (const, 0x0, 1) | inferred |
| 65 | 0x77642c | if ((unique, 0x30c00, 1)) goto (ram, 0x776454, 1) |  | (ram, 0x776454, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x77642c | (unique, 0x1000007f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 67 | 0x776430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027e, 8) | exact |
| 68 | 0x776430 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x776430 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 70 | 0x776430 | (unique, 0x100001de, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x776430 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 72 | 0x776430 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 73 | 0x776440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x776440 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 75 | 0x776450 | (register, 0x4040, 8)((const, 0x0, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0xa, 8), (const, 0x2, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (con... | inferred |
| 76 | 0x776450 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 77 | 0x776454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 78 | 0x776454 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 79 | 0x776454 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x776454 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 81 | 0x776454 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 82 | 0x776454 | (unique, 0x10000236, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 83 | 0x776454 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 84 | 0x776460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x776460 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 86 | 0x776464 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 87 | 0x776464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 88 | 0x776468 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 89 | 0x776468 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x776468 | if ((unique, 0x30c00, 1)) goto (ram, 0x776498, 1) |  | (ram, 0x776498, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x77646c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x77646c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x77646c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8), (const, 0x5ea, 8) | inferred |
| 94 | 0x776470 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000081, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000081, 1), (const, 0x0, 1) | inferred |
| 95 | 0x776470 | if ((unique, 0x30c00, 1)) goto (ram, 0x776498, 1) |  | (ram, 0x776498, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x776470 | (unique, 0x10000080, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000080, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 97 | 0x776470 | (unique, 0x10000081, 1) = int_and((unique, 0x10000080, 1), (const, 0x1, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000080, 1), (const, 0x1, 1) | inferred |
| 98 | 0x776474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 99 | 0x776474 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x776474 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 101 | 0x776474 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 102 | 0x776474 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 103 | 0x776474 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 104 | 0x776484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x776484 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 106 | 0x776494 | (register, 0x4040, 8)((const, 0x0, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x8, 8), (const, 0x3, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (const, 0x0, 4), (register, 0x4000, 8), (con... | inferred |
| 107 | 0x776494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 108 | 0x776498 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x77649c | *((unique, 0x10000306, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 4) | exact |
| 110 | 0x77649c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 111 | 0x77649c | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8c, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0xa8c, 8) | inferred |
| 112 | 0x77649c | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0xa90, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0xa90, 8) | inferred |
| 113 | 0x77649c | *((unique, 0x1000030e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 4) | exact |
| 114 | 0x7764a0 | branch((ram, 0x776530, 1)) |  | (ram, 0x776530, 1) | inferred |
| 115 | 0x7764a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7764a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8c, 8) | inferred |
| 117 | 0x7764b0 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | exact |
| 118 | 0x7764b4 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | exact |
| 119 | 0x7764b8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 120 | 0x7764b8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 121 | 0x7764bc | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0xc3fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc3fa0000, 4) | inferred |
| 122 | 0x7764c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 123 | 0x7764c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 124 | 0x7764c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x7764c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x7764c8 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7764c8 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7764c8 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7764c8 | (unique, 0x10000246, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7764c8 | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7764d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x7764d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 133 | 0x7764e4 | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0xa, 8), (const, 0x2, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x4000, 8)... | inferred |
| 134 | 0x7764e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 135 | 0x7764e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 136 | 0x7764e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 137 | 0x7764e8 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7764e8 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7764e8 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7764e8 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7764e8 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7764f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x7764f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 144 | 0x7764f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 145 | 0x7764f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 146 | 0x7764fc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 147 | 0x7764fc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x7764fc | if ((unique, 0x30c00, 1)) goto (ram, 0x776530, 1) |  | (ram, 0x776530, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x776500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x776500 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x776500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013e, 8), (const, 0x5ea, 8) | inferred |
| 152 | 0x776504 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000083, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000083, 1), (const, 0x0, 1) | inferred |
| 153 | 0x776504 | if ((unique, 0x30c00, 1)) goto (ram, 0x776530, 1) |  | (ram, 0x776530, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x776504 | (unique, 0x10000082, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000082, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 155 | 0x776504 | (unique, 0x10000083, 1) = int_and((unique, 0x10000082, 1), (const, 0x1, 1)) | (unique, 0x10000083, 1) | (unique, 0x10000082, 1), (const, 0x1, 1) | inferred |
| 156 | 0x776508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 157 | 0x776508 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x776508 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 159 | 0x776508 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 160 | 0x776508 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 161 | 0x776508 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 162 | 0x776514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x776514 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x21, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x21, 8), (const, 0x8, 8) | inferred |
| 164 | 0x776518 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 165 | 0x776518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 166 | 0x776520 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 167 | 0x776520 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x776520 | if ((unique, 0x30c00, 1)) goto (ram, 0x77653c, 1) |  | (ram, 0x77653c, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x776524 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x776528 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 171 | 0x776528 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 172 | 0x776528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8c, 8) | inferred |
| 173 | 0x77652c | branch((ram, 0x776560, 1)) |  | (ram, 0x776560, 1) | inferred |
| 174 | 0x776530 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 175 | 0x776538 | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x776538 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 177 | 0x77653c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x77653c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8c, 8) | inferred |
| 179 | 0x776548 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | exact |
| 180 | 0x77654c | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | exact |
| 181 | 0x776550 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 182 | 0x776550 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 183 | 0x776554 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0xc3fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc3fa0000, 4) | inferred |
| 184 | 0x77655c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 185 | 0x776560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 186 | 0x776560 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x776560 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 188 | 0x776560 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x776560 | (unique, 0x100001be, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 190 | 0x776560 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 191 | 0x776560 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 192 | 0x776560 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 193 | 0x776570 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x776570 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 195 | 0x776584 | (register, 0x4028, 8)((register, 0x5000, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x8, 8), (const, 0x3, 8), (const, 0x1, 8)) |  | (register, 0x4028, 8), (register, 0x5000, 4), (register, 0x4000, 8)... | inferred |
| 196 | 0x776584 | return  |  | (const, 0x1, 4) | inferred |
| 197 | 0x776584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 198 | 0x776584 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x77638c\n0x7763b0"]
    BB1["Block 1\n0x776408\n0x77640c"]
    BB2["Block 2\n0x776410\n0x776424"]
    BB3["Block 3\n0x776428\n0x77642c"]
    BB4["Block 4\n0x776430\n0x776450"]
    BB5["Block 5\n0x776454\n0x776468"]
    BB6["Block 6\n0x77646c\n0x776470"]
    BB7["Block 7\n0x776474\n0x776494"]
    BB8["Block 8\n0x776498\n0x7764a0"]
    BB9["Block 9\n0x7763b4\n0x7763bc"]
    BB10["Block 10\n0x7763c0\n0x7763d4"]
    BB11["Block 11\n0x7763d8\n0x7763dc"]
    BB12["Block 12\n0x7763e0\n0x7763f8"]
    BB13["Block 13\n0x7764a4\n0x7764c4"]
    BB14["Block 14\n0x7763fc\n0x776404"]
    BB15["Block 15\n0x7764c8\n0x7764e4"]
    BB16["Block 16\n0x7764e8\n0x7764fc"]
    BB17["Block 17\n0x776500\n0x776504"]
    BB18["Block 18\n0x776530\n0x776538"]
    BB19["Block 19\n0x776508\n0x776520"]
    BB20["Block 20\n0x77653c\n0x77655c"]
    BB21["Block 21\n0x776524\n0x77652c"]
    BB22["Block 22\n0x776560\n0x776584"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77638c | 0x7763b0 | 0 | 2 |
| 1 | 0x776408 | 0x77640c | 1 | 2 |
| 2 | 0x776410 | 0x776424 | 1 | 2 |
| 3 | 0x776428 | 0x77642c | 1 | 2 |
| 4 | 0x776430 | 0x776450 | 1 | 1 |
| 5 | 0x776454 | 0x776468 | 3 | 2 |
| 6 | 0x77646c | 0x776470 | 1 | 2 |
| 7 | 0x776474 | 0x776494 | 1 | 1 |
| 8 | 0x776498 | 0x7764a0 | 3 | 1 |
| 9 | 0x7763b4 | 0x7763bc | 1 | 2 |
| 10 | 0x7763c0 | 0x7763d4 | 1 | 2 |
| 11 | 0x7763d8 | 0x7763dc | 1 | 2 |
| 12 | 0x7763e0 | 0x7763f8 | 1 | 2 |
| 13 | 0x7764a4 | 0x7764c4 | 1 | 1 |
| 14 | 0x7763fc | 0x776404 | 1 | 1 |
| 15 | 0x7764c8 | 0x7764e4 | 2 | 1 |
| 16 | 0x7764e8 | 0x7764fc | 3 | 2 |
| 17 | 0x776500 | 0x776504 | 1 | 2 |
| 18 | 0x776530 | 0x776538 | 5 | 0 |
| 19 | 0x776508 | 0x776520 | 1 | 2 |
| 20 | 0x77653c | 0x77655c | 1 | 1 |
| 21 | 0x776524 | 0x77652c | 1 | 1 |
| 22 | 0x776560 | 0x776584 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x77638c\n0x7763b3"]
    BB1["Block 1\n0x7763b4\n0x7763bf"]
    BB2["Block 2\n0x7763c0\n0x7763d7"]
    BB3["Block 3\n0x7763d8\n0x7763df"]
    BB4["Block 4\n0x7763e0\n0x7763fb"]
    BB5["Block 5\n0x7763fc\n0x776407"]
    BB6["Block 6\n0x776408\n0x77640f"]
    BB7["Block 7\n0x776410\n0x776427"]
    BB8["Block 8\n0x776428\n0x77642f"]
    BB9["Block 9\n0x776430\n0x776453"]
    BB10["Block 10\n0x776454\n0x77646b"]
    BB11["Block 11\n0x77646c\n0x776473"]
    BB12["Block 12\n0x776474\n0x776497"]
    BB13["Block 13\n0x776498\n0x7764a3"]
    BB14["Block 14\n0x7764a4\n0x7764c7"]
    BB15["Block 15\n0x7764c8\n0x7764e7"]
    BB16["Block 16\n0x7764e8\n0x7764ff"]
    BB17["Block 17\n0x776500\n0x776507"]
    BB18["Block 18\n0x776508\n0x776523"]
    BB19["Block 19\n0x776524\n0x77652f"]
    BB20["Block 20\n0x776530\n0x77653b"]
    BB21["Block 21\n0x77653c\n0x77655f"]
    BB22["Block 22\n0x776560\n0x776587"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77638c | 0x7763b3 | 10 |
| 1 | 0x7763b4 | 0x7763bf | 3 |
| 2 | 0x7763c0 | 0x7763d7 | 6 |
| 3 | 0x7763d8 | 0x7763df | 2 |
| 4 | 0x7763e0 | 0x7763fb | 7 |
| 5 | 0x7763fc | 0x776407 | 3 |
| 6 | 0x776408 | 0x77640f | 2 |
| 7 | 0x776410 | 0x776427 | 6 |
| 8 | 0x776428 | 0x77642f | 2 |
| 9 | 0x776430 | 0x776453 | 9 |
| 10 | 0x776454 | 0x77646b | 6 |
| 11 | 0x77646c | 0x776473 | 2 |
| 12 | 0x776474 | 0x776497 | 9 |
| 13 | 0x776498 | 0x7764a3 | 3 |
| 14 | 0x7764a4 | 0x7764c7 | 9 |
| 15 | 0x7764c8 | 0x7764e7 | 8 |
| 16 | 0x7764e8 | 0x7764ff | 6 |
| 17 | 0x776500 | 0x776507 | 2 |
| 18 | 0x776508 | 0x776523 | 7 |
| 19 | 0x776524 | 0x77652f | 3 |
| 20 | 0x776530 | 0x77653b | 3 |
| 21 | 0x77653c | 0x77655f | 9 |
| 22 | 0x776560 | 0x776587 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 10 | 16 |
| 16 | 17 |
| 0 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000306, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4028, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAutoBusDoors["ProcessAutoBusDoors"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessAutoBusDoors
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
    None_callee[""]
    ProcessAutoBusDoors --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7763d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7763f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x776420` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x776450` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x776464` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x776494` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7764e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7764f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x776518` | Yes | No |  |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x776584` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8849c0` | — | — | INDIRECTION | No | Yes |
| `0x902be8` | — | — | DATA | No | Yes |
| `0x7747ac` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::ProcessAutoBusDoors | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
