# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleFight::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9ba8` |
| **Signature** | `bool MakeAbortable(CTaskSimpleFight * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x6d9ba8` .. `0x6d9ceb` |

## Function Metadata

**Comment:**

TaskAttack.cpp:216
DWARF DIE: e9eaee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleFight * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9ba8
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: bool MakeAbortable(CTaskSimpleFight * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetPlayerMoveAnim @ 0x6d9cec | CTaskSimpleFight
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:216
   DWARF DIE: e9eaee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleFight * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleFight::MakeAbortable(CTaskSimpleFight *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  CAnimBlendAssociation *this_00;
  CPlayerPedData *pCVar3;
  float delta;
  
  if (iPriority - 1U < 2) {
    if ((pEvent == (CEvent *)0x0) ||
       ((iVar2 = (*pEvent->_vptr_CEvent[3])(pEvent), 0x1f < iVar2 &&
        (iVar2 = (*pEvent->_vptr_CEvent[3])(pEvent), iVar2 != 0x3c)))) {
      this_00 = this->m_pAnim;
      if (this_00 != (CAnimBlendAssociation *)0x0) {
        if (iPriority == 2) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          this_00->m_fBlendDelta = -1000.0;
          this_00 = this->m_pAnim;
        }
        CAnimBlendAssociation::SetDeleteCallback
                  (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        this->m_pAnim = (CAnimBlendAssociation *)0x0;
      }
      if (this->m_pIdleAnim != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetDeleteCallback
                  (this->m_pIdleAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        if ((0.0 < this->m_pIdleAnim->m_fBlendAmount) && (0.0 <= this->m_pIdleAnim->m_fBlendDelta))
        {
          if (iPriority == 2) {
            delta = 1000.0;
          }
          else {
            delta = 16.0;
          }
          CAnimManager::BlendAnimation
                    ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                     pPed->m_motionAnimGroup,ANIM_STD_IDLE,delta);
        }
        this->m_pIdleAnim = (CAnimBlendAssociation *)0x0;
      }
      if ((pPed != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pPed), bVar1)) {
        pCVar3 = pPed->m_pPlayerData;
        (pCVar3->m_vecFightMovement).x = 0.0;
        (pCVar3->m_vecFightMovement).y = 0.0;
        SetPlayerMoveAnim(this,(CPlayerPed *)pPed);
      }
      bVar1 = true;
      this->m_bIsFinished = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
    this->m_nNextCommand = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9bbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x6d9bd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x6d9bd0` | **CBRANCH** | `` | `(ram, 0x6d9c10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d9bd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6d9bd4` | **CBRANCH** | `` | `(ram, 0x6d9c20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d9bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 6 | `0x6d9bd8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d9be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6d9be0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d9be4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6d9bec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1f, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 11 | `0x6d9bec` | **CBRANCH** | `` | `(ram, 0x6d9c08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d9bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 13 | `0x6d9bf0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d9bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6d9bf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6d9bfc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x6d9c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3c, 4)` | Integer inequality comparison (!=) |
| 18 | `0x6d9c04` | **CBRANCH** | `` | `(ram, 0x6d9c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d9c08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x6d9c0c` | **BRANCH** | `` | `(ram, 0x6d9cdc, 1)` | Unconditional jump to target address |
| 21 | `0x6d9c10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x6d9c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x6d9c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d9c1c` | **BRANCH** | `` | `(ram, 0x6d9cdc, 1)` | Unconditional jump to target address |
| 25 | `0x6d9c20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6d9c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d9c24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6d9c24` | **CBRANCH** | `` | `(ram, 0x6d9c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d9c28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x6d9c2c` | **CBRANCH** | `` | `(ram, 0x6d9c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6d9c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 32 | `0x6d9c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d9c38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6d9c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d9c3c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6d9c48` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (...` | Direct function call |
| 37 | `0x6d9c48` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d9c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6d9c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d9c50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6d9c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d9c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6d9c54` | **CBRANCH** | `` | `(ram, 0x6d9cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6d9c64` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000072, 8), (...` | Direct function call |
| 45 | `0x6d9c64` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d9c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6d9c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d9c6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x6d9c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d9c74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 51 | `0x6d9c74` | **CBRANCH** | `` | `(ram, 0x6d9cac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6d9c78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x6d9c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d9c7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 55 | `0x6d9c80` | **CBRANCH** | `` | `(ram, 0x6d9cac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6d9c84` | **LOAD** | `(unique, 0x10000152, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6d9c84` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d9c84` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d9c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d9c84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 61 | `0x6d9c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6d9c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d9c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 64 | `0x6d9c90` | **CBRANCH** | `` | `(ram, 0x6d9ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6d9c98` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 66 | `0x6d9c9c` | **BRANCH** | `` | `(ram, 0x6d9ca4, 1)` | Unconditional jump to target address |
| 67 | `0x6d9ca0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| 68 | `0x6d9ca4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6d9ca8` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 70 | `0x6d9cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x6d9cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d9cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6d9cb0` | **CBRANCH** | `` | `(ram, 0x6d9cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6d9cb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x6d9cbc` | **CBRANCH** | `` | `(ram, 0x6d9cd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6d9cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6d9cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d9ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x6d9ccc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d9ccc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d9ccc` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d9ccc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d9ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x6d9cd0` | **CALL** | `` | `(ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 85 | `0x6d9cd0` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x6d9cd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x6d9cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 88 | `0x6d9cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d9cdc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6d9ce8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 91 | `0x6d9ce8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 497 | 814 | 317 |
| bVar1 | (register, 0x4000, 1) | ? | — | 811 | 814 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 812 | 814 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 813 | 814 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 232 | 237 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 228 | 846 | 618 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 64 | 11 |
| iVar2 | (register, 0x4000, 4) | ? | — | 73 | 79 | 6 |
| pEvent | (register, 0x4018, 8) | ? | — | 44 | 818 | 774 |
| this | (register, 0x4000, 8) | ? | — | 246 | 834 | 588 |
| iPriority | (register, 0x4010, 4) | ? | — | 26 | 205 | 179 |
| delta | (register, 0x5000, 4) | ? | — | 224 | 618 | 394 |
| delta | (register, 0x5000, 4) | ? | — | 214 | 618 | 404 |
| delta | (register, 0x5000, 4) | ? | — | 251 | 618 | 367 |
| this_00 | (register, 0x4000, 8) | ? | — | 136 | 526 | 390 |
| this_00 | (register, 0x4000, 8) | ? | — | 111 | 821 | 710 |
| this_00 | (register, 0x4000, 8) | ? | — | 130 | 526 | 396 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 239 | 842 | 603 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleFight * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6d9cdc | COPY@0x6d9ce8 |
| delta | (register, 0x5000, 4) | 0x6d9ca4 | CALL@0x6d9ca8 |
| this_00 | (register, 0x4000, 8) | 0x6d9c3c | CALL@0x6d9c48 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9ba8 | — |
| block_1 | BlockNode | B1 | 0x6d9c10 | — |
| block_2 | BlockNode | B2 | 0x6d9bd4 | — |
| block_3 | BlockNode | B3 | 0x6d9bd8 | — |
| block_4 | BlockNode | B4 | 0x6d9bf0 | — |
| block_5 | BlockNode | B5 | 0x6d9c20 | — |
| block_6 | BlockNode | B6 | 0x6d9c28 | — |
| block_7 | BlockNode | B7 | 0x6d9c30 | — |
| block_8 | BlockNode | B8 | 0x6d9c3c | — |
| block_9 | BlockNode | B9 | 0x6d9c50 | — |
| block_10 | BlockNode | B10 | 0x6d9c58 | — |
| block_11 | BlockNode | B11 | 0x6d9c78 | — |
| block_12 | BlockNode | B12 | 0x6d9c84 | — |
| block_13 | BlockNode | B13 | 0x6d9ca0 | — |
| block_14 | BlockNode | B14 | 0x6d9c94 | — |
| block_15 | BlockNode | B15 | 0x6d9ca4 | — |
| block_16 | BlockNode | B16 | 0x6d9cac | — |
| block_17 | BlockNode | B17 | 0x6d9cb0 | — |
| block_18 | BlockNode | B18 | 0x6d9cb4 | — |
| block_19 | BlockNode | B19 | 0x6d9cc0 | — |
| block_20 | BlockNode | B20 | 0x6d9cd4 | — |
| block_21 | BlockNode | B21 | 0x6d9c08 | — |
| block_22 | BlockNode | B22 | 0x6d9cdc | — |
| stmt_0 | StmtNode | assignment | 0x6d9bbc | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9bd0 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6d9bd0 | 2 |
| expr_5 | ExprNode | None (ram, 0x6d9c10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9bd4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6d9bd4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d9c20, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d9bd8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d9bd8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d9be0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d9be0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6d9be4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d9bec | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x1f, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6d9bec | 11 |
| expr_23 | ExprNode | None (ram, 0x6d9c08, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6d9bf0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d9bf0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6d9bf8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d9bf8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6d9bfc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d9c00 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6d9c04 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d9c20, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d9c08 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6d9c0c | 20 |
| expr_41 | ExprNode | None (ram, 0x6d9cdc, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d9c10 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x6d9c18 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9c18 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6d9c1c | 24 |
| expr_49 | ExprNode | None (ram, 0x6d9cdc, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6d9c20 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d9c20 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d9c24 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6d9c24 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d9c50, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d9c28 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6d9c2c | 30 |
| expr_61 | ExprNode | None (ram, 0x6d9c3c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | store | 0x6d9c34 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d9c34 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6d9c38 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d9c38 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d9c3c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6d9c48 | 36 |
| expr_73 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (con... | — | — |
| stmt_74 | StmtNode | assignment | 0x6d9c48 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6d9c4c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d9c4c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6d9c50 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9c50 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9c54 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6d9c54 | 43 |
| expr_87 | ExprNode | None (ram, 0x6d9cb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6d9c64 | 44 |
| expr_89 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000072, 8), (con... | — | — |
| stmt_90 | StmtNode | assignment | 0x6d9c64 | 45 |
| expr_91 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6d9c68 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d9c68 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6d9c6c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d9c6c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9c74 | 50 |
| expr_101 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6d9c74 | 51 |
| expr_103 | ExprNode | None (ram, 0x6d9cac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6d9c78 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d9c78 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d9c7c | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6d9c80 | 55 |
| expr_111 | ExprNode | None (ram, 0x6d9cac, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6d9c84 | 56 |
| expr_113 | ExprNode | (unique, 0x10000152, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d9c84 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d9c84 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d9c84 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d9c84 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (unique, 0x10000152, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6d9c88 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d9c88 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d9c8c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6d9c90 | 64 |
| expr_129 | ExprNode | None (ram, 0x6d9ca0, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d9c98 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6d9c9c | 66 |
| expr_133 | ExprNode | None (ram, 0x6d9ca4, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d9ca0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x41800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d9ca4 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | call | 0x6d9ca8 | 69 |
| expr_139 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_140 | StmtNode | store | 0x6d9cac | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d9cac | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d9cb0 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6d9cb0 | 73 |
| expr_147 | ExprNode | None (ram, 0x6d9cd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x6d9cb8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6d9cbc | 75 |
| expr_151 | ExprNode | None (ram, 0x6d9cd4, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6d9cc0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d9cc0 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6d9ccc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d9ccc | 79 |
| expr_159 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d9ccc | 80 |
| expr_161 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d9ccc | 81 |
| expr_163 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d9ccc | 82 |
| expr_165 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6d9ccc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x6d9cd0 | 84 |
| expr_169 | ExprNode | None (ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d9cd0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d9cd4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | store | 0x6d9cd8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d9cd8 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d9cdc | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_180 | StmtNode | return | 0x6d9ce8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d9ce8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9bbc | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x6d9bd0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x6d9bd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d9c10, 1) |  | (ram, 0x6d9c10, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x6d9bd4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d9bd4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9c20, 1) |  | (ram, 0x6d9c20, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6d9bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 6 | 0x6d9bd8 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d9be0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6d9be0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6d9be4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 10 | 0x6d9bec | (unique, 0x2400, 1) = int_sless((const, 0x1f, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x1f, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x6d9bec | if ((unique, 0x2400, 1)) goto (ram, 0x6d9c08, 1) |  | (ram, 0x6d9c08, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x6d9bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 13 | 0x6d9bf0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d9bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6d9bf8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6d9bfc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 17 | 0x6d9c00 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x6d9c04 | if ((register, 0x108, 1)) goto (ram, 0x6d9c20, 1) |  | (ram, 0x6d9c20, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6d9c08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x6d9c0c | branch((ram, 0x6d9cdc, 1)) |  | (ram, 0x6d9cdc, 1) | inferred |
| 21 | 0x6d9c10 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x6d9c18 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x6d9c18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 24 | 0x6d9c1c | branch((ram, 0x6d9cdc, 1)) |  | (ram, 0x6d9cdc, 1) | inferred |
| 25 | 0x6d9c20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6d9c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x6d9c24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d9c24 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9c50, 1) |  | (ram, 0x6d9c50, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6d9c28 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 30 | 0x6d9c2c | if ((register, 0x108, 1)) goto (ram, 0x6d9c3c, 1) |  | (ram, 0x6d9c3c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6d9c34 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 32 | 0x6d9c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 33 | 0x6d9c38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6d9c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x6d9c3c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x6d9c48 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8),... | inferred |
| 37 | 0x6d9c48 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 38 | 0x6d9c4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x6d9c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x6d9c50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6d9c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x6d9c54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d9c54 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9cb0, 1) |  | (ram, 0x6d9cb0, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6d9c64 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000072, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000072, 8),... | inferred |
| 45 | 0x6d9c64 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 46 | 0x6d9c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6d9c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 48 | 0x6d9c6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x6d9c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 50 | 0x6d9c74 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x6d9c74 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d9cac, 1) |  | (ram, 0x6d9cac, 1), (unique, 0x2b00, 1) | inferred |
| 52 | 0x6d9c78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x6d9c78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 54 | 0x6d9c7c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x6d9c80 | if ((register, 0x100, 1)) goto (ram, 0x6d9cac, 1) |  | (ram, 0x6d9cac, 1), (register, 0x100, 1) | inferred |
| 56 | 0x6d9c84 | (unique, 0x10000152, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000152, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6d9c84 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d9c84 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6d9c84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6d9c84 | (register, 0x4000, 8) = cast((unique, 0x10000152, 8)) | (register, 0x4000, 8) | (unique, 0x10000152, 8) | inferred |
| 61 | 0x6d9c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6d9c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 63 | 0x6d9c8c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 64 | 0x6d9c90 | if ((register, 0x108, 1)) goto (ram, 0x6d9ca0, 1) |  | (ram, 0x6d9ca0, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6d9c98 | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 66 | 0x6d9c9c | branch((ram, 0x6d9ca4, 1)) |  | (ram, 0x6d9ca4, 1) | inferred |
| 67 | 0x6d9ca0 | (register, 0x5000, 4) = copy((const, 0x41800000, 4)) | (register, 0x5000, 4) | (const, 0x41800000, 4) | inferred |
| 68 | 0x6d9ca4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x6d9ca8 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (register, 0x5000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 70 | 0x6d9cac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x6d9cac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x6d9cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d9cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9cd4, 1) |  | (ram, 0x6d9cd4, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x6d9cb8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x6d9cbc | if ((register, 0x4000, 1)) goto (ram, 0x6d9cd4, 1) |  | (ram, 0x6d9cd4, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x6d9cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6d9cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 78 | 0x6d9ccc | *((unique, 0x1000013a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4) | exact |
| 79 | 0x6d9ccc | (unique, 0x10000132, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 80 | 0x6d9ccc | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6d9ccc | (unique, 0x10000142, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6d9ccc | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 83 | 0x6d9ccc | *((unique, 0x1000014a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | exact |
| 84 | 0x6d9cd0 | (ram, 0x6d9cec, 8)((register, 0x4000, 8), (unique, 0x1000015a, 8)) |  | (ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x1000015a, 8) | inferred |
| 85 | 0x6d9cd0 | (unique, 0x1000015a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000015a, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x6d9cd4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x6d9cd8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 88 | 0x6d9cd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6d9cdc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 90 | 0x6d9ce8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 91 | 0x6d9ce8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9ba8\n0x6d9bd0"]
    BB1["Block 1\n0x6d9c10\n0x6d9c1c"]
    BB2["Block 2\n0x6d9bd4\n0x6d9bd4"]
    BB3["Block 3\n0x6d9bd8\n0x6d9bec"]
    BB4["Block 4\n0x6d9bf0\n0x6d9c04"]
    BB5["Block 5\n0x6d9c20\n0x6d9c24"]
    BB6["Block 6\n0x6d9c28\n0x6d9c2c"]
    BB7["Block 7\n0x6d9c30\n0x6d9c38"]
    BB8["Block 8\n0x6d9c3c\n0x6d9c4c"]
    BB9["Block 9\n0x6d9c50\n0x6d9c54"]
    BB10["Block 10\n0x6d9c58\n0x6d9c74"]
    BB11["Block 11\n0x6d9c78\n0x6d9c80"]
    BB12["Block 12\n0x6d9c84\n0x6d9c90"]
    BB13["Block 13\n0x6d9ca0\n0x6d9ca0"]
    BB14["Block 14\n0x6d9c94\n0x6d9c9c"]
    BB15["Block 15\n0x6d9ca4\n0x6d9ca8"]
    BB16["Block 16\n0x6d9cac\n0x6d9cac"]
    BB17["Block 17\n0x6d9cb0\n0x6d9cb0"]
    BB18["Block 18\n0x6d9cb4\n0x6d9cbc"]
    BB19["Block 19\n0x6d9cc0\n0x6d9cd0"]
    BB20["Block 20\n0x6d9cd4\n0x6d9cd8"]
    BB21["Block 21\n0x6d9c08\n0x6d9c0c"]
    BB22["Block 22\n0x6d9cdc\n0x6d9ce8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d9ba8 | 0x6d9bd0 | 0 | 2 |
| 1 | 0x6d9c10 | 0x6d9c1c | 1 | 1 |
| 2 | 0x6d9bd4 | 0x6d9bd4 | 1 | 2 |
| 3 | 0x6d9bd8 | 0x6d9bec | 1 | 2 |
| 4 | 0x6d9bf0 | 0x6d9c04 | 1 | 2 |
| 5 | 0x6d9c20 | 0x6d9c24 | 2 | 2 |
| 6 | 0x6d9c28 | 0x6d9c2c | 1 | 2 |
| 7 | 0x6d9c30 | 0x6d9c38 | 1 | 1 |
| 8 | 0x6d9c3c | 0x6d9c4c | 2 | 1 |
| 9 | 0x6d9c50 | 0x6d9c54 | 2 | 2 |
| 10 | 0x6d9c58 | 0x6d9c74 | 1 | 2 |
| 11 | 0x6d9c78 | 0x6d9c80 | 1 | 2 |
| 12 | 0x6d9c84 | 0x6d9c90 | 1 | 2 |
| 13 | 0x6d9ca0 | 0x6d9ca0 | 1 | 1 |
| 14 | 0x6d9c94 | 0x6d9c9c | 1 | 1 |
| 15 | 0x6d9ca4 | 0x6d9ca8 | 2 | 1 |
| 16 | 0x6d9cac | 0x6d9cac | 3 | 1 |
| 17 | 0x6d9cb0 | 0x6d9cb0 | 2 | 2 |
| 18 | 0x6d9cb4 | 0x6d9cbc | 1 | 2 |
| 19 | 0x6d9cc0 | 0x6d9cd0 | 1 | 1 |
| 20 | 0x6d9cd4 | 0x6d9cd8 | 3 | 1 |
| 21 | 0x6d9c08 | 0x6d9c0c | 2 | 1 |
| 22 | 0x6d9cdc | 0x6d9ce8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9ba8\n0x6d9bd3"]
    BB1["Block 1\n0x6d9bd4\n0x6d9bd7"]
    BB2["Block 2\n0x6d9bd8\n0x6d9bef"]
    BB3["Block 3\n0x6d9bf0\n0x6d9c07"]
    BB4["Block 4\n0x6d9c08\n0x6d9c0f"]
    BB5["Block 5\n0x6d9c10\n0x6d9c1f"]
    BB6["Block 6\n0x6d9c20\n0x6d9c27"]
    BB7["Block 7\n0x6d9c28\n0x6d9c2f"]
    BB8["Block 8\n0x6d9c30\n0x6d9c3b"]
    BB9["Block 9\n0x6d9c3c\n0x6d9c4f"]
    BB10["Block 10\n0x6d9c50\n0x6d9c57"]
    BB11["Block 11\n0x6d9c58\n0x6d9c77"]
    BB12["Block 12\n0x6d9c78\n0x6d9c83"]
    BB13["Block 13\n0x6d9c84\n0x6d9c93"]
    BB14["Block 14\n0x6d9c94\n0x6d9c9f"]
    BB15["Block 15\n0x6d9ca0\n0x6d9ca3"]
    BB16["Block 16\n0x6d9ca4\n0x6d9cab"]
    BB17["Block 17\n0x6d9cac\n0x6d9caf"]
    BB18["Block 18\n0x6d9cb0\n0x6d9cb3"]
    BB19["Block 19\n0x6d9cb4\n0x6d9cbf"]
    BB20["Block 20\n0x6d9cc0\n0x6d9cd3"]
    BB21["Block 21\n0x6d9cd4\n0x6d9cdb"]
    BB22["Block 22\n0x6d9cdc\n0x6d9ceb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB22
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d9ba8 | 0x6d9bd3 | 11 |
| 1 | 0x6d9bd4 | 0x6d9bd7 | 1 |
| 2 | 0x6d9bd8 | 0x6d9bef | 6 |
| 3 | 0x6d9bf0 | 0x6d9c07 | 6 |
| 4 | 0x6d9c08 | 0x6d9c0f | 2 |
| 5 | 0x6d9c10 | 0x6d9c1f | 4 |
| 6 | 0x6d9c20 | 0x6d9c27 | 2 |
| 7 | 0x6d9c28 | 0x6d9c2f | 2 |
| 8 | 0x6d9c30 | 0x6d9c3b | 3 |
| 9 | 0x6d9c3c | 0x6d9c4f | 5 |
| 10 | 0x6d9c50 | 0x6d9c57 | 2 |
| 11 | 0x6d9c58 | 0x6d9c77 | 8 |
| 12 | 0x6d9c78 | 0x6d9c83 | 3 |
| 13 | 0x6d9c84 | 0x6d9c93 | 4 |
| 14 | 0x6d9c94 | 0x6d9c9f | 3 |
| 15 | 0x6d9ca0 | 0x6d9ca3 | 1 |
| 16 | 0x6d9ca4 | 0x6d9cab | 2 |
| 17 | 0x6d9cac | 0x6d9caf | 1 |
| 18 | 0x6d9cb0 | 0x6d9cb3 | 1 |
| 19 | 0x6d9cb4 | 0x6d9cbf | 3 |
| 20 | 0x6d9cc0 | 0x6d9cd3 | 5 |
| 21 | 0x6d9cd4 | 0x6d9cdb | 2 |
| 22 | 0x6d9cdc | 0x6d9ceb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 10 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 3 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleFight * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| call_arg | callee: (ram, 0x6d9cec, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    MakeAbortable -->|"call"| BlendAnimation_callee
    IsPlayer_callee["IsPlayer"]
    MakeAbortable -->|"call"| IsPlayer_callee
    SetPlayerMoveAnim_callee["SetPlayerMoveAnim"]
    MakeAbortable -->|"call"| SetPlayerMoveAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d9be4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d9bfc` | Yes | No |  |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6d9c48` | No | Yes | SetDeleteCallback |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6d9c64` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d9ca8` | No | Yes | BlendAnimation |
| `IsPlayer` | `CPed` | `0x328750` | `0x6d9cb8` | No | Yes | IsPlayer |
| `SetPlayerMoveAnim` | `CTaskSimpleFight` | `0x6d9cec` | `0x6d9cd0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec40` | — | — | INDIRECTION | No | Yes |
| `0x8ea9d0` | — | — | DATA | No | Yes |
| `0x933840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFight::MakeAbortable | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
