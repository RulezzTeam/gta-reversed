# Function: `SetMoveAnim`

> **Qualified Name:** `CTaskSimpleDuck::SetMoveAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7611bc` |
| **Signature** | `void SetMoveAnim(CTaskSimpleDuck * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x7611bc` .. `0x761357` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1981
DWARF DIE: 10690e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetMoveAnim(CTaskSimpleDuck * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7611bc
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void SetMoveAnim(CTaskSimpleDuck * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1981
   DWARF DIE: 10690e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetMoveAnim(CTaskSimpleDuck * this, CPed * pPed) */

void __thiscall CTaskSimpleDuck::SetMoveAnim(CTaskSimpleDuck *this,CPed *pPed)

{
  CAnimBlendAssociation *pCVar1;
  AnimationId animId;
  float fVar2;
  
  fVar2 = (this->m_vecMoveCommand).x;
  if (fVar2 != 0.0) {
    pCVar1 = this->m_pMoveAnim;
    if (pCVar1 != (CAnimBlendAssociation *)0x0) {
      if ((ushort)(pCVar1->m_animId | 2U) != 0x3a) {
        return;
      }
      CAnimBlendAssociation::SetFinishCallback
                (pCVar1,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      fVar2 = (this->m_vecMoveCommand).x;
    }
    animId = ANIM_STD_WEAPON_CROUCH_RIGHT;
    if (fVar2 <= 0.0) {
      animId = ANIM_STD_WEAPON_CROUCH_LEFT;
    }
    pCVar1 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                        animId,8.0);
    this->m_pMoveAnim = pCVar1;
    CAnimBlendAssociation::SetFinishCallback(pCVar1,DeleteDuckAnimCB,this);
    return;
  }
  fVar2 = (this->m_vecMoveCommand).y;
  if (0.0 < fVar2) {
    pCVar1 = this->m_pMoveAnim;
    if (pCVar1 != (CAnimBlendAssociation *)0x0) {
      if (pCVar1->m_animId != 0x38) goto LAB_00761314;
      CAnimBlendAssociation::SetFinishCallback
                (pCVar1,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    }
    pCVar1 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                        ANIM_STD_WEAPON_CROUCH_BACK,8.0);
    this->m_pMoveAnim = pCVar1;
    CAnimBlendAssociation::SetDeleteCallback(pCVar1,DeleteDuckAnimCB,this);
    pCVar1 = this->m_pMoveAnim;
    fVar2 = (this->m_vecMoveCommand).y;
    goto LAB_00761314;
  }
  pCVar1 = this->m_pMoveAnim;
  if (0.0 <= fVar2) {
    if (pCVar1 == (CAnimBlendAssociation *)0x0) {
      return;
    }
    if ((ushort)(pCVar1->m_animId | 2U) != 0x3a) {
      return;
    }
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar1->m_bitsFlag = pCVar1->m_bitsFlag & 0xfffe;
    this->m_pMoveAnim->m_fBlendDelta = -4.0;
    return;
  }
  if (pCVar1 == (CAnimBlendAssociation *)0x0) {
LAB_007612d8:
    pCVar1 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                        ANIM_STD_WEAPON_CROUCH_FWD,8.0);
    this->m_pMoveAnim = pCVar1;
    CAnimBlendAssociation::SetDeleteCallback(pCVar1,DeleteDuckAnimCB,this);
    pCVar1 = this->m_pMoveAnim;
    fVar2 = (this->m_vecMoveCommand).y;
  }
  else if (pCVar1->m_animId == 0x3a) {
    CAnimBlendAssociation::SetFinishCallback(pCVar1,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
    goto LAB_007612d8;
  }
  fVar2 = -fVar2;
LAB_00761314:
  if (fVar2 <= 0.6) {
    fVar2 = 0.6;
  }
  pCVar1->m_fSpeed = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7611cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 1 | `0x7611cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7611cc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7611d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 4 | `0x7611d8` | **CBRANCH** | `` | `(ram, 0x761244, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7611dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7611dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7611e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7611e0` | **CBRANCH** | `` | `(ram, 0x761208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7611e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x7611e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7611e8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Bitwise OR |
| 12 | `0x7611ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000226, 2), (const, 0x3a, 2)` | Integer inequality comparison (!=) |
| 13 | `0x7611ec` | **CAST** | `(unique, 0x10000226, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 14 | `0x7611f0` | **CBRANCH** | `` | `(ram, 0x76131c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x761200` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000007f, 8), (...` | Direct function call |
| 16 | `0x761200` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x761204` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 18 | `0x761204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x761204` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x761208` | **LOAD** | `(unique, 0x10000228, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x761208` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x761208` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x761208` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x761208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x761208` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 26 | `0x761218` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 27 | `0x761218` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x761218` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x761218` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| 30 | `0x761218` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| 31 | `0x761224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 32 | `0x761230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x761230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x761240` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000097, 8), (...` | Direct function call |
| 35 | `0x761240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x761240` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x761144, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x761244` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x761244` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x761244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x761248` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x76124c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 42 | `0x76124c` | **CBRANCH** | `` | `(ram, 0x7612b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x761250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x761250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x761254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x761254` | **CBRANCH** | `` | `(ram, 0x761274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x761258` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x761258` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x76125c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x38, 2)` | Integer inequality comparison (!=) |
| 50 | `0x761260` | **CBRANCH** | `` | `(ram, 0x7612a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x761270` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000087, 8), (...` | Direct function call |
| 52 | `0x761270` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x761274` | **LOAD** | `(unique, 0x1000023a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x761274` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x761274` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x761274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x761274` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 58 | `0x761284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 59 | `0x761288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 60 | `0x761288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x761298` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000009f, 8), (...` | Direct function call |
| 62 | `0x761298` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x761144, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x76129c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x76129c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7612a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7612a0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7612a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7612b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7612b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7612b4` | **CBRANCH** | `` | `(ram, 0x761328, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7612b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x7612b8` | **CBRANCH** | `` | `(ram, 0x7612d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7612bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x7612bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7612c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x3a, 2)` | Integer equality comparison (==) |
| 76 | `0x7612c4` | **CBRANCH** | `` | `(ram, 0x761308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7612d4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8), (...` | Direct function call |
| 78 | `0x7612d4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7612d8` | **LOAD** | `(unique, 0x10000232, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7612d8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7612d8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7612d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7612d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 84 | `0x7612e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 85 | `0x7612ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 86 | `0x7612ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7612fc` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000a7, 8), (...` | Direct function call |
| 88 | `0x7612fc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0x761144, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x761300` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x761300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x761304` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x761304` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x761304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x761308` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x761308` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x761310` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 97 | `0x761314` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point less-than-or-equal |
| 98 | `0x761314` | **CBRANCH** | `` | `(ram, 0x761318, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x761314` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x761314` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x761314` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 102 | `0x761314` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 103 | `0x761314` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 104 | `0x761318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x761318` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000222, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x761318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x761324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x761324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x761324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x761324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x761324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x761328` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x761328` | **CBRANCH** | `` | `(ram, 0x76131c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x76132c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x76132c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x761330` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Bitwise OR |
| 117 | `0x761334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000230, 2), (const, 0x3a, 2)` | Integer inequality comparison (!=) |
| 118 | `0x761334` | **CAST** | `(unique, 0x10000230, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 119 | `0x761338` | **CBRANCH** | `` | `(ram, 0x76131c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x76133c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x76133c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x761344` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 123 | `0x761348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 124 | `0x761348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x76134c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x76134c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x761350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 128 | `0x761350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 999 | 1014 | 15 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 42 | 996 | 954 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 106 | 126 | 20 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 599 | 1020 | 421 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 598 | 599 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 241 | 1023 | 782 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 290 | 598 | 308 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 166 | 1005 | 839 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 211 | 599 | 388 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 280 | 288 | 8 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 201 | 209 | 8 |
| fVar2 | (unique, 0x1000021e, 4) | ? | — | 712 | 1049 | 337 |
| fVar2 | (unique, 0x10000222, 4) | ? | — | 712 | 1050 | 338 |
| fVar2 | (register, 0x5000, 4) | ? | — | 93 | 715 | 622 |
| fVar2 | (register, 0x5000, 4) | ? | — | 21 | 865 | 844 |
| fVar2 | (register, 0x5000, 4) | ? | — | 69 | 715 | 646 |
| fVar2 | (register, 0x5000, 4) | ? | — | 239 | 712 | 473 |
| fVar2 | (register, 0x5000, 4) | ? | — | 304 | 711 | 407 |
| fVar2 | (register, 0x5000, 4) | ? | — | 231 | 1049 | 818 |
| fVar2 | (register, 0x5000, 4) | ? | — | 304 | 710 | 406 |
| fVar2 | (register, 0x5000, 4) | ? | — | 144 | 885 | 741 |
| fVar2 | (register, 0x5000, 4) | ? | — | 213 | 710 | 497 |
| fVar2 | (register, 0x5000, 4) | ? | — | 292 | 711 | 419 |
| animId | (unique, 0x3b200, 4) | ? | — | 106 | 418 | 312 |
| animId | (register, 0x4040, 4) | ? | — | 418 | 645 | 227 |
| animId | (register, 0x4048, 4) | ? | — | 418 | 674 | 256 |
| this | (register, 0x4000, 8) | ? | — | 126 | 1024 | 898 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleDuck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x761314 | PTRSUB@0x761318 |
| pCVar1 | (register, 0x4000, 8) | 0x761308 | MULTIEQUAL@0x761314 |
| fVar2 | (register, 0x5000, 4) | 0x761208 | FLOAT_LESSEQUAL@0x761218 |
| fVar2 | (register, 0x5000, 4) | 0x761318 | STORE@0x761318 |
| fVar2 | (register, 0x5000, 4) | 0x761308 | FLOAT_NEG@0x761310 |
| fVar2 | (register, 0x5000, 4) | 0x761314 | FLOAT_LESSEQUAL@0x761314, COPY@0x761314 |
| animId | (unique, 0x3b200, 4) | 0x761218 | CALL@0x761224 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 90

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7611bc | — |
| block_1 | BlockNode | B1 | 0x7611dc | — |
| block_2 | BlockNode | B2 | 0x7611e4 | — |
| block_3 | BlockNode | B3 | 0x76131c | — |
| block_4 | BlockNode | B4 | 0x7611f4 | — |
| block_5 | BlockNode | B5 | 0x761208 | — |
| block_6 | BlockNode | B6 | 0x761218 | — |
| block_7 | BlockNode | B7 | 0x761218 | — |
| block_8 | BlockNode | B8 | 0x761244 | — |
| block_9 | BlockNode | B9 | 0x7612b0 | — |
| block_10 | BlockNode | B10 | 0x761328 | — |
| block_11 | BlockNode | B11 | 0x76132c | — |
| block_12 | BlockNode | B12 | 0x76131c | — |
| block_13 | BlockNode | B13 | 0x76131c | — |
| block_14 | BlockNode | B14 | 0x76131c | — |
| block_15 | BlockNode | B15 | 0x7612b8 | — |
| block_16 | BlockNode | B16 | 0x7612bc | — |
| block_17 | BlockNode | B17 | 0x7612c8 | — |
| block_18 | BlockNode | B18 | 0x7612d8 | — |
| block_19 | BlockNode | B19 | 0x761308 | — |
| block_20 | BlockNode | B20 | 0x761250 | — |
| block_21 | BlockNode | B21 | 0x761258 | — |
| block_22 | BlockNode | B22 | 0x761264 | — |
| block_23 | BlockNode | B23 | 0x761274 | — |
| block_24 | BlockNode | B24 | 0x761314 | — |
| block_25 | BlockNode | B25 | 0x761314 | — |
| block_26 | BlockNode | B26 | 0x761318 | — |
| stmt_0 | StmtNode | load | 0x7611cc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7611cc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7611cc | 2 |
| expr_5 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7611d4 | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7611d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x761244, 1), (register, 0x101, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7611dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7611dc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7611e0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7611e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x761208, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7611e4 | 9 |
| expr_19 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7611e4 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7611e8 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7611ec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x10000226, 2), (const, 0x3a, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7611ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000226, 2) (unique, 0x59b00, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x7611f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x76131c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x761200 | 15 |
| expr_31 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000007f, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x761200 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_34 | StmtNode | load | 0x761204 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x761204 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x761204 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x761208 | 20 |
| expr_41 | ExprNode | (unique, 0x10000228, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x761208 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x761208 | 22 |
| expr_45 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x761208 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x761208 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x761208 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000228, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x761218 | 26 |
| expr_53 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x761218 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x761218 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x761218 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x761218 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | call | 0x761224 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_64 | StmtNode | store | 0x761230 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x761230 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | call | 0x761240 | 34 |
| expr_69 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000097, 8), (reg... | — | — |
| stmt_70 | StmtNode | return | 0x761240 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x761240 | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x761144, 8) | — | — |
| stmt_74 | StmtNode | load | 0x761244 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x761244 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x761244 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x761248 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76124c | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x76124c | 42 |
| expr_85 | ExprNode | None (ram, 0x7612b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x761250 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x761250 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x761254 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x761254 | 46 |
| expr_93 | ExprNode | None (ram, 0x761274, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x761258 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x761258 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76125c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x38, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x761260 | 50 |
| expr_101 | ExprNode | None (ram, 0x7612a4, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | call | 0x761270 | 51 |
| expr_103 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000087, 8), (con... | — | — |
| stmt_104 | StmtNode | assignment | 0x761270 | 52 |
| expr_105 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_106 | StmtNode | load | 0x761274 | 53 |
| expr_107 | ExprNode | (unique, 0x1000023a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x761274 | 54 |
| expr_109 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x761274 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x761274 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x761274 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_116 | StmtNode | call | 0x761284 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_118 | StmtNode | store | 0x761288 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x761288 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | call | 0x761298 | 61 |
| expr_123 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000009f, 8), (reg... | — | — |
| stmt_124 | StmtNode | assignment | 0x761298 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0x761144, 8) | — | — |
| stmt_126 | StmtNode | load | 0x76129c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76129c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7612a0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7612a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7612a0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7612b0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7612b0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7612b4 | 70 |
| expr_141 | ExprNode | None (ram, 0x761328, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7612b8 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7612b8 | 72 |
| expr_145 | ExprNode | None (ram, 0x7612d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7612bc | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7612bc | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7612c0 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x3a, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x7612c4 | 76 |
| expr_153 | ExprNode | None (ram, 0x761308, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | call | 0x7612d4 | 77 |
| expr_155 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8), (con... | — | — |
| stmt_156 | StmtNode | assignment | 0x7612d4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7612d8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000232, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7612d8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7612d8 | 81 |
| expr_163 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7612d8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7612d8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x10000232, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7612e8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_170 | StmtNode | store | 0x7612ec | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7612ec | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | call | 0x7612fc | 87 |
| expr_175 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000a7, 8), (reg... | — | — |
| stmt_176 | StmtNode | assignment | 0x7612fc | 88 |
| expr_177 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0x761144, 8) | — | — |
| stmt_178 | StmtNode | load | 0x761300 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x761300 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | load | 0x761304 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x761304 | 92 |
| expr_185 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x761304 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x761308 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x761308 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x761310 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x761314 | 97 |
| expr_195 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x761314 | 98 |
| expr_197 | ExprNode | None (ram, 0x761318, 1), (unique, 0x177b00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x761314 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x761314 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x761314 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x761314 | 102 |
| expr_205 | ExprNode | (unique, 0x1000021e, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x761314 | 103 |
| expr_207 | ExprNode | (unique, 0x10000222, 4) (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | store | 0x761318 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x761318 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (unique, 0x1000021e, 4), (unique, 0x10000222, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x761318 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_214 | StmtNode | return | 0x761324 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | return | 0x761324 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | return | 0x761324 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | return | 0x761324 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | return | 0x761324 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x761328 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x761328 | 113 |
| expr_227 | ExprNode | None (ram, 0x76131c, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | load | 0x76132c | 114 |
| expr_229 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76132c | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x761330 | 116 |
| expr_233 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x761334 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x10000230, 2), (const, 0x3a, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x761334 | 118 |
| expr_237 | ExprNode | (unique, 0x10000230, 2) (unique, 0x59b00, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x761338 | 119 |
| expr_239 | ExprNode | None (ram, 0x76131c, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | load | 0x76133c | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76133c | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x761344 | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_246 | StmtNode | store | 0x761348 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x761348 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_250 | StmtNode | load | 0x76134c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76134c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | store | 0x761350 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x761350 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7611cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 1 | 0x7611cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x7611cc | (unique, 0x100000b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7611d4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7611d8 | if ((register, 0x101, 1)) goto (ram, 0x761244, 1) |  | (ram, 0x761244, 1), (register, 0x101, 1) | inferred |
| 5 | 0x7611dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7611dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x7611e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7611e0 | if ((unique, 0x31600, 1)) goto (ram, 0x761208, 1) |  | (ram, 0x761208, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7611e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x7611e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 11 | 0x7611e8 | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 12 | 0x7611ec | (register, 0x108, 1) = int_notequal((unique, 0x10000226, 2), (const, 0x3a, 2)) | (register, 0x108, 1) | (unique, 0x10000226, 2), (const, 0x3a, 2) | inferred |
| 13 | 0x7611ec | (unique, 0x10000226, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x10000226, 2) | (unique, 0x59b00, 2) | inferred |
| 14 | 0x7611f0 | if ((register, 0x108, 1)) goto (ram, 0x76131c, 1) |  | (ram, 0x76131c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x761200 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000007f, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000007f, 8),... | inferred |
| 16 | 0x761200 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 17 | 0x761204 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 18 | 0x761204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x761204 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x761208 | (unique, 0x10000228, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000228, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x761208 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x761208 | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x761208 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 24 | 0x761208 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8), (const, 0x20, 8) | inferred |
| 25 | 0x761208 | (register, 0x4000, 8) = cast((unique, 0x10000228, 8)) | (register, 0x4000, 8) | (unique, 0x10000228, 8) | inferred |
| 26 | 0x761218 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x761218 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 28 | 0x761218 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 29 | 0x761218 | (register, 0x4040, 4) = copy((const, 0x39, 4)) | (register, 0x4040, 4) | (const, 0x39, 4) | inferred |
| 30 | 0x761218 | (register, 0x4048, 4) = copy((const, 0x3b, 4)) | (register, 0x4048, 4) | (const, 0x3b, 4) | inferred |
| 31 | 0x761224 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x3b200, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 32 | 0x761230 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 33 | 0x761230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x761240 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000097, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000097, 8),... | inferred |
| 35 | 0x761240 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x761240 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x761144, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x761144, 8) | inferred |
| 37 | 0x761244 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x761244 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x761244 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8), (const, 0x4, 8) | inferred |
| 40 | 0x761248 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x76124c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x76124c | if ((unique, 0x2b00, 1)) goto (ram, 0x7612b0, 1) |  | (ram, 0x7612b0, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x761250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x761250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x761254 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x761254 | if ((unique, 0x31600, 1)) goto (ram, 0x761274, 1) |  | (ram, 0x761274, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x761258 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x761258 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 49 | 0x76125c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x38, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x38, 2) | inferred |
| 50 | 0x761260 | if ((register, 0x108, 1)) goto (ram, 0x7612a4, 1) |  | (ram, 0x7612a4, 1), (register, 0x108, 1) | inferred |
| 51 | 0x761270 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000087, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000087, 8),... | inferred |
| 52 | 0x761270 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 53 | 0x761274 | (unique, 0x1000023a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000023a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x761274 | (unique, 0x10000117, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x761274 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 56 | 0x761274 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x20, 8) | inferred |
| 57 | 0x761274 | (register, 0x4000, 8) = cast((unique, 0x1000023a, 8)) | (register, 0x4000, 8) | (unique, 0x1000023a, 8) | inferred |
| 58 | 0x761284 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x3a, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 59 | 0x761288 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 60 | 0x761288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x761298 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000009f, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000009f, 8),... | inferred |
| 62 | 0x761298 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x761144, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x761144, 8) | inferred |
| 63 | 0x76129c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x76129c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x7612a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7612a0 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 67 | 0x7612a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7612b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7612b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x7612b4 | if ((register, 0x100, 1)) goto (ram, 0x761328, 1) |  | (ram, 0x761328, 1), (register, 0x100, 1) | inferred |
| 71 | 0x7612b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7612b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7612d8, 1) |  | (ram, 0x7612d8, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x7612bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x7612bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 75 | 0x7612c0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x3a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x3a, 2) | inferred |
| 76 | 0x7612c4 | if ((register, 0x108, 1)) goto (ram, 0x761308, 1) |  | (ram, 0x761308, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7612d4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000008f, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8),... | inferred |
| 78 | 0x7612d4 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 79 | 0x7612d8 | (unique, 0x10000232, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000232, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7612d8 | (unique, 0x10000157, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7612d8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7612d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8), (const, 0x20, 8) | inferred |
| 83 | 0x7612d8 | (register, 0x4000, 8) = cast((unique, 0x10000232, 8)) | (register, 0x4000, 8) | (unique, 0x10000232, 8) | inferred |
| 84 | 0x7612e8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x38, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 85 | 0x7612ec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 86 | 0x7612ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x7612fc | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000a7, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000a7, 8),... | inferred |
| 88 | 0x7612fc | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0x761144, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0x761144, 8) | inferred |
| 89 | 0x761300 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x761300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 91 | 0x761304 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x761304 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 93 | 0x761304 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x4, 8) | inferred |
| 94 | 0x761308 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x761308 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x761310 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x761314 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 98 | 0x761314 | if ((unique, 0x177b00, 1)) goto (ram, 0x761318, 1) |  | (ram, 0x761318, 1), (unique, 0x177b00, 1) | inferred |
| 99 | 0x761314 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x761314 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x761314 | (register, 0x5020, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (const, 0x3f19999a, 4) | inferred |
| 102 | 0x761314 | (unique, 0x1000021e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000021e, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x761314 | (unique, 0x10000222, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000222, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x761318 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x761318 | (register, 0x5000, 4) = phi((unique, 0x1000021e, 4), (unique, 0x10000222, 4)) | (register, 0x5000, 4) | (unique, 0x1000021e, 4), (unique, 0x10000222, 4) | inferred |
| 106 | 0x761318 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 107 | 0x761324 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x761324 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x761324 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x761324 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x761324 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x761328 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x761328 | if ((unique, 0x31600, 1)) goto (ram, 0x76131c, 1) |  | (ram, 0x76131c, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x76132c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x76132c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 116 | 0x761330 | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 117 | 0x761334 | (register, 0x108, 1) = int_notequal((unique, 0x10000230, 2), (const, 0x3a, 2)) | (register, 0x108, 1) | (unique, 0x10000230, 2), (const, 0x3a, 2) | inferred |
| 118 | 0x761334 | (unique, 0x10000230, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x10000230, 2) | (unique, 0x59b00, 2) | inferred |
| 119 | 0x761338 | if ((register, 0x108, 1)) goto (ram, 0x76131c, 1) |  | (ram, 0x76131c, 1), (register, 0x108, 1) | inferred |
| 120 | 0x76133c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x76133c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 122 | 0x761344 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 123 | 0x761348 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 124 | 0x761348 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 125 | 0x76134c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x76134c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 127 | 0x761350 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 128 | 0x761350 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7611bc\n0x7611d8"]
    BB1["Block 1\n0x7611dc\n0x7611e0"]
    BB2["Block 2\n0x7611e4\n0x7611f0"]
    BB3["Block 3\n0x76131c\n0x761324"]
    BB4["Block 4\n0x7611f4\n0x761204"]
    BB5["Block 5\n0x761208\n0x761218"]
    BB6["Block 6\n0x761218\n0x761218"]
    BB7["Block 7\n0x761218\n0x761240"]
    BB8["Block 8\n0x761244\n0x76124c"]
    BB9["Block 9\n0x7612b0\n0x7612b4"]
    BB10["Block 10\n0x761328\n0x761328"]
    BB11["Block 11\n0x76132c\n0x761338"]
    BB12["Block 12\n0x76131c\n0x761354"]
    BB13["Block 13\n0x76131c\n0x761324"]
    BB14["Block 14\n0x76131c\n0x761324"]
    BB15["Block 15\n0x7612b8\n0x7612b8"]
    BB16["Block 16\n0x7612bc\n0x7612c4"]
    BB17["Block 17\n0x7612c8\n0x7612d4"]
    BB18["Block 18\n0x7612d8\n0x761304"]
    BB19["Block 19\n0x761308\n0x761310"]
    BB20["Block 20\n0x761250\n0x761254"]
    BB21["Block 21\n0x761258\n0x761260"]
    BB22["Block 22\n0x761264\n0x761270"]
    BB23["Block 23\n0x761274\n0x7612a0"]
    BB24["Block 24\n0x761314\n0x761314"]
    BB25["Block 25\n0x761314\n0x761314"]
    BB26["Block 26\n0x761318\n0x761324"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB14
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7611bc | 0x7611d8 | 0 | 2 |
| 1 | 0x7611dc | 0x7611e0 | 1 | 2 |
| 2 | 0x7611e4 | 0x7611f0 | 1 | 2 |
| 3 | 0x76131c | 0x761324 | 1 | 0 |
| 4 | 0x7611f4 | 0x761204 | 1 | 1 |
| 5 | 0x761208 | 0x761218 | 2 | 2 |
| 6 | 0x761218 | 0x761218 | 1 | 1 |
| 7 | 0x761218 | 0x761240 | 2 | 0 |
| 8 | 0x761244 | 0x76124c | 1 | 2 |
| 9 | 0x7612b0 | 0x7612b4 | 1 | 2 |
| 10 | 0x761328 | 0x761328 | 1 | 2 |
| 11 | 0x76132c | 0x761338 | 1 | 2 |
| 12 | 0x76131c | 0x761354 | 1 | 0 |
| 13 | 0x76131c | 0x761324 | 1 | 0 |
| 14 | 0x76131c | 0x761324 | 1 | 0 |
| 15 | 0x7612b8 | 0x7612b8 | 1 | 2 |
| 16 | 0x7612bc | 0x7612c4 | 1 | 2 |
| 17 | 0x7612c8 | 0x7612d4 | 1 | 1 |
| 18 | 0x7612d8 | 0x761304 | 2 | 1 |
| 19 | 0x761308 | 0x761310 | 2 | 1 |
| 20 | 0x761250 | 0x761254 | 1 | 2 |
| 21 | 0x761258 | 0x761260 | 1 | 2 |
| 22 | 0x761264 | 0x761270 | 1 | 1 |
| 23 | 0x761274 | 0x7612a0 | 2 | 1 |
| 24 | 0x761314 | 0x761314 | 3 | 2 |
| 25 | 0x761314 | 0x761314 | 1 | 1 |
| 26 | 0x761318 | 0x761324 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7611bc\n0x7611db"]
    BB1["Block 1\n0x7611dc\n0x7611e3"]
    BB2["Block 2\n0x7611e4\n0x7611f3"]
    BB3["Block 3\n0x7611f4\n0x761207"]
    BB4["Block 4\n0x761208\n0x761243"]
    BB5["Block 5\n0x761244\n0x76124f"]
    BB6["Block 6\n0x761250\n0x761257"]
    BB7["Block 7\n0x761258\n0x761263"]
    BB8["Block 8\n0x761264\n0x761273"]
    BB9["Block 9\n0x761274\n0x7612a3"]
    BB10["Block 10\n0x7612a4\n0x7612af"]
    BB11["Block 11\n0x7612b0\n0x7612b7"]
    BB12["Block 12\n0x7612b8\n0x7612bb"]
    BB13["Block 13\n0x7612bc\n0x7612c7"]
    BB14["Block 14\n0x7612c8\n0x7612d7"]
    BB15["Block 15\n0x7612d8\n0x761307"]
    BB16["Block 16\n0x761308\n0x761313"]
    BB17["Block 17\n0x761314\n0x76131b"]
    BB18["Block 18\n0x76131c\n0x761327"]
    BB19["Block 19\n0x761328\n0x76132b"]
    BB20["Block 20\n0x76132c\n0x76133b"]
    BB21["Block 21\n0x76133c\n0x761357"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7611bc | 0x7611db | 8 |
| 1 | 0x7611dc | 0x7611e3 | 2 |
| 2 | 0x7611e4 | 0x7611f3 | 4 |
| 3 | 0x7611f4 | 0x761207 | 5 |
| 4 | 0x761208 | 0x761243 | 15 |
| 5 | 0x761244 | 0x76124f | 3 |
| 6 | 0x761250 | 0x761257 | 2 |
| 7 | 0x761258 | 0x761263 | 3 |
| 8 | 0x761264 | 0x761273 | 4 |
| 9 | 0x761274 | 0x7612a3 | 12 |
| 10 | 0x7612a4 | 0x7612af | 3 |
| 11 | 0x7612b0 | 0x7612b7 | 2 |
| 12 | 0x7612b8 | 0x7612bb | 1 |
| 13 | 0x7612bc | 0x7612c7 | 3 |
| 14 | 0x7612c8 | 0x7612d7 | 4 |
| 15 | 0x7612d8 | 0x761307 | 12 |
| 16 | 0x761308 | 0x761313 | 3 |
| 17 | 0x761314 | 0x76131b | 2 |
| 18 | 0x76131c | 0x761327 | 3 |
| 19 | 0x761328 | 0x76132b | 1 |
| 20 | 0x76132c | 0x76133b | 4 |
| 21 | 0x76133c | 0x761357 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 0 | 14 |
| 9 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 15 | 19 |
| 8 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetMoveAnim["SetMoveAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveAnim
    SetFinishCallback_callee["SetFinishCallback"]
    SetMoveAnim -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    SetMoveAnim -->|"call"| SetFinishCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    SetMoveAnim -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    SetMoveAnim -->|"call"| SetDeleteCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    SetMoveAnim -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    SetMoveAnim -->|"call"| SetDeleteCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x761200` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x761224` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x761240` | No | Yes | SetFinishCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x761270` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x761284` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x761298` | No | Yes | SetDeleteCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7612d4` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7612e8` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x7612fc` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884060` | — | — | INDIRECTION | No | Yes |
| `0x900400` | — | — | DATA | No | Yes |
| `0x760fd8` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
