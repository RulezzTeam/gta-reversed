# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleGangDriveBy::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7f00` |
| **Signature** | `bool MakeAbortable(CTaskSimpleGangDriveBy * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x6e7f00` .. `0x6e8053` |

## Function Metadata

**Comment:**

TaskAttack.cpp:7832
DWARF DIE: eb5712
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleGangDriveBy * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e7f00
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: bool MakeAbortable(CTaskSimpleGangDriveBy * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ManageAnim @ 0x6e8054 | CTaskSimpleGangDriveBy
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x31e830 | CPlayerPed
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: bool | bool
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:7832
   DWARF DIE: eb5712
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleGangDriveBy * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleGangDriveBy::MakeAbortable
          (CTaskSimpleGangDriveBy *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  CPlayerInfo *pCVar3;
  CAnimBlendAssociation *pCVar4;
  CPlayerPedData *pCVar5;
  
  if (1 < iPriority - 1U) {
    this->m_nNextCommand = '\x06';
    return false;
  }
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
  if (((pEvent != (CEvent *)0x0) && (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 9)) &&
     (((char)pEvent[4].m_iAccumulatedTime == '\0' || (pEvent->field_0xd == '\0')))) {
    return false;
  }
  this->m_nNextCommand = '\a';
  bVar1 = ManageAnim(this,pPed);
  if (bVar1) {
    pCVar4 = this->m_pAnim;
    this->m_nLastCommand = this->m_nNextCommand;
    if (iPriority == 2) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar4->m_fBlendDelta = -1000.0;
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      pCVar5 = pPed->m_pPlayerData;
      goto joined_r0x006e7fbc;
    }
    if ((pCVar4->m_bitsFlag & 1) == 0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 1;
    }
  }
  pCVar5 = pPed->m_pPlayerData;
joined_r0x006e7fbc:
  if (pCVar5 != (CPlayerPedData *)0x0) {
    *(ushort *)&pCVar5->field_0x48 = *(ushort *)&pCVar5->field_0x48 | 8;
  }
  bVar1 = CPed::IsPlayer(pPed);
  if (bVar1) {
    pCVar3 = CPlayerPed::GetPlayerInfoForThisPlayerPed((CPlayerPed *)pPed);
    pCVar3->bCanDoDriveBy = true;
  }
  pCVar4 = this->m_pAnim;
  if (pCVar4 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
    if (((pCVar4->m_bitsFlag & 1) == 0) &&
       ((0.0 < pCVar4->m_fBlendDelta ||
        ((0.0 <= pCVar4->m_fBlendDelta && (0.0 < pCVar4->m_fBlendAmount)))))) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar4->m_fBlendDelta = -8.0;
      pCVar4 = this->m_pAnim;
    }
    CAnimBlendAssociation::SetDeleteCallback(pCVar4,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  this->m_bIsFinished = true;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e7f14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x6e7f28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2 | `0x6e7f28` | **CBRANCH** | `` | `(ram, 0x6e7f98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6e7f2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6e7f2c` | **CBRANCH** | `` | `(ram, 0x6e7f58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e7f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 6 | `0x6e7f30` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e7f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6e7f38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6e7f3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6e7f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 11 | `0x6e7f44` | **CBRANCH** | `` | `(ram, 0x6e7f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e7f48` | **LOAD** | `(unique, 0x1000014e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6e7f48` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6e7f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e7f48` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000014e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x6e7f4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x6e7f4c` | **CBRANCH** | `` | `(ram, 0x6e804c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e7f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6e7f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e7f54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x6e7f54` | **CBRANCH** | `` | `(ram, 0x6e804c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6e7f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 23 | `0x6e7f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e7f68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e8054, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x6e7f6c` | **CBRANCH** | `` | `(ram, 0x6e7fb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6e7f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x6e7f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e7f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6e7f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e7f78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 31 | `0x6e7f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 32 | `0x6e7f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e7f80` | **CBRANCH** | `` | `(ram, 0x6e7fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6e7f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 35 | `0x6e7f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e7f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6e7f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e7fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 39 | `0x6e7fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e7fa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x6e7fa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e7fac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 43 | `0x6e7fac` | **CBRANCH** | `` | `(ram, 0x6e7fb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6e7fac` | **INT_AND** | `(unique, 0x10000059, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 45 | `0x6e7fb0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 46 | `0x6e7fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 47 | `0x6e7fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e7fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6e7fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e7fbc` | **INT_NOTEQUAL** | `(unique, 0x10000143, 1)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6e7fbc` | **CBRANCH** | `` | `(ram, 0x6e7fcc, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6e7fbc` | **MULTIEQUAL** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6e7fc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 54 | `0x6e7fc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e7fc0` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x6e7fc4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 57 | `0x6e7fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 58 | `0x6e7fc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e7fc8` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 60 | `0x6e7fd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x6e7fd4` | **CBRANCH** | `` | `(ram, 0x6e7fe8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6e7fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e830, 8), (unique, 0x10000164, 8)` | Direct function call |
| 63 | `0x6e7fdc` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x6e7fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x6e7fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18f, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e7fe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6e7fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e7fec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6e7fec` | **CBRANCH** | `` | `(ram, 0x6e8034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6e7ff0` | **LOAD** | `(unique, 0x10000152, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x6e7ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e7ff4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005b, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 73 | `0x6e7ff4` | **CBRANCH** | `` | `(ram, 0x6e8020, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6e7ff4` | **INT_AND** | `(unique, 0x1000005b, 1)` | `(unique, 0x10000152, 2), (const, 0x1, 2)` | Bitwise AND |
| 75 | `0x6e7ff8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x6e7ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e7ffc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 78 | `0x6e8000` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 79 | `0x6e8000` | **CBRANCH** | `` | `(ram, 0x6e8014, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6e8004` | **CBRANCH** | `` | `(ram, 0x6e8020, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6e8008` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6e8008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e8010` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 84 | `0x6e8010` | **CBRANCH** | `` | `(ram, 0x6e8020, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6e8018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 86 | `0x6e8018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e801c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6e801c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e8020` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6e802c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8), (...` | Direct function call |
| 91 | `0x6e802c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e8030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x6e8030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e8038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x6e8038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e8048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 97 | `0x6e8048` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x6e8048` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x6e8048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 100 | `0x6e8048` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x6e8048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 26 | 101 | 75 |
| pPed | (register, 0x4008, 8) | ? | — | 85 | 865 | 780 |
| pEvent | (register, 0x4018, 8) | ? | — | 44 | 829 | 785 |
| this | (register, 0x4000, 8) | ? | — | 85 | 850 | 765 |
| bVar1 | (register, 0x4000, 1) | ? | — | 85 | 90 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 121 | 126 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 59 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 129 | 842 | 713 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 203 | 567 | 364 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 135 | 847 | 712 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 197 | 567 | 370 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 95 | 838 | 743 |
| pCVar5 | (unique, 0x1000013b, 8) | ? | — | 255 | 851 | 596 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 254 | 851 | 597 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 115 | 851 | 736 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleGangDriveBy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | 0x6e8020 | CALL@0x6e802c |
| pCVar5 | (unique, 0x1000013b, 8) | 0x6e7fbc | INT_NOTEQUAL@0x6e7fbc, PTRSUB@0x6e7fc0, PTRSUB@0x6e7fc8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 55

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e7f00 | — |
| block_1 | BlockNode | B1 | 0x6e7f98 | — |
| block_2 | BlockNode | B2 | 0x6e7f2c | — |
| block_3 | BlockNode | B3 | 0x6e7f30 | — |
| block_4 | BlockNode | B4 | 0x6e7f48 | — |
| block_5 | BlockNode | B5 | 0x6e7f50 | — |
| block_6 | BlockNode | B6 | 0x6e803c | — |
| block_7 | BlockNode | B7 | 0x6e7f58 | — |
| block_8 | BlockNode | B8 | 0x6e7f70 | — |
| block_9 | BlockNode | B9 | 0x6e7fa8 | — |
| block_10 | BlockNode | B10 | 0x6e7fb0 | — |
| block_11 | BlockNode | B11 | 0x6e7fb8 | — |
| block_12 | BlockNode | B12 | 0x6e7f84 | — |
| block_13 | BlockNode | B13 | 0x6e7fbc | — |
| block_14 | BlockNode | B14 | 0x6e7fc0 | — |
| block_15 | BlockNode | B15 | 0x6e7fcc | — |
| block_16 | BlockNode | B16 | 0x6e7fd8 | — |
| block_17 | BlockNode | B17 | 0x6e7fe8 | — |
| block_18 | BlockNode | B18 | 0x6e7ff0 | — |
| block_19 | BlockNode | B19 | 0x6e7ff8 | — |
| block_20 | BlockNode | B20 | 0x6e8004 | — |
| block_21 | BlockNode | B21 | 0x6e8008 | — |
| block_22 | BlockNode | B22 | 0x6e8014 | — |
| block_23 | BlockNode | B23 | 0x6e8020 | — |
| block_24 | BlockNode | B24 | 0x6e8034 | — |
| stmt_0 | StmtNode | assignment | 0x6e7f14 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e7f28 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6e7f28 | 2 |
| expr_5 | ExprNode | None (ram, 0x6e7f98, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e7f2c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6e7f2c | 4 |
| expr_9 | ExprNode | None (ram, 0x6e7f58, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6e7f30 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e7f30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000073, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6e7f38 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e7f38 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6e7f3c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e7f40 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6e7f44 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e7f58, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6e7f48 | 12 |
| expr_25 | ExprNode | (unique, 0x1000014e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e7f48 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e7f48 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e7f48 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000014e, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e7f4c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6e7f4c | 17 |
| expr_35 | ExprNode | None (ram, 0x6e804c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6e7f50 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e7f50 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e7f54 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6e7f54 | 21 |
| expr_43 | ExprNode | None (ram, 0x6e804c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | store | 0x6e7f64 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e7f64 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6e7f68 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x6e8054, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | branch | 0x6e7f6c | 25 |
| expr_51 | ExprNode | None (ram, 0x6e7fb8, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6e7f70 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e7f70 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6e7f74 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e7f74 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e7f78 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6e7f7c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e7f7c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6e7f80 | 33 |
| expr_67 | ExprNode | None (ram, 0x6e7fa8, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | store | 0x6e7f88 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e7f88 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6e7f8c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e7f8c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6e7fa0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e7fa0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6e7fa8 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e7fa8 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e7fac | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 2), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x6e7fac | 43 |
| expr_87 | ExprNode | None (ram, 0x6e7fb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e7fac | 44 |
| expr_89 | ExprNode | (unique, 0x10000059, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e7fb0 | 45 |
| expr_91 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | store | 0x6e7fb4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e7fb4 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6e7fb8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e7fb8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e7fbc | 50 |
| expr_101 | ExprNode | (unique, 0x10000143, 1) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6e7fbc | 51 |
| expr_103 | ExprNode | None (ram, 0x6e7fcc, 1), (unique, 0x10000143, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e7fbc | 52 |
| expr_105 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6e7fc0 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e7fc0 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013b, 8), (const, 0x48, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e7fc0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000154, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e7fc4 | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_114 | StmtNode | store | 0x6e7fc8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x59b00, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e7fc8 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013b, 8), (const, 0x48, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e7fc8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6e7fd0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6e7fd4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6e7fe8, 1), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | call | 0x6e7fdc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31e830, 8), (unique, 0x10000164, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e7fdc | 63 |
| expr_127 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6e7fe4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e7fe4 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18f, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6e7fe8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e7fe8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e7fec | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6e7fec | 69 |
| expr_139 | ExprNode | None (ram, 0x6e8034, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6e7ff0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000152, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e7ff0 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e7ff4 | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005b, 1), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x6e7ff4 | 73 |
| expr_147 | ExprNode | None (ram, 0x6e8020, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e7ff4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x10000152, 2), (const, 0x1, 2) | — | — |
| stmt_150 | StmtNode | load | 0x6e7ff8 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e7ff8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e7ffc | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e8000 | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6e8000 | 79 |
| expr_159 | ExprNode | None (ram, 0x6e8014, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x6e8004 | 80 |
| expr_161 | ExprNode | None (ram, 0x6e8020, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6e8008 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e8008 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e8010 | 83 |
| expr_167 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6e8010 | 84 |
| expr_169 | ExprNode | None (ram, 0x6e8020, 1), (unique, 0x2b00, 1) | — | — |
| stmt_170 | StmtNode | store | 0x6e8018 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e8018 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6e801c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e801c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e8020 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_180 | StmtNode | call | 0x6e802c | 90 |
| expr_181 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8), (con... | — | — |
| stmt_182 | StmtNode | assignment | 0x6e802c | 91 |
| expr_183 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6e8030 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e8030 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6e8038 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e8038 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | return | 0x6e8048 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e8048 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e8048 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | return | 0x6e8048 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e8048 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | return | 0x6e8048 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e7f14 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x6e7f28 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 2 | 0x6e7f28 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e7f98, 1) |  | (ram, 0x6e7f98, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x6e7f2c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6e7f2c | if ((unique, 0x31600, 1)) goto (ram, 0x6e7f58, 1) |  | (ram, 0x6e7f58, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6e7f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 6 | 0x6e7f30 | (unique, 0x10000073, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e7f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6e7f38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6e7f3c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 10 | 0x6e7f40 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 11 | 0x6e7f44 | if ((register, 0x108, 1)) goto (ram, 0x6e7f58, 1) |  | (ram, 0x6e7f58, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6e7f48 | (unique, 0x1000014e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6e7f48 | (unique, 0x1000007b, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000007b, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6e7f48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6e7f48 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000014e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000014e, 4), (const, 0x0, 4) | inferred |
| 16 | 0x6e7f4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x6e7f4c | if ((unique, 0x31500, 1)) goto (ram, 0x6e804c, 1) |  | (ram, 0x6e804c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x6e7f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6e7f50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 20 | 0x6e7f54 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6e7f54 | if ((unique, 0x31500, 1)) goto (ram, 0x6e804c, 1) |  | (ram, 0x6e804c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6e7f64 | *((unique, 0xbc00, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | exact |
| 23 | 0x6e7f64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 24 | 0x6e7f68 | (register, 0x4000, 1) = (ram, 0x6e8054, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e8054, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6e7f6c | if ((register, 0x4000, 1)) goto (ram, 0x6e7fb8, 1) |  | (ram, 0x6e7fb8, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x6e7f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x6e7f70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 28 | 0x6e7f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6e7f74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x6e7f78 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 31 | 0x6e7f7c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 32 | 0x6e7f7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6e7f80 | if ((register, 0x108, 1)) goto (ram, 0x6e7fa8, 1) |  | (ram, 0x6e7fa8, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6e7f88 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 35 | 0x6e7f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 36 | 0x6e7f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6e7f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 38 | 0x6e7fa0 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 39 | 0x6e7fa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 40 | 0x6e7fa8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x6e7fa8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 42 | 0x6e7fac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000059, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 2), (const, 0x0, 2) | inferred |
| 43 | 0x6e7fac | if ((unique, 0x30c00, 1)) goto (ram, 0x6e7fb8, 1) |  | (ram, 0x6e7fb8, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x6e7fac | (unique, 0x10000059, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000059, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 45 | 0x6e7fb0 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 46 | 0x6e7fb4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 47 | 0x6e7fb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 48 | 0x6e7fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6e7fb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 50 | 0x6e7fbc | (unique, 0x10000143, 1) = int_notequal((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 1) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6e7fbc | if ((unique, 0x10000143, 1)) goto (ram, 0x6e7fcc, 1) |  | (ram, 0x6e7fcc, 1), (unique, 0x10000143, 1) | inferred |
| 52 | 0x6e7fbc | (unique, 0x1000013b, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x6e7fc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 54 | 0x6e7fc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013b, 8), (const, 0x48, 8) | inferred |
| 55 | 0x6e7fc0 | (unique, 0x10000154, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000154, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x6e7fc4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 57 | 0x6e7fc8 | *((unique, 0x1000015c, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x59b00, 2) | exact |
| 58 | 0x6e7fc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013b, 8), (const, 0x48, 8) | inferred |
| 59 | 0x6e7fc8 | (unique, 0x1000015c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbe00, 8) | inferred |
| 60 | 0x6e7fd0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x6e7fd4 | if ((register, 0x4000, 1)) goto (ram, 0x6e7fe8, 1) |  | (ram, 0x6e7fe8, 1), (register, 0x4000, 1) | inferred |
| 62 | 0x6e7fdc | (register, 0x4000, 8) = (ram, 0x31e830, 8)((unique, 0x10000164, 8)) | (register, 0x4000, 8) | (ram, 0x31e830, 8), (unique, 0x10000164, 8) | inferred |
| 63 | 0x6e7fdc | (unique, 0x10000164, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x6e7fe4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 65 | 0x6e7fe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18f, 8) | inferred |
| 66 | 0x6e7fe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6e7fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 68 | 0x6e7fec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e7fec | if ((unique, 0x31600, 1)) goto (ram, 0x6e8034, 1) |  | (ram, 0x6e8034, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x6e7ff0 | (unique, 0x10000152, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000152, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x6e7ff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 72 | 0x6e7ff4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005b, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000005b, 1), (const, 0x0, 2) | inferred |
| 73 | 0x6e7ff4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e8020, 1) |  | (ram, 0x6e8020, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x6e7ff4 | (unique, 0x1000005b, 1) = int_and((unique, 0x10000152, 2), (const, 0x1, 2)) | (unique, 0x1000005b, 1) | (unique, 0x10000152, 2), (const, 0x1, 2) | inferred |
| 75 | 0x6e7ff8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x6e7ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 77 | 0x6e7ffc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x6e8000 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x6e8000 | if ((unique, 0x2800, 1)) goto (ram, 0x6e8014, 1) |  | (ram, 0x6e8014, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x6e8004 | if ((register, 0x100, 1)) goto (ram, 0x6e8020, 1) |  | (ram, 0x6e8020, 1), (register, 0x100, 1) | inferred |
| 81 | 0x6e8008 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6e8008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 83 | 0x6e8010 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x6e8010 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e8020, 1) |  | (ram, 0x6e8020, 1), (unique, 0x2b00, 1) | inferred |
| 85 | 0x6e8018 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 86 | 0x6e8018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 87 | 0x6e801c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6e801c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 89 | 0x6e8020 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 90 | 0x6e802c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000006b, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8),... | inferred |
| 91 | 0x6e802c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 92 | 0x6e8030 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 93 | 0x6e8030 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x6e8038 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 95 | 0x6e8038 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x6e8048 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 97 | 0x6e8048 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x6e8048 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x6e8048 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 100 | 0x6e8048 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x6e8048 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7f00\n0x6e7f28"]
    BB1["Block 1\n0x6e7f98\n0x6e8048"]
    BB2["Block 2\n0x6e7f2c\n0x6e7f2c"]
    BB3["Block 3\n0x6e7f30\n0x6e7f44"]
    BB4["Block 4\n0x6e7f48\n0x6e7f4c"]
    BB5["Block 5\n0x6e7f50\n0x6e7f54"]
    BB6["Block 6\n0x6e803c\n0x6e8050"]
    BB7["Block 7\n0x6e7f58\n0x6e7f6c"]
    BB8["Block 8\n0x6e7f70\n0x6e7f80"]
    BB9["Block 9\n0x6e7fa8\n0x6e7fac"]
    BB10["Block 10\n0x6e7fb0\n0x6e7fb4"]
    BB11["Block 11\n0x6e7fb8\n0x6e7fbc"]
    BB12["Block 12\n0x6e7f84\n0x6e7f90"]
    BB13["Block 13\n0x6e7fbc\n0x6e7fbc"]
    BB14["Block 14\n0x6e7fc0\n0x6e7fc8"]
    BB15["Block 15\n0x6e7fcc\n0x6e7fd4"]
    BB16["Block 16\n0x6e7fd8\n0x6e7fe4"]
    BB17["Block 17\n0x6e7fe8\n0x6e7fec"]
    BB18["Block 18\n0x6e7ff0\n0x6e7ff4"]
    BB19["Block 19\n0x6e7ff8\n0x6e8000"]
    BB20["Block 20\n0x6e8004\n0x6e8004"]
    BB21["Block 21\n0x6e8008\n0x6e8010"]
    BB22["Block 22\n0x6e8014\n0x6e801c"]
    BB23["Block 23\n0x6e8020\n0x6e8030"]
    BB24["Block 24\n0x6e8034\n0x6e8048"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7f00 | 0x6e7f28 | 0 | 2 |
| 1 | 0x6e7f98 | 0x6e8048 | 1 | 0 |
| 2 | 0x6e7f2c | 0x6e7f2c | 1 | 2 |
| 3 | 0x6e7f30 | 0x6e7f44 | 1 | 2 |
| 4 | 0x6e7f48 | 0x6e7f4c | 1 | 2 |
| 5 | 0x6e7f50 | 0x6e7f54 | 1 | 2 |
| 6 | 0x6e803c | 0x6e8050 | 2 | 0 |
| 7 | 0x6e7f58 | 0x6e7f6c | 3 | 2 |
| 8 | 0x6e7f70 | 0x6e7f80 | 1 | 2 |
| 9 | 0x6e7fa8 | 0x6e7fac | 1 | 2 |
| 10 | 0x6e7fb0 | 0x6e7fb4 | 1 | 1 |
| 11 | 0x6e7fb8 | 0x6e7fbc | 3 | 1 |
| 12 | 0x6e7f84 | 0x6e7f90 | 1 | 1 |
| 13 | 0x6e7fbc | 0x6e7fbc | 2 | 2 |
| 14 | 0x6e7fc0 | 0x6e7fc8 | 1 | 1 |
| 15 | 0x6e7fcc | 0x6e7fd4 | 2 | 2 |
| 16 | 0x6e7fd8 | 0x6e7fe4 | 1 | 1 |
| 17 | 0x6e7fe8 | 0x6e7fec | 2 | 2 |
| 18 | 0x6e7ff0 | 0x6e7ff4 | 1 | 2 |
| 19 | 0x6e7ff8 | 0x6e8000 | 1 | 2 |
| 20 | 0x6e8004 | 0x6e8004 | 1 | 2 |
| 21 | 0x6e8008 | 0x6e8010 | 1 | 2 |
| 22 | 0x6e8014 | 0x6e801c | 2 | 1 |
| 23 | 0x6e8020 | 0x6e8030 | 4 | 1 |
| 24 | 0x6e8034 | 0x6e8048 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7f00\n0x6e7f2b"]
    BB1["Block 1\n0x6e7f2c\n0x6e7f2f"]
    BB2["Block 2\n0x6e7f30\n0x6e7f47"]
    BB3["Block 3\n0x6e7f48\n0x6e7f4f"]
    BB4["Block 4\n0x6e7f50\n0x6e7f57"]
    BB5["Block 5\n0x6e7f58\n0x6e7f6f"]
    BB6["Block 6\n0x6e7f70\n0x6e7f83"]
    BB7["Block 7\n0x6e7f84\n0x6e7f93"]
    BB8["Block 8\n0x6e7f94\n0x6e7f97"]
    BB9["Block 9\n0x6e7f98\n0x6e7fa7"]
    BB10["Block 10\n0x6e7fa8\n0x6e7faf"]
    BB11["Block 11\n0x6e7fb0\n0x6e7fb7"]
    BB12["Block 12\n0x6e7fb8\n0x6e7fbf"]
    BB13["Block 13\n0x6e7fc0\n0x6e7fcb"]
    BB14["Block 14\n0x6e7fcc\n0x6e7fd7"]
    BB15["Block 15\n0x6e7fd8\n0x6e7fe7"]
    BB16["Block 16\n0x6e7fe8\n0x6e7fef"]
    BB17["Block 17\n0x6e7ff0\n0x6e7ff7"]
    BB18["Block 18\n0x6e7ff8\n0x6e8003"]
    BB19["Block 19\n0x6e8004\n0x6e8007"]
    BB20["Block 20\n0x6e8008\n0x6e8013"]
    BB21["Block 21\n0x6e8014\n0x6e801f"]
    BB22["Block 22\n0x6e8020\n0x6e8033"]
    BB23["Block 23\n0x6e8034\n0x6e803b"]
    BB24["Block 24\n0x6e803c\n0x6e804b"]
    BB25["Block 25\n0x6e804c\n0x6e8053"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB24
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e7f00 | 0x6e7f2b | 11 |
| 1 | 0x6e7f2c | 0x6e7f2f | 1 |
| 2 | 0x6e7f30 | 0x6e7f47 | 6 |
| 3 | 0x6e7f48 | 0x6e7f4f | 2 |
| 4 | 0x6e7f50 | 0x6e7f57 | 2 |
| 5 | 0x6e7f58 | 0x6e7f6f | 6 |
| 6 | 0x6e7f70 | 0x6e7f83 | 5 |
| 7 | 0x6e7f84 | 0x6e7f93 | 4 |
| 8 | 0x6e7f94 | 0x6e7f97 | 1 |
| 9 | 0x6e7f98 | 0x6e7fa7 | 4 |
| 10 | 0x6e7fa8 | 0x6e7faf | 2 |
| 11 | 0x6e7fb0 | 0x6e7fb7 | 2 |
| 12 | 0x6e7fb8 | 0x6e7fbf | 2 |
| 13 | 0x6e7fc0 | 0x6e7fcb | 3 |
| 14 | 0x6e7fcc | 0x6e7fd7 | 3 |
| 15 | 0x6e7fd8 | 0x6e7fe7 | 4 |
| 16 | 0x6e7fe8 | 0x6e7fef | 2 |
| 17 | 0x6e7ff0 | 0x6e7ff7 | 2 |
| 18 | 0x6e7ff8 | 0x6e8003 | 3 |
| 19 | 0x6e8004 | 0x6e8007 | 1 |
| 20 | 0x6e8008 | 0x6e8013 | 3 |
| 21 | 0x6e8014 | 0x6e801f | 3 |
| 22 | 0x6e8020 | 0x6e8033 | 5 |
| 23 | 0x6e8034 | 0x6e803b | 2 |
| 24 | 0x6e803c | 0x6e804b | 4 |
| 25 | 0x6e804c | 0x6e8053 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 8 | 12 |
| 7 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 18 | 23 |
| 17 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleGangDriveBy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6e8054, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31e830, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    ManageAnim_callee["ManageAnim"]
    MakeAbortable -->|"call"| ManageAnim_callee
    IsPlayer_callee["IsPlayer"]
    MakeAbortable -->|"call"| IsPlayer_callee
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    MakeAbortable -->|"call"| GetPlayerInfoForThisPlayerPed_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e7f3c` | Yes | No |  |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` | `0x6e7f68` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e7fd0` | No | Yes | IsPlayer |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` | `0x6e7fdc` | No | Yes | GetPlayerInfoForThisPlayerPed |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6e802c` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f080` | — | — | INDIRECTION | No | Yes |
| `0x8ebd20` | — | — | DATA | No | Yes |
| `0x933ea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGangDriveBy::MakeAbortable | CTaskSimpleGangDriveBy | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
