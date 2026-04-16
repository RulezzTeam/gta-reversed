# Function: `ProcessIgnorePlayerGroup`

> **Qualified Name:** `CPedGroupIntelligence::ProcessIgnorePlayerGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ae264` |
| **Signature** | `void ProcessIgnorePlayerGroup(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x6ae264` .. `0x6ae407` |

## Function Metadata

**Comment:**

PedGroup.cpp:1416
DWARF DIE: db165a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessIgnorePlayerGroup(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ae264
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void ProcessIgnorePlayerGroup(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FlushTasks @ 0x6ae4bc | CPedGroupIntelligence
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWanted * | CWanted
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPed * | CPed
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1416
   DWARF DIE: db165a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessIgnorePlayerGroup(CPedGroupIntelligence * this) */

void __thiscall CPedGroupIntelligence::ProcessIgnorePlayerGroup(CPedGroupIntelligence *this)

{
  bool bVar1;
  CPedGroup *pCVar2;
  int iVar3;
  uint uVar4;
  CWanted *pCVar5;
  CPlayerPed *pCVar6;
  CPedGroupIntelligence *this_00;
  CPedGroupIntelligence *this_01;
  CPed **ppCVar8;
  long lVar9;
  CPlayerPed *pCVar10;
  CPed *pCVar7;
  
  pCVar5 = FindPlayerWanted(-1);
  if (((byte)pCVar5->field_0x1e >> 2 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bInvolvesPlayer@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???] */
    pCVar2 = this->m_pPedGroup;
    if ((this->m_pCurrentEvent == (CEventGroupEvent *)0x0) ||
       ((iVar3 = (*this->m_pCurrentEvent->m_pEvent->_vptr_CEvent[2])(), iVar3 != 0x4d &&
        ((this->m_pCurrentEvent == (CEventGroupEvent *)0x0 ||
         (iVar3 = (*this->m_pCurrentEvent->m_pEvent->_vptr_CEvent[2])(), iVar3 != 0x36)))))) {
      pCVar6 = FindPlayerPed(-1);
      if ((CPlayerPed *)(pCVar2->m_membership).m_pMembers[7] == pCVar6) {
LAB_006ae3ac:
        if (this->m_pCurrentEvent != (CEventGroupEvent *)0x0) {
          (*(this->m_pCurrentEvent->super_CEvent)._vptr_CEvent[1])();
          this->m_pCurrentEvent = (CEventGroupEvent *)0x0;
          this_00 = (CPedGroupIntelligence *)0x0;
          if (this->m_pEventResponseTaskAllocator != (CTaskAllocator *)0x0) {
            uVar4 = (*this->m_pEventResponseTaskAllocator->_vptr_CTaskAllocator[1])();
            this_00 = (CPedGroupIntelligence *)(ulong)uVar4;
          }
          this->m_pEventResponseTaskAllocator = (CTaskAllocator *)0x0;
          FlushTasks(this_00,this->m_pedTaskPairs,(CPed *)0x0);
          FlushTasks(this_01,this->m_secondaryPedTaskPairs,(CPed *)0x0);
          return;
        }
      }
      else if (this->m_pCurrentEvent != (CEventGroupEvent *)0x0) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: CEntity * pSource@[???] */
        uVar4 = (*this->m_pCurrentEvent->m_pEvent->_vptr_CEvent[0xb])();
        pCVar7 = (CPed *)(ulong)uVar4;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if ((pCVar7 != (CPed *)0x0) &&
           (((byte)(pCVar7->super_CPhysical).super_CEntity.m_info & 7) == 3)) {
          ppCVar8 = CPedGroups::ms_groups[0].m_membership.m_pMembers + 7;
          lVar9 = 0;
          do {
                    /* Begin: lexical_block_0_3_2
                       Unresolved local var: CPed * pSourcePed@[???]
                       Unresolved local var: CPedGroup * pSourcePedGroup@[???]
                       Begin: inline CPedGroup * GetPedsGroup(CPed * pPed)
                       Begin: lexical_block_0_3_2_0_0
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
                    /* Begin: inline bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */
            if ((CPedGroups::ms_activeGroups[lVar9] != false) &&
               (((((ppCVar8[-7] == pCVar7 || (ppCVar8[-6] == pCVar7)) || (ppCVar8[-5] == pCVar7)) ||
                 ((ppCVar8[-4] == pCVar7 || (ppCVar8[-3] == pCVar7)))) ||
                ((ppCVar8[-2] == pCVar7 || ((ppCVar8[-1] == pCVar7 || (*ppCVar8 == pCVar7)))))))) {
              pCVar10 = (CPlayerPed *)*ppCVar8;
              pCVar6 = FindPlayerPed(-1);
              if (pCVar10 != pCVar6) {
                return;
              }
              goto LAB_006ae3ac;
            }
            ppCVar8 = ppCVar8 + 0x94;
            bVar1 = lVar9 < 7;
            lVar9 = lVar9 + 1;
          } while (bVar1);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ae278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x6ae27c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6ae27c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ae280` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6ae280` | **CBRANCH** | `` | `(ram, 0x6ae3fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ae280` | **INT_RIGHT** | `(unique, 0x100000be, 1)` | `(unique, 0x10000273, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x6ae280` | **INT_AND** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000be, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x6ae280` | **CAST** | `(unique, 0x10000273, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x6ae284` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 9 | `0x6ae284` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x6ae284` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ae284` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ae288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x6ae288` | **CBRANCH** | `` | `(ram, 0x6ae2c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ae28c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6ae28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ae290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 17 | `0x6ae290` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ae294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6ae294` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6ae298` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6ae29c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4d, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6ae2a0` | **CBRANCH** | `` | `(ram, 0x6ae3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6ae2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6ae2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ae2a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x6ae2a8` | **CBRANCH** | `` | `(ram, 0x6ae2c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6ae2ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6ae2ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ae2b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 30 | `0x6ae2b0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ae2b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ae2b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ae2b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x6ae2bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6ae2c0` | **CBRANCH** | `` | `(ram, 0x6ae3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6ae2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 37 | `0x6ae2cc` | **LOAD** | `(unique, 0x10000274, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6ae2cc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ae2cc` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ae2cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ae2cc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 42 | `0x6ae2d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 43 | `0x6ae2d4` | **CBRANCH** | `` | `(ram, 0x6ae3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6ae2d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6ae2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ae2dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6ae2dc` | **CBRANCH** | `` | `(ram, 0x6ae3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6ae2e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6ae2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ae2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 51 | `0x6ae2e4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ae2e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6ae2e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6ae2ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x6ae2ec` | **INT_ZEXT** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6ae2ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 57 | `0x6ae2f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6ae2f0` | **CBRANCH** | `` | `(ram, 0x6ae3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6ae2f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x6ae2f4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ae2f4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ae2f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000232, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ae2f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000284, 1), (const, 0x7, 1)` | Bitwise AND |
| 64 | `0x6ae2f8` | **CAST** | `(unique, 0x10000284, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 65 | `0x6ae2fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 66 | `0x6ae300` | **CBRANCH** | `` | `(ram, 0x6ae3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6ae314` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x6ae318` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ae318` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ae318` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ae318` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020a, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6ae318` | **COPY** | `(unique, 0x10000263, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 73 | `0x6ae31c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6ae31c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x6ae31c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6ae31c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000263, 8), (unique, 0x1000026b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6ae31c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ae320` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x6ae320` | **CBRANCH** | `` | `(ram, 0x6ae384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6ae324` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 81 | `0x6ae324` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6ae328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 83 | `0x6ae32c` | **CBRANCH** | `` | `(ram, 0x6ae398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6ae330` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 85 | `0x6ae330` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6ae334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 87 | `0x6ae338` | **CBRANCH** | `` | `(ram, 0x6ae398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6ae33c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 89 | `0x6ae33c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6ae340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 91 | `0x6ae344` | **CBRANCH** | `` | `(ram, 0x6ae398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6ae348` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 93 | `0x6ae348` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6ae34c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 95 | `0x6ae350` | **CBRANCH** | `` | `(ram, 0x6ae398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6ae354` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 97 | `0x6ae354` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6ae358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 99 | `0x6ae35c` | **CBRANCH** | `` | `(ram, 0x6ae398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6ae360` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 101 | `0x6ae360` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6ae364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 103 | `0x6ae368` | **CBRANCH** | `` | `(ram, 0x6ae398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6ae36c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x6ae36c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6ae370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 107 | `0x6ae374` | **CBRANCH** | `` | `(ram, 0x6ae398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6ae378` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 109 | `0x6ae37c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 110 | `0x6ae380` | **CBRANCH** | `` | `(ram, 0x6ae398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6ae388` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x6ae38c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6ae390` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 114 | `0x6ae390` | **CBRANCH** | `` | `(ram, 0x6ae31c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6ae390` | **COPY** | `(unique, 0x1000026b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 116 | `0x6ae398` | **LOAD** | `(unique, 0x10000285, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 117 | `0x6ae398` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 118 | `0x6ae3a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 119 | `0x6ae3a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 120 | `0x6ae3a8` | **CBRANCH** | `` | `(ram, 0x6ae3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6ae3ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6ae3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6ae3b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x6ae3b0` | **CBRANCH** | `` | `(ram, 0x6ae3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6ae3b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 126 | `0x6ae3b4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ae3b4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6ae3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x6ae3b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6ae3bc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 131 | `0x6ae3c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6ae3c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ae3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 134 | `0x6ae3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6ae3c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x6ae3c8` | **CBRANCH** | `` | `(ram, 0x6ae3d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6ae3c8` | **COPY** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x6ae3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 139 | `0x6ae3cc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6ae3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x6ae3d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6ae3d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 143 | `0x6ae3d4` | **INT_ZEXT** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x6ae3d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 145 | `0x6ae3d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000ca, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6ae3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ae3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 148 | `0x6ae3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ae3e4` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 150 | `0x6ae3e4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6ae3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ae3f8` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 153 | `0x6ae3f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x6ae404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x6ae404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 32 | 874 | 842 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 272 | 273 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 110 | 633 | 523 |
| uVar4 | (register, 0x4000, 4) | ? | — | 330 | 637 | 307 |
| iVar3 | (register, 0x4000, 4) | ? | — | 47 | 53 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 71 | 77 | 6 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 85 | 92 | 7 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 294 | 299 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 22 | 842 | 820 |
| this_00 | (unique, 0x100000ca, 8) | ? | — | 647 | 839 | 192 |
| this_00 | (register, 0x4000, 8) | ? | — | 343 | 647 | 304 |
| this_00 | (register, 0x4000, 8) | ? | — | 647 | 899 | 252 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 111 | 896 | 785 |
| ppCVar8 | (unique, 0x23700, 8) | ? | — | 694 | 886 | 192 |
| ppCVar8 | (unique, 0x23700, 8) | ? | — | 694 | 862 | 168 |
| ppCVar8 | (register, 0x4040, 8) | ? | — | 237 | 862 | 625 |
| this_01 | (register, 0x4000, 8) | ? | — | 365 | 643 | 278 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 299 | 898 | 599 |
| lVar9 | (unique, 0x10000263, 8) | ? | — | 709 | 892 | 183 |
| lVar9 | (unique, 0x1000026b, 8) | ? | — | 709 | 893 | 184 |
| lVar9 | (register, 0x4048, 8) | ? | — | 147 | 709 | 562 |
| this | (register, 0x4000, 8) | ? | — | 843 | 871 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6ae3d8 | CALL@0x6ae3e4 |
| ppCVar8 | (register, 0x4040, 8) | 0x6ae31c | PTRADD@0x6ae324, PTRADD@0x6ae330, PTRADD@0x6ae33c, PTRADD@0x6ae348, PTRADD@0x6ae354, PT... |
| lVar9 | (register, 0x4048, 8) | 0x6ae31c | PTRADD@0x6ae31c, INT_ADD@0x6ae388, INT_SLESS@0x6ae390 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 72

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ae264 | — |
| block_1 | BlockNode | B1 | 0x6ae284 | — |
| block_2 | BlockNode | B2 | 0x6ae28c | — |
| block_3 | BlockNode | B3 | 0x6ae2a4 | — |
| block_4 | BlockNode | B4 | 0x6ae2ac | — |
| block_5 | BlockNode | B5 | 0x6ae2c4 | — |
| block_6 | BlockNode | B6 | 0x6ae2d8 | — |
| block_7 | BlockNode | B7 | 0x6ae2e0 | — |
| block_8 | BlockNode | B8 | 0x6ae2f4 | — |
| block_9 | BlockNode | B9 | 0x6ae304 | — |
| block_10 | BlockNode | B10 | 0x6ae31c | — |
| block_11 | BlockNode | B11 | 0x6ae324 | — |
| block_12 | BlockNode | B12 | 0x6ae330 | — |
| block_13 | BlockNode | B13 | 0x6ae33c | — |
| block_14 | BlockNode | B14 | 0x6ae348 | — |
| block_15 | BlockNode | B15 | 0x6ae354 | — |
| block_16 | BlockNode | B16 | 0x6ae360 | — |
| block_17 | BlockNode | B17 | 0x6ae36c | — |
| block_18 | BlockNode | B18 | 0x6ae378 | — |
| block_19 | BlockNode | B19 | 0x6ae398 | — |
| block_20 | BlockNode | B20 | 0x6ae3ac | — |
| block_21 | BlockNode | B21 | 0x6ae3b4 | — |
| block_22 | BlockNode | B22 | 0x6ae3cc | — |
| block_23 | BlockNode | B23 | 0x6ae3d8 | — |
| block_24 | BlockNode | B24 | 0x6ae3fc | — |
| block_25 | BlockNode | B25 | 0x6ae384 | — |
| block_26 | BlockNode | B26 | 0x6ae3fc | — |
| stmt_0 | StmtNode | call | 0x6ae278 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6ae27c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ae27c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ae280 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000bf, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6ae280 | 4 |
| expr_9 | ExprNode | None (ram, 0x6ae3fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ae280 | 5 |
| expr_11 | ExprNode | (unique, 0x100000be, 1) (unique, 0x10000273, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ae280 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x100000be, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ae280 | 7 |
| expr_15 | ExprNode | (unique, 0x10000273, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6ae284 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6ae284 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ae284 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ae284 | 11 |
| expr_23 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ae288 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6ae288 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ae2c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6ae28c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ae28c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6ae290 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ae290 | 17 |
| expr_35 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6ae294 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ae294 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6ae298 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ae29c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6ae2a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6ae3fc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6ae2a4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ae2a4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ae2a8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6ae2a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6ae2c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6ae2ac | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ae2ac | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6ae2b0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ae2b0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6ae2b4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ae2b4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6ae2b8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ae2bc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x36, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6ae2c0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6ae3fc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6ae2c8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6ae2cc | 37 |
| expr_75 | ExprNode | (unique, 0x10000274, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ae2cc | 38 |
| expr_77 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ae2cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ae2cc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ae2cc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000274, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ae2d0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6ae2d4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6ae3ac, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6ae2d8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ae2d8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ae2dc | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6ae2dc | 47 |
| expr_95 | ExprNode | None (ram, 0x6ae3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6ae2e0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ae2e0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6ae2e4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ae2e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6ae2e8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ae2e8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x6ae2ec | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ae2ec | 55 |
| expr_111 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ae2ec | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ae2f0 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6ae2f0 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ae3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6ae2f4 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ae2f4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ae2f4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ae2f4 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000232, 8), (const, 0x5a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ae2f8 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000284, 1), (const, 0x7, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ae2f8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000284, 1) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ae2fc | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x6ae300 | 66 |
| expr_133 | ExprNode | None (ram, 0x6ae3fc, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ae314 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ae318 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ae318 | 69 |
| expr_139 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000d2, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ae318 | 70 |
| expr_141 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ae318 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020a, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ae318 | 72 |
| expr_145 | ExprNode | (unique, 0x10000263, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ae31c | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | load | 0x6ae31c | 74 |
| expr_149 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ae31c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ae31c | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (unique, 0x10000263, 8), (unique, 0x1000026b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ae31c | 77 |
| expr_155 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ae320 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6ae320 | 79 |
| expr_159 | ExprNode | None (ram, 0x6ae384, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6ae324 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ae324 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_164 | StmtNode | assignment | 0x6ae328 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6ae32c | 83 |
| expr_167 | ExprNode | None (ram, 0x6ae398, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6ae330 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ae330 | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_172 | StmtNode | assignment | 0x6ae334 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6ae338 | 87 |
| expr_175 | ExprNode | None (ram, 0x6ae398, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6ae33c | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ae33c | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_180 | StmtNode | assignment | 0x6ae340 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6ae344 | 91 |
| expr_183 | ExprNode | None (ram, 0x6ae398, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6ae348 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ae348 | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_188 | StmtNode | assignment | 0x6ae34c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6ae350 | 95 |
| expr_191 | ExprNode | None (ram, 0x6ae398, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6ae354 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ae354 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_196 | StmtNode | assignment | 0x6ae358 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6ae35c | 99 |
| expr_199 | ExprNode | None (ram, 0x6ae398, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6ae360 | 100 |
| expr_201 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ae360 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_204 | StmtNode | assignment | 0x6ae364 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6ae368 | 103 |
| expr_207 | ExprNode | None (ram, 0x6ae398, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6ae36c | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ae36c | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_212 | StmtNode | assignment | 0x6ae370 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6ae374 | 107 |
| expr_215 | ExprNode | None (ram, 0x6ae398, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6ae378 | 108 |
| expr_217 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ae37c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6ae380 | 110 |
| expr_221 | ExprNode | None (ram, 0x6ae398, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ae388 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ae38c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ae390 | 113 |
| expr_227 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6ae390 | 114 |
| expr_229 | ExprNode | None (ram, 0x6ae31c, 1), (unique, 0x2400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ae390 | 115 |
| expr_231 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6ae398 | 116 |
| expr_233 | ExprNode | (unique, 0x10000285, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ae398 | 117 |
| expr_235 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000285, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6ae3a0 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ae3a4 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6ae3a8 | 120 |
| expr_241 | ExprNode | None (ram, 0x6ae3fc, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6ae3ac | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ae3ac | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ae3b0 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x6ae3b0 | 124 |
| expr_249 | ExprNode | None (ram, 0x6ae3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | load | 0x6ae3b4 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ae3b4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ae3b4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6ae3b8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ae3b8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x6ae3bc | 130 |
| expr_261 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6ae3c0 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ae3c0 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6ae3c4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ae3c4 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ae3c8 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x6ae3c8 | 136 |
| expr_273 | ExprNode | None (ram, 0x6ae3d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ae3c8 | 137 |
| expr_275 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6ae3cc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ae3cc | 139 |
| expr_279 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6ae3d0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ae3d0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | call | 0x6ae3d4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ae3d4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ae3d4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ae3d8 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ca, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ae3d8 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | store | 0x6ae3e0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ae3e0 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_298 | StmtNode | call | 0x6ae3e4 | 149 |
| expr_299 | ExprNode | None (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_300 | StmtNode | assignment | 0x6ae3e4 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x157, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ae3ec | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_304 | StmtNode | call | 0x6ae3f8 | 152 |
| expr_305 | ExprNode | None (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_306 | StmtNode | return | 0x6ae3f8 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | return | 0x6ae404 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | return | 0x6ae404 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ae278 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x6ae27c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6ae27c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 3 | 0x6ae280 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000bf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bf, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6ae280 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ae3fc, 1) |  | (ram, 0x6ae3fc, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6ae280 | (unique, 0x100000be, 1) = int_right((unique, 0x10000273, 1), (const, 0x2, 4)) | (unique, 0x100000be, 1) | (unique, 0x10000273, 1), (const, 0x2, 4) | inferred |
| 6 | 0x6ae280 | (unique, 0x100000bf, 1) = int_and((unique, 0x100000be, 1), (const, 0x1, 1)) | (unique, 0x100000bf, 1) | (unique, 0x100000be, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6ae280 | (unique, 0x10000273, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000273, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x6ae284 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 9 | 0x6ae284 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x6ae284 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ae284 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6ae288 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ae288 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae2c4, 1) |  | (ram, 0x6ae2c4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6ae28c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6ae28c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6ae290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 17 | 0x6ae290 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ae294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6ae294 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6ae298 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 21 | 0x6ae29c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4d, 4) | inferred |
| 22 | 0x6ae2a0 | if ((register, 0x108, 1)) goto (ram, 0x6ae3fc, 1) |  | (ram, 0x6ae3fc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6ae2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6ae2a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6ae2a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ae2a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae2c4, 1) |  | (ram, 0x6ae2c4, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6ae2ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6ae2ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6ae2b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 30 | 0x6ae2b0 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6ae2b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ae2b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ae2b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 34 | 0x6ae2bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x36, 4) | inferred |
| 35 | 0x6ae2c0 | if ((register, 0x108, 1)) goto (ram, 0x6ae3fc, 1) |  | (ram, 0x6ae3fc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6ae2c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 37 | 0x6ae2cc | (unique, 0x10000274, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000274, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6ae2cc | (unique, 0x100001e2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100001e2, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6ae2cc | (unique, 0x10000222, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0x10000222, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6ae2cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000222, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6ae2cc | (register, 0x4040, 8) = cast((unique, 0x10000274, 8)) | (register, 0x4040, 8) | (unique, 0x10000274, 8) | inferred |
| 42 | 0x6ae2d0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6ae2d4 | if ((register, 0x108, 1)) goto (ram, 0x6ae3ac, 1) |  | (ram, 0x6ae3ac, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6ae2d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6ae2d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6ae2dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6ae2dc | if ((unique, 0x31600, 1)) goto (ram, 0x6ae3fc, 1) |  | (ram, 0x6ae3fc, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x6ae2e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6ae2e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6ae2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 51 | 0x6ae2e4 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ae2e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6ae2e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6ae2ec | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 55 | 0x6ae2ec | (unique, 0x1000027c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000027c, 8) | (register, 0x4000, 4) | inferred |
| 56 | 0x6ae2ec | (register, 0x4000, 8) = cast((unique, 0x1000027c, 8)) | (register, 0x4000, 8) | (unique, 0x1000027c, 8) | inferred |
| 57 | 0x6ae2f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ae2f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae3fc, 1) |  | (ram, 0x6ae3fc, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x6ae2f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x6ae2f4 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ae2f4 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ae2f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000232, 8), (const, 0x5a, 8) | inferred |
| 63 | 0x6ae2f8 | (unique, 0x24300, 1) = int_and((unique, 0x10000284, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000284, 1), (const, 0x7, 1) | inferred |
| 64 | 0x6ae2f8 | (unique, 0x10000284, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000284, 1) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x6ae2fc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 66 | 0x6ae300 | if ((register, 0x108, 1)) goto (ram, 0x6ae3fc, 1) |  | (ram, 0x6ae3fc, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6ae314 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x6ae318 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 69 | 0x6ae318 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x10, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000d2, 8), (const, 0x10, 8) | inferred |
| 70 | 0x6ae318 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6ae318 | (unique, 0x23700, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020a, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6ae318 | (unique, 0x10000263, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000263, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x6ae31c | (unique, 0xe300, 8) = ptradd((unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 74 | 0x6ae31c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x6ae31c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x6ae31c | (register, 0x4048, 8) = phi((unique, 0x10000263, 8), (unique, 0x1000026b, 8)) | (register, 0x4048, 8) | (unique, 0x10000263, 8), (unique, 0x1000026b, 8) | inferred |
| 77 | 0x6ae31c | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 78 | 0x6ae320 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 79 | 0x6ae320 | if ((unique, 0x31500, 1)) goto (ram, 0x6ae384, 1) |  | (ram, 0x6ae384, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x6ae324 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 81 | 0x6ae324 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6ae328 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6ae32c | if ((register, 0x108, 1)) goto (ram, 0x6ae398, 1) |  | (ram, 0x6ae398, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6ae330 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 85 | 0x6ae330 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6ae334 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x6ae338 | if ((register, 0x108, 1)) goto (ram, 0x6ae398, 1) |  | (ram, 0x6ae398, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6ae33c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 89 | 0x6ae33c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6ae340 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x6ae344 | if ((register, 0x108, 1)) goto (ram, 0x6ae398, 1) |  | (ram, 0x6ae398, 1), (register, 0x108, 1) | inferred |
| 92 | 0x6ae348 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 93 | 0x6ae348 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6ae34c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x6ae350 | if ((register, 0x108, 1)) goto (ram, 0x6ae398, 1) |  | (ram, 0x6ae398, 1), (register, 0x108, 1) | inferred |
| 96 | 0x6ae354 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 97 | 0x6ae354 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6ae358 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x6ae35c | if ((register, 0x108, 1)) goto (ram, 0x6ae398, 1) |  | (ram, 0x6ae398, 1), (register, 0x108, 1) | inferred |
| 100 | 0x6ae360 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 101 | 0x6ae360 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6ae364 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x6ae368 | if ((register, 0x108, 1)) goto (ram, 0x6ae398, 1) |  | (ram, 0x6ae398, 1), (register, 0x108, 1) | inferred |
| 104 | 0x6ae36c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x6ae36c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6ae370 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x6ae374 | if ((register, 0x108, 1)) goto (ram, 0x6ae398, 1) |  | (ram, 0x6ae398, 1), (register, 0x108, 1) | inferred |
| 108 | 0x6ae378 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 109 | 0x6ae37c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6ae380 | if ((register, 0x108, 1)) goto (ram, 0x6ae398, 1) |  | (ram, 0x6ae398, 1), (register, 0x108, 1) | inferred |
| 111 | 0x6ae388 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 112 | 0x6ae38c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6ae390 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x7, 8) | inferred |
| 114 | 0x6ae390 | if ((unique, 0x2400, 1)) goto (ram, 0x6ae31c, 1) |  | (ram, 0x6ae31c, 1), (unique, 0x2400, 1) | inferred |
| 115 | 0x6ae390 | (unique, 0x1000026b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026b, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x6ae398 | (unique, 0x10000285, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000285, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 117 | 0x6ae398 | (register, 0x40a0, 8) = cast((unique, 0x10000285, 8)) | (register, 0x40a0, 8) | (unique, 0x10000285, 8) | inferred |
| 118 | 0x6ae3a0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 119 | 0x6ae3a4 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x6ae3a8 | if ((register, 0x108, 1)) goto (ram, 0x6ae3fc, 1) |  | (ram, 0x6ae3fc, 1), (register, 0x108, 1) | inferred |
| 121 | 0x6ae3ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6ae3ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6ae3b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6ae3b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae3fc, 1) |  | (ram, 0x6ae3fc, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x6ae3b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 126 | 0x6ae3b4 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6ae3b4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6ae3b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x6ae3b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6ae3bc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 131 | 0x6ae3c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6ae3c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 133 | 0x6ae3c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 134 | 0x6ae3c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6ae3c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6ae3c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae3d8, 1) |  | (ram, 0x6ae3d8, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x6ae3c8 | (unique, 0x100000ca, 8) = copy((const, 0x0, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x6ae3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 139 | 0x6ae3cc | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6ae3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x6ae3d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6ae3d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 143 | 0x6ae3d4 | (unique, 0x1000028d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000028d, 8) | (register, 0x4000, 4) | inferred |
| 144 | 0x6ae3d4 | (register, 0x4000, 8) = cast((unique, 0x1000028d, 8)) | (register, 0x4000, 8) | (unique, 0x1000028d, 8) | inferred |
| 145 | 0x6ae3d8 | (register, 0x4000, 8) = phi((unique, 0x100000ca, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000ca, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x6ae3d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x6ae3e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 148 | 0x6ae3e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 149 | 0x6ae3e4 | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 150 | 0x6ae3e4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x157, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x157, 4) | inferred |
| 151 | 0x6ae3ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 152 | 0x6ae3f8 | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 153 | 0x6ae3f8 | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x6ae404 | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x6ae404 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae264\n0x6ae280"]
    BB1["Block 1\n0x6ae284\n0x6ae288"]
    BB2["Block 2\n0x6ae28c\n0x6ae2a0"]
    BB3["Block 3\n0x6ae2a4\n0x6ae2a8"]
    BB4["Block 4\n0x6ae2ac\n0x6ae2c0"]
    BB5["Block 5\n0x6ae2c4\n0x6ae2d4"]
    BB6["Block 6\n0x6ae2d8\n0x6ae2dc"]
    BB7["Block 7\n0x6ae2e0\n0x6ae2f0"]
    BB8["Block 8\n0x6ae2f4\n0x6ae300"]
    BB9["Block 9\n0x6ae304\n0x6ae318"]
    BB10["Block 10\n0x6ae31c\n0x6ae320"]
    BB11["Block 11\n0x6ae324\n0x6ae32c"]
    BB12["Block 12\n0x6ae330\n0x6ae338"]
    BB13["Block 13\n0x6ae33c\n0x6ae344"]
    BB14["Block 14\n0x6ae348\n0x6ae350"]
    BB15["Block 15\n0x6ae354\n0x6ae35c"]
    BB16["Block 16\n0x6ae360\n0x6ae368"]
    BB17["Block 17\n0x6ae36c\n0x6ae374"]
    BB18["Block 18\n0x6ae378\n0x6ae380"]
    BB19["Block 19\n0x6ae398\n0x6ae3a8"]
    BB20["Block 20\n0x6ae3ac\n0x6ae3b0"]
    BB21["Block 21\n0x6ae3b4\n0x6ae3c8"]
    BB22["Block 22\n0x6ae3cc\n0x6ae3d4"]
    BB23["Block 23\n0x6ae3d8\n0x6ae3f8"]
    BB24["Block 24\n0x6ae3fc\n0x6ae404"]
    BB25["Block 25\n0x6ae384\n0x6ae390"]
    BB26["Block 26\n0x6ae3fc\n0x6ae404"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ae264 | 0x6ae280 | 0 | 2 |
| 1 | 0x6ae284 | 0x6ae288 | 1 | 2 |
| 2 | 0x6ae28c | 0x6ae2a0 | 1 | 2 |
| 3 | 0x6ae2a4 | 0x6ae2a8 | 1 | 2 |
| 4 | 0x6ae2ac | 0x6ae2c0 | 1 | 2 |
| 5 | 0x6ae2c4 | 0x6ae2d4 | 3 | 2 |
| 6 | 0x6ae2d8 | 0x6ae2dc | 1 | 2 |
| 7 | 0x6ae2e0 | 0x6ae2f0 | 1 | 2 |
| 8 | 0x6ae2f4 | 0x6ae300 | 1 | 2 |
| 9 | 0x6ae304 | 0x6ae318 | 1 | 1 |
| 10 | 0x6ae31c | 0x6ae320 | 2 | 2 |
| 11 | 0x6ae324 | 0x6ae32c | 1 | 2 |
| 12 | 0x6ae330 | 0x6ae338 | 1 | 2 |
| 13 | 0x6ae33c | 0x6ae344 | 1 | 2 |
| 14 | 0x6ae348 | 0x6ae350 | 1 | 2 |
| 15 | 0x6ae354 | 0x6ae35c | 1 | 2 |
| 16 | 0x6ae360 | 0x6ae368 | 1 | 2 |
| 17 | 0x6ae36c | 0x6ae374 | 1 | 2 |
| 18 | 0x6ae378 | 0x6ae380 | 1 | 2 |
| 19 | 0x6ae398 | 0x6ae3a8 | 8 | 2 |
| 20 | 0x6ae3ac | 0x6ae3b0 | 2 | 2 |
| 21 | 0x6ae3b4 | 0x6ae3c8 | 1 | 2 |
| 22 | 0x6ae3cc | 0x6ae3d4 | 1 | 1 |
| 23 | 0x6ae3d8 | 0x6ae3f8 | 2 | 0 |
| 24 | 0x6ae3fc | 0x6ae404 | 1 | 0 |
| 25 | 0x6ae384 | 0x6ae390 | 2 | 2 |
| 26 | 0x6ae3fc | 0x6ae404 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae264\n0x6ae283"]
    BB1["Block 1\n0x6ae284\n0x6ae28b"]
    BB2["Block 2\n0x6ae28c\n0x6ae2a3"]
    BB3["Block 3\n0x6ae2a4\n0x6ae2ab"]
    BB4["Block 4\n0x6ae2ac\n0x6ae2c3"]
    BB5["Block 5\n0x6ae2c4\n0x6ae2d7"]
    BB6["Block 6\n0x6ae2d8\n0x6ae2df"]
    BB7["Block 7\n0x6ae2e0\n0x6ae2f3"]
    BB8["Block 8\n0x6ae2f4\n0x6ae303"]
    BB9["Block 9\n0x6ae304\n0x6ae31b"]
    BB10["Block 10\n0x6ae31c\n0x6ae323"]
    BB11["Block 11\n0x6ae324\n0x6ae32f"]
    BB12["Block 12\n0x6ae330\n0x6ae33b"]
    BB13["Block 13\n0x6ae33c\n0x6ae347"]
    BB14["Block 14\n0x6ae348\n0x6ae353"]
    BB15["Block 15\n0x6ae354\n0x6ae35f"]
    BB16["Block 16\n0x6ae360\n0x6ae36b"]
    BB17["Block 17\n0x6ae36c\n0x6ae377"]
    BB18["Block 18\n0x6ae378\n0x6ae383"]
    BB19["Block 19\n0x6ae384\n0x6ae393"]
    BB20["Block 20\n0x6ae394\n0x6ae397"]
    BB21["Block 21\n0x6ae398\n0x6ae3ab"]
    BB22["Block 22\n0x6ae3ac\n0x6ae3b3"]
    BB23["Block 23\n0x6ae3b4\n0x6ae3cb"]
    BB24["Block 24\n0x6ae3cc\n0x6ae3d7"]
    BB25["Block 25\n0x6ae3d8\n0x6ae3fb"]
    BB26["Block 26\n0x6ae3fc\n0x6ae407"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB10
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ae264 | 0x6ae283 | 8 |
| 1 | 0x6ae284 | 0x6ae28b | 2 |
| 2 | 0x6ae28c | 0x6ae2a3 | 6 |
| 3 | 0x6ae2a4 | 0x6ae2ab | 2 |
| 4 | 0x6ae2ac | 0x6ae2c3 | 6 |
| 5 | 0x6ae2c4 | 0x6ae2d7 | 5 |
| 6 | 0x6ae2d8 | 0x6ae2df | 2 |
| 7 | 0x6ae2e0 | 0x6ae2f3 | 5 |
| 8 | 0x6ae2f4 | 0x6ae303 | 4 |
| 9 | 0x6ae304 | 0x6ae31b | 6 |
| 10 | 0x6ae31c | 0x6ae323 | 2 |
| 11 | 0x6ae324 | 0x6ae32f | 3 |
| 12 | 0x6ae330 | 0x6ae33b | 3 |
| 13 | 0x6ae33c | 0x6ae347 | 3 |
| 14 | 0x6ae348 | 0x6ae353 | 3 |
| 15 | 0x6ae354 | 0x6ae35f | 3 |
| 16 | 0x6ae360 | 0x6ae36b | 3 |
| 17 | 0x6ae36c | 0x6ae377 | 3 |
| 18 | 0x6ae378 | 0x6ae383 | 3 |
| 19 | 0x6ae384 | 0x6ae393 | 4 |
| 20 | 0x6ae394 | 0x6ae397 | 1 |
| 21 | 0x6ae398 | 0x6ae3ab | 5 |
| 22 | 0x6ae3ac | 0x6ae3b3 | 2 |
| 23 | 0x6ae3b4 | 0x6ae3cb | 6 |
| 24 | 0x6ae3cc | 0x6ae3d7 | 3 |
| 25 | 0x6ae3d8 | 0x6ae3fb | 9 |
| 26 | 0x6ae3fc | 0x6ae407 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 11 | 19 |
| 5 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 10 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x6ae4bc, 8) |
| call_arg | callee: (ram, 0x6ae4bc, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessIgnorePlayerGroup["ProcessIgnorePlayerGroup"]
    Process_caller["Process"]
    Process_caller --> ProcessIgnorePlayerGroup
    FindPlayerWanted_callee["FindPlayerWanted"]
    ProcessIgnorePlayerGroup -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    ProcessIgnorePlayerGroup --->|"indirect"| None_callee
    None_callee[""]
    ProcessIgnorePlayerGroup --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessIgnorePlayerGroup -->|"call"| FindPlayerPed_callee
    None_callee[""]
    ProcessIgnorePlayerGroup --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessIgnorePlayerGroup -->|"call"| FindPlayerPed_callee
    None_callee[""]
    ProcessIgnorePlayerGroup --->|"indirect"| None_callee
    None_callee[""]
    ProcessIgnorePlayerGroup --->|"indirect"| None_callee
    FlushTasks_callee["FlushTasks"]
    ProcessIgnorePlayerGroup -->|"call"| FlushTasks_callee
    FlushTasks_callee["FlushTasks"]
    ProcessIgnorePlayerGroup -->|"call"| FlushTasks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6ae278` | No | Yes | FindPlayerWanted |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae298` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae2b8` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6ae2c8` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae2ec` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6ae3a0` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae3bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae3d4` | Yes | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6ae3e4` | No | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6ae3f8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d598` | — | — | INDIRECTION | No | Yes |
| `0x8e4bf8` | — | — | DATA | No | Yes |
| `0x6ae630` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::ProcessIgnorePlayerGroup | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

