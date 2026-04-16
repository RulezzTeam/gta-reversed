# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexUseSwatRope::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723ec0` |
| **Signature** | `bool MakeAbortable(CTaskComplexUseSwatRope * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x723ec0` .. `0x723fff` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1426
DWARF DIE: f6e861
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexUseSwatRope * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723ec0
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: bool MakeAbortable(CTaskComplexUseSwatRope * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1426
   DWARF DIE: f6e861
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexUseSwatRope * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexUseSwatRope::MakeAbortable
          (CTaskComplexUseSwatRope *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: bool abort@[???] */
  if (((((((iPriority != 2) && (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 10)) &&
         (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 0x34)) &&
        ((iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 0x3a &&
         (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 0x42)))) &&
       ((iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 0x40 &&
        ((iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 0x49 &&
         (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 0x29)))))) &&
      (20.0 <= pPed->m_nHealth)) ||
     (pCVar4 = (this->super_CTaskComplex).m_pSubTask,
     uVar3 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,(ulong)(uint)iPriority,pEvent), (uVar3 & 1) == 0)
     ) {
    bVar1 = false;
  }
  else {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    bVar1 = true;
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffffe;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1 | `0x723ee4` | **CBRANCH** | `` | `(ram, 0x723fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x723ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 3 | `0x723ee8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x723ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x723ef0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x723ef4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x723ef8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 8 | `0x723efc` | **CBRANCH** | `` | `(ram, 0x723fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x723f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 10 | `0x723f00` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x723f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x723f08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x723f0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x723f10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| 15 | `0x723f14` | **CBRANCH** | `` | `(ram, 0x723fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x723f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 17 | `0x723f18` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x723f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x723f20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x723f24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x723f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 22 | `0x723f2c` | **CBRANCH** | `` | `(ram, 0x723fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x723f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 24 | `0x723f30` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x723f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x723f38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x723f3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x723f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer inequality comparison (!=) |
| 29 | `0x723f44` | **CBRANCH** | `` | `(ram, 0x723fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x723f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 31 | `0x723f48` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x723f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x723f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x723f54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x723f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 36 | `0x723f5c` | **CBRANCH** | `` | `(ram, 0x723fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x723f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 38 | `0x723f60` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x723f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x723f68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x723f6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x723f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x49, 4)` | Integer inequality comparison (!=) |
| 43 | `0x723f74` | **CBRANCH** | `` | `(ram, 0x723fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x723f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 45 | `0x723f78` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x723f80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x723f80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x723f84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x723f88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 50 | `0x723f8c` | **CBRANCH** | `` | `(ram, 0x723fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x723f90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x723f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x723f98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 54 | `0x723f9c` | **CBRANCH** | `` | `(ram, 0x723fec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x723fa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x723fa0` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x723fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x723fa8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000210, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x723fa8` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 60 | `0x723fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 61 | `0x723fb0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x723fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x723fb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x723fb8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 65 | `0x723fbc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x723fbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x723fbc` | **CBRANCH** | `` | `(ram, 0x723fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x723fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x723fc0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x723fc0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x723fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x723fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x723fc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x723fcc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000214, 8), (const, 0x1, 8)` | Bitwise OR |
| 75 | `0x723fcc` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 76 | `0x723fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021c, 8)` | Store value to memory address |
| 77 | `0x723fd0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x723fd0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x723fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x723fd0` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 81 | `0x723fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 82 | `0x723fd4` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x723fd8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 84 | `0x723fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x4040, 8)` | Store value to memory address |
| 85 | `0x723fdc` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x723fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x723fe0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x723fe0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x723fe0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x723fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x723fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x723fe4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x723fe4` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x723fe4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x723fe4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x723fe4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x723fe4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x723fe4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x723fe4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x723fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x723fe8` | **BRANCH** | `` | `(ram, 0x723ff0, 1)` | Unconditional jump to target address |
| 102 | `0x723fec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x723ff0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x723ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 105 | `0x723ffc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 199 | 779 | 580 |
| bVar1 | (register, 0x4000, 1) | ? | — | 434 | 768 | 334 |
| bVar1 | (register, 0x4000, 1) | ? | — | 766 | 768 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 767 | 768 | 1 |
| this | (register, 0x4000, 8) | ? | — | 777 | 777 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 209 | 211 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 53 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 66 | 72 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 85 | 91 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 104 | 110 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 123 | 129 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 142 | 148 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 161 | 167 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 209 | 826 | 617 |
| pEvent | (register, 0x4018, 8) | ? | — | 47 | 775 | 728 |
| iPriority | (register, 0x4010, 4) | ? | — | 33 | 831 | 798 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x723ff0 | COPY@0x723ffc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 51

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723ec0 | — |
| block_1 | BlockNode | B1 | 0x723ee8 | — |
| block_2 | BlockNode | B2 | 0x723f00 | — |
| block_3 | BlockNode | B3 | 0x723f18 | — |
| block_4 | BlockNode | B4 | 0x723f30 | — |
| block_5 | BlockNode | B5 | 0x723f48 | — |
| block_6 | BlockNode | B6 | 0x723f60 | — |
| block_7 | BlockNode | B7 | 0x723f78 | — |
| block_8 | BlockNode | B8 | 0x723f90 | — |
| block_9 | BlockNode | B9 | 0x723fa0 | — |
| block_10 | BlockNode | B10 | 0x723fc0 | — |
| block_11 | BlockNode | B11 | 0x723fec | — |
| block_12 | BlockNode | B12 | 0x723ff0 | — |
| stmt_0 | StmtNode | assignment | 0x723edc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x723ee4 | 1 |
| expr_3 | ExprNode | None (ram, 0x723fa0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x723ee8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723ee8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x723ef0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x723ef0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x723ef4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723ef8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x723efc | 8 |
| expr_17 | ExprNode | None (ram, 0x723fa0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x723f00 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x723f00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000076, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x723f08 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723f08 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x723f0c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x723f10 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x723f14 | 15 |
| expr_31 | ExprNode | None (ram, 0x723fa0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x723f18 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x723f18 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x723f20 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x723f20 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x723f24 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x723f28 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x723f2c | 22 |
| expr_45 | ExprNode | None (ram, 0x723fa0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x723f30 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x723f30 | 24 |
| expr_49 | ExprNode | (unique, 0x10000086, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x723f38 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x723f38 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x723f3c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x723f40 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x723f44 | 29 |
| expr_59 | ExprNode | None (ram, 0x723fa0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x723f48 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x723f48 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x723f50 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x723f50 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x723f54 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x723f58 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x723f5c | 36 |
| expr_73 | ExprNode | None (ram, 0x723fa0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x723f60 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x723f60 | 38 |
| expr_77 | ExprNode | (unique, 0x10000096, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x723f68 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x723f68 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x723f6c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x723f70 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x723f74 | 43 |
| expr_87 | ExprNode | None (ram, 0x723fa0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x723f78 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x723f78 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x723f80 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x723f80 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x723f84 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x723f88 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x29, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x723f8c | 50 |
| expr_101 | ExprNode | None (ram, 0x723fa0, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x723f90 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x723f90 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x723f98 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (const, 0x41a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x723f9c | 54 |
| expr_109 | ExprNode | None (ram, 0x723fec, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x723fa0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x723fa0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x723fa0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x723fa8 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 8) (unique, 0x10000210, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x723fa8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000210, 4) (register, 0x4010, 4) | — | — |
| stmt_120 | StmtNode | load | 0x723fb0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x723fb0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x723fb4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x723fb4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x723fb8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x723fbc | 65 |
| expr_131 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x723fbc | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x723fbc | 67 |
| expr_135 | ExprNode | None (ram, 0x723fec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | load | 0x723fc0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x723fc0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x723fc0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x723fc0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x723fc4 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x723fc8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x723fcc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x10000214, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x723fcc | 75 |
| expr_151 | ExprNode | (unique, 0x10000214, 8) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | store | 0x723fd0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x723fd0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x723fd0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x723fd0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x723fd0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | load | 0x723fd4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x723fd4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000224, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x723fd8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_168 | StmtNode | store | 0x723fdc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x723fdc | 85 |
| expr_171 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | store | 0x723fe0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x723fe0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x723fe0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x723fe0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x723fe0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x68, 8) | — | — |
| stmt_182 | StmtNode | store | 0x723fe4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x723fe4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x723fe4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x723fe4 | 94 |
| expr_189 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x723fe4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x723fe4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x723fe4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x68, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x723fe4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x723fe4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x723fe4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x723fe8 | 101 |
| expr_203 | ExprNode | None (ram, 0x723ff0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x723fec | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x723ff0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_208 | StmtNode | return | 0x723ffc | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x723ffc | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723edc | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x723ee4 | if ((register, 0x108, 1)) goto (ram, 0x723fa0, 1) |  | (ram, 0x723fa0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x723ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 3 | 0x723ee8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x723ef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x723ef0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 6 | 0x723ef4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 7 | 0x723ef8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 8 | 0x723efc | if ((register, 0x108, 1)) goto (ram, 0x723fa0, 1) |  | (ram, 0x723fa0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x723f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 10 | 0x723f00 | (unique, 0x10000076, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x723f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x723f08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 13 | 0x723f0c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 14 | 0x723f10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x34, 4) | inferred |
| 15 | 0x723f14 | if ((register, 0x108, 1)) goto (ram, 0x723fa0, 1) |  | (ram, 0x723fa0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x723f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 17 | 0x723f18 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x723f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x723f20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x723f24 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 21 | 0x723f28 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a, 4) | inferred |
| 22 | 0x723f2c | if ((register, 0x108, 1)) goto (ram, 0x723fa0, 1) |  | (ram, 0x723fa0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x723f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 24 | 0x723f30 | (unique, 0x10000086, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 25 | 0x723f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x723f38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x723f3c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 28 | 0x723f40 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 29 | 0x723f44 | if ((register, 0x108, 1)) goto (ram, 0x723fa0, 1) |  | (ram, 0x723fa0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x723f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 31 | 0x723f48 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 32 | 0x723f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x723f50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x723f54 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 35 | 0x723f58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x40, 4) | inferred |
| 36 | 0x723f5c | if ((register, 0x108, 1)) goto (ram, 0x723fa0, 1) |  | (ram, 0x723fa0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x723f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 38 | 0x723f60 | (unique, 0x10000096, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 39 | 0x723f68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x723f68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x723f6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 42 | 0x723f70 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x49, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x49, 4) | inferred |
| 43 | 0x723f74 | if ((register, 0x108, 1)) goto (ram, 0x723fa0, 1) |  | (ram, 0x723fa0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x723f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 45 | 0x723f78 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 46 | 0x723f80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x723f80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 48 | 0x723f84 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 49 | 0x723f88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x29, 4) | inferred |
| 50 | 0x723f8c | if ((register, 0x108, 1)) goto (ram, 0x723fa0, 1) |  | (ram, 0x723fa0, 1), (register, 0x108, 1) | inferred |
| 51 | 0x723f90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x723f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 53 | 0x723f98 | (register, 0x100, 1) = float_lessequal((const, 0x41a00000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41a00000, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x723f9c | if ((register, 0x100, 1)) goto (ram, 0x723fec, 1) |  | (ram, 0x723fec, 1), (register, 0x100, 1) | inferred |
| 55 | 0x723fa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x723fa0 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x723fa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x10, 8) | inferred |
| 58 | 0x723fa8 | (register, 0x4010, 8) = int_zext((unique, 0x10000210, 4)) | (register, 0x4010, 8) | (unique, 0x10000210, 4) | inferred |
| 59 | 0x723fa8 | (unique, 0x10000210, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000210, 4) | (register, 0x4010, 4) | inferred |
| 60 | 0x723fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 61 | 0x723fb0 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x723fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x723fb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 64 | 0x723fb8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 65 | 0x723fbc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 66 | 0x723fbc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x723fbc | if ((unique, 0x30c00, 1)) goto (ram, 0x723fec, 1) |  | (ram, 0x723fec, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x723fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x723fc0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x723fc0 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 71 | 0x723fc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x28, 8) | inferred |
| 72 | 0x723fc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 73 | 0x723fc8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x723fcc | (register, 0x4040, 8) = int_or((unique, 0x10000214, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000214, 8), (const, 0x1, 8) | inferred |
| 75 | 0x723fcc | (unique, 0x10000214, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000214, 8) | (register, 0x4040, 8) | inferred |
| 76 | 0x723fd0 | *((unique, 0xc200, 8)) = (unique, 0x1000021c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021c, 8) | exact |
| 77 | 0x723fd0 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x723fd0 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 79 | 0x723fd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x28, 8) | inferred |
| 80 | 0x723fd0 | (unique, 0x1000021c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000021c, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x723fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 82 | 0x723fd4 | (unique, 0x10000224, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000224, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x723fd8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 84 | 0x723fdc | *((unique, 0x1000022c, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x4040, 8) | exact |
| 85 | 0x723fdc | (unique, 0x1000022c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022c, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x723fe0 | *((unique, 0x1000017e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 4) | exact |
| 87 | 0x723fe0 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x723fe0 | (unique, 0x100000fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x723fe0 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 90 | 0x723fe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x68, 8) | inferred |
| 91 | 0x723fe4 | *((unique, 0x100001e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 4) | exact |
| 92 | 0x723fe4 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x723fe4 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x68, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x68, 8) | inferred |
| 94 | 0x723fe4 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x723fe4 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x4, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | inferred |
| 96 | 0x723fe4 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x723fe4 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x68, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x68, 8) | inferred |
| 98 | 0x723fe4 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x723fe4 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 100 | 0x723fe4 | *((unique, 0x10000208, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4) | exact |
| 101 | 0x723fe8 | branch((ram, 0x723ff0, 1)) |  | (ram, 0x723ff0, 1) | inferred |
| 102 | 0x723fec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x723ff0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 104 | 0x723ffc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 105 | 0x723ffc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x723ec0\n0x723ee4"]
    BB1["Block 1\n0x723ee8\n0x723efc"]
    BB2["Block 2\n0x723f00\n0x723f14"]
    BB3["Block 3\n0x723f18\n0x723f2c"]
    BB4["Block 4\n0x723f30\n0x723f44"]
    BB5["Block 5\n0x723f48\n0x723f5c"]
    BB6["Block 6\n0x723f60\n0x723f74"]
    BB7["Block 7\n0x723f78\n0x723f8c"]
    BB8["Block 8\n0x723f90\n0x723f9c"]
    BB9["Block 9\n0x723fa0\n0x723fbc"]
    BB10["Block 10\n0x723fc0\n0x723fe8"]
    BB11["Block 11\n0x723fec\n0x723fec"]
    BB12["Block 12\n0x723ff0\n0x723ffc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723ec0 | 0x723ee4 | 0 | 2 |
| 1 | 0x723ee8 | 0x723efc | 1 | 2 |
| 2 | 0x723f00 | 0x723f14 | 1 | 2 |
| 3 | 0x723f18 | 0x723f2c | 1 | 2 |
| 4 | 0x723f30 | 0x723f44 | 1 | 2 |
| 5 | 0x723f48 | 0x723f5c | 1 | 2 |
| 6 | 0x723f60 | 0x723f74 | 1 | 2 |
| 7 | 0x723f78 | 0x723f8c | 1 | 2 |
| 8 | 0x723f90 | 0x723f9c | 1 | 2 |
| 9 | 0x723fa0 | 0x723fbc | 9 | 2 |
| 10 | 0x723fc0 | 0x723fe8 | 1 | 1 |
| 11 | 0x723fec | 0x723fec | 2 | 1 |
| 12 | 0x723ff0 | 0x723ffc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x723ec0\n0x723ee7"]
    BB1["Block 1\n0x723ee8\n0x723eff"]
    BB2["Block 2\n0x723f00\n0x723f17"]
    BB3["Block 3\n0x723f18\n0x723f2f"]
    BB4["Block 4\n0x723f30\n0x723f47"]
    BB5["Block 5\n0x723f48\n0x723f5f"]
    BB6["Block 6\n0x723f60\n0x723f77"]
    BB7["Block 7\n0x723f78\n0x723f8f"]
    BB8["Block 8\n0x723f90\n0x723f9f"]
    BB9["Block 9\n0x723fa0\n0x723fbf"]
    BB10["Block 10\n0x723fc0\n0x723feb"]
    BB11["Block 11\n0x723fec\n0x723fef"]
    BB12["Block 12\n0x723ff0\n0x723fff"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723ec0 | 0x723ee7 | 10 |
| 1 | 0x723ee8 | 0x723eff | 6 |
| 2 | 0x723f00 | 0x723f17 | 6 |
| 3 | 0x723f18 | 0x723f2f | 6 |
| 4 | 0x723f30 | 0x723f47 | 6 |
| 5 | 0x723f48 | 0x723f5f | 6 |
| 6 | 0x723f60 | 0x723f77 | 6 |
| 7 | 0x723f78 | 0x723f8f | 6 |
| 8 | 0x723f90 | 0x723f9f | 4 |
| 9 | 0x723fa0 | 0x723fbf | 8 |
| 10 | 0x723fc0 | 0x723feb | 11 |
| 11 | 0x723fec | 0x723fef | 1 |
| 12 | 0x723ff0 | 0x723fff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 0 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSwatRope * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723ef4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723f0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723f24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723f3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723f54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723f6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723f84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723fb8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f58` | — | — | INDIRECTION | No | Yes |
| `0x8f7900` | — | — | DATA | No | Yes |
| `0x938240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseSwatRope::MakeAbortable | CTaskComplexUseSwatRope | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSwatRope`

```mermaid
classDiagram
    class CTaskComplexUseSwatRope {
        CTaskComplex super_CTaskComplex
        int m_iRopeID
        float m_fPositionAlongRope
        uint8:1 m_bAbseilingFromHeli
        CHeli * m_pHeli
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        virtual ~CTaskComplexUseSwatRope()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9381f8`
