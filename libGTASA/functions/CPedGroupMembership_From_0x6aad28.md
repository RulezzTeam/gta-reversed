# Function: `From`

> **Qualified Name:** `CPedGroupMembership::From`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aad28` |
| **Signature** | `void From(CPedGroupMembership * this, CPedGroupMembership * src)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x6aad28` .. `0x6aaee3` |

## Function Metadata

**Comment:**

PedGroup.cpp:112
DWARF DIE: dabfa7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void From(CPedGroupMembership * this, CPedGroupMembership * src)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aad28
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void From(CPedGroupMembership * this, CPedGroupMembership * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:112
   DWARF DIE: dabfa7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void From(CPedGroupMembership * this, CPedGroupMembership * src) */

void __thiscall CPedGroupMembership::From(CPedGroupMembership *this,CPedGroupMembership *src)

{
  bool bVar1;
  CPed *pCVar2;
  CPed **ppCVar3;
  
                    /* Unresolved local var: int i@[???] */
  pCVar2 = src->m_pMembers[0];
  ppCVar3 = this->m_pMembers;
                    /* Begin: inline void AddMember(CPedGroupMembership * this, CPed * pPed, int
                       iSlot) */
  *ppCVar3 = pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  bVar1 = CPed::IsPlayer(*ppCVar3);
  if (!bVar1) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    CPedIntelligence::SetPedDecisionMakerType((*ppCVar3)->m_pPedIntelligence,0);
  }
  pCVar2 = src->m_pMembers[1];
  ppCVar3 = this->m_pMembers + 1;
  *ppCVar3 = pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  bVar1 = CPed::IsPlayer(*ppCVar3);
  if (!bVar1) {
    CPedIntelligence::SetPedDecisionMakerType((*ppCVar3)->m_pPedIntelligence,0);
  }
  pCVar2 = src->m_pMembers[2];
  ppCVar3 = this->m_pMembers + 2;
  *ppCVar3 = pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  bVar1 = CPed::IsPlayer(*ppCVar3);
  if (!bVar1) {
    CPedIntelligence::SetPedDecisionMakerType((*ppCVar3)->m_pPedIntelligence,0);
  }
  pCVar2 = src->m_pMembers[3];
  ppCVar3 = this->m_pMembers + 3;
  *ppCVar3 = pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  bVar1 = CPed::IsPlayer(*ppCVar3);
  if (!bVar1) {
    CPedIntelligence::SetPedDecisionMakerType((*ppCVar3)->m_pPedIntelligence,0);
  }
  pCVar2 = src->m_pMembers[4];
  ppCVar3 = this->m_pMembers + 4;
  *ppCVar3 = pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  bVar1 = CPed::IsPlayer(*ppCVar3);
  if (!bVar1) {
    CPedIntelligence::SetPedDecisionMakerType((*ppCVar3)->m_pPedIntelligence,0);
  }
  pCVar2 = src->m_pMembers[5];
  ppCVar3 = this->m_pMembers + 5;
  *ppCVar3 = pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  bVar1 = CPed::IsPlayer(*ppCVar3);
  if (!bVar1) {
    CPedIntelligence::SetPedDecisionMakerType((*ppCVar3)->m_pPedIntelligence,0);
  }
  pCVar2 = src->m_pMembers[6];
  ppCVar3 = this->m_pMembers + 6;
  *ppCVar3 = pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  bVar1 = CPed::IsPlayer(*ppCVar3);
  if (!bVar1) {
    CPedIntelligence::SetPedDecisionMakerType((*ppCVar3)->m_pPedIntelligence,0);
  }
  pCVar2 = src->m_pMembers[7];
  ppCVar3 = this->m_pMembers + 7;
  *ppCVar3 = pCVar2;
  CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  bVar1 = CPed::IsPlayer(*ppCVar3);
  if (!bVar1) {
    CPedIntelligence::SetPedDecisionMakerType((*ppCVar3)->m_pPedIntelligence,0);
  }
  this->m_pPedGroup = src->m_pPedGroup;
  this->m_fMaxSeparation = src->m_fMaxSeparation;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aad3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6aad3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aad48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8)` | Store value to memory address |
| 3 | `0x6aad48` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6aad54` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002a0, 8), (unique, 0x100002a8, 8)` | Direct function call |
| 5 | `0x6aad54` | **CAST** | `(unique, 0x100002a0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x6aad54` | **CAST** | `(unique, 0x100002a8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 7 | `0x6aad58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 8 | `0x6aad5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6aad60` | **CBRANCH** | `` | `(ram, 0x6aad74, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6aad60` | **BOOL_NEGATE** | `(unique, 0x100000d8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x6aad64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 12 | `0x6aad6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6aad6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6aad70` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 15 | `0x6aad74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6aad74` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6aad74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6aad7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x6aad7c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6aad7c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6aad84` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002b0, 8), (unique, 0x100002b8, 8)` | Direct function call |
| 22 | `0x6aad84` | **CAST** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x6aad84` | **CAST** | `(unique, 0x100002b8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 24 | `0x6aad88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 25 | `0x6aad8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x6aad90` | **CBRANCH** | `` | `(ram, 0x6aada4, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6aad90` | **BOOL_NEGATE** | `(unique, 0x100000d9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 28 | `0x6aad94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 29 | `0x6aad9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6aad9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aada0` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 32 | `0x6aada4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6aada4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6aada4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6aadac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 36 | `0x6aadac` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6aadac` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000130, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6aadb4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002c0, 8), (unique, 0x100002c8, 8)` | Direct function call |
| 39 | `0x6aadb4` | **CAST** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x6aadb4` | **CAST** | `(unique, 0x100002c8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 41 | `0x6aadb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 42 | `0x6aadbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x6aadc0` | **CBRANCH** | `` | `(ram, 0x6aadd4, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6aadc0` | **BOOL_NEGATE** | `(unique, 0x100000da, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 45 | `0x6aadc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 46 | `0x6aadcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6aadcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6aadd0` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 49 | `0x6aadd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6aadd4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6aadd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6aaddc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x6aaddc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6aaddc` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6aade4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002d0, 8), (unique, 0x100002d8, 8)` | Direct function call |
| 56 | `0x6aade4` | **CAST** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x6aade4` | **CAST** | `(unique, 0x100002d8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 58 | `0x6aade8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 59 | `0x6aadec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x6aadf0` | **CBRANCH** | `` | `(ram, 0x6aae04, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6aadf0` | **BOOL_NEGATE** | `(unique, 0x100000db, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 62 | `0x6aadf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 63 | `0x6aadfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6aadfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6aae00` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 66 | `0x6aae04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6aae04` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6aae04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6aae0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x6aae0c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6aae0c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000180, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6aae14` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002e0, 8), (unique, 0x100002e8, 8)` | Direct function call |
| 73 | `0x6aae14` | **CAST** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x6aae14` | **CAST** | `(unique, 0x100002e8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 75 | `0x6aae18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 76 | `0x6aae1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x6aae20` | **CBRANCH** | `` | `(ram, 0x6aae34, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6aae20` | **BOOL_NEGATE** | `(unique, 0x100000dc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 79 | `0x6aae24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 80 | `0x6aae2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x6aae2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6aae30` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 83 | `0x6aae34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6aae34` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6aae34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6aae3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x6aae3c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6aae3c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100001a8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6aae44` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002f0, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 90 | `0x6aae44` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x6aae44` | **CAST** | `(unique, 0x100002f8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 92 | `0x6aae48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 93 | `0x6aae4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x6aae50` | **CBRANCH** | `` | `(ram, 0x6aae64, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6aae50` | **BOOL_NEGATE** | `(unique, 0x100000dd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 96 | `0x6aae54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 97 | `0x6aae5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6aae5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6aae60` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 100 | `0x6aae64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6aae64` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6aae64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6aae6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 104 | `0x6aae6c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6aae6c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100001d0, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6aae74` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000300, 8), (unique, 0x10000308, 8)` | Direct function call |
| 107 | `0x6aae74` | **CAST** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x6aae74` | **CAST** | `(unique, 0x10000308, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 109 | `0x6aae78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 110 | `0x6aae7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x6aae80` | **CBRANCH** | `` | `(ram, 0x6aae94, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6aae80` | **BOOL_NEGATE** | `(unique, 0x100000de, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 113 | `0x6aae84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 114 | `0x6aae8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6aae8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6aae90` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 117 | `0x6aae94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x6aae94` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6aae94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6aae9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 121 | `0x6aae9c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6aae9c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100001f8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6aaea4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000310, 8), (unique, 0x10000318, 8)` | Direct function call |
| 124 | `0x6aaea4` | **CAST** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x6aaea4` | **CAST** | `(unique, 0x10000318, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 126 | `0x6aaea8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 127 | `0x6aaeac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x6aaeb0` | **CBRANCH** | `` | `(ram, 0x6aaec4, 1), (unique, 0x100000df, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6aaeb0` | **BOOL_NEGATE** | `(unique, 0x100000df, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 130 | `0x6aaeb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 131 | `0x6aaebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6aaebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6aaec0` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 134 | `0x6aaec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 135 | `0x6aaec4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6aaec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4040, 8)` | Store value to memory address |
| 137 | `0x6aaec8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6aaecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x6aaecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6aaed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 141 | `0x6aaed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6aaee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| src | (register, 0x4008, 8) | ? | — | 821 | 861 | 40 |
| this | (register, 0x4000, 8) | ? | — | 822 | 862 | 40 |
| bVar1 | (register, 0x4000, 1) | ? | — | 37 | 813 | 776 |
| bVar1 | (register, 0x4000, 1) | ? | — | 63 | 814 | 751 |
| bVar1 | (register, 0x4000, 1) | ? | — | 89 | 815 | 726 |
| bVar1 | (register, 0x4000, 1) | ? | — | 115 | 816 | 701 |
| bVar1 | (register, 0x4000, 1) | ? | — | 141 | 817 | 676 |
| bVar1 | (register, 0x4000, 1) | ? | — | 167 | 818 | 651 |
| bVar1 | (register, 0x4000, 1) | ? | — | 193 | 819 | 626 |
| bVar1 | (register, 0x4000, 1) | ? | — | 219 | 820 | 601 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 52 | 879 | 827 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 78 | 881 | 803 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 104 | 883 | 779 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 130 | 885 | 755 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 156 | 887 | 731 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 182 | 889 | 707 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 208 | 891 | 683 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 24 | 877 | 853 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 29 | 878 | 849 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 56 | 880 | 824 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 82 | 882 | 800 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 108 | 884 | 776 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 134 | 886 | 752 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 160 | 888 | 728 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 186 | 890 | 704 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 212 | 892 | 680 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | CPedGroupMembership * | 1 |
| this | CPedGroupMembership * | 1 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 100

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aad28 | — |
| block_1 | BlockNode | B1 | 0x6aad64 | — |
| block_2 | BlockNode | B2 | 0x6aad74 | — |
| block_3 | BlockNode | B3 | 0x6aad94 | — |
| block_4 | BlockNode | B4 | 0x6aada4 | — |
| block_5 | BlockNode | B5 | 0x6aadc4 | — |
| block_6 | BlockNode | B6 | 0x6aadd4 | — |
| block_7 | BlockNode | B7 | 0x6aadf4 | — |
| block_8 | BlockNode | B8 | 0x6aae04 | — |
| block_9 | BlockNode | B9 | 0x6aae24 | — |
| block_10 | BlockNode | B10 | 0x6aae34 | — |
| block_11 | BlockNode | B11 | 0x6aae54 | — |
| block_12 | BlockNode | B12 | 0x6aae64 | — |
| block_13 | BlockNode | B13 | 0x6aae84 | — |
| block_14 | BlockNode | B14 | 0x6aae94 | — |
| block_15 | BlockNode | B15 | 0x6aaeb4 | — |
| block_16 | BlockNode | B16 | 0x6aaec4 | — |
| stmt_0 | StmtNode | load | 0x6aad3c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6aad3c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6aad48 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aad48 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6aad54 | 4 |
| expr_9 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002a0, 8), (unique, 0x100002a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aad54 | 5 |
| expr_11 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aad54 | 6 |
| expr_13 | ExprNode | (unique, 0x100002a8, 8) (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6aad58 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6aad5c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6aad60 | 9 |
| expr_19 | ExprNode | None (ram, 0x6aad74, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aad60 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d8, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6aad64 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6aad6c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aad6c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6aad70 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6aad74 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aad74 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aad74 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6aad7c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aad7c | 19 |
| expr_39 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aad7c | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6aad84 | 21 |
| expr_43 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002b0, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aad84 | 22 |
| expr_45 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aad84 | 23 |
| expr_47 | ExprNode | (unique, 0x100002b8, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6aad88 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6aad8c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6aad90 | 26 |
| expr_53 | ExprNode | None (ram, 0x6aada4, 1), (unique, 0x100000d9, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6aad90 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d9, 1) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6aad94 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6aad9c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aad9c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6aada0 | 31 |
| expr_63 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x6aada4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6aada4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6aada4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6aadac | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aadac | 36 |
| expr_73 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aadac | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000130, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6aadb4 | 38 |
| expr_77 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002c0, 8), (unique, 0x100002c8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6aadb4 | 39 |
| expr_79 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6aadb4 | 40 |
| expr_81 | ExprNode | (unique, 0x100002c8, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6aadb8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6aadbc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6aadc0 | 43 |
| expr_87 | ExprNode | None (ram, 0x6aadd4, 1), (unique, 0x100000da, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aadc0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000da, 1) (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6aadc4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6aadcc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aadcc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6aadd0 | 48 |
| expr_97 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6aadd4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aadd4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aadd4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6aaddc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6aaddc | 53 |
| expr_107 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aaddc | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6aade4 | 55 |
| expr_111 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6aade4 | 56 |
| expr_113 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6aade4 | 57 |
| expr_115 | ExprNode | (unique, 0x100002d8, 8) (register, 0x40a8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6aade8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6aadec | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6aadf0 | 60 |
| expr_121 | ExprNode | None (ram, 0x6aae04, 1), (unique, 0x100000db, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aadf0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000db, 1) (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6aadf4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6aadfc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6aadfc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6aae00 | 65 |
| expr_131 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x6aae04 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6aae04 | 67 |
| expr_135 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aae04 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6aae0c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aae0c | 70 |
| expr_141 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aae0c | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000180, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6aae14 | 72 |
| expr_145 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6aae14 | 73 |
| expr_147 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aae14 | 74 |
| expr_149 | ExprNode | (unique, 0x100002e8, 8) (register, 0x40a8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6aae18 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6aae1c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6aae20 | 77 |
| expr_155 | ExprNode | None (ram, 0x6aae34, 1), (unique, 0x100000dc, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6aae20 | 78 |
| expr_157 | ExprNode | (unique, 0x100000dc, 1) (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6aae24 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6aae2c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6aae2c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6aae30 | 82 |
| expr_165 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6aae34 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6aae34 | 84 |
| expr_169 | ExprNode | (unique, 0x10000198, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aae34 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6aae3c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6aae3c | 87 |
| expr_175 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6aae3c | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001a8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6aae44 | 89 |
| expr_179 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6aae44 | 90 |
| expr_181 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6aae44 | 91 |
| expr_183 | ExprNode | (unique, 0x100002f8, 8) (register, 0x40a8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6aae48 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6aae4c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6aae50 | 94 |
| expr_189 | ExprNode | None (ram, 0x6aae64, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aae50 | 95 |
| expr_191 | ExprNode | (unique, 0x100000dd, 1) (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6aae54 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6aae5c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6aae5c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6aae60 | 99 |
| expr_199 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x6aae64 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6aae64 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6aae64 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6aae6c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6aae6c | 104 |
| expr_209 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6aae6c | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001d0, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6aae74 | 106 |
| expr_213 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000300, 8), (unique, 0x10000308, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6aae74 | 107 |
| expr_215 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6aae74 | 108 |
| expr_217 | ExprNode | (unique, 0x10000308, 8) (register, 0x40a8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6aae78 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x6aae7c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6aae80 | 111 |
| expr_223 | ExprNode | None (ram, 0x6aae94, 1), (unique, 0x100000de, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6aae80 | 112 |
| expr_225 | ExprNode | (unique, 0x100000de, 1) (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | load | 0x6aae84 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6aae8c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6aae8c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_232 | StmtNode | call | 0x6aae90 | 116 |
| expr_233 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | load | 0x6aae94 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6aae94 | 118 |
| expr_237 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6aae94 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6aae9c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6aae9c | 121 |
| expr_243 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6aae9c | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001f8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6aaea4 | 123 |
| expr_247 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000310, 8), (unique, 0x10000318, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6aaea4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6aaea4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000318, 8) (register, 0x40a8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6aaea8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x6aaeac | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x6aaeb0 | 128 |
| expr_257 | ExprNode | None (ram, 0x6aaec4, 1), (unique, 0x100000df, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6aaeb0 | 129 |
| expr_259 | ExprNode | (unique, 0x100000df, 1) (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | load | 0x6aaeb4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6aaebc | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6aaebc | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6aaec0 | 133 |
| expr_267 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x6aaec4 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6aaec4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000210, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | store | 0x6aaec8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6aaec8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6aaecc | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6aaecc | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6aaed0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6aaed0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_284 | StmtNode | return | 0x6aaee0 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aad3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6aad3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6aad48 | *((register, 0x40a8, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 3 | 0x6aad48 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6aad54 | (ram, 0x325aa0, 8)((unique, 0x100002a0, 8), (unique, 0x100002a8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002a0, 8), (unique, 0x100002a8, 8) | inferred |
| 5 | 0x6aad54 | (unique, 0x100002a0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002a0, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x6aad54 | (unique, 0x100002a8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002a8, 8) | (register, 0x40a8, 8) | inferred |
| 7 | 0x6aad58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 8 | 0x6aad5c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6aad60 | if ((unique, 0x100000d8, 1)) goto (ram, 0x6aad74, 1) |  | (ram, 0x6aad74, 1), (unique, 0x100000d8, 1) | inferred |
| 10 | 0x6aad60 | (unique, 0x100000d8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d8, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x6aad64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 12 | 0x6aad6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6aad6c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x6aad70 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6aad74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6aad74 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6aad74 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6aad7c | *((register, 0x40a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 19 | 0x6aad7c | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6aad7c | (register, 0x40a8, 8) = ptradd((unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6aad84 | (ram, 0x325aa0, 8)((unique, 0x100002b0, 8), (unique, 0x100002b8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002b0, 8), (unique, 0x100002b8, 8) | inferred |
| 22 | 0x6aad84 | (unique, 0x100002b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6aad84 | (unique, 0x100002b8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002b8, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x6aad88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 25 | 0x6aad8c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6aad90 | if ((unique, 0x100000d9, 1)) goto (ram, 0x6aada4, 1) |  | (ram, 0x6aada4, 1), (unique, 0x100000d9, 1) | inferred |
| 27 | 0x6aad90 | (unique, 0x100000d9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d9, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x6aad94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 29 | 0x6aad9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6aad9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 31 | 0x6aada0 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x6aada4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6aada4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6aada4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6aadac | *((register, 0x40a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 36 | 0x6aadac | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6aadac | (register, 0x40a8, 8) = ptradd((unique, 0x10000130, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000130, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6aadb4 | (ram, 0x325aa0, 8)((unique, 0x100002c0, 8), (unique, 0x100002c8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002c0, 8), (unique, 0x100002c8, 8) | inferred |
| 39 | 0x6aadb4 | (unique, 0x100002c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x6aadb4 | (unique, 0x100002c8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002c8, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x6aadb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 42 | 0x6aadbc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6aadc0 | if ((unique, 0x100000da, 1)) goto (ram, 0x6aadd4, 1) |  | (ram, 0x6aadd4, 1), (unique, 0x100000da, 1) | inferred |
| 44 | 0x6aadc0 | (unique, 0x100000da, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000da, 1) | (register, 0x4000, 1) | inferred |
| 45 | 0x6aadc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 46 | 0x6aadcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6aadcc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 48 | 0x6aadd0 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x6aadd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6aadd4 | (unique, 0x10000148, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6aadd4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6aaddc | *((register, 0x40a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 53 | 0x6aaddc | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6aaddc | (register, 0x40a8, 8) = ptradd((unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6aade4 | (ram, 0x325aa0, 8)((unique, 0x100002d0, 8), (unique, 0x100002d8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | inferred |
| 56 | 0x6aade4 | (unique, 0x100002d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x6aade4 | (unique, 0x100002d8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002d8, 8) | (register, 0x40a8, 8) | inferred |
| 58 | 0x6aade8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 59 | 0x6aadec | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x6aadf0 | if ((unique, 0x100000db, 1)) goto (ram, 0x6aae04, 1) |  | (ram, 0x6aae04, 1), (unique, 0x100000db, 1) | inferred |
| 61 | 0x6aadf0 | (unique, 0x100000db, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000db, 1) | (register, 0x4000, 1) | inferred |
| 62 | 0x6aadf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 63 | 0x6aadfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6aadfc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 65 | 0x6aae00 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x6aae04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6aae04 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6aae04 | (unique, 0xc200, 8) = ptradd((unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6aae0c | *((register, 0x40a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 70 | 0x6aae0c | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6aae0c | (register, 0x40a8, 8) = ptradd((unique, 0x10000180, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000180, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6aae14 | (ram, 0x325aa0, 8)((unique, 0x100002e0, 8), (unique, 0x100002e8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | inferred |
| 73 | 0x6aae14 | (unique, 0x100002e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x6aae14 | (unique, 0x100002e8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002e8, 8) | (register, 0x40a8, 8) | inferred |
| 75 | 0x6aae18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 76 | 0x6aae1c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x6aae20 | if ((unique, 0x100000dc, 1)) goto (ram, 0x6aae34, 1) |  | (ram, 0x6aae34, 1), (unique, 0x100000dc, 1) | inferred |
| 78 | 0x6aae20 | (unique, 0x100000dc, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000dc, 1) | (register, 0x4000, 1) | inferred |
| 79 | 0x6aae24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 80 | 0x6aae2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x6aae2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 82 | 0x6aae30 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 83 | 0x6aae34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6aae34 | (unique, 0x10000198, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6aae34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000198, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6aae3c | *((register, 0x40a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 87 | 0x6aae3c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6aae3c | (register, 0x40a8, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x100001a8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6aae44 | (ram, 0x325aa0, 8)((unique, 0x100002f0, 8), (unique, 0x100002f8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | inferred |
| 90 | 0x6aae44 | (unique, 0x100002f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x6aae44 | (unique, 0x100002f8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002f8, 8) | (register, 0x40a8, 8) | inferred |
| 92 | 0x6aae48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 93 | 0x6aae4c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x6aae50 | if ((unique, 0x100000dd, 1)) goto (ram, 0x6aae64, 1) |  | (ram, 0x6aae64, 1), (unique, 0x100000dd, 1) | inferred |
| 95 | 0x6aae50 | (unique, 0x100000dd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000dd, 1) | (register, 0x4000, 1) | inferred |
| 96 | 0x6aae54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 97 | 0x6aae5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6aae5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 99 | 0x6aae60 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x6aae64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6aae64 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100001c0, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6aae64 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6aae6c | *((register, 0x40a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 104 | 0x6aae6c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6aae6c | (register, 0x40a8, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x6, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x100001d0, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6aae74 | (ram, 0x325aa0, 8)((unique, 0x10000300, 8), (unique, 0x10000308, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000300, 8), (unique, 0x10000308, 8) | inferred |
| 107 | 0x6aae74 | (unique, 0x10000300, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x6aae74 | (unique, 0x10000308, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000308, 8) | (register, 0x40a8, 8) | inferred |
| 109 | 0x6aae78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 110 | 0x6aae7c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x6aae80 | if ((unique, 0x100000de, 1)) goto (ram, 0x6aae94, 1) |  | (ram, 0x6aae94, 1), (unique, 0x100000de, 1) | inferred |
| 112 | 0x6aae80 | (unique, 0x100000de, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000de, 1) | (register, 0x4000, 1) | inferred |
| 113 | 0x6aae84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 114 | 0x6aae8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6aae8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 116 | 0x6aae90 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 117 | 0x6aae94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x6aae94 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100001e8, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 119 | 0x6aae94 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6aae9c | *((register, 0x40a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 121 | 0x6aae9c | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 122 | 0x6aae9c | (register, 0x40a8, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x100001f8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6aaea4 | (ram, 0x325aa0, 8)((unique, 0x10000310, 8), (unique, 0x10000318, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000310, 8), (unique, 0x10000318, 8) | inferred |
| 124 | 0x6aaea4 | (unique, 0x10000310, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x6aaea4 | (unique, 0x10000318, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000318, 8) | (register, 0x40a8, 8) | inferred |
| 126 | 0x6aaea8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 127 | 0x6aaeac | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x6aaeb0 | if ((unique, 0x100000df, 1)) goto (ram, 0x6aaec4, 1) |  | (ram, 0x6aaec4, 1), (unique, 0x100000df, 1) | inferred |
| 129 | 0x6aaeb0 | (unique, 0x100000df, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000df, 1) | (register, 0x4000, 1) | inferred |
| 130 | 0x6aaeb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 131 | 0x6aaebc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6aaebc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 133 | 0x6aaec0 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x6aaec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 135 | 0x6aaec4 | (unique, 0x10000210, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6aaec8 | *((unique, 0x10000218, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4040, 8) | exact |
| 137 | 0x6aaec8 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6aaecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x6aaecc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 140 | 0x6aaed0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 141 | 0x6aaed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 142 | 0x6aaee0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6aad28\n0x6aad60"]
    BB1["Block 1\n0x6aad64\n0x6aad70"]
    BB2["Block 2\n0x6aad74\n0x6aad90"]
    BB3["Block 3\n0x6aad94\n0x6aada0"]
    BB4["Block 4\n0x6aada4\n0x6aadc0"]
    BB5["Block 5\n0x6aadc4\n0x6aadd0"]
    BB6["Block 6\n0x6aadd4\n0x6aadf0"]
    BB7["Block 7\n0x6aadf4\n0x6aae00"]
    BB8["Block 8\n0x6aae04\n0x6aae20"]
    BB9["Block 9\n0x6aae24\n0x6aae30"]
    BB10["Block 10\n0x6aae34\n0x6aae50"]
    BB11["Block 11\n0x6aae54\n0x6aae60"]
    BB12["Block 12\n0x6aae64\n0x6aae80"]
    BB13["Block 13\n0x6aae84\n0x6aae90"]
    BB14["Block 14\n0x6aae94\n0x6aaeb0"]
    BB15["Block 15\n0x6aaeb4\n0x6aaec0"]
    BB16["Block 16\n0x6aaec4\n0x6aaee0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aad28 | 0x6aad60 | 0 | 2 |
| 1 | 0x6aad64 | 0x6aad70 | 1 | 1 |
| 2 | 0x6aad74 | 0x6aad90 | 2 | 2 |
| 3 | 0x6aad94 | 0x6aada0 | 1 | 1 |
| 4 | 0x6aada4 | 0x6aadc0 | 2 | 2 |
| 5 | 0x6aadc4 | 0x6aadd0 | 1 | 1 |
| 6 | 0x6aadd4 | 0x6aadf0 | 2 | 2 |
| 7 | 0x6aadf4 | 0x6aae00 | 1 | 1 |
| 8 | 0x6aae04 | 0x6aae20 | 2 | 2 |
| 9 | 0x6aae24 | 0x6aae30 | 1 | 1 |
| 10 | 0x6aae34 | 0x6aae50 | 2 | 2 |
| 11 | 0x6aae54 | 0x6aae60 | 1 | 1 |
| 12 | 0x6aae64 | 0x6aae80 | 2 | 2 |
| 13 | 0x6aae84 | 0x6aae90 | 1 | 1 |
| 14 | 0x6aae94 | 0x6aaeb0 | 2 | 2 |
| 15 | 0x6aaeb4 | 0x6aaec0 | 1 | 1 |
| 16 | 0x6aaec4 | 0x6aaee0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6aad28\n0x6aad63"]
    BB1["Block 1\n0x6aad64\n0x6aad73"]
    BB2["Block 2\n0x6aad74\n0x6aad93"]
    BB3["Block 3\n0x6aad94\n0x6aada3"]
    BB4["Block 4\n0x6aada4\n0x6aadc3"]
    BB5["Block 5\n0x6aadc4\n0x6aadd3"]
    BB6["Block 6\n0x6aadd4\n0x6aadf3"]
    BB7["Block 7\n0x6aadf4\n0x6aae03"]
    BB8["Block 8\n0x6aae04\n0x6aae23"]
    BB9["Block 9\n0x6aae24\n0x6aae33"]
    BB10["Block 10\n0x6aae34\n0x6aae53"]
    BB11["Block 11\n0x6aae54\n0x6aae63"]
    BB12["Block 12\n0x6aae64\n0x6aae83"]
    BB13["Block 13\n0x6aae84\n0x6aae93"]
    BB14["Block 14\n0x6aae94\n0x6aaeb3"]
    BB15["Block 15\n0x6aaeb4\n0x6aaec3"]
    BB16["Block 16\n0x6aaec4\n0x6aaee3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aad28 | 0x6aad63 | 15 |
| 1 | 0x6aad64 | 0x6aad73 | 4 |
| 2 | 0x6aad74 | 0x6aad93 | 8 |
| 3 | 0x6aad94 | 0x6aada3 | 4 |
| 4 | 0x6aada4 | 0x6aadc3 | 8 |
| 5 | 0x6aadc4 | 0x6aadd3 | 4 |
| 6 | 0x6aadd4 | 0x6aadf3 | 8 |
| 7 | 0x6aadf4 | 0x6aae03 | 4 |
| 8 | 0x6aae04 | 0x6aae23 | 8 |
| 9 | 0x6aae24 | 0x6aae33 | 4 |
| 10 | 0x6aae34 | 0x6aae53 | 8 |
| 11 | 0x6aae54 | 0x6aae63 | 4 |
| 12 | 0x6aae64 | 0x6aae83 | 8 |
| 13 | 0x6aae84 | 0x6aae93 | 4 |
| 14 | 0x6aae94 | 0x6aaeb3 | 8 |
| 15 | 0x6aaeb4 | 0x6aaec3 | 4 |
| 16 | 0x6aaec4 | 0x6aaee3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | src | CPedGroupMembership * |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |

## Call Graph

```mermaid
flowchart LR
    From["From"]
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    From -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    From -->|"call"| SetPedDecisionMakerType_callee
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    From -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    From -->|"call"| SetPedDecisionMakerType_callee
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    From -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    From -->|"call"| SetPedDecisionMakerType_callee
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    From -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    From -->|"call"| SetPedDecisionMakerType_callee
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    From -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    From -->|"call"| SetPedDecisionMakerType_callee
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    From -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    From -->|"call"| SetPedDecisionMakerType_callee
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    From -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    From -->|"call"| SetPedDecisionMakerType_callee
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    From -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    From -->|"call"| SetPedDecisionMakerType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6aad54` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aad5c` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6aad70` | No | Yes | SetPedDecisionMakerType |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6aad84` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aad8c` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6aada0` | No | Yes | SetPedDecisionMakerType |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6aadb4` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aadbc` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6aadd0` | No | Yes | SetPedDecisionMakerType |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6aade4` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aadec` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6aae00` | No | Yes | SetPedDecisionMakerType |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6aae14` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aae1c` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6aae30` | No | Yes | SetPedDecisionMakerType |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6aae44` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aae4c` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6aae60` | No | Yes | SetPedDecisionMakerType |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6aae74` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aae7c` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6aae90` | No | Yes | SetPedDecisionMakerType |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6aaea4` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aaeac` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6aaec0` | No | Yes | SetPedDecisionMakerType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d3d0` | — | — | INDIRECTION | No | Yes |
| `0x8e44f0` | — | — | DATA | No | Yes |
| `0x6aad24` | CPedGroupMembership::CPedGroupMembership | CPedGroupMembership | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroupMembership::From | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

