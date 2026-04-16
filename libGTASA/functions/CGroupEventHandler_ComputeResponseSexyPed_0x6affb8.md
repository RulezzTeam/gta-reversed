# Function: `ComputeResponseSexyPed`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseSexyPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6affb8` |
| **Signature** | `CTaskAllocator * ComputeResponseSexyPed(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x6affb8` .. `0x6b0187` |

## Function Metadata

**Comment:**

PedGroup.cpp:2254
DWARF DIE: db3df9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6affb8
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseSexyPed(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ComputeStareResponse @ 0x6b0ad0 | CGroupEventHandler
 * CALLEE: ComputeHassleSexyPedResponse @ 0x6b160c | CGroupEventHandler
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2254
   DWARF DIE: db3df9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponseSexyPed(CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  CPlayerPed *pCVar4;
  CPed *pSexyPed;
  
                    /* Unresolved local var: CEventSexyPed * rEventSexyPed@[???]
                       Unresolved local var: CPed * pSexyPed@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
                    /* Begin: inline CPed * GetSexyPed(CEventSexyPed * this) */
  pSexyPed = *(CPed **)&rEvent[1].m_iAccumulatedTime;
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
  if ((((((pSexyPed != (CPed *)0x0) && ((pPedGroup->m_membership).m_pMembers[0] != pSexyPed)) &&
        ((pPedGroup->m_membership).m_pMembers[1] != pSexyPed)) &&
       (((pPedGroup->m_membership).m_pMembers[2] != pSexyPed &&
        ((pPedGroup->m_membership).m_pMembers[3] != pSexyPed)))) &&
      (((pPedGroup->m_membership).m_pMembers[4] != pSexyPed &&
       (((pPedGroup->m_membership).m_pMembers[5] != pSexyPed &&
        ((pPedGroup->m_membership).m_pMembers[6] != pSexyPed)))))) &&
     ((pPedGroup->m_membership).m_pMembers[7] != pSexyPed)) {
    sVar1 = *(short *)&rEvent->field_0xe;
    pCVar4 = FindPlayerPed(-1);
    if (CPedGroups::ms_groups + ((pCVar4->super_CPed).m_pPlayerData)->m_PlayerGroup != pPedGroup) {
      pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
      iVar2 = ((pCVar4->super_CPed).m_pPlayerData)->m_PlayerGroup;
                    /* Begin: inline bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */
      if ((((CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[0] != pSexyPed) &&
           (CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[1] != pSexyPed)) &&
          (CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[2] != pSexyPed)) &&
         (((CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[3] != pSexyPed &&
           (CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[4] != pSexyPed)) &&
          ((CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[5] != pSexyPed &&
           ((CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[6] != pSexyPed &&
            (CPedGroups::ms_groups[iVar2].m_membership.m_pMembers[7] != pSexyPed)))))))) {
        if (sVar1 == 0x5e4) {
          ComputeHassleSexyPedResponse(pPedGroup,pSexyPed,pOriginatorPed);
        }
        else if (sVar1 == 0x5e0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 timeout@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar3 = rand();
          ComputeStareResponse
                    (pPedGroup,pSexyPed,pOriginatorPed,
                     (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 2000.0) + 3000,1000);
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
| 0 | `0x6affc8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 1 | `0x6affc8` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6affc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6affc8` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x6affd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6affd0` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6affd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6affd4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6affd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6affd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6affdc` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6affe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6affe0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6affe0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6affe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6affe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6affe8` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6affec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6affec` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6affec` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6affec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6afff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6afff4` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6afff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6afff8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6afff8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6afff8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6afffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6b0000` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b0004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6b0004` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b0004` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b0004` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000360, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6b0008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6b000c` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b0010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6b0010` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b0010` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b0010` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000370, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6b0014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6b0018` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6b001c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6b001c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b001c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b001c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000380, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6b0020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6b0024` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6b0028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6b0028` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b0028` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b0028` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6b002c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6b0030` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6b0034` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 54 | `0x6b0034` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b0034` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x6b003c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x6b003c` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6b0040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6b0040` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b0040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b004c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6b004c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x6b004c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b0058` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b0058` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6b005c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6b0060` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6b0068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 69 | `0x6b0068` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b006c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6b006c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b006c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b0074` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x6b0074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b0074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x6b0074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x6b0074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x6b0074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x6b0074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x6b0074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6b0074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x6b0074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x6b0080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6b0080` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b0080` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6b0080` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b0080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b0084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 89 | `0x6b0088` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6b0094` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6b0094` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b0094` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6b0094` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b0094` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6b0094` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6b0098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6b009c` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6b00a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6b00a8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b00a8` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6b00a8` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b00a8` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b00a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6b00ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 105 | `0x6b00b0` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6b00bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x6b00bc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b00bc` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6b00bc` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b00bc` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6b00bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003d8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6b00c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 113 | `0x6b00c4` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6b00d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6b00d0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6b00d0` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000118, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6b00d0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6b00d0` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6b00d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6b00d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 121 | `0x6b00d8` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6b00e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6b00e4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6b00e4` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6b00e4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6b00e4` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6b00e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003f8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6b00e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 129 | `0x6b00ec` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6b00f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6b00f8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6b00f8` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6b00f8` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6b00f8` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b00f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000408, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6b00fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 137 | `0x6b0100` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6b010c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x6b010c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6b010c` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6b010c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6b010c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b010c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000418, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6b0110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 145 | `0x6b0114` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6b0118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e4, 2)` | Integer equality comparison (==) |
| 147 | `0x6b011c` | **CBRANCH** | `` | `(ram, 0x6b0168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6b0120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e0, 2)` | Integer equality comparison (==) |
| 149 | `0x6b0124` | **CBRANCH** | `` | `(ram, 0x6b0174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6b0128` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 151 | `0x6b0128` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b013c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 153 | `0x6b0140` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 154 | `0x6b0144` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 155 | `0x6b0148` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 156 | `0x6b014c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 157 | `0x6b0150` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 158 | `0x6b0160` | **CALL** | `` | `(ram, 0x6b0ad0, 8), (register, 0x4008, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 159 | `0x6b0164` | **BRANCH** | `` | `(ram, 0x6b0174, 1)` | Unconditional jump to target address |
| 160 | `0x6b0170` | **CALL** | `` | `(ram, 0x6b160c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 161 | `0x6b017c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x6b0184` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 131 | 726 | 595 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 155 | 730 | 575 |
| uVar3 | (register, 0x4000, 4) | ? | — | 305 | 320 | 15 |
| pSexyPed | (register, 0x4098, 8) | ? | — | 26 | 377 | 351 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 147 | 723 | 576 |
| rEvent | (register, 0x4000, 8) | ? | — | 707 | 725 | 18 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 350 | 473 | 123 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 377 | 473 | 96 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 470 | 471 | 1 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 470 | 470 | 0 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 160 | 818 | 658 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 127 | 297 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar4 | CPlayerPed * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 59

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6affb8 | — |
| block_1 | BlockNode | B1 | 0x6affd4 | — |
| block_2 | BlockNode | B2 | 0x6affe0 | — |
| block_3 | BlockNode | B3 | 0x6affec | — |
| block_4 | BlockNode | B4 | 0x6afff8 | — |
| block_5 | BlockNode | B5 | 0x6b0004 | — |
| block_6 | BlockNode | B6 | 0x6b0010 | — |
| block_7 | BlockNode | B7 | 0x6b001c | — |
| block_8 | BlockNode | B8 | 0x6b0028 | — |
| block_9 | BlockNode | B9 | 0x6b0034 | — |
| block_10 | BlockNode | B10 | 0x6b0064 | — |
| block_11 | BlockNode | B11 | 0x6b008c | — |
| block_12 | BlockNode | B12 | 0x6b00a0 | — |
| block_13 | BlockNode | B13 | 0x6b00b4 | — |
| block_14 | BlockNode | B14 | 0x6b00c8 | — |
| block_15 | BlockNode | B15 | 0x6b00dc | — |
| block_16 | BlockNode | B16 | 0x6b00f0 | — |
| block_17 | BlockNode | B17 | 0x6b0104 | — |
| block_18 | BlockNode | B18 | 0x6b0118 | — |
| block_19 | BlockNode | B19 | 0x6b0168 | — |
| block_20 | BlockNode | B20 | 0x6b0120 | — |
| block_21 | BlockNode | B21 | 0x6b0128 | — |
| block_22 | BlockNode | B22 | 0x6b0174 | — |
| stmt_0 | StmtNode | load | 0x6affc8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6affc8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6affc8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6affc8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000498, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6affd0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6affd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b0174, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6affd4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6affd4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6affd4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6affd8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6affdc | 10 |
| expr_21 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6affe0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6affe0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6affe0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6affe0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000330, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6affe4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6affe8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6affec | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6affec | 18 |
| expr_37 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6affec | 19 |
| expr_39 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6affec | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6afff0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6afff4 | 22 |
| expr_45 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6afff8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6afff8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000198, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6afff8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6afff8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6afffc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6b0000 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6b0004 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b0004 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b0004 | 31 |
| expr_63 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b0004 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000360, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b0008 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6b000c | 34 |
| expr_69 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6b0010 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b0010 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b0010 | 37 |
| expr_75 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b0010 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000370, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b0014 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6b0018 | 40 |
| expr_81 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6b001c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b001c | 42 |
| expr_85 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b001c | 43 |
| expr_87 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100001c8, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b001c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000380, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b0020 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6b0024 | 46 |
| expr_93 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6b0028 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b0028 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b0028 | 49 |
| expr_99 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b0028 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000390, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b002c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6b0030 | 52 |
| expr_105 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6b0034 | 53 |
| expr_107 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b0034 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b0034 | 55 |
| expr_111 | ExprNode | (unique, 0x100004a0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6b003c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b003c | 57 |
| expr_115 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | load | 0x6b0040 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b0040 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b0040 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x540, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6b004c | 61 |
| expr_123 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b004c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b004c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b0058 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b0058 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d0, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x6b005c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6b0060 | 67 |
| expr_135 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x6b0068 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b0068 | 69 |
| expr_139 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x9b, 4) | — | — |
| stmt_140 | StmtNode | load | 0x6b006c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b006c | 71 |
| expr_143 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b006c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x540, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6b0074 | 73 |
| expr_147 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b0074 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b0074 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b0074 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b0074 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b0074 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b0074 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b0074 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b0074 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b0074 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6b0080 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b0080 | 84 |
| expr_169 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b0080 | 85 |
| expr_171 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100000d8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x6b0080 | 86 |
| expr_173 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b0080 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b0084 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6b0088 | 89 |
| expr_179 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6b0094 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b0094 | 91 |
| expr_183 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b0094 | 92 |
| expr_185 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100000e8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x6b0094 | 93 |
| expr_187 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b0094 | 94 |
| expr_189 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b0094 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b0098 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6b009c | 97 |
| expr_195 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6b00a8 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b00a8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b00a8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100000f8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x6b00a8 | 101 |
| expr_203 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b00a8 | 102 |
| expr_205 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100002a0, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b00a8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b00ac | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6b00b0 | 105 |
| expr_211 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | load | 0x6b00bc | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b00bc | 107 |
| expr_215 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b00bc | 108 |
| expr_217 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000108, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x6b00bc | 109 |
| expr_219 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b00bc | 110 |
| expr_221 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002b8, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b00bc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b00c0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x6b00c4 | 113 |
| expr_227 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6b00d0 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b00d0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b00d0 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000118, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x6b00d0 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b00d0 | 118 |
| expr_237 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002d0, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b00d0 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b00d4 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6b00d8 | 121 |
| expr_243 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6b00e4 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b00e4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b00e4 | 124 |
| expr_249 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000128, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x6b00e4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b00e4 | 126 |
| expr_253 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b00e4 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b00e8 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x6b00ec | 129 |
| expr_259 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | load | 0x6b00f8 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b00f8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b00f8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000138, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x6b00f8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b00f8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000300, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b00f8 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000408, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b00fc | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6b0100 | 137 |
| expr_275 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6b010c | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b010c | 139 |
| expr_279 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b010c | 140 |
| expr_281 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000148, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x6b010c | 141 |
| expr_283 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b010c | 142 |
| expr_285 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000318, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b010c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000418, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b0110 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6b0114 | 145 |
| expr_291 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b0118 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e4, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x6b011c | 147 |
| expr_295 | ExprNode | None (ram, 0x6b0168, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b0120 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e0, 2) | — | — |
| stmt_298 | StmtNode | branch | 0x6b0124 | 149 |
| expr_299 | ExprNode | None (ram, 0x6b0174, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | call | 0x6b0128 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b0128 | 151 |
| expr_303 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x131, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b013c | 152 |
| expr_305 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b0140 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b0144 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b0148 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b014c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b0150 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_316 | StmtNode | call | 0x6b0160 | 158 |
| expr_317 | ExprNode | None (ram, 0x6b0ad0, 8), (register, 0x4008, 8), (register, 0x4098, 8), (regis... | — | — |
| stmt_318 | StmtNode | branch | 0x6b0164 | 159 |
| expr_319 | ExprNode | None (ram, 0x6b0174, 1) | — | — |
| stmt_320 | StmtNode | call | 0x6b0170 | 160 |
| expr_321 | ExprNode | None (ram, 0x6b160c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (regis... | — | — |
| stmt_322 | StmtNode | assignment | 0x6b017c | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | return | 0x6b0184 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6affc8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 1 | 0x6affc8 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6affc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6affc8 | (unique, 0x10000498, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000498, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x6affd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6affd0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6affd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6affd4 | (unique, 0x10000168, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6affd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6affd8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x6affdc | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6affe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6affe0 | (unique, 0x10000178, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6affe0 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6affe0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000330, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6affe4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x6affe8 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6affec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6affec | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6affec | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6affec | (unique, 0xc200, 8) = ptradd((unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6afff0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 22 | 0x6afff4 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6afff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6afff8 | (unique, 0x10000198, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000198, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6afff8 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6afff8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6afffc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 28 | 0x6b0000 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6b0004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6b0004 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6b0004 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x10000360, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6b0004 | (unique, 0xc200, 8) = ptradd((unique, 0x10000360, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000360, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6b0008 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 34 | 0x6b000c | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6b0010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6b0010 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6b0010 | (unique, 0x10000370, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0x10000370, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6b0010 | (unique, 0xc200, 8) = ptradd((unique, 0x10000370, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000370, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6b0014 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 40 | 0x6b0018 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6b001c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6b001c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001c8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6b001c | (unique, 0x10000380, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x8, 8)) | (unique, 0x10000380, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6b001c | (unique, 0xc200, 8) = ptradd((unique, 0x10000380, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000380, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6b0020 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 46 | 0x6b0024 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6b0028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6b0028 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6b0028 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6b0028 | (unique, 0xc200, 8) = ptradd((unique, 0x10000390, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6b002c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 52 | 0x6b0030 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6b0034 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 54 | 0x6b0034 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 55 | 0x6b0034 | (unique, 0x100004a0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004a0, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x6b003c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x6b003c | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x83, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x83, 4) | inferred |
| 58 | 0x6b0040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6b0040 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b0040 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x540, 8) | inferred |
| 61 | 0x6b004c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6b004c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 63 | 0x6b004c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 64 | 0x6b0058 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 65 | 0x6b0058 | (register, 0x4040, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4040, 8) | (unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 66 | 0x6b005c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x6b0060 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6b0068 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 69 | 0x6b0068 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x9b, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x9b, 4) | inferred |
| 70 | 0x6b006c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6b006c | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6b006c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x540, 8) | inferred |
| 73 | 0x6b0074 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x6b0074 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 75 | 0x6b0074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 76 | 0x6b0074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x6b0074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x6b0074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 79 | 0x6b0074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 80 | 0x6b0074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x6b0074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 82 | 0x6b0074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 83 | 0x6b0080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6b0080 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 85 | 0x6b0080 | (unique, 0x10000268, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000268, 8) | (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 86 | 0x6b0080 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x10, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6b0080 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6b0084 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 89 | 0x6b0088 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 90 | 0x6b0094 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6b0094 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 92 | 0x6b0094 | (unique, 0x10000280, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000280, 8) | (unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 93 | 0x6b0094 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x10, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6b0094 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6b0094 | (unique, 0xc200, 8) = ptradd((unique, 0x100003b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6b0098 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 97 | 0x6b009c | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 98 | 0x6b00a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6b00a8 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 100 | 0x6b00a8 | (unique, 0x10000298, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 101 | 0x6b00a8 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6b00a8 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x8, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100002a0, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6b00a8 | (unique, 0xc200, 8) = ptradd((unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6b00ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 105 | 0x6b00b0 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 106 | 0x6b00bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x6b00bc | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 108 | 0x6b00bc | (unique, 0x100002b0, 8) = ptradd((unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 109 | 0x6b00bc | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x10, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x10, 8) | inferred |
| 110 | 0x6b00bc | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x8, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100002b8, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6b00bc | (unique, 0xc200, 8) = ptradd((unique, 0x100003d8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6b00c0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 113 | 0x6b00c4 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 114 | 0x6b00d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6b00d0 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 116 | 0x6b00d0 | (unique, 0x100002c8, 8) = ptradd((unique, 0x10000118, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000118, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 117 | 0x6b00d0 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x10, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x10, 8) | inferred |
| 118 | 0x6b00d0 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x8, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002d0, 8), (const, 0x8, 8) | inferred |
| 119 | 0x6b00d0 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6b00d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 121 | 0x6b00d8 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 122 | 0x6b00e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6b00e4 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 124 | 0x6b00e4 | (unique, 0x100002e0, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 125 | 0x6b00e4 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x10, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x10, 8) | inferred |
| 126 | 0x6b00e4 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6b00e4 | (unique, 0xc200, 8) = ptradd((unique, 0x100003f8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6b00e8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 129 | 0x6b00ec | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 130 | 0x6b00f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6b00f8 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 132 | 0x6b00f8 | (unique, 0x100002f8, 8) = ptradd((unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 133 | 0x6b00f8 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x10, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x10, 8) | inferred |
| 134 | 0x6b00f8 | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6b00f8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000408, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000408, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6b00fc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4098, 8) | inferred |
| 137 | 0x6b0100 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 138 | 0x6b010c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x6b010c | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 140 | 0x6b010c | (unique, 0x10000310, 8) = ptradd((unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 141 | 0x6b010c | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x10, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x10, 8) | inferred |
| 142 | 0x6b010c | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6b010c | (unique, 0xc200, 8) = ptradd((unique, 0x10000418, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000418, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 144 | 0x6b0110 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 145 | 0x6b0114 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6b0118 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x5e4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e4, 2) | inferred |
| 147 | 0x6b011c | if ((register, 0x108, 1)) goto (ram, 0x6b0168, 1) |  | (ram, 0x6b0168, 1), (register, 0x108, 1) | inferred |
| 148 | 0x6b0120 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x5e0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e0, 2) | inferred |
| 149 | 0x6b0124 | if ((register, 0x108, 1)) goto (ram, 0x6b0174, 1) |  | (ram, 0x6b0174, 1), (register, 0x108, 1) | inferred |
| 150 | 0x6b0128 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 151 | 0x6b0128 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x131, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x131, 4) | inferred |
| 152 | 0x6b013c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 153 | 0x6b0140 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 154 | 0x6b0144 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 155 | 0x6b0148 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 156 | 0x6b014c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 157 | 0x6b0150 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 158 | 0x6b0160 | (ram, 0x6b0ad0, 8)((register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4010, 8), (unique, 0x22f00, 4), (const, 0x3e8, 4)) |  | (ram, 0x6b0ad0, 8), (register, 0x4008, 8), (register, 0x4098, 8), (... | inferred |
| 159 | 0x6b0164 | branch((ram, 0x6b0174, 1)) |  | (ram, 0x6b0174, 1) | inferred |
| 160 | 0x6b0170 | (ram, 0x6b160c, 8)((register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4010, 8)) |  | (ram, 0x6b160c, 8), (register, 0x4008, 8), (register, 0x4098, 8), (... | inferred |
| 161 | 0x6b017c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x6b0184 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6affb8\n0x6affd0"]
    BB1["Block 1\n0x6affd4\n0x6affdc"]
    BB2["Block 2\n0x6affe0\n0x6affe8"]
    BB3["Block 3\n0x6affec\n0x6afff4"]
    BB4["Block 4\n0x6afff8\n0x6b0000"]
    BB5["Block 5\n0x6b0004\n0x6b000c"]
    BB6["Block 6\n0x6b0010\n0x6b0018"]
    BB7["Block 7\n0x6b001c\n0x6b0024"]
    BB8["Block 8\n0x6b0028\n0x6b0030"]
    BB9["Block 9\n0x6b0034\n0x6b0060"]
    BB10["Block 10\n0x6b0064\n0x6b0088"]
    BB11["Block 11\n0x6b008c\n0x6b009c"]
    BB12["Block 12\n0x6b00a0\n0x6b00b0"]
    BB13["Block 13\n0x6b00b4\n0x6b00c4"]
    BB14["Block 14\n0x6b00c8\n0x6b00d8"]
    BB15["Block 15\n0x6b00dc\n0x6b00ec"]
    BB16["Block 16\n0x6b00f0\n0x6b0100"]
    BB17["Block 17\n0x6b0104\n0x6b0114"]
    BB18["Block 18\n0x6b0118\n0x6b011c"]
    BB19["Block 19\n0x6b0168\n0x6b0170"]
    BB20["Block 20\n0x6b0120\n0x6b0124"]
    BB21["Block 21\n0x6b0128\n0x6b0164"]
    BB22["Block 22\n0x6b0174\n0x6b0184"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6affb8 | 0x6affd0 | 0 | 2 |
| 1 | 0x6affd4 | 0x6affdc | 1 | 2 |
| 2 | 0x6affe0 | 0x6affe8 | 1 | 2 |
| 3 | 0x6affec | 0x6afff4 | 1 | 2 |
| 4 | 0x6afff8 | 0x6b0000 | 1 | 2 |
| 5 | 0x6b0004 | 0x6b000c | 1 | 2 |
| 6 | 0x6b0010 | 0x6b0018 | 1 | 2 |
| 7 | 0x6b001c | 0x6b0024 | 1 | 2 |
| 8 | 0x6b0028 | 0x6b0030 | 1 | 2 |
| 9 | 0x6b0034 | 0x6b0060 | 1 | 2 |
| 10 | 0x6b0064 | 0x6b0088 | 1 | 2 |
| 11 | 0x6b008c | 0x6b009c | 1 | 2 |
| 12 | 0x6b00a0 | 0x6b00b0 | 1 | 2 |
| 13 | 0x6b00b4 | 0x6b00c4 | 1 | 2 |
| 14 | 0x6b00c8 | 0x6b00d8 | 1 | 2 |
| 15 | 0x6b00dc | 0x6b00ec | 1 | 2 |
| 16 | 0x6b00f0 | 0x6b0100 | 1 | 2 |
| 17 | 0x6b0104 | 0x6b0114 | 1 | 2 |
| 18 | 0x6b0118 | 0x6b011c | 1 | 2 |
| 19 | 0x6b0168 | 0x6b0170 | 1 | 1 |
| 20 | 0x6b0120 | 0x6b0124 | 1 | 2 |
| 21 | 0x6b0128 | 0x6b0164 | 1 | 1 |
| 22 | 0x6b0174 | 0x6b0184 | 21 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6affb8\n0x6affd3"]
    BB1["Block 1\n0x6affd4\n0x6affdf"]
    BB2["Block 2\n0x6affe0\n0x6affeb"]
    BB3["Block 3\n0x6affec\n0x6afff7"]
    BB4["Block 4\n0x6afff8\n0x6b0003"]
    BB5["Block 5\n0x6b0004\n0x6b000f"]
    BB6["Block 6\n0x6b0010\n0x6b001b"]
    BB7["Block 7\n0x6b001c\n0x6b0027"]
    BB8["Block 8\n0x6b0028\n0x6b0033"]
    BB9["Block 9\n0x6b0034\n0x6b0063"]
    BB10["Block 10\n0x6b0064\n0x6b008b"]
    BB11["Block 11\n0x6b008c\n0x6b009f"]
    BB12["Block 12\n0x6b00a0\n0x6b00b3"]
    BB13["Block 13\n0x6b00b4\n0x6b00c7"]
    BB14["Block 14\n0x6b00c8\n0x6b00db"]
    BB15["Block 15\n0x6b00dc\n0x6b00ef"]
    BB16["Block 16\n0x6b00f0\n0x6b0103"]
    BB17["Block 17\n0x6b0104\n0x6b0117"]
    BB18["Block 18\n0x6b0118\n0x6b011f"]
    BB19["Block 19\n0x6b0120\n0x6b0127"]
    BB20["Block 20\n0x6b0128\n0x6b0167"]
    BB21["Block 21\n0x6b0168\n0x6b0173"]
    BB22["Block 22\n0x6b0174\n0x6b0187"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6affb8 | 0x6affd3 | 7 |
| 1 | 0x6affd4 | 0x6affdf | 3 |
| 2 | 0x6affe0 | 0x6affeb | 3 |
| 3 | 0x6affec | 0x6afff7 | 3 |
| 4 | 0x6afff8 | 0x6b0003 | 3 |
| 5 | 0x6b0004 | 0x6b000f | 3 |
| 6 | 0x6b0010 | 0x6b001b | 3 |
| 7 | 0x6b001c | 0x6b0027 | 3 |
| 8 | 0x6b0028 | 0x6b0033 | 3 |
| 9 | 0x6b0034 | 0x6b0063 | 12 |
| 10 | 0x6b0064 | 0x6b008b | 10 |
| 11 | 0x6b008c | 0x6b009f | 5 |
| 12 | 0x6b00a0 | 0x6b00b3 | 5 |
| 13 | 0x6b00b4 | 0x6b00c7 | 5 |
| 14 | 0x6b00c8 | 0x6b00db | 5 |
| 15 | 0x6b00dc | 0x6b00ef | 5 |
| 16 | 0x6b00f0 | 0x6b0103 | 5 |
| 17 | 0x6b0104 | 0x6b0117 | 5 |
| 18 | 0x6b0118 | 0x6b011f | 2 |
| 19 | 0x6b0120 | 0x6b0127 | 2 |
| 20 | 0x6b0128 | 0x6b0167 | 16 |
| 21 | 0x6b0168 | 0x6b0173 | 3 |
| 22 | 0x6b0174 | 0x6b0187 | 5 |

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
| 18 | 20 |
| 20 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x6b0ad0, 8) |
| call_arg | callee: (ram, 0x6b160c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseSexyPed["ComputeResponseSexyPed"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseSexyPed
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeResponseSexyPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeResponseSexyPed -->|"call"| FindPlayerPed_callee
    rand_callee["rand"]
    ComputeResponseSexyPed -->|"call"| rand_callee
    ComputeStareResponse_callee["ComputeStareResponse"]
    ComputeResponseSexyPed -->|"call"| ComputeStareResponse_callee
    ComputeHassleSexyPedResponse_callee["ComputeHassleSexyPedResponse"]
    ComputeResponseSexyPed -->|"call"| ComputeHassleSexyPedResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b003c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b0068` | No | Yes | FindPlayerPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b0128` | No | Yes | rand |
| `ComputeStareResponse` | `CGroupEventHandler` | `0x6b0ad0` | `0x6b0160` | No | No |  |
| `ComputeHassleSexyPedResponse` | `CGroupEventHandler` | `0x6b160c` | `0x6b0170` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d608` | — | — | INDIRECTION | No | Yes |
| `0x8e4e08` | — | — | DATA | No | Yes |
| `0x6aebdc` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponseSexyPed | CGroupEventHandler | WRITE | Yes | Yes |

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

