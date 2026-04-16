# Function: `ComputeResponsePedFriend`

> **Qualified Name:** `CGroupEventHandler::ComputeResponsePedFriend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6afc28` |
| **Signature** | `CTaskAllocator * ComputeResponsePedFriend(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x6afc28` .. `0x6afdd3` |

## Function Metadata

**Comment:**

PedGroup.cpp:2163
DWARF DIE: db384e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6afc28
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponsePedFriend(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ComputeDoDealResponse @ 0x6b0f8c | CGroupEventHandler
 * CALLEE: ComputeGreetResponse @ 0x6b125c | CGroupEventHandler
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2163
   DWARF DIE: db384e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponsePedFriend
          (CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  short sVar1;
  int iVar2;
  CPlayerPed *pCVar3;
  CPed *pFriendPed;
  
                    /* Unresolved local var: CEventAcquaintancePed * rEventPedFriend@[???]
                       Unresolved local var: CPed * pFriendPed@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
                    /* Begin: inline CPed * GetAcquaintancePed(CEventAcquaintancePed * this) */
  pFriendPed = *(CPed **)&rEvent[1].m_iAccumulatedTime;
  if (pFriendPed != (CPed *)0x0) {
    sVar1 = *(short *)&rEvent->field_0xe;
    pCVar3 = FindPlayerPed(-1);
    if (CPedGroups::ms_groups + ((pCVar3->super_CPed).m_pPlayerData)->m_PlayerGroup != pPedGroup) {
      pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
      iVar2 = ((pCVar3->super_CPed).m_pPlayerData)->m_PlayerGroup;
                    /* Begin: inline bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
      if (((((((CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[0] != pFriendPed) &&
              (CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[1] != pFriendPed)) &&
             (CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[2] != pFriendPed)) &&
            ((CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[3] != pFriendPed &&
             (CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[4] != pFriendPed)))) &&
           ((CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[5] != pFriendPed &&
            ((CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[6] != pFriendPed &&
             (CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[7] != pFriendPed)))))) &&
          (pFriendPed != pPedGroup->m_lastPedRespondedTo)) &&
         (((((pPedGroup->m_membership).m_pMembers[0] != pFriendPed &&
            ((pPedGroup->m_membership).m_pMembers[1] != pFriendPed)) &&
           ((pPedGroup->m_membership).m_pMembers[2] != pFriendPed)) &&
          ((((pPedGroup->m_membership).m_pMembers[3] != pFriendPed &&
            ((pPedGroup->m_membership).m_pMembers[4] != pFriendPed)) &&
           (((pPedGroup->m_membership).m_pMembers[5] != pFriendPed &&
            (((pPedGroup->m_membership).m_pMembers[6] != pFriendPed &&
             ((pPedGroup->m_membership).m_pMembers[7] != pFriendPed)))))))))) {
        if (sVar1 == 0x5e3) {
          ComputeGreetResponse(pPedGroup,pFriendPed,pOriginatorPed);
        }
        else if (sVar1 == 0x5e2) {
          ComputeDoDealResponse(pPedGroup,pFriendPed,pOriginatorPed);
        }
      }
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6afc38` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 1 | `0x6afc38` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6afc38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6afc38` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x6afc40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6afc40` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6afc44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8)` | Load value from memory address |
| 7 | `0x6afc44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6afc44` | **CAST** | `(unique, 0x100004a8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x6afc4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x6afc4c` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6afc50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6afc50` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6afc50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6afc5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6afc5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6afc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6afc68` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6afc68` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6afc6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6afc70` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6afc78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x6afc78` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6afc7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6afc7c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6afc7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6afc84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6afc84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6afc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x6afc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x6afc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x6afc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6afc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6afc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6afc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6afc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x6afc90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6afc90` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6afc90` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6afc90` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6afc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6afc94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6afc98` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6afca4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6afca4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6afca4` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6afca4` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6afca4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6afca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000348, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6afca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6afcac` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6afcb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6afcb8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6afcb8` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6afcb8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6afcb8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6afcb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6afcbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6afcc0` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6afccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6afccc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6afccc` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6afccc` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6afccc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6afccc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6afcd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6afcd4` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6afce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6afce0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6afce0` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000118, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6afce0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6afce0` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100002d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6afce0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6afce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 74 | `0x6afce8` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6afcf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6afcf4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6afcf4` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6afcf4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6afcf4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6afcf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6afcf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 82 | `0x6afcfc` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6afd08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6afd08` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6afd08` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6afd08` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6afd08` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6afd08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000398, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6afd0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 90 | `0x6afd10` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6afd1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6afd1c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6afd1c` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6afd1c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6afd1c` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6afd1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6afd20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 98 | `0x6afd24` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6afd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 100 | `0x6afd28` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6afd2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6afd30` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6afd34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6afd34` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6afd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6afd38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 107 | `0x6afd3c` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6afd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6afd40` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6afd40` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6afd40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6afd44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 113 | `0x6afd48` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6afd4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6afd4c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6afd4c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6afd4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6afd50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 119 | `0x6afd54` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6afd58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x6afd58` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6afd58` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6afd58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6afd5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 125 | `0x6afd60` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6afd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x6afd64` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6afd64` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000230, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6afd64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6afd68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 131 | `0x6afd6c` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6afd70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x6afd70` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6afd70` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000240, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6afd70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000400, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6afd74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 137 | `0x6afd78` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6afd7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x6afd7c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6afd7c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6afd7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000410, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6afd80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 143 | `0x6afd84` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6afd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6afd88` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6afd88` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6afd88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6afd8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 149 | `0x6afd90` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6afd94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e3, 2)` | Integer equality comparison (==) |
| 151 | `0x6afd98` | **CBRANCH** | `` | `(ram, 0x6afdb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6afd9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e2, 2)` | Integer equality comparison (==) |
| 153 | `0x6afda0` | **CBRANCH** | `` | `(ram, 0x6afdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6afdac` | **CALL** | `` | `(ram, 0x6b0f8c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 155 | `0x6afdb0` | **BRANCH** | `` | `(ram, 0x6afdc0, 1)` | Unconditional jump to target address |
| 156 | `0x6afdbc` | **CALL** | `` | `(ram, 0x6b125c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 157 | `0x6afdc8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x6afdd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFriendPed | (register, 0x4098, 8) | ? | — | 26 | 346 | 320 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 35 | 534 | 499 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 59 | 538 | 479 |
| rEvent | (register, 0x4000, 8) | ? | — | 531 | 533 | 2 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 64 | 643 | 579 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 319 | 420 | 101 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 419 | 420 | 1 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 419 | 419 | 0 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 51 | 564 | 513 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 31 | 309 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 3 |
| pPedGroup | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar3 | CPlayerPed * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 57

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6afc28 | — |
| block_1 | BlockNode | B1 | 0x6afc44 | — |
| block_2 | BlockNode | B2 | 0x6afc74 | — |
| block_3 | BlockNode | B3 | 0x6afc9c | — |
| block_4 | BlockNode | B4 | 0x6afcb0 | — |
| block_5 | BlockNode | B5 | 0x6afcc4 | — |
| block_6 | BlockNode | B6 | 0x6afcd8 | — |
| block_7 | BlockNode | B7 | 0x6afcec | — |
| block_8 | BlockNode | B8 | 0x6afd00 | — |
| block_9 | BlockNode | B9 | 0x6afd14 | — |
| block_10 | BlockNode | B10 | 0x6afd28 | — |
| block_11 | BlockNode | B11 | 0x6afd34 | — |
| block_12 | BlockNode | B12 | 0x6afd40 | — |
| block_13 | BlockNode | B13 | 0x6afd4c | — |
| block_14 | BlockNode | B14 | 0x6afd58 | — |
| block_15 | BlockNode | B15 | 0x6afd64 | — |
| block_16 | BlockNode | B16 | 0x6afd70 | — |
| block_17 | BlockNode | B17 | 0x6afd7c | — |
| block_18 | BlockNode | B18 | 0x6afd88 | — |
| block_19 | BlockNode | B19 | 0x6afd94 | — |
| block_20 | BlockNode | B20 | 0x6afdb4 | — |
| block_21 | BlockNode | B21 | 0x6afd9c | — |
| block_22 | BlockNode | B22 | 0x6afda4 | — |
| block_23 | BlockNode | B23 | 0x6afdc0 | — |
| stmt_0 | StmtNode | load | 0x6afc38 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6afc38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6afc38 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6afc38 | 3 |
| expr_7 | ExprNode | (unique, 0x100004a0, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6afc40 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6afc40 | 5 |
| expr_11 | ExprNode | None (ram, 0x6afdc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6afc44 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100004a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6afc44 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6afc44 | 8 |
| expr_17 | ExprNode | (unique, 0x100004a8, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6afc4c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6afc4c | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6afc50 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6afc50 | 12 |
| expr_25 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6afc50 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x540, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6afc5c | 14 |
| expr_29 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6afc5c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6afc5c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6afc68 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6afc68 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d0, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x6afc6c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6afc70 | 20 |
| expr_41 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6afc78 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6afc78 | 22 |
| expr_45 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6afc7c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6afc7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6afc7c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x540, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6afc84 | 26 |
| expr_53 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6afc84 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6afc84 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6afc84 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6afc84 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6afc84 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6afc84 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6afc84 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6afc84 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6afc84 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6afc90 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6afc90 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6afc90 | 38 |
| expr_77 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000d8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x6afc90 | 39 |
| expr_79 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6afc90 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6afc94 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6afc98 | 42 |
| expr_85 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6afca4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6afca4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6afca4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100000e8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x6afca4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6afca4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6afca4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000348, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6afca8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6afcac | 50 |
| expr_101 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6afcb8 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6afcb8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6afcb8 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100000f8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x6afcb8 | 54 |
| expr_109 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6afcb8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6afcb8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6afcbc | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6afcc0 | 58 |
| expr_117 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6afccc | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6afccc | 60 |
| expr_121 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6afccc | 61 |
| expr_123 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000108, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x6afccc | 62 |
| expr_125 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6afccc | 63 |
| expr_127 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100002c0, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6afccc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6afcd0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6afcd4 | 66 |
| expr_133 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6afce0 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6afce0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6afce0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000118, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x6afce0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6afce0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100002d8, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6afce0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6afce4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6afce8 | 74 |
| expr_149 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x6afcf4 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6afcf4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6afcf4 | 77 |
| expr_155 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000128, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x6afcf4 | 78 |
| expr_157 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6afcf4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100002f0, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6afcf4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6afcf8 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6afcfc | 82 |
| expr_165 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6afd08 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6afd08 | 84 |
| expr_169 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6afd08 | 85 |
| expr_171 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000138, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x6afd08 | 86 |
| expr_173 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6afd08 | 87 |
| expr_175 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6afd08 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000398, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6afd0c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6afd10 | 90 |
| expr_181 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | load | 0x6afd1c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6afd1c | 92 |
| expr_185 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6afd1c | 93 |
| expr_187 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000148, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x6afd1c | 94 |
| expr_189 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6afd1c | 95 |
| expr_191 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000320, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6afd1c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6afd20 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6afd24 | 98 |
| expr_197 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | load | 0x6afd28 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6afd28 | 100 |
| expr_201 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6afd2c | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6afd30 | 102 |
| expr_205 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6afd34 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6afd34 | 104 |
| expr_209 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6afd34 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6afd38 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6afd3c | 107 |
| expr_215 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6afd40 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6afd40 | 109 |
| expr_219 | ExprNode | (unique, 0x10000200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6afd40 | 110 |
| expr_221 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6afd40 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6afd44 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x6afd48 | 113 |
| expr_227 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6afd4c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6afd4c | 115 |
| expr_231 | ExprNode | (unique, 0x10000210, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6afd4c | 116 |
| expr_233 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000210, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6afd4c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6afd50 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6afd54 | 119 |
| expr_239 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | load | 0x6afd58 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6afd58 | 121 |
| expr_243 | ExprNode | (unique, 0x10000220, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6afd58 | 122 |
| expr_245 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6afd58 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e0, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6afd5c | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6afd60 | 125 |
| expr_251 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x6afd64 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6afd64 | 127 |
| expr_255 | ExprNode | (unique, 0x10000230, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6afd64 | 128 |
| expr_257 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000230, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6afd64 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6afd68 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6afd6c | 131 |
| expr_263 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x6afd70 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6afd70 | 133 |
| expr_267 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6afd70 | 134 |
| expr_269 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000240, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6afd70 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000400, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6afd74 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6afd78 | 137 |
| expr_275 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6afd7c | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6afd7c | 139 |
| expr_279 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6afd7c | 140 |
| expr_281 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6afd7c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000410, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6afd80 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6afd84 | 143 |
| expr_287 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | load | 0x6afd88 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6afd88 | 145 |
| expr_291 | ExprNode | (unique, 0x10000260, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6afd88 | 146 |
| expr_293 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6afd88 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000420, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6afd8c | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6afd90 | 149 |
| expr_299 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6afd94 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e3, 2) | — | — |
| stmt_302 | StmtNode | branch | 0x6afd98 | 151 |
| expr_303 | ExprNode | None (ram, 0x6afdb4, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6afd9c | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e2, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x6afda0 | 153 |
| expr_307 | ExprNode | None (ram, 0x6afdc0, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | call | 0x6afdac | 154 |
| expr_309 | ExprNode | None (ram, 0x6b0f8c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (regis... | — | — |
| stmt_310 | StmtNode | branch | 0x6afdb0 | 155 |
| expr_311 | ExprNode | None (ram, 0x6afdc0, 1) | — | — |
| stmt_312 | StmtNode | call | 0x6afdbc | 156 |
| expr_313 | ExprNode | None (ram, 0x6b125c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (regis... | — | — |
| stmt_314 | StmtNode | assignment | 0x6afdc8 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | return | 0x6afdd0 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6afc38 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 1 | 0x6afc38 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6afc38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6afc38 | (unique, 0x100004a0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004a0, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x6afc40 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6afc40 | if ((unique, 0x31600, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6afc44 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100004a8, 8) | exact |
| 7 | 0x6afc44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 8 | 0x6afc44 | (unique, 0x100004a8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004a8, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x6afc4c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x6afc4c | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x23, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x23, 4) | inferred |
| 11 | 0x6afc50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6afc50 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6afc50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x540, 8) | inferred |
| 14 | 0x6afc5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6afc5c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x6afc5c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 17 | 0x6afc68 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 18 | 0x6afc68 | (register, 0x4040, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4040, 8) | (unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 19 | 0x6afc6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6afc70 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6afc78 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x6afc78 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x3b, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x6afc7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6afc7c | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6afc7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x540, 8) | inferred |
| 26 | 0x6afc84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6afc84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 28 | 0x6afc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x6afc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 30 | 0x6afc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x6afc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 32 | 0x6afc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 33 | 0x6afc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 34 | 0x6afc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x6afc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x6afc90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6afc90 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 38 | 0x6afc90 | (unique, 0x10000270, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 39 | 0x6afc90 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x10, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6afc90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6afc94 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 42 | 0x6afc98 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6afca4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6afca4 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 45 | 0x6afca4 | (unique, 0x10000288, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000288, 8) | (unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 46 | 0x6afca4 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x10, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6afca4 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6afca4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000348, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000348, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6afca8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 50 | 0x6afcac | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6afcb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6afcb8 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 53 | 0x6afcb8 | (unique, 0x100002a0, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 54 | 0x6afcb8 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x10, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6afcb8 | (unique, 0x10000358, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0x10000358, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6afcb8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6afcbc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 58 | 0x6afcc0 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6afccc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6afccc | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 61 | 0x6afccc | (unique, 0x100002b8, 8) = ptradd((unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 62 | 0x6afccc | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x10, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6afccc | (unique, 0x10000368, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x8, 8)) | (unique, 0x10000368, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6afccc | (unique, 0xc200, 8) = ptradd((unique, 0x10000368, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6afcd0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 66 | 0x6afcd4 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6afce0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6afce0 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 69 | 0x6afce0 | (unique, 0x100002d0, 8) = ptradd((unique, 0x10000118, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000118, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 70 | 0x6afce0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x10, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6afce0 | (unique, 0x10000378, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x8, 8)) | (unique, 0x10000378, 8) | (unique, 0x100002d8, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6afce0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6afce4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 74 | 0x6afce8 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 75 | 0x6afcf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6afcf4 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 77 | 0x6afcf4 | (unique, 0x100002e8, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 78 | 0x6afcf4 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x10, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x10, 8) | inferred |
| 79 | 0x6afcf4 | (unique, 0x10000388, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0x10000388, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6afcf4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000388, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6afcf8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 82 | 0x6afcfc | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x6afd08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6afd08 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 85 | 0x6afd08 | (unique, 0x10000300, 8) = ptradd((unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 86 | 0x6afd08 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x10, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6afd08 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6afd08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000398, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000398, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6afd0c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 90 | 0x6afd10 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 91 | 0x6afd1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6afd1c | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 93 | 0x6afd1c | (unique, 0x10000318, 8) = ptradd((unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 94 | 0x6afd1c | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x10, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x10, 8) | inferred |
| 95 | 0x6afd1c | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x8, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000320, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6afd1c | (unique, 0xc200, 8) = ptradd((unique, 0x100003a8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6afd20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 98 | 0x6afd24 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6afd28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 100 | 0x6afd28 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6afd2c | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4040, 8) | inferred |
| 102 | 0x6afd30 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 103 | 0x6afd34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6afd34 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001f0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6afd34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6afd38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 107 | 0x6afd3c | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 108 | 0x6afd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6afd40 | (unique, 0x10000200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 110 | 0x6afd40 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6afd40 | (unique, 0xc200, 8) = ptradd((unique, 0x100003c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6afd44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 113 | 0x6afd48 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 114 | 0x6afd4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6afd4c | (unique, 0x10000210, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000210, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 116 | 0x6afd4c | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x8, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000210, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6afd4c | (unique, 0xc200, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6afd50 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 119 | 0x6afd54 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 120 | 0x6afd58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x6afd58 | (unique, 0x10000220, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000220, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 122 | 0x6afd58 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6afd58 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6afd5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 125 | 0x6afd60 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 126 | 0x6afd64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x6afd64 | (unique, 0x10000230, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000230, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 128 | 0x6afd64 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x8, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000230, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6afd64 | (unique, 0xc200, 8) = ptradd((unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6afd68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 131 | 0x6afd6c | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 132 | 0x6afd70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x6afd70 | (unique, 0x10000240, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 134 | 0x6afd70 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x8, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000240, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6afd70 | (unique, 0xc200, 8) = ptradd((unique, 0x10000400, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000400, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6afd74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 137 | 0x6afd78 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 138 | 0x6afd7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x6afd7c | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 140 | 0x6afd7c | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6afd7c | (unique, 0xc200, 8) = ptradd((unique, 0x10000410, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000410, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6afd80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 143 | 0x6afd84 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6afd88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6afd88 | (unique, 0x10000260, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000260, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 146 | 0x6afd88 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6afd88 | (unique, 0xc200, 8) = ptradd((unique, 0x10000420, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000420, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 148 | 0x6afd8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 149 | 0x6afd90 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 150 | 0x6afd94 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x5e3, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e3, 2) | inferred |
| 151 | 0x6afd98 | if ((register, 0x108, 1)) goto (ram, 0x6afdb4, 1) |  | (ram, 0x6afdb4, 1), (register, 0x108, 1) | inferred |
| 152 | 0x6afd9c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x5e2, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e2, 2) | inferred |
| 153 | 0x6afda0 | if ((register, 0x108, 1)) goto (ram, 0x6afdc0, 1) |  | (ram, 0x6afdc0, 1), (register, 0x108, 1) | inferred |
| 154 | 0x6afdac | (ram, 0x6b0f8c, 8)((register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4010, 8)) |  | (ram, 0x6b0f8c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (... | inferred |
| 155 | 0x6afdb0 | branch((ram, 0x6afdc0, 1)) |  | (ram, 0x6afdc0, 1) | inferred |
| 156 | 0x6afdbc | (ram, 0x6b125c, 8)((register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4010, 8)) |  | (ram, 0x6b125c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (... | inferred |
| 157 | 0x6afdc8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x6afdd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6afc28\n0x6afc40"]
    BB1["Block 1\n0x6afc44\n0x6afc70"]
    BB2["Block 2\n0x6afc74\n0x6afc98"]
    BB3["Block 3\n0x6afc9c\n0x6afcac"]
    BB4["Block 4\n0x6afcb0\n0x6afcc0"]
    BB5["Block 5\n0x6afcc4\n0x6afcd4"]
    BB6["Block 6\n0x6afcd8\n0x6afce8"]
    BB7["Block 7\n0x6afcec\n0x6afcfc"]
    BB8["Block 8\n0x6afd00\n0x6afd10"]
    BB9["Block 9\n0x6afd14\n0x6afd24"]
    BB10["Block 10\n0x6afd28\n0x6afd30"]
    BB11["Block 11\n0x6afd34\n0x6afd3c"]
    BB12["Block 12\n0x6afd40\n0x6afd48"]
    BB13["Block 13\n0x6afd4c\n0x6afd54"]
    BB14["Block 14\n0x6afd58\n0x6afd60"]
    BB15["Block 15\n0x6afd64\n0x6afd6c"]
    BB16["Block 16\n0x6afd70\n0x6afd78"]
    BB17["Block 17\n0x6afd7c\n0x6afd84"]
    BB18["Block 18\n0x6afd88\n0x6afd90"]
    BB19["Block 19\n0x6afd94\n0x6afd98"]
    BB20["Block 20\n0x6afdb4\n0x6afdbc"]
    BB21["Block 21\n0x6afd9c\n0x6afda0"]
    BB22["Block 22\n0x6afda4\n0x6afdb0"]
    BB23["Block 23\n0x6afdc0\n0x6afdd0"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6afc28 | 0x6afc40 | 0 | 2 |
| 1 | 0x6afc44 | 0x6afc70 | 1 | 2 |
| 2 | 0x6afc74 | 0x6afc98 | 1 | 2 |
| 3 | 0x6afc9c | 0x6afcac | 1 | 2 |
| 4 | 0x6afcb0 | 0x6afcc0 | 1 | 2 |
| 5 | 0x6afcc4 | 0x6afcd4 | 1 | 2 |
| 6 | 0x6afcd8 | 0x6afce8 | 1 | 2 |
| 7 | 0x6afcec | 0x6afcfc | 1 | 2 |
| 8 | 0x6afd00 | 0x6afd10 | 1 | 2 |
| 9 | 0x6afd14 | 0x6afd24 | 1 | 2 |
| 10 | 0x6afd28 | 0x6afd30 | 1 | 2 |
| 11 | 0x6afd34 | 0x6afd3c | 1 | 2 |
| 12 | 0x6afd40 | 0x6afd48 | 1 | 2 |
| 13 | 0x6afd4c | 0x6afd54 | 1 | 2 |
| 14 | 0x6afd58 | 0x6afd60 | 1 | 2 |
| 15 | 0x6afd64 | 0x6afd6c | 1 | 2 |
| 16 | 0x6afd70 | 0x6afd78 | 1 | 2 |
| 17 | 0x6afd7c | 0x6afd84 | 1 | 2 |
| 18 | 0x6afd88 | 0x6afd90 | 1 | 2 |
| 19 | 0x6afd94 | 0x6afd98 | 1 | 2 |
| 20 | 0x6afdb4 | 0x6afdbc | 1 | 1 |
| 21 | 0x6afd9c | 0x6afda0 | 1 | 2 |
| 22 | 0x6afda4 | 0x6afdb0 | 1 | 1 |
| 23 | 0x6afdc0 | 0x6afdd0 | 22 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6afc28\n0x6afc43"]
    BB1["Block 1\n0x6afc44\n0x6afc73"]
    BB2["Block 2\n0x6afc74\n0x6afc9b"]
    BB3["Block 3\n0x6afc9c\n0x6afcaf"]
    BB4["Block 4\n0x6afcb0\n0x6afcc3"]
    BB5["Block 5\n0x6afcc4\n0x6afcd7"]
    BB6["Block 6\n0x6afcd8\n0x6afceb"]
    BB7["Block 7\n0x6afcec\n0x6afcff"]
    BB8["Block 8\n0x6afd00\n0x6afd13"]
    BB9["Block 9\n0x6afd14\n0x6afd27"]
    BB10["Block 10\n0x6afd28\n0x6afd33"]
    BB11["Block 11\n0x6afd34\n0x6afd3f"]
    BB12["Block 12\n0x6afd40\n0x6afd4b"]
    BB13["Block 13\n0x6afd4c\n0x6afd57"]
    BB14["Block 14\n0x6afd58\n0x6afd63"]
    BB15["Block 15\n0x6afd64\n0x6afd6f"]
    BB16["Block 16\n0x6afd70\n0x6afd7b"]
    BB17["Block 17\n0x6afd7c\n0x6afd87"]
    BB18["Block 18\n0x6afd88\n0x6afd93"]
    BB19["Block 19\n0x6afd94\n0x6afd9b"]
    BB20["Block 20\n0x6afd9c\n0x6afda3"]
    BB21["Block 21\n0x6afda4\n0x6afdb3"]
    BB22["Block 22\n0x6afdb4\n0x6afdbf"]
    BB23["Block 23\n0x6afdc0\n0x6afdd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6afc28 | 0x6afc43 | 7 |
| 1 | 0x6afc44 | 0x6afc73 | 12 |
| 2 | 0x6afc74 | 0x6afc9b | 10 |
| 3 | 0x6afc9c | 0x6afcaf | 5 |
| 4 | 0x6afcb0 | 0x6afcc3 | 5 |
| 5 | 0x6afcc4 | 0x6afcd7 | 5 |
| 6 | 0x6afcd8 | 0x6afceb | 5 |
| 7 | 0x6afcec | 0x6afcff | 5 |
| 8 | 0x6afd00 | 0x6afd13 | 5 |
| 9 | 0x6afd14 | 0x6afd27 | 5 |
| 10 | 0x6afd28 | 0x6afd33 | 3 |
| 11 | 0x6afd34 | 0x6afd3f | 3 |
| 12 | 0x6afd40 | 0x6afd4b | 3 |
| 13 | 0x6afd4c | 0x6afd57 | 3 |
| 14 | 0x6afd58 | 0x6afd63 | 3 |
| 15 | 0x6afd64 | 0x6afd6f | 3 |
| 16 | 0x6afd70 | 0x6afd7b | 3 |
| 17 | 0x6afd7c | 0x6afd87 | 3 |
| 18 | 0x6afd88 | 0x6afd93 | 3 |
| 19 | 0x6afd94 | 0x6afd9b | 2 |
| 20 | 0x6afd9c | 0x6afda3 | 2 |
| 21 | 0x6afda4 | 0x6afdb3 | 4 |
| 22 | 0x6afdb4 | 0x6afdbf | 3 |
| 23 | 0x6afdc0 | 0x6afdd3 | 5 |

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
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x6b0f8c, 8) |
| call_arg | callee: (ram, 0x6b125c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponsePedFriend["ComputeResponsePedFriend"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponsePedFriend
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeResponsePedFriend -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeResponsePedFriend -->|"call"| FindPlayerPed_callee
    ComputeDoDealResponse_callee["ComputeDoDealResponse"]
    ComputeResponsePedFriend -->|"call"| ComputeDoDealResponse_callee
    ComputeGreetResponse_callee["ComputeGreetResponse"]
    ComputeResponsePedFriend -->|"call"| ComputeGreetResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6afc4c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6afc78` | No | Yes | FindPlayerPed |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` | `0x6afdac` | No | No |  |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` | `0x6afdbc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5f0` | — | — | INDIRECTION | No | Yes |
| `0x8e4d98` | — | — | DATA | No | Yes |
| `0x6aeb28` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponsePedFriend | CGroupEventHandler | WRITE | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

