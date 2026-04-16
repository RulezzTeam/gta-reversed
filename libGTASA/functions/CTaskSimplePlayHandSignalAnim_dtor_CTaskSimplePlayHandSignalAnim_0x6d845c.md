# Function: `~CTaskSimplePlayHandSignalAnim`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d845c` |
| **Signature** | `void ~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x6d845c` .. `0x6d855b` |

## Function Metadata

**Comment:**

TaskAnims.cpp:548
DWARF DIE: e8841c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d845c
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: void ~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CHandObject * | CHandObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.cpp:548
   DWARF DIE: e8841c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim *
   this) */

void __thiscall
CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim *this)

{
  CHandObject *pEntity;
  CAnimBlendAssociation *pCVar1;
  
  pEntity = this->m_pLeftHand;
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimplePlayHandSignalAnim_00933728;
  if (pEntity != (CHandObject *)0x0) {
    CWorld::Remove((CEntity *)pEntity);
    if (this->m_pLeftHand != (CHandObject *)0x0) {
      (*(this->m_pLeftHand->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.
        _vptr_CPlaceable[1])();
    }
    CObject::nNoTempObjects = CObject::nNoTempObjects - 1;
  }
  if (this->m_pRightHand != (CHandObject *)0x0) {
    CWorld::Remove((CEntity *)this->m_pRightHand);
    if (this->m_pRightHand != (CHandObject *)0x0) {
      (*(this->m_pRightHand->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.
        _vptr_CPlaceable[1])();
    }
    CObject::nNoTempObjects = CObject::nNoTempObjects - 1;
  }
                    /* Begin: inline void ~CTaskSimpleAnim(CTaskSimpleAnim * this) */
  pCVar1 = (this->super_CTaskSimpleAnim).m_pAnim;
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_00933520;
  if (pCVar1 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback(pCVar1,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
    pCVar1 = (this->super_CTaskSimpleAnim).m_pAnim;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar1->m_bitsFlag = pCVar1->m_bitsFlag | 4;
    if (((((byte)(this->super_CTaskSimpleAnim).field_0x18 >> 2 & 1) == 0) &&
        (pCVar1 = (this->super_CTaskSimpleAnim).m_pAnim, 0.0 < pCVar1->m_fBlendAmount)) &&
       (0.0 <= pCVar1->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar1->m_fBlendDelta = -4.0;
    }
    (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8470` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d8470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d847c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x100001d3, 8)` | Store value to memory address |
| 3 | `0x6d847c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d847c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x933728, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d847c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d847c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d847c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d847c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d847c` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 10 | `0x6d8480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6d8480` | **CBRANCH** | `` | `(ram, 0x6d84b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d8484` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100001db, 8)` | Direct function call |
| 13 | `0x6d8484` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d8484` | **CAST** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x6d8488` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6d8488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d848c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6d848c` | **CBRANCH** | `` | `(ram, 0x6d849c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d8490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 20 | `0x6d8490` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d8490` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d8490` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d8490` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d8490` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d8494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6d8494` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6d8498` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6d8498` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6d849c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6d84a8` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer subtraction |
| 31 | `0x6d84b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6d84b0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6d84b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d84b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6d84b4` | **CBRANCH** | `` | `(ram, 0x6d84e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d84b8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100001e3, 8)` | Direct function call |
| 37 | `0x6d84b8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6d84b8` | **CAST** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x6d84bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6d84bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d84c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6d84c0` | **CBRANCH** | `` | `(ram, 0x6d84d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6d84c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 44 | `0x6d84c4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d84c4` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d84c4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d84c4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d84c4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d84c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6d84c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6d84cc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x6d84cc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d84d0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6d84dc` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer subtraction |
| 55 | `0x6d84e4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6d84e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6d84e8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d84e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d84f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (unique, 0x100001eb, 8)` | Store value to memory address |
| 60 | `0x6d84f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d84f4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x933520, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d84f4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d84f4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d84f4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d84f4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d84f4` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 67 | `0x6d84f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6d84f8` | **CBRANCH** | `` | `(ram, 0x6d854c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6d8508` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (...` | Direct function call |
| 70 | `0x6d8508` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d8508` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d850c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6d850c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d850c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d8510` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x6d8510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6d8514` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 78 | `0x6d8518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 79 | `0x6d8518` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6d8518` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d851c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x6d851c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d851c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d8520` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x6d8520` | **CBRANCH** | `` | `(ram, 0x6d8548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6d8520` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(unique, 0x100001f3, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x6d8520` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000047, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0x6d8520` | **CAST** | `(unique, 0x100001f3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 89 | `0x6d8524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6d8524` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d8524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d8528` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x6d8528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d8530` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 95 | `0x6d8530` | **CBRANCH** | `` | `(ram, 0x6d8548, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6d8534` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x6d8534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d8538` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 99 | `0x6d853c` | **CBRANCH** | `` | `(ram, 0x6d8548, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6d8544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 101 | `0x6d8544` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d8544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d8548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x6d8548` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d8548` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6d8548` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d8548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d854c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6d8558` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100001f4, 8)` | Direct function call |
| 110 | `0x6d8558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x6d8558` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d8558` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 113 | `0x6d8558` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 592 | 641 | 49 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 87 | 106 | 19 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 108 | 607 | 499 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 126 | 616 | 490 |
| pEntity | (register, 0x4000, 8) | ? | — | 19 | 637 | 618 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayHandSignalAnim * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 25

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d845c | — |
| block_1 | BlockNode | B1 | 0x6d8484 | — |
| block_2 | BlockNode | B2 | 0x6d8490 | — |
| block_3 | BlockNode | B3 | 0x6d849c | — |
| block_4 | BlockNode | B4 | 0x6d84b0 | — |
| block_5 | BlockNode | B5 | 0x6d84b8 | — |
| block_6 | BlockNode | B6 | 0x6d84c4 | — |
| block_7 | BlockNode | B7 | 0x6d84d0 | — |
| block_8 | BlockNode | B8 | 0x6d84e4 | — |
| block_9 | BlockNode | B9 | 0x6d84fc | — |
| block_10 | BlockNode | B10 | 0x6d8524 | — |
| block_11 | BlockNode | B11 | 0x6d8534 | — |
| block_12 | BlockNode | B12 | 0x6d8540 | — |
| block_13 | BlockNode | B13 | 0x6d8548 | — |
| block_14 | BlockNode | B14 | 0x6d854c | — |
| stmt_0 | StmtNode | load | 0x6d8470 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8470 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d847c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d847c | 3 |
| expr_7 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d847c | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x933728, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d847c | 5 |
| expr_11 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d847c | 6 |
| expr_13 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d847c | 7 |
| expr_15 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d847c | 8 |
| expr_17 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d847c | 9 |
| expr_19 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d8480 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6d8480 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d84b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6d8484 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100001db, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8484 | 13 |
| expr_27 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d8484 | 14 |
| expr_29 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6d8488 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d8488 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d848c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6d848c | 18 |
| expr_37 | ExprNode | None (ram, 0x6d849c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6d8490 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d8490 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d8490 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d8490 | 22 |
| expr_45 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d8490 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d8490 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6d8494 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d8494 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6d8498 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d8498 | 28 |
| expr_57 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x2d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d849c | 29 |
| expr_59 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d84a8 | 30 |
| expr_61 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | load | 0x6d84b0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d84b0 | 32 |
| expr_65 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (unique, 0x74a00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d84b0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d84b4 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6d84b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x6d84e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6d84b8 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d84b8 | 37 |
| expr_75 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d84b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6d84bc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d84bc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d84c0 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6d84c0 | 42 |
| expr_85 | ExprNode | None (ram, 0x6d84d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6d84c4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d84c4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d84c4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d84c4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d84c4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d84c4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6d84c8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d84c8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6d84cc | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d84cc | 52 |
| expr_105 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d84d0 | 53 |
| expr_107 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d84dc | 54 |
| expr_109 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d84e4 | 55 |
| expr_111 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (unique, 0x74a00, 2) | — | — |
| stmt_112 | StmtNode | load | 0x6d84e8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d84e8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d84e8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6d84f4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (unique, 0x100001eb, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d84f4 | 60 |
| expr_121 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d84f4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x933520, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d84f4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d84f4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d84f4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d84f4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d84f4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000063, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d84f8 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6d84f8 | 68 |
| expr_137 | ExprNode | None (ram, 0x6d854c, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x6d8508 | 69 |
| expr_139 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (con... | — | — |
| stmt_140 | StmtNode | assignment | 0x6d8508 | 70 |
| expr_141 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x6a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d8508 | 71 |
| expr_143 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6d850c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d850c | 73 |
| expr_147 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d850c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6d8510 | 75 |
| expr_151 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d8510 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d8514 | 77 |
| expr_155 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_156 | StmtNode | store | 0x6d8518 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d8518 | 79 |
| expr_159 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x74, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d8518 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6d851c | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d851c | 82 |
| expr_165 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d851c | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d8520 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x6d8520 | 85 |
| expr_171 | ExprNode | None (ram, 0x6d8548, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d8520 | 86 |
| expr_173 | ExprNode | (unique, 0x10000047, 1) (unique, 0x100001f3, 1), (const, 0x2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d8520 | 87 |
| expr_175 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000047, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d8520 | 88 |
| expr_177 | ExprNode | (unique, 0x100001f3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6d8524 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d8524 | 90 |
| expr_181 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d8524 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6d8528 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d8528 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d8530 | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6d8530 | 95 |
| expr_191 | ExprNode | None (ram, 0x6d8548, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6d8534 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d8534 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d8538 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6d853c | 99 |
| expr_199 | ExprNode | None (ram, 0x6d8548, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | store | 0x6d8544 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d8544 | 101 |
| expr_203 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xac, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d8544 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6d8548 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d8548 | 104 |
| expr_209 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xaf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d8548 | 105 |
| expr_211 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)... | — | — |
| stmt_212 | StmtNode | assignment | 0x6d8548 | 106 |
| expr_213 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d8548 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d854c | 108 |
| expr_217 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_218 | StmtNode | call | 0x6d8558 | 109 |
| expr_219 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100001f4, 8) | — | — |
| stmt_220 | StmtNode | return | 0x6d8558 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d8558 | 111 |
| expr_223 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xba, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d8558 | 112 |
| expr_225 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d8558 | 113 |
| expr_227 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8470 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d8470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6d847c | *((unique, 0x10000193, 8)) = (unique, 0x100001d3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x100001d3, 8) | exact |
| 3 | 0x6d847c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1e, 4) | inferred |
| 4 | 0x6d847c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x933728, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x933728, 8) | inferred |
| 5 | 0x6d847c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d847c | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d847c | (unique, 0x10000173, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d847c | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d847c | (unique, 0x100001d3, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000006b, 8) | inferred |
| 10 | 0x6d8480 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d8480 | if ((unique, 0x31600, 1)) goto (ram, 0x6d84b0, 1) |  | (ram, 0x6d84b0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6d8484 | (ram, 0x32e6a0, 8)((unique, 0x100001db, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100001db, 8) | inferred |
| 13 | 0x6d8484 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x22, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x22, 4) | inferred |
| 14 | 0x6d8484 | (unique, 0x100001db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6d8488 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6d8488 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x6d848c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d848c | if ((unique, 0x31600, 1)) goto (ram, 0x6d849c, 1) |  | (ram, 0x6d849c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6d8490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 20 | 0x6d8490 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d8490 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d8490 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d8490 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d8490 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d8494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6d8494 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6d8498 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 28 | 0x6d8498 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2d, 4) | inferred |
| 29 | 0x6d849c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 30 | 0x6d84a8 | (unique, 0x74a00, 2) = (ram, 0xd32714, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 31 | 0x6d84b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6d84b0 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (unique, 0x74a00, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (unique, 0x74a00, 2) | inferred |
| 33 | 0x6d84b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x6d84b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d84b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d84e4, 1) |  | (ram, 0x6d84e4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6d84b8 | (ram, 0x32e6a0, 8)((unique, 0x100001e3, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100001e3, 8) | inferred |
| 37 | 0x6d84b8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x3e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x3e, 4) | inferred |
| 38 | 0x6d84b8 | (unique, 0x100001e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x6d84bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6d84bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6d84c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d84c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d84d0, 1) |  | (ram, 0x6d84d0, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6d84c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 44 | 0x6d84c4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d84c4 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6d84c4 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6d84c4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d84c4 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d84c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6d84c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6d84cc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 52 | 0x6d84cc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x49, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x49, 4) | inferred |
| 53 | 0x6d84d0 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 54 | 0x6d84dc | (unique, 0x74a00, 2) = (ram, 0xd32714, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 55 | 0x6d84e4 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (unique, 0x74a00, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (unique, 0x74a00, 2) | inferred |
| 56 | 0x6d84e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6d84e8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d84e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6d84f4 | *((unique, 0x100001ab, 8)) = (unique, 0x100001eb, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (unique, 0x100001eb, 8) | exact |
| 60 | 0x6d84f4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x62, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x62, 4) | inferred |
| 61 | 0x6d84f4 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x933520, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x933520, 8) | inferred |
| 62 | 0x6d84f4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d84f4 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d84f4 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d84f4 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d84f4 | (unique, 0x100001eb, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000063, 8) | inferred |
| 67 | 0x6d84f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d84f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6d854c, 1) |  | (ram, 0x6d854c, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6d8508 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000005b, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8),... | inferred |
| 70 | 0x6d8508 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x6a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x6a, 4) | inferred |
| 71 | 0x6d8508 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 72 | 0x6d850c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6d850c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6d850c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6d8510 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x6d8510 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 77 | 0x6d8514 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 78 | 0x6d8518 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 79 | 0x6d8518 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x74, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x74, 4) | inferred |
| 80 | 0x6d8518 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 81 | 0x6d851c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x6d851c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6d851c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (const, 0x18, 8) | inferred |
| 84 | 0x6d8520 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000048, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 85 | 0x6d8520 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8548, 1) |  | (ram, 0x6d8548, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x6d8520 | (unique, 0x10000047, 1) = int_right((unique, 0x100001f3, 1), (const, 0x2, 4)) | (unique, 0x10000047, 1) | (unique, 0x100001f3, 1), (const, 0x2, 4) | inferred |
| 87 | 0x6d8520 | (unique, 0x10000048, 1) = int_and((unique, 0x10000047, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000047, 1), (const, 0x1, 1) | inferred |
| 88 | 0x6d8520 | (unique, 0x100001f3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001f3, 1) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x6d8524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6d8524 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6d8524 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x10, 8) | inferred |
| 92 | 0x6d8528 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x6d8528 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 94 | 0x6d8530 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x6d8530 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d8548, 1) |  | (ram, 0x6d8548, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x6d8534 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x6d8534 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 98 | 0x6d8538 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x6d853c | if ((register, 0x100, 1)) goto (ram, 0x6d8548, 1) |  | (ram, 0x6d8548, 1), (register, 0x100, 1) | inferred |
| 100 | 0x6d8544 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 101 | 0x6d8544 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xac, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xac, 4) | inferred |
| 102 | 0x6d8544 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 103 | 0x6d8548 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 104 | 0x6d8548 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xaf, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xaf, 4) | inferred |
| 105 | 0x6d8548 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 106 | 0x6d8548 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6d8548 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x10, 8) | inferred |
| 108 | 0x6d854c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 109 | 0x6d8558 | (ram, 0x330470, 8)((unique, 0x100001f4, 8)) |  | (ram, 0x330470, 8), (unique, 0x100001f4, 8) | inferred |
| 110 | 0x6d8558 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x6d8558 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xba, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xba, 4) | inferred |
| 112 | 0x6d8558 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 113 | 0x6d8558 | (unique, 0x100001f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6d845c\n0x6d8480"]
    BB1["Block 1\n0x6d8484\n0x6d848c"]
    BB2["Block 2\n0x6d8490\n0x6d8498"]
    BB3["Block 3\n0x6d849c\n0x6d84ac"]
    BB4["Block 4\n0x6d84b0\n0x6d84b4"]
    BB5["Block 5\n0x6d84b8\n0x6d84c0"]
    BB6["Block 6\n0x6d84c4\n0x6d84cc"]
    BB7["Block 7\n0x6d84d0\n0x6d84e0"]
    BB8["Block 8\n0x6d84e4\n0x6d84f8"]
    BB9["Block 9\n0x6d84fc\n0x6d8520"]
    BB10["Block 10\n0x6d8524\n0x6d8530"]
    BB11["Block 11\n0x6d8534\n0x6d853c"]
    BB12["Block 12\n0x6d8540\n0x6d8544"]
    BB13["Block 13\n0x6d8548\n0x6d8548"]
    BB14["Block 14\n0x6d854c\n0x6d8558"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d845c | 0x6d8480 | 0 | 2 |
| 1 | 0x6d8484 | 0x6d848c | 1 | 2 |
| 2 | 0x6d8490 | 0x6d8498 | 1 | 1 |
| 3 | 0x6d849c | 0x6d84ac | 2 | 1 |
| 4 | 0x6d84b0 | 0x6d84b4 | 2 | 2 |
| 5 | 0x6d84b8 | 0x6d84c0 | 1 | 2 |
| 6 | 0x6d84c4 | 0x6d84cc | 1 | 1 |
| 7 | 0x6d84d0 | 0x6d84e0 | 2 | 1 |
| 8 | 0x6d84e4 | 0x6d84f8 | 2 | 2 |
| 9 | 0x6d84fc | 0x6d8520 | 1 | 2 |
| 10 | 0x6d8524 | 0x6d8530 | 1 | 2 |
| 11 | 0x6d8534 | 0x6d853c | 1 | 2 |
| 12 | 0x6d8540 | 0x6d8544 | 1 | 1 |
| 13 | 0x6d8548 | 0x6d8548 | 4 | 1 |
| 14 | 0x6d854c | 0x6d8558 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6d845c\n0x6d8483"]
    BB1["Block 1\n0x6d8484\n0x6d848f"]
    BB2["Block 2\n0x6d8490\n0x6d849b"]
    BB3["Block 3\n0x6d849c\n0x6d84af"]
    BB4["Block 4\n0x6d84b0\n0x6d84b7"]
    BB5["Block 5\n0x6d84b8\n0x6d84c3"]
    BB6["Block 6\n0x6d84c4\n0x6d84cf"]
    BB7["Block 7\n0x6d84d0\n0x6d84e3"]
    BB8["Block 8\n0x6d84e4\n0x6d84fb"]
    BB9["Block 9\n0x6d84fc\n0x6d8523"]
    BB10["Block 10\n0x6d8524\n0x6d8533"]
    BB11["Block 11\n0x6d8534\n0x6d853f"]
    BB12["Block 12\n0x6d8540\n0x6d8547"]
    BB13["Block 13\n0x6d8548\n0x6d854b"]
    BB14["Block 14\n0x6d854c\n0x6d855b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d845c | 0x6d8483 | 10 |
| 1 | 0x6d8484 | 0x6d848f | 3 |
| 2 | 0x6d8490 | 0x6d849b | 3 |
| 3 | 0x6d849c | 0x6d84af | 5 |
| 4 | 0x6d84b0 | 0x6d84b7 | 2 |
| 5 | 0x6d84b8 | 0x6d84c3 | 3 |
| 6 | 0x6d84c4 | 0x6d84cf | 3 |
| 7 | 0x6d84d0 | 0x6d84e3 | 5 |
| 8 | 0x6d84e4 | 0x6d84fb | 6 |
| 9 | 0x6d84fc | 0x6d8523 | 10 |
| 10 | 0x6d8524 | 0x6d8533 | 4 |
| 11 | 0x6d8534 | 0x6d853f | 3 |
| 12 | 0x6d8540 | 0x6d8547 | 2 |
| 13 | 0x6d8548 | 0x6d854b | 1 |
| 14 | 0x6d854c | 0x6d855b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000193, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimplePlayHandSignalAnim["~CTaskSimplePlayHandSignalAnim"]
    _CTaskSimplePlayHandSignalAnim_caller["~CTaskSimplePlayHandSignalAnim"]
    _CTaskSimplePlayHandSignalAnim_caller --> _CTaskSimplePlayHandSignalAnim
    Remove_callee["Remove"]
    _CTaskSimplePlayHandSignalAnim -->|"call"| Remove_callee
    None_callee[""]
    _CTaskSimplePlayHandSignalAnim --->|"indirect"| None_callee
    Remove_callee["Remove"]
    _CTaskSimplePlayHandSignalAnim -->|"call"| Remove_callee
    None_callee[""]
    _CTaskSimplePlayHandSignalAnim --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimplePlayHandSignalAnim -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimplePlayHandSignalAnim -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d855c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6d8484` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d8498` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6d84b8` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d84cc` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d8508` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6d8558` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb20` | — | — | INDIRECTION | No | Yes |
| `0x8ea538` | — | — | DATA | No | Yes |
| `0x6d856c` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x933728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
