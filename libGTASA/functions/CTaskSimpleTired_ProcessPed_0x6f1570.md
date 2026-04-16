# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleTired::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1570` |
| **Signature** | `bool ProcessPed(CTaskSimpleTired * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleTired` |
| **Class** | `CTaskSimpleTired` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x6f1570` .. `0x6f1693` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1242
DWARF DIE: ed67e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleTired * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1570
 * Qualified namespace: CTaskSimpleTired
 * Class / struct (namespace): CTaskSimpleTired
 * Signature: bool ProcessPed(CTaskSimpleTired * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetDefaultPlayerMotionGroup @ 0x32b480 | CClothes
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1242
   DWARF DIE: ed67e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleTired * this, CPed * pPed) */

bool __thiscall CTaskSimpleTired::ProcessPed(CTaskSimpleTired *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  uint8 uVar3;
  uint uVar4;
  uint32 uVar5;
  AssocGroupId AVar6;
  CPlayerPed *pCVar7;
  CAnimBlendAssociation *pCVar8;
  
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleTired * this, CPed * pPed) */
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
    uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar1 = this->m_iDuration;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar5;
    (this->m_timer).m_iDuration = iVar1;
    pCVar7 = FindPlayerPed(-1);
    if ((pCVar7 == (CPlayerPed *)pPed) &&
       (AVar6 = CClothes::GetDefaultPlayerMotionGroup(), AVar6 == ANIM_PLAYER_FAT_PED)) {
      AVar6 = ANIM_PLAYER_FAT_TIRED_PED;
    }
    else {
      AVar6 = ANIM_STD_PED;
    }
    pCVar8 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,AVar6,
                        ANIM_STD_IDLE_TIRED,4.0);
    this->m_pAnim = pCVar8;
    uVar3 = (this->m_timer).m_bIsActive;
    uVar4 = CTimer::m_snTimeInMilliseconds;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar3 = (this->m_timer).m_bIsActive;
    uVar4 = CTimer::m_snTimeInMilliseconds;
  }
  CTimer::m_snTimeInMilliseconds = uVar4;
  if (uVar3 != '\0') {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar2 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar4;
      uVar2 = uVar4;
    }
    if ((this->m_timer).m_iDuration + uVar2 <= uVar4) {
      (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,0,0);
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f1584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f158c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6f158c` | **CBRANCH** | `` | `(ram, 0x6f15bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f1590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6f1590` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f1590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f1594` | **COPY** | `(unique, 0x100001cc, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8 | `0x6f1598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6f1598` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f1598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f159c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x6f159c` | **CBRANCH** | `` | `(ram, 0x6f163c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6f15ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6f15ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100001c4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6f15ac` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f15ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f15b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000174, 4)` | Store value to memory address |
| 18 | `0x6f15b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6f15b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f15b4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f15b8` | **BRANCH** | `` | `(ram, 0x6f164c, 1)` | Unconditional jump to target address |
| 22 | `0x6f15b8` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000174, 4)` | Direct copy/assignment of a value |
| 23 | `0x6f15b8` | **COPY** | `(unique, 0x100001bc, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 24 | `0x6f15c8` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 25 | `0x6f15c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6f15cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 27 | `0x6f15cc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f15cc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f15cc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f15cc` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f15d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6f15d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6f15d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x6f15d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6f15d8` | **COPY** | `(unique, 0x100001b0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 36 | `0x6f15e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6f15e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f15f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x6f15f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6f15f0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f15f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f15f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100001b0, 4)` | Store value to memory address |
| 43 | `0x6f15f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x6f15f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6f15f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6f15f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f15f4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f15f4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f15f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f15f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 51 | `0x6f15f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6f15fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100001d0, 8)` | Integer equality comparison (==) |
| 53 | `0x6f15fc` | **CAST** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x6f1600` | **CBRANCH** | `` | `(ram, 0x6f1618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6f1604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b480, 8)` | Direct function call |
| 56 | `0x6f1604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6f1608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 58 | `0x6f160c` | **CBRANCH** | `` | `(ram, 0x6f1618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6f1610` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| 60 | `0x6f1614` | **BRANCH** | `` | `(ram, 0x6f161c, 1)` | Unconditional jump to target address |
| 61 | `0x6f1618` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x6f1618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6f161c` | **LOAD** | `(unique, 0x100001d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6f161c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6f161c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6f161c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f161c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f161c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f161c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 70 | `0x6f1628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 71 | `0x6f1628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6f162c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 73 | `0x6f162c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6f162c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f1630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x6f1630` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6f1630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f1634` | **INT_NOTEQUAL** | `(unique, 0x10000173, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x6f1634` | **CBRANCH** | `` | `(ram, 0x6f1598, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6f1634` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6f1634` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6f1634` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x10000174, 4)` | Direct copy/assignment of a value |
| 83 | `0x6f1634` | **COPY** | `(unique, 0x100001c8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 84 | `0x6f1640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 85 | `0x6f1640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f1640` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f164c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x6f164c` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(unique, 0x100001b4, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6f164c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6f164c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f164c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f1650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000042, 4)` | Integer addition |
| 93 | `0x6f1658` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000174, 4)` | Unsigned integer less-than-or-equal (<=) |
| 94 | `0x6f1658` | **CBRANCH** | `` | `(ram, 0x6f1664, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6f165c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100001c4, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6f1664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 97 | `0x6f1664` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f1664` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f1664` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f1674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6f1674` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6f167c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 103 | `0x6f167c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6f1684` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 105 | `0x6f1690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 106 | `0x6f1690` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x6f1690` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 108 | `0x6f1690` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 109 | `0x6f1690` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 110 | `0x6f1690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar6 | (register, 0x4000, 4) | ? | — | 162 | 168 | 6 |
| AVar6 | (register, 0x4008, 4) | ? | — | 186 | 584 | 398 |
| AVar6 | (register, 0x4008, 4) | ? | — | 584 | 585 | 1 |
| AVar6 | (register, 0x4008, 4) | ? | — | 583 | 584 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 149 | 154 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 186 | 188 | 2 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 109 | 587 | 478 |
| uVar2 | (unique, 0x10000042, 4) | ? | — | 58 | 587 | 529 |
| uVar2 | (unique, 0x100001b4, 4) | ? | — | 587 | 724 | 137 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 192 | 710 | 518 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 190 | 710 | 520 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 29 | 710 | 681 |
| uVar4 | (unique, 0x10000174, 4) | ? | — | 50 | 728 | 678 |
| uVar4 | (unique, 0x100001c8, 4) | ? | — | 709 | 729 | 20 |
| uVar4 | (unique, 0x100001cc, 4) | ? | — | 709 | 730 | 21 |
| uVar5 | (unique, 0x100001b0, 4) | ? | — | 145 | 723 | 578 |
| this | (register, 0x4000, 8) | ? | — | 105 | 707 | 602 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 133 | 147 | 14 |
| pPed | (register, 0x4008, 8) | ? | — | 105 | 731 | 626 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTired * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar6 | (register, 0x4008, 4) | 0x6f161c | CALL@0x6f1628 |
| uVar2 | (unique, 0x10000042, 4) | 0x6f164c | INT_ADD@0x6f1650 |
| uVar3 | (unique, 0x4a100, 1) | 0x6f1634 | INT_NOTEQUAL@0x6f1634 |
| uVar4 | (unique, 0x10000174, 4) | 0x6f1634 | COPY@0x6f1634, STORE@0x6f15b4, COPY@0x6f15b8, INT_LESSEQUAL@0x6f1658 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 58

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1570 | — |
| block_1 | BlockNode | B1 | 0x6f15bc | — |
| block_2 | BlockNode | B2 | 0x6f1604 | — |
| block_3 | BlockNode | B3 | 0x6f1618 | — |
| block_4 | BlockNode | B4 | 0x6f1610 | — |
| block_5 | BlockNode | B5 | 0x6f161c | — |
| block_6 | BlockNode | B6 | 0x6f1590 | — |
| block_7 | BlockNode | B7 | 0x6f1634 | — |
| block_8 | BlockNode | B8 | 0x6f1598 | — |
| block_9 | BlockNode | B9 | 0x6f163c | — |
| block_10 | BlockNode | B10 | 0x6f15a0 | — |
| block_11 | BlockNode | B11 | 0x6f164c | — |
| block_12 | BlockNode | B12 | 0x6f1664 | — |
| block_13 | BlockNode | B13 | 0x6f165c | — |
| stmt_0 | StmtNode | load | 0x6f1584 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f1584 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f158c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f158c | 3 |
| expr_7 | ExprNode | None (ram, 0x6f15bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f1590 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f1590 | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f1590 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f1594 | 7 |
| expr_15 | ExprNode | (unique, 0x100001cc, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6f1598 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f1598 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f1598 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8), (const, 0x9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f159c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6f159c | 12 |
| expr_25 | ExprNode | None (ram, 0x6f163c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | store | 0x6f15ac | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f15ac | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100001c4, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f15ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f15ac | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x9, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f15b4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000174, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f15b4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f15b4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f15b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6f15b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f164c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f15b8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b4, 4) (unique, 0x10000174, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f15b8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bc, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | call | 0x6f15c8 | 24 |
| expr_49 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f15c8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6f15cc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f15cc | 27 |
| expr_55 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f15cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f15cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f15cc | 30 |
| expr_61 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6f15d4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f15d4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6f15d8 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f15d8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f15d8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6f15e4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f15e4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f15f0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f15f0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f15f0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f15f0 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6f15f4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100001b0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x6f15f4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f15f4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f15f4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f15f4 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f15f4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000db, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f15f4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f15f4 | 49 |
| expr_99 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6f15f8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f15f8 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f15fc | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f15fc | 53 |
| expr_107 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6f1600 | 54 |
| expr_109 | ExprNode | None (ram, 0x6f1618, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | call | 0x6f1604 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x32b480, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f1604 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f1608 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x37, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6f160c | 58 |
| expr_117 | ExprNode | None (ram, 0x6f1618, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f1610 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 4) (const, 0x4c, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6f1614 | 60 |
| expr_121 | ExprNode | None (ram, 0x6f161c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f1618 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f1618 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6f161c | 63 |
| expr_127 | ExprNode | (unique, 0x100001d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f161c | 64 |
| expr_129 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f161c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f161c | 66 |
| expr_133 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f161c | 67 |
| expr_135 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f161c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f161c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6f1628 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x6f1628 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_144 | StmtNode | store | 0x6f162c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f162c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f162c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6f1630 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f1630 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f1630 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f1634 | 78 |
| expr_157 | ExprNode | (unique, 0x10000173, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6f1634 | 79 |
| expr_159 | ExprNode | None (ram, 0x6f1598, 1), (unique, 0x10000173, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f1634 | 80 |
| expr_161 | ExprNode | (unique, 0x10000174, 4) (unique, 0x100001c8, 4), (unique, 0x100001cc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f1634 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f1634 | 82 |
| expr_165 | ExprNode | (unique, 0x100001c4, 4) (unique, 0x10000174, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f1634 | 83 |
| expr_167 | ExprNode | (unique, 0x100001c8, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | load | 0x6f1640 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f1640 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f1640 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6f164c | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f164c | 88 |
| expr_177 | ExprNode | (unique, 0x10000042, 4) (unique, 0x100001b4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f164c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100001bc, 4), (unique, 0x100001c4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f164c | 90 |
| expr_181 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f164c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f1650 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000042, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f1658 | 93 |
| expr_187 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x10000174, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6f1658 | 94 |
| expr_189 | ExprNode | None (ram, 0x6f1664, 1), (unique, 0x2000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f165c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100001c4, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | load | 0x6f1664 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f1664 | 97 |
| expr_195 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f1664 | 98 |
| expr_197 | ExprNode | (unique, 0x10000180, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f1664 | 99 |
| expr_199 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6f1674 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f1674 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x6f167c | 102 |
| expr_205 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_206 | StmtNode | assignment | 0x6f167c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f1684 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | return | 0x6f1690 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f1690 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f1690 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f1690 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f1690 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | return | 0x6f1690 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f1584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f1584 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f158c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f158c | if ((unique, 0x31600, 1)) goto (ram, 0x6f15bc, 1) |  | (ram, 0x6f15bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f1590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6f1590 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x6f1590 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f1594 | (unique, 0x100001cc, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001cc, 4) | (ram, 0xcdc558, 4) | inferred |
| 8 | 0x6f1598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6f1598 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x6f1598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8), (const, 0x9, 8) | inferred |
| 11 | 0x6f159c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x6f159c | if ((unique, 0x31500, 1)) goto (ram, 0x6f163c, 1) |  | (ram, 0x6f163c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x6f15ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 14 | 0x6f15ac | (ram, 0xcdc558, 4) = indirect((unique, 0x100001c4, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100001c4, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x6f15ac | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x6f15ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x9, 8) | inferred |
| 17 | 0x6f15b4 | *((unique, 0x100000a3, 8)) = (unique, 0x10000174, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000174, 4) | exact |
| 18 | 0x6f15b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 19 | 0x6f15b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 20 | 0x6f15b4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f15b8 | branch((ram, 0x6f164c, 1)) |  | (ram, 0x6f164c, 1) | inferred |
| 22 | 0x6f15b8 | (unique, 0x100001b4, 4) = copy((unique, 0x10000174, 4)) | (unique, 0x100001b4, 4) | (unique, 0x10000174, 4) | inferred |
| 23 | 0x6f15b8 | (unique, 0x100001bc, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001bc, 4) | (ram, 0xcdc558, 4) | inferred |
| 24 | 0x6f15c8 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 25 | 0x6f15c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 26 | 0x6f15cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 27 | 0x6f15cc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f15cc | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f15cc | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f15cc | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f15d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6f15d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6f15d8 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x6f15d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 35 | 0x6f15d8 | (unique, 0x100001b0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001b0, 4) | (ram, 0xcdc558, 4) | inferred |
| 36 | 0x6f15e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6f15e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6f15f0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 39 | 0x6f15f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 40 | 0x6f15f0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 41 | 0x6f15f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6f15f4 | *((unique, 0x100000db, 8)) = (unique, 0x100001b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100001b0, 4) | exact |
| 43 | 0x6f15f4 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x6f15f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 45 | 0x6f15f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 46 | 0x6f15f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 47 | 0x6f15f4 | (unique, 0x100000db, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f15f4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 49 | 0x6f15f4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 50 | 0x6f15f8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 51 | 0x6f15f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 52 | 0x6f15fc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100001d0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100001d0, 8) | inferred |
| 53 | 0x6f15fc | (unique, 0x100001d0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x6f1600 | if ((register, 0x108, 1)) goto (ram, 0x6f1618, 1) |  | (ram, 0x6f1618, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6f1604 | (register, 0x4000, 4) = (ram, 0x32b480, 8)() | (register, 0x4000, 4) | (ram, 0x32b480, 8) | inferred |
| 56 | 0x6f1604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 57 | 0x6f1608 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x37, 4) | inferred |
| 58 | 0x6f160c | if ((register, 0x108, 1)) goto (ram, 0x6f1618, 1) |  | (ram, 0x6f1618, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6f1610 | (register, 0x4008, 4) = copy((const, 0x4c, 4)) | (register, 0x4008, 4) | (const, 0x4c, 4) | inferred |
| 60 | 0x6f1614 | branch((ram, 0x6f161c, 1)) |  | (ram, 0x6f161c, 1) | inferred |
| 61 | 0x6f1618 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x6f1618 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 63 | 0x6f161c | (unique, 0x100001d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6f161c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 65 | 0x6f161c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x6f161c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6f161c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6f161c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x20, 8) | inferred |
| 69 | 0x6f161c | (register, 0x4000, 8) = cast((unique, 0x100001d8, 8)) | (register, 0x4000, 8) | (unique, 0x100001d8, 8) | inferred |
| 70 | 0x6f1628 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0xa, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 71 | 0x6f1628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 72 | 0x6f162c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 73 | 0x6f162c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 74 | 0x6f162c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x6f1630 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x6f1630 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 77 | 0x6f1630 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6f1634 | (unique, 0x10000173, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000173, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x6f1634 | if ((unique, 0x10000173, 1)) goto (ram, 0x6f1598, 1) |  | (ram, 0x6f1598, 1), (unique, 0x10000173, 1) | inferred |
| 80 | 0x6f1634 | (unique, 0x10000174, 4) = phi((unique, 0x100001c8, 4), (unique, 0x100001cc, 4)) | (unique, 0x10000174, 4) | (unique, 0x100001c8, 4), (unique, 0x100001cc, 4) | inferred |
| 81 | 0x6f1634 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 82 | 0x6f1634 | (unique, 0x100001c4, 4) = copy((unique, 0x10000174, 4)) | (unique, 0x100001c4, 4) | (unique, 0x10000174, 4) | inferred |
| 83 | 0x6f1634 | (unique, 0x100001c8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001c8, 4) | (ram, 0xcdc558, 4) | inferred |
| 84 | 0x6f1640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 85 | 0x6f1640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 86 | 0x6f1640 | (unique, 0x1000014b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6f164c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x6f164c | (unique, 0x10000042, 4) = phi((unique, 0x100001b4, 4), (unique, 0x48f00, 4)) | (unique, 0x10000042, 4) | (unique, 0x100001b4, 4), (unique, 0x48f00, 4) | inferred |
| 89 | 0x6f164c | (ram, 0xcdc558, 4) = phi((unique, 0x100001bc, 4), (unique, 0x100001c4, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100001bc, 4), (unique, 0x100001c4, 4) | inferred |
| 90 | 0x6f164c | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 91 | 0x6f164c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6f1650 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000042, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000042, 4) | exact |
| 93 | 0x6f1658 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000174, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000174, 4) | inferred |
| 94 | 0x6f1658 | if ((unique, 0x2000, 1)) goto (ram, 0x6f1664, 1) |  | (ram, 0x6f1664, 1), (unique, 0x2000, 1) | inferred |
| 95 | 0x6f165c | (ram, 0xcdc558, 4) = phi((unique, 0x100001c4, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100001c4, 4), (ram, 0xcdc558, 4) | inferred |
| 96 | 0x6f1664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 97 | 0x6f1664 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6f1664 | (unique, 0x10000180, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6f1664 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6f1674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6f1674 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6f167c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 103 | 0x6f167c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 104 | 0x6f1684 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 105 | 0x6f1690 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 106 | 0x6f1690 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x6f1690 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 108 | 0x6f1690 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 109 | 0x6f1690 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 110 | 0x6f1690 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1570\n0x6f158c"]
    BB1["Block 1\n0x6f15bc\n0x6f1600"]
    BB2["Block 2\n0x6f1604\n0x6f160c"]
    BB3["Block 3\n0x6f1618\n0x6f1618"]
    BB4["Block 4\n0x6f1610\n0x6f1614"]
    BB5["Block 5\n0x6f161c\n0x6f1634"]
    BB6["Block 6\n0x6f1590\n0x6f1594"]
    BB7["Block 7\n0x6f1634\n0x6f1634"]
    BB8["Block 8\n0x6f1598\n0x6f159c"]
    BB9["Block 9\n0x6f163c\n0x6f1648"]
    BB10["Block 10\n0x6f15a0\n0x6f15b8"]
    BB11["Block 11\n0x6f164c\n0x6f1658"]
    BB12["Block 12\n0x6f1664\n0x6f1690"]
    BB13["Block 13\n0x6f165c\n0x6f1690"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1570 | 0x6f158c | 0 | 2 |
| 1 | 0x6f15bc | 0x6f1600 | 1 | 2 |
| 2 | 0x6f1604 | 0x6f160c | 1 | 2 |
| 3 | 0x6f1618 | 0x6f1618 | 2 | 1 |
| 4 | 0x6f1610 | 0x6f1614 | 1 | 1 |
| 5 | 0x6f161c | 0x6f1634 | 2 | 1 |
| 6 | 0x6f1590 | 0x6f1594 | 1 | 1 |
| 7 | 0x6f1634 | 0x6f1634 | 2 | 2 |
| 8 | 0x6f1598 | 0x6f159c | 1 | 2 |
| 9 | 0x6f163c | 0x6f1648 | 1 | 1 |
| 10 | 0x6f15a0 | 0x6f15b8 | 1 | 1 |
| 11 | 0x6f164c | 0x6f1658 | 2 | 2 |
| 12 | 0x6f1664 | 0x6f1690 | 1 | 0 |
| 13 | 0x6f165c | 0x6f1690 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1570\n0x6f158f"]
    BB1["Block 1\n0x6f1590\n0x6f1597"]
    BB2["Block 2\n0x6f1598\n0x6f159f"]
    BB3["Block 3\n0x6f15a0\n0x6f15bb"]
    BB4["Block 4\n0x6f15bc\n0x6f1603"]
    BB5["Block 5\n0x6f1604\n0x6f160f"]
    BB6["Block 6\n0x6f1610\n0x6f1617"]
    BB7["Block 7\n0x6f1618\n0x6f161b"]
    BB8["Block 8\n0x6f161c\n0x6f1637"]
    BB9["Block 9\n0x6f1638\n0x6f163b"]
    BB10["Block 10\n0x6f163c\n0x6f164b"]
    BB11["Block 11\n0x6f164c\n0x6f165b"]
    BB12["Block 12\n0x6f165c\n0x6f1663"]
    BB13["Block 13\n0x6f1664\n0x6f1683"]
    BB14["Block 14\n0x6f1684\n0x6f1693"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1570 | 0x6f158f | 8 |
| 1 | 0x6f1590 | 0x6f1597 | 2 |
| 2 | 0x6f1598 | 0x6f159f | 2 |
| 3 | 0x6f15a0 | 0x6f15bb | 7 |
| 4 | 0x6f15bc | 0x6f1603 | 18 |
| 5 | 0x6f1604 | 0x6f160f | 3 |
| 6 | 0x6f1610 | 0x6f1617 | 2 |
| 7 | 0x6f1618 | 0x6f161b | 1 |
| 8 | 0x6f161c | 0x6f1637 | 7 |
| 9 | 0x6f1638 | 0x6f163b | 1 |
| 10 | 0x6f163c | 0x6f164b | 4 |
| 11 | 0x6f164c | 0x6f165b | 4 |
| 12 | 0x6f165c | 0x6f1663 | 2 |
| 13 | 0x6f1664 | 0x6f1683 | 8 |
| 14 | 0x6f1684 | 0x6f1693 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 7 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTired * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32b480, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    GetDefaultPlayerMotionGroup_callee["GetDefaultPlayerMotionGroup"]
    ProcessPed -->|"call"| GetDefaultPlayerMotionGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6f15c8` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f15d8` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f15f8` | No | Yes | FindPlayerPed |
| `GetDefaultPlayerMotionGroup` | `CClothes` | `0x32b480` | `0x6f1604` | No | Yes | GetDefaultPlayerMotionGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f1628` | No | Yes | BlendAnimation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f167c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f6e8` | — | — | INDIRECTION | No | Yes |
| `0x8ed760` | — | — | DATA | No | Yes |
| `0x9348e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleTired::ProcessPed | CTaskSimpleTired | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTired`

```mermaid
classDiagram
    class CTaskSimpleTired {
        CTaskSimple super_CTaskSimple
        int m_iDuration
        CTaskTimer m_timer
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTired()
        CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934890`
