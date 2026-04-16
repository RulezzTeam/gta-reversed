# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x755e28` |
| **Signature** | `bool ProcessPed(CTaskSimplePlayerOnFoot * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x755e28` .. `0x755f5b` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1571
DWARF DIE: 103ac30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimplePlayerOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x755e28
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: bool ProcessPed(CTaskSimplePlayerOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: PlayerControlZeldaWeapon @ 0x7552e4 | CTaskSimplePlayerOnFoot
 * CALLEE: PlayerControlDucked @ 0x755570 | CTaskSimplePlayerOnFoot
 * CALLEE: PlayerControlFighter @ 0x754d38 | CTaskSimplePlayerOnFoot
 * CALLEE: PlayerControlZelda @ 0x75596c | CTaskSimplePlayerOnFoot
 * CALLEE: ProcessPlayerWeapon @ 0x75329c | CTaskSimplePlayerOnFoot
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: CPed * | CPed
 * TYPE: eMoveState | eMoveState
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1571
   DWARF DIE: 103ac30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimplePlayerOnFoot * this, CPed * pPed) */

bool __thiscall CTaskSimplePlayerOnFoot::ProcessPed(CTaskSimplePlayerOnFoot *this,CPed *pPed)

{
  bool bVar1;
  eMoveState eVar2;
  CPad *pCVar3;
  CTaskSimpleFight *pCVar4;
  CTaskSimplePlayerOnFoot *this_00;
  CTaskSimpleUseGun *pCVar5;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???] */
  pCVar3 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
  if (pCVar3 != (CPad *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bWasMoving@[???] */
    eVar2 = pPed->m_eMoveState;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    bVar1 = 3 < (int)eVar2;
    if ((pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_CHAINSAW) &&
       (pCVar4 = CPedIntelligence::GetTaskFighting(pPed->m_pPedIntelligence),
       pCVar4 != (CTaskSimpleFight *)0x0)) {
      pCVar4 = CPedIntelligence::GetTaskFighting(pPed->m_pPedIntelligence);
      bVar1 = 3 < (int)eVar2 || pCVar4->m_nCurrentMove == '\x04';
    }
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
      pCVar4 = CPedIntelligence::GetTaskFighting(pPed->m_pPedIntelligence);
      if (bVar1 || pCVar4 == (CTaskSimpleFight *)0x0) {
        pCVar5 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
        if (((pCVar5 == (CTaskSimpleUseGun *)0x0) ||
            (pCVar5 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence),
            pCVar5->m_pWeaponInfo == (CWeaponInfo *)0x0)) ||
           (pCVar5 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence),
           ((byte)pCVar5->m_pWeaponInfo->m_nFlags >> 1 & 1) != 0)) {
          PlayerControlZelda(this,(CPlayerPed *)pPed,false);
        }
        else {
          PlayerControlZeldaWeapon((CTaskSimplePlayerOnFoot *)pCVar5,(CPlayerPed *)pPed);
        }
      }
      else {
        PlayerControlFighter(this,(CPlayerPed *)pPed);
      }
    }
    else {
      PlayerControlDucked(this_00,(CPlayerPed *)pPed);
    }
    ProcessPlayerWeapon(this,(CPlayerPed *)pPed);
  }
  this->m_nLastFrameProcessed = CTimer::m_FrameCounter;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755e44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x1000014f, 8)` | Direct function call |
| 1 | `0x755e44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x755e44` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x755e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x755e48` | **CBRANCH** | `` | `(ram, 0x755f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x755e4c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x755e4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x755e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x755e50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x755e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x755e58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 11 | `0x755e58` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x755e58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x755e58` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x755e60` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x3, 4), (unique, 0x10000157, 4)` | Signed integer less-than (<) |
| 15 | `0x755e60` | **CAST** | `(unique, 0x10000157, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x755e64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 17 | `0x755e68` | **CBRANCH** | `` | `(ram, 0x755e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x755e6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x755e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x755e70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x755e70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x755e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x755e74` | **CBRANCH** | `` | `(ram, 0x755e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x755e78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x755e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x755e80` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x3, 4), (unique, 0x1000015b, 4)` | Signed integer less-than (<) |
| 27 | `0x755e80` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 28 | `0x755e84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x755e84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x755e88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x755e88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x755e8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 33 | `0x755e94` | **BOOL_OR** | `(unique, 0x1000008d, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean OR |
| 34 | `0x755e98` | **MULTIEQUAL** | `(unique, 0x10000097, 1)` | `(unique, 0x5a00, 1), (unique, 0x5a00, 1), (unique, 0x1000008d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x755e98` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x755ea0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 37 | `0x755ea0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x755ea0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x755ea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x755ea4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x755ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x755ea8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x755ea8` | **CBRANCH** | `` | `(ram, 0x755f00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x755ea8` | **INT_RIGHT** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000015f, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x755ea8` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008e, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x755ea8` | **CAST** | `(unique, 0x1000015f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x755eac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x755eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x755eb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x755eb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x755eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x755ec0` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x10000097, 1), (register, 0x108, 1)` | Boolean OR |
| 53 | `0x755ec0` | **CBRANCH** | `` | `(ram, 0x755f0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x755ec4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x755ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x755ec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x755ec8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x755ecc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x755ecc` | **CBRANCH** | `` | `(ram, 0x755f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x755ed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x755ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x755ed4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x755ed4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x755ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x755ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x755edc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x755edc` | **CBRANCH** | `` | `(ram, 0x755f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x755ee0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x755ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x755ee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x755ee4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x755ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x755ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x755eec` | **LOAD** | `(unique, 0x1000014b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x755eec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x755eec` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000014b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x755ef0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000091, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x755ef0` | **CBRANCH** | `` | `(ram, 0x755f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x755ef0` | **INT_RIGHT** | `(unique, 0x10000090, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x755ef0` | **INT_AND** | `(unique, 0x10000091, 1)` | `(unique, 0x10000090, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x755ef8` | **CALL** | `` | `(ram, 0x7552e4, 8), (unique, 0x10000178, 8), (unique, 0x10000180, 8)` | Direct function call |
| 82 | `0x755ef8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x755ef8` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x755ef8` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 85 | `0x755efc` | **BRANCH** | `` | `(ram, 0x755f2c, 1)` | Unconditional jump to target address |
| 86 | `0x755f04` | **CALL** | `` | `(ram, 0x755570, 8), (register, 0x4000, 8), (unique, 0x10000160, 8)` | Direct function call |
| 87 | `0x755f04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x755f04` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x755f08` | **BRANCH** | `` | `(ram, 0x755f2c, 1)` | Unconditional jump to target address |
| 90 | `0x755f14` | **CALL** | `` | `(ram, 0x754d38, 8), (register, 0x4000, 8), (unique, 0x10000168, 8)` | Direct function call |
| 91 | `0x755f14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x755f14` | **CAST** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 93 | `0x755f18` | **BRANCH** | `` | `(ram, 0x755f2c, 1)` | Unconditional jump to target address |
| 94 | `0x755f1c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x755f28` | **CALL** | `` | `(ram, 0x75596c, 8), (register, 0x4000, 8), (unique, 0x10000170, 8), (...` | Direct function call |
| 96 | `0x755f28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x755f28` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 98 | `0x755f2c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x755f34` | **CALL** | `` | `(ram, 0x75329c, 8), (register, 0x4000, 8), (unique, 0x10000188, 8)` | Direct function call |
| 100 | `0x755f34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x755f34` | **CAST** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 102 | `0x755f38` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x755f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 104 | `0x755f48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x755f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x755f58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 107 | `0x755f58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x755f58` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 184 | 723 | 539 |
| bVar1 | (unique, 0x5a00, 1) | ? | — | 61 | 682 | 621 |
| bVar1 | (unique, 0x1000008d, 1) | ? | — | 569 | 682 | 113 |
| bVar1 | (unique, 0x10000097, 1) | ? | — | 146 | 682 | 536 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 29 | 30 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 118 | 737 | 619 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 730 | 694 |
| this_00 | (register, 0x4000, 8) | ? | — | 229 | 465 | 236 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 98 | 713 | 615 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 130 | 136 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 152 | 153 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 158 | 719 | 561 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 166 | 735 | 569 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFoot * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000097, 1) | 0x755e98 | BOOL_OR@0x755ec0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 48

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x755e28 | — |
| block_1 | BlockNode | B1 | 0x755e4c | — |
| block_2 | BlockNode | B2 | 0x755e6c | — |
| block_3 | BlockNode | B3 | 0x755e78 | — |
| block_4 | BlockNode | B4 | 0x755e98 | — |
| block_5 | BlockNode | B5 | 0x755f00 | — |
| block_6 | BlockNode | B6 | 0x755eac | — |
| block_7 | BlockNode | B7 | 0x755f0c | — |
| block_8 | BlockNode | B8 | 0x755ec4 | — |
| block_9 | BlockNode | B9 | 0x755ed0 | — |
| block_10 | BlockNode | B10 | 0x755ee0 | — |
| block_11 | BlockNode | B11 | 0x755f1c | — |
| block_12 | BlockNode | B12 | 0x755ef4 | — |
| block_13 | BlockNode | B13 | 0x755f2c | — |
| block_14 | BlockNode | B14 | 0x755f38 | — |
| stmt_0 | StmtNode | call | 0x755e44 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x755e44 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x755e44 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x755e48 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x755e48 | 4 |
| expr_9 | ExprNode | None (ram, 0x755f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x755e4c | 5 |
| expr_11 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x755e4c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x755e4c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x755e50 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x755e50 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x550, 8) | — | — |
| stmt_20 | StmtNode | load | 0x755e58 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x755e58 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x755e58 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x755e58 | 13 |
| expr_27 | ExprNode | (unique, 0x10000143, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x755e60 | 14 |
| expr_29 | ExprNode | (unique, 0x5a00, 1) (const, 0x3, 4), (unique, 0x10000157, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x755e60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000157, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x755e64 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x755e68 | 17 |
| expr_35 | ExprNode | None (ram, 0x755e98, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x755e6c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x755e6c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_40 | StmtNode | call | 0x755e70 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x755e70 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x755e74 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x755e74 | 23 |
| expr_47 | ExprNode | None (ram, 0x755e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x755e78 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x755e78 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x755e80 | 26 |
| expr_53 | ExprNode | (unique, 0x5a00, 1) (const, 0x3, 4), (unique, 0x1000015b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x755e80 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x755e84 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x755e84 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | load | 0x755e88 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x755e88 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x755e8c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x755e94 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x5a00, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x755e98 | 34 |
| expr_69 | ExprNode | (unique, 0x10000097, 1) (unique, 0x5a00, 1), (unique, 0x5a00, 1), (unique, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x755e98 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_72 | StmtNode | call | 0x755ea0 | 36 |
| expr_73 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x755ea0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x755ea0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | load | 0x755ea4 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x755ea4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x755ea4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x755ea8 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008f, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x755ea8 | 43 |
| expr_87 | ExprNode | None (ram, 0x755f00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x755ea8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000015f, 1), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x755ea8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000008e, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x755ea8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | load | 0x755eac | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x755eac | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_98 | StmtNode | call | 0x755eb0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x755eb0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x755eb4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x755ec0 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000097, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x755ec0 | 53 |
| expr_107 | ExprNode | None (ram, 0x755f0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x755ec4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x755ec4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_112 | StmtNode | call | 0x755ec8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x755ec8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x755ecc | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x755ecc | 59 |
| expr_119 | ExprNode | None (ram, 0x755f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x755ed0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x755ed0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_124 | StmtNode | call | 0x755ed4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x755ed4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9e, 4) | — | — |
| stmt_128 | StmtNode | load | 0x755ed8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x755ed8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x755edc | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x755edc | 67 |
| expr_135 | ExprNode | None (ram, 0x755f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x755ee0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x755ee0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_140 | StmtNode | call | 0x755ee4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x755ee4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xa6, 4) | — | — |
| stmt_144 | StmtNode | load | 0x755ee8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x755ee8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_148 | StmtNode | load | 0x755eec | 74 |
| expr_149 | ExprNode | (unique, 0x1000014b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x755eec | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x755eec | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000014b, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x755ef0 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000091, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x755ef0 | 78 |
| expr_157 | ExprNode | None (ram, 0x755f1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x755ef0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000090, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x755ef0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000091, 1) (unique, 0x10000090, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | call | 0x755ef8 | 81 |
| expr_163 | ExprNode | None (ram, 0x7552e4, 8), (unique, 0x10000178, 8), (unique, 0x10000180, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x755ef8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x755ef8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x755ef8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x755efc | 85 |
| expr_171 | ExprNode | None (ram, 0x755f2c, 1) | — | — |
| stmt_172 | StmtNode | call | 0x755f04 | 86 |
| expr_173 | ExprNode | None (ram, 0x755570, 8), (register, 0x4000, 8), (unique, 0x10000160, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x755f04 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xe5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x755f04 | 88 |
| expr_177 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x755f08 | 89 |
| expr_179 | ExprNode | None (ram, 0x755f2c, 1) | — | — |
| stmt_180 | StmtNode | call | 0x755f14 | 90 |
| expr_181 | ExprNode | None (ram, 0x754d38, 8), (register, 0x4000, 8), (unique, 0x10000168, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x755f14 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xe1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x755f14 | 92 |
| expr_185 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x755f18 | 93 |
| expr_187 | ExprNode | None (ram, 0x755f2c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x755f1c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_190 | StmtNode | call | 0x755f28 | 95 |
| expr_191 | ExprNode | None (ram, 0x75596c, 8), (register, 0x4000, 8), (unique, 0x10000170, 8), (con... | — | — |
| stmt_192 | StmtNode | assignment | 0x755f28 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xdd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x755f28 | 97 |
| expr_195 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x755f2c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_198 | StmtNode | call | 0x755f34 | 99 |
| expr_199 | ExprNode | None (ram, 0x75329c, 8), (register, 0x4000, 8), (unique, 0x10000188, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x755f34 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x755f34 | 101 |
| expr_203 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x755f38 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_206 | StmtNode | store | 0x755f48 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x755f48 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x755f48 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_212 | StmtNode | return | 0x755f58 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x755f58 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x755f58 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x755e44 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x1000014f, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x1000014f, 8) | inferred |
| 1 | 0x755e44 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x755e44 | (unique, 0x1000014f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x755e48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x755e48 | if ((unique, 0x31600, 1)) goto (ram, 0x755f38, 1) |  | (ram, 0x755f38, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x755e4c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x755e4c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 7 | 0x755e4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 8 | 0x755e50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x755e50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 10 | 0x755e58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 11 | 0x755e58 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 12 | 0x755e58 | (unique, 0xc000, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x755e58 | (unique, 0x10000143, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x755e60 | (unique, 0x5a00, 1) = int_sless((const, 0x3, 4), (unique, 0x10000157, 4)) | (unique, 0x5a00, 1) | (const, 0x3, 4), (unique, 0x10000157, 4) | inferred |
| 15 | 0x755e60 | (unique, 0x10000157, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000157, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x755e64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 17 | 0x755e68 | if ((register, 0x108, 1)) goto (ram, 0x755e98, 1) |  | (ram, 0x755e98, 1), (register, 0x108, 1) | inferred |
| 18 | 0x755e6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x755e6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 20 | 0x755e70 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x755e70 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x755e74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x755e74 | if ((unique, 0x31600, 1)) goto (ram, 0x755e98, 1) |  | (ram, 0x755e98, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x755e78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x755e78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 26 | 0x755e80 | (unique, 0x5a00, 1) = int_sless((const, 0x3, 4), (unique, 0x1000015b, 4)) | (unique, 0x5a00, 1) | (const, 0x3, 4), (unique, 0x1000015b, 4) | inferred |
| 27 | 0x755e80 | (unique, 0x1000015b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000015b, 4) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x755e84 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x755e84 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x62, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x62, 4) | inferred |
| 30 | 0x755e88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x755e88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 32 | 0x755e8c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 33 | 0x755e94 | (unique, 0x1000008d, 1) = bool_or((unique, 0x5a00, 1), (register, 0x108, 1)) | (unique, 0x1000008d, 1) | (unique, 0x5a00, 1), (register, 0x108, 1) | inferred |
| 34 | 0x755e98 | (unique, 0x10000097, 1) = phi((unique, 0x5a00, 1), (unique, 0x5a00, 1), (unique, 0x1000008d, 1)) | (unique, 0x10000097, 1) | (unique, 0x5a00, 1), (unique, 0x5a00, 1), (unique, 0x1000008d, 1) | inferred |
| 35 | 0x755e98 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 36 | 0x755ea0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 37 | 0x755ea0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x76, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x76, 4) | inferred |
| 38 | 0x755ea0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x76, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x76, 4) | inferred |
| 39 | 0x755ea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x755ea4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 41 | 0x755ea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x3, 8) | inferred |
| 42 | 0x755ea8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008f, 1), (const, 0x0, 1) | inferred |
| 43 | 0x755ea8 | if ((unique, 0x30c00, 1)) goto (ram, 0x755f00, 1) |  | (ram, 0x755f00, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x755ea8 | (unique, 0x1000008e, 1) = int_right((unique, 0x1000015f, 1), (const, 0x2, 4)) | (unique, 0x1000008e, 1) | (unique, 0x1000015f, 1), (const, 0x2, 4) | inferred |
| 45 | 0x755ea8 | (unique, 0x1000008f, 1) = int_and((unique, 0x1000008e, 1), (const, 0x1, 1)) | (unique, 0x1000008f, 1) | (unique, 0x1000008e, 1), (const, 0x1, 1) | inferred |
| 46 | 0x755ea8 | (unique, 0x1000015f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000015f, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x755eac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x755eac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 49 | 0x755eb0 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x755eb0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x82, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x82, 4) | inferred |
| 51 | 0x755eb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x755ec0 | (unique, 0x30c00, 1) = bool_or((unique, 0x10000097, 1), (register, 0x108, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000097, 1), (register, 0x108, 1) | inferred |
| 53 | 0x755ec0 | if ((unique, 0x30c00, 1)) goto (ram, 0x755f0c, 1) |  | (ram, 0x755f0c, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x755ec4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x755ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 56 | 0x755ec8 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x755ec8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x98, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x98, 4) | inferred |
| 58 | 0x755ecc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x755ecc | if ((unique, 0x31600, 1)) goto (ram, 0x755f1c, 1) |  | (ram, 0x755f1c, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x755ed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x755ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 62 | 0x755ed4 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x755ed4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9e, 4) | inferred |
| 64 | 0x755ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x755ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 66 | 0x755edc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x755edc | if ((unique, 0x31600, 1)) goto (ram, 0x755f1c, 1) |  | (ram, 0x755f1c, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x755ee0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x755ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 70 | 0x755ee4 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x755ee4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa6, 4) | inferred |
| 72 | 0x755ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x755ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 74 | 0x755eec | (unique, 0x1000014b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x755eec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 76 | 0x755eec | (unique, 0x4a100, 1) = subpiece((unique, 0x1000014b, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000014b, 4), (const, 0x0, 4) | inferred |
| 77 | 0x755ef0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000091, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000091, 1), (const, 0x0, 1) | inferred |
| 78 | 0x755ef0 | if ((unique, 0x30c00, 1)) goto (ram, 0x755f1c, 1) |  | (ram, 0x755f1c, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x755ef0 | (unique, 0x10000090, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000090, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 80 | 0x755ef0 | (unique, 0x10000091, 1) = int_and((unique, 0x10000090, 1), (const, 0x1, 1)) | (unique, 0x10000091, 1) | (unique, 0x10000090, 1), (const, 0x1, 1) | inferred |
| 81 | 0x755ef8 | (ram, 0x7552e4, 8)((unique, 0x10000178, 8), (unique, 0x10000180, 8)) |  | (ram, 0x7552e4, 8), (unique, 0x10000178, 8), (unique, 0x10000180, 8) | inferred |
| 82 | 0x755ef8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb3, 4) | inferred |
| 83 | 0x755ef8 | (unique, 0x10000178, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x755ef8 | (unique, 0x10000180, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8) | inferred |
| 85 | 0x755efc | branch((ram, 0x755f2c, 1)) |  | (ram, 0x755f2c, 1) | inferred |
| 86 | 0x755f04 | (ram, 0x755570, 8)((register, 0x4000, 8), (unique, 0x10000160, 8)) |  | (ram, 0x755570, 8), (register, 0x4000, 8), (unique, 0x10000160, 8) | inferred |
| 87 | 0x755f04 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe5, 4) | inferred |
| 88 | 0x755f04 | (unique, 0x10000160, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x755f08 | branch((ram, 0x755f2c, 1)) |  | (ram, 0x755f2c, 1) | inferred |
| 90 | 0x755f14 | (ram, 0x754d38, 8)((register, 0x4000, 8), (unique, 0x10000168, 8)) |  | (ram, 0x754d38, 8), (register, 0x4000, 8), (unique, 0x10000168, 8) | inferred |
| 91 | 0x755f14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe1, 4) | inferred |
| 92 | 0x755f14 | (unique, 0x10000168, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8) | inferred |
| 93 | 0x755f18 | branch((ram, 0x755f2c, 1)) |  | (ram, 0x755f2c, 1) | inferred |
| 94 | 0x755f1c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 95 | 0x755f28 | (ram, 0x75596c, 8)((register, 0x4000, 8), (unique, 0x10000170, 8), (const, 0x0, 1)) |  | (ram, 0x75596c, 8), (register, 0x4000, 8), (unique, 0x10000170, 8),... | inferred |
| 96 | 0x755f28 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdd, 4) | inferred |
| 97 | 0x755f28 | (unique, 0x10000170, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8) | inferred |
| 98 | 0x755f2c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 99 | 0x755f34 | (ram, 0x75329c, 8)((register, 0x4000, 8), (unique, 0x10000188, 8)) |  | (ram, 0x75329c, 8), (register, 0x4000, 8), (unique, 0x10000188, 8) | inferred |
| 100 | 0x755f34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb8, 4) | inferred |
| 101 | 0x755f34 | (unique, 0x10000188, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8) | inferred |
| 102 | 0x755f38 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 103 | 0x755f48 | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 104 | 0x755f48 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc2, 4) | inferred |
| 105 | 0x755f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 106 | 0x755f58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 107 | 0x755f58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x755f58 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x755e28\n0x755e48"]
    BB1["Block 1\n0x755e4c\n0x755e68"]
    BB2["Block 2\n0x755e6c\n0x755e74"]
    BB3["Block 3\n0x755e78\n0x755e94"]
    BB4["Block 4\n0x755e98\n0x755ea8"]
    BB5["Block 5\n0x755f00\n0x755f08"]
    BB6["Block 6\n0x755eac\n0x755ec0"]
    BB7["Block 7\n0x755f0c\n0x755f18"]
    BB8["Block 8\n0x755ec4\n0x755ecc"]
    BB9["Block 9\n0x755ed0\n0x755edc"]
    BB10["Block 10\n0x755ee0\n0x755ef0"]
    BB11["Block 11\n0x755f1c\n0x755f28"]
    BB12["Block 12\n0x755ef4\n0x755efc"]
    BB13["Block 13\n0x755f2c\n0x755f34"]
    BB14["Block 14\n0x755f38\n0x755f58"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x755e28 | 0x755e48 | 0 | 2 |
| 1 | 0x755e4c | 0x755e68 | 1 | 2 |
| 2 | 0x755e6c | 0x755e74 | 1 | 2 |
| 3 | 0x755e78 | 0x755e94 | 1 | 1 |
| 4 | 0x755e98 | 0x755ea8 | 3 | 2 |
| 5 | 0x755f00 | 0x755f08 | 1 | 1 |
| 6 | 0x755eac | 0x755ec0 | 1 | 2 |
| 7 | 0x755f0c | 0x755f18 | 1 | 1 |
| 8 | 0x755ec4 | 0x755ecc | 1 | 2 |
| 9 | 0x755ed0 | 0x755edc | 1 | 2 |
| 10 | 0x755ee0 | 0x755ef0 | 1 | 2 |
| 11 | 0x755f1c | 0x755f28 | 3 | 1 |
| 12 | 0x755ef4 | 0x755efc | 1 | 1 |
| 13 | 0x755f2c | 0x755f34 | 4 | 1 |
| 14 | 0x755f38 | 0x755f58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x755e28\n0x755e4b"]
    BB1["Block 1\n0x755e4c\n0x755e6b"]
    BB2["Block 2\n0x755e6c\n0x755e77"]
    BB3["Block 3\n0x755e78\n0x755e97"]
    BB4["Block 4\n0x755e98\n0x755eab"]
    BB5["Block 5\n0x755eac\n0x755ec3"]
    BB6["Block 6\n0x755ec4\n0x755ecf"]
    BB7["Block 7\n0x755ed0\n0x755edf"]
    BB8["Block 8\n0x755ee0\n0x755ef3"]
    BB9["Block 9\n0x755ef4\n0x755eff"]
    BB10["Block 10\n0x755f00\n0x755f0b"]
    BB11["Block 11\n0x755f0c\n0x755f1b"]
    BB12["Block 12\n0x755f1c\n0x755f2b"]
    BB13["Block 13\n0x755f2c\n0x755f37"]
    BB14["Block 14\n0x755f38\n0x755f5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x755e28 | 0x755e4b | 9 |
| 1 | 0x755e4c | 0x755e6b | 8 |
| 2 | 0x755e6c | 0x755e77 | 3 |
| 3 | 0x755e78 | 0x755e97 | 8 |
| 4 | 0x755e98 | 0x755eab | 5 |
| 5 | 0x755eac | 0x755ec3 | 6 |
| 6 | 0x755ec4 | 0x755ecf | 3 |
| 7 | 0x755ed0 | 0x755edf | 4 |
| 8 | 0x755ee0 | 0x755ef3 | 5 |
| 9 | 0x755ef4 | 0x755eff | 3 |
| 10 | 0x755f00 | 0x755f0b | 3 |
| 11 | 0x755f0c | 0x755f1b | 4 |
| 12 | 0x755f1c | 0x755f2b | 4 |
| 13 | 0x755f2c | 0x755f37 | 3 |
| 14 | 0x755f38 | 0x755f5b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 10 | 12 |
| 4 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFoot * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x7552e4, 8) |
| call_arg | callee: (ram, 0x755570, 8) |
| call_arg | callee: (ram, 0x754d38, 8) |
| call_arg | callee: (ram, 0x75596c, 8) |
| call_arg | callee: (ram, 0x75329c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ProcessPed -->|"call"| GetTaskFighting_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ProcessPed -->|"call"| GetTaskFighting_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ProcessPed -->|"call"| GetTaskFighting_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    PlayerControlZeldaWeapon_callee["PlayerControlZeldaWeapon"]
    ProcessPed -->|"call"| PlayerControlZeldaWeapon_callee
    PlayerControlDucked_callee["PlayerControlDucked"]
    ProcessPed -->|"call"| PlayerControlDucked_callee
    PlayerControlFighter_callee["PlayerControlFighter"]
    ProcessPed -->|"call"| PlayerControlFighter_callee
    PlayerControlZelda_callee["PlayerControlZelda"]
    ProcessPed -->|"call"| PlayerControlZelda_callee
    ProcessPlayerWeapon_callee["ProcessPlayerWeapon"]
    ProcessPed -->|"call"| ProcessPlayerWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x755e44` | No | Yes | GetPadFromPlayer |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x755e70` | No | Yes | GetTaskFighting |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x755e84` | No | Yes | GetTaskFighting |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x755ea0` | No | Yes | SetMoveState |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x755eb0` | No | Yes | GetTaskFighting |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x755ec8` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x755ed4` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x755ee4` | No | Yes | GetTaskUseGun |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` | `0x755ef8` | No | No |  |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` | `0x755f04` | No | No |  |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` | `0x755f14` | No | No |  |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` | `0x755f28` | No | No |  |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` | `0x755f34` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c20` | — | — | INDIRECTION | No | Yes |
| `0x8ff1e0` | — | — | DATA | No | Yes |
| `0x93acf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
