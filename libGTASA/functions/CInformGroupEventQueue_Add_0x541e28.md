# Function: `Add`

> **Qualified Name:** `CInformGroupEventQueue::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541e28` |
| **Signature** | `bool Add(CPed * pPedWhoInformed, CPedGroup * pPedGroup, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CInformGroupEventQueue` |
| **Class** | `CInformGroupEventQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x541e28` .. `0x541feb` |

## Function Metadata

**Comment:**

Events.cpp:438
DWARF DIE: 7ae648
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541e28
 * Qualified namespace: CInformGroupEventQueue
 * Class / struct (namespace): CInformGroupEventQueue
 * Signature: bool Add(CPed * pPedWhoInformed, CPedGroup * pPedGroup, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ComputeResponseTaskType @ 0x541fec | CEventEditableResponse
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CInformGroupEvent * | CInformGroupEvent
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEvent * * | CEvent
 * TYPE: long | long
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:438
   DWARF DIE: 7ae648
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CInformGroupEventQueue::Add(CPed *pPedWhoInformed,CPedGroup *pPedGroup,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  CPlayerPed *pCVar4;
  CInformGroupEvent *ppAddress;
  int iVar5;
  long lVar6;
  CEvent **ppCVar7;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iEmptySlot@[???] */
  lVar6 = -1;
  ppCVar7 = &ms_informGroupEvents[0].m_pEvent;
  iVar5 = -1;
  do {
    if (((CInformGroupEvent *)(ppCVar7 + -2))->m_pPedWhoInformed == pPedWhoInformed) {
      iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent);
      iVar2 = (*(*ppCVar7)->_vptr_CEvent[2])(*ppCVar7);
      if (iVar3 == iVar2) {
        return false;
      }
    }
    else if ((iVar5 == -1) && (iVar5 = -1, *ppCVar7 == (CEvent *)0x0)) {
      iVar5 = (int)lVar6 + 1;
    }
    lVar6 = lVar6 + 1;
    ppCVar7 = ppCVar7 + 4;
  } while (lVar6 < 7);
  if (iVar5 == -1) {
    return false;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 timeToWait@[???] */
  iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent);
  if ((iVar3 == 0x24) || (iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar3 == 0x25)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CEventAcquaintancePed * pEventAcq@[???] */
    CEventEditableResponse::ComputeResponseTaskType((CEventEditableResponse *)pEvent,pPedGroup);
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    bVar1 = CPedGroupMembership::IsMember
                      (&CPedGroups::ms_groups[((pCVar4->super_CPed).m_pPlayerData)->m_PlayerGroup].
                        m_membership,pPedWhoInformed);
    if (bVar1) goto LAB_00541f44;
    if (((pPedWhoInformed->CharCreatedBy == '\x02') ||
        ((*(byte *)(*(long *)&pEvent[1].m_iAccumulatedTime + 0x585) & 1) == 0)) ||
       (*(short *)&pEvent->field_0xe == 200)) {
      iVar3 = 0;
    }
    else {
      iVar3 = 5000;
    }
    ppAddress = ms_informGroupEvents + iVar5;
    ppAddress->m_pPedWhoInformed = pPedWhoInformed;
  }
  else {
LAB_00541f44:
    iVar3 = 0;
    iVar2 = 0;
    ppAddress = ms_informGroupEvents + iVar5;
                    /* Begin: inline void Set(CInformGroupEvent * this, CPed * pPed, CPedGroup *
                       pGroup, CEvent * pEvent, int iTime) */
    ppAddress->m_pPedWhoInformed = pPedWhoInformed;
    if (pPedWhoInformed == (CPed *)0x0) goto LAB_00541fac;
  }
  CEntity::RegisterReference((CEntity *)pPedWhoInformed,(CEntity **)ppAddress);
  iVar2 = iVar3;
LAB_00541fac:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  ppAddress->m_pPedWhoInformedGroup = pPedGroup;
  ppAddress->m_pEvent = pEvent;
  ppAddress->m_informTime = CTimer::m_snTimeInMilliseconds + iVar2;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541e5c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x541e60` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x541e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000092, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x541e64` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x541e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 5 | `0x541e68` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x541e68` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x541e68` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x541e68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x541e68` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x541e68` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x541e68` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 12 | `0x541e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x541e70` | **CBRANCH** | `` | `(ram, 0x541e8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x541e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 15 | `0x541e78` | **CBRANCH** | `` | `(ram, 0x541ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x541e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 17 | `0x541e80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x541e84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x541e84` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x541e84` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x541e84` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x541e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 23 | `0x541e8c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x541e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x541e94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x541e98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x541e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x541e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 29 | `0x541ea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 30 | `0x541ea4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x541eac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x541eac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x541eb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x541eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x541eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 36 | `0x541eb8` | **CBRANCH** | `` | `(ram, 0x541f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x541ebc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x541ebc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x541ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x541ec4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x541ec8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 42 | `0x541ec8` | **CBRANCH** | `` | `(ram, 0x541e68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x541ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 44 | `0x541ed0` | **CBRANCH** | `` | `(ram, 0x541f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x541ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 46 | `0x541ed4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x541edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x541edc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x541ee0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x541ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x541ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 52 | `0x541ee8` | **CBRANCH** | `` | `(ram, 0x541f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x541eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 54 | `0x541eec` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x541ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x541ef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x541ef8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x541ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x541efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 60 | `0x541f00` | **CBRANCH** | `` | `(ram, 0x541f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x541f04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x541f0c` | **CALL** | `` | `(ram, 0x541fec, 8), (unique, 0x100001bf, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x541f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x541f0c` | **CAST** | `(unique, 0x100001bf, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 65 | `0x541f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 66 | `0x541f14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x541f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x541f18` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x541f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x541f28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x541f28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x541f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x541f38` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x541f38` | **PTRADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x541f38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000142, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x541f3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x541f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x541f40` | **CBRANCH** | `` | `(ram, 0x541f68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x541f44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x541f44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x541f48` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x541f4c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x541f50` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x541f50` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x541f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4000, 8)` | Store value to memory address |
| 86 | `0x541f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x541f54` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x541f58` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x541f58` | **CBRANCH** | `` | `(ram, 0x541f9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x541f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x541f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x541f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 93 | `0x541f70` | **CBRANCH** | `` | `(ram, 0x541f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x541f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 95 | `0x541f74` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x541f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x541f74` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 98 | `0x541f78` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0x585, 8)` | Integer addition |
| 99 | `0x541f78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x541f78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 101 | `0x541f7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x541f7c` | **CBRANCH** | `` | `(ram, 0x541f8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x541f7c` | **INT_AND** | `(unique, 0x1000007c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x541f80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 105 | `0x541f80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x541f80` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 107 | `0x541f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 108 | `0x541f88` | **CBRANCH** | `` | `(ram, 0x541fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x541f8c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x541f90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x541f90` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x541f94` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x541f94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x541f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 115 | `0x541f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x541f98` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x541f9c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x541f9c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x541f9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x541fa4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001df, 8), (unique, 0x100001e7, 8)` | Direct function call |
| 121 | `0x541fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x541fa4` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 123 | `0x541fa4` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 124 | `0x541fa8` | **COPY** | `(unique, 0x100001b3, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 125 | `0x541fac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x541fac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001b3, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x541fac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x541fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 129 | `0x541fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 130 | `0x541fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x541fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x541fb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x541fb8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x541fc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4040, 4)` | Integer addition |
| 135 | `0x541fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 136 | `0x541fc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x541fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x541fc8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 139 | `0x541fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 140 | `0x541fe0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 141 | `0x541fe0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 142 | `0x541fe0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x541fe0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 144 | `0x541fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 145 | `0x541fe0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x541fe0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 147 | `0x541fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x541fe4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 149 | `0x541fe8` | **BRANCH** | `` | `(ram, 0x541f90, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 95 | 903 | 808 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 73 | 903 | 830 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 902 | 905 | 3 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 129 | 903 | 774 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 880 | 903 | 23 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 862 | 1174 | 312 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 862 | 1175 | 313 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 863 | 1178 | 315 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 862 | 1197 | 335 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 180 | 1153 | 973 |
| iVar3 | (register, 0x4000, 4) | ? | — | 351 | 367 | 16 |
| iVar3 | (register, 0x4000, 4) | ? | — | 142 | 148 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 161 | 167 | 6 |
| iVar3 | (register, 0x40c8, 4) | ? | — | 920 | 1190 | 270 |
| iVar3 | (register, 0x40c8, 4) | ? | — | 919 | 920 | 1 |
| iVar3 | (register, 0x40c8, 4) | ? | — | 920 | 921 | 1 |
| iVar3 | (register, 0x40c8, 4) | ? | — | 921 | 923 | 2 |
| iVar3 | (register, 0x40c8, 4) | ? | — | 921 | 922 | 1 |
| ppCVar7 | (unique, 0x23700, 8) | ? | — | 890 | 1147 | 257 |
| ppCVar7 | (unique, 0x23700, 8) | ? | — | 890 | 1150 | 260 |
| ppCVar7 | (register, 0x40d8, 8) | ? | — | 81 | 1150 | 1069 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 101 | 887 | 786 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 101 | 887 | 786 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 47 | 887 | 840 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 177 | 232 | 55 |
| pPedWhoInformed | (register, 0x4000, 8) | ? | — | 62 | 1196 | 1134 |
| pEvent | (register, 0x4010, 8) | ? | — | 142 | 1192 | 1050 |
| iVar2 | (unique, 0x100001b3, 4) | ? | — | 925 | 1190 | 265 |
| iVar2 | (register, 0x4000, 4) | ? | — | 362 | 367 | 5 |
| iVar2 | (register, 0x4040, 4) | ? | — | 241 | 925 | 684 |
| iVar2 | (register, 0x4040, 4) | ? | — | 924 | 925 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 201 | 206 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pPedWhoInformed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x40c0, 4) | 0x541e68 | INT_EQUAL@0x541e74, MULTIEQUAL@0x541ebc, MULTIEQUAL@0x541ebc |
| iVar5 | (register, 0x40c0, 4) | 0x541ebc | MULTIEQUAL@0x541e68, INT_EQUAL@0x541ecc, INT_SEXT@0x541f90, INT_SEXT@0x541f44 |
| ppAddress | (register, 0x40b0, 8) | 0x541fac | PTRSUB@0x541fb8, PTRSUB@0x541fb8, PTRSUB@0x541fc4 |
| ppAddress | (register, 0x40b0, 8) | 0x541f9c | CAST@0x541fa4, MULTIEQUAL@0x541fac |
| iVar3 | (register, 0x40c8, 4) | 0x541f9c | COPY@0x541fa8 |
| iVar3 | (register, 0x40c8, 4) | 0x541f90 | MULTIEQUAL@0x541f9c |
| ppCVar7 | (register, 0x40d8, 8) | 0x541e68 | PTRADD@0x541e68, LOAD@0x541e9c, LOAD@0x541e7c, PTRADD@0x541ec4 |
| lVar6 | (register, 0x40d0, 8) | 0x541e68 | SUBPIECE@0x541e84, INT_ADD@0x541ebc |
| iVar2 | (register, 0x4040, 4) | 0x541fac | INT_ADD@0x541fc0 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 93

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541e28 | — |
| block_1 | BlockNode | B1 | 0x541e68 | — |
| block_2 | BlockNode | B2 | 0x541e8c | — |
| block_3 | BlockNode | B3 | 0x541f60 | — |
| block_4 | BlockNode | B4 | 0x541e74 | — |
| block_5 | BlockNode | B5 | 0x541e7c | — |
| block_6 | BlockNode | B6 | 0x541e84 | — |
| block_7 | BlockNode | B7 | 0x541ebc | — |
| block_8 | BlockNode | B8 | 0x541ecc | — |
| block_9 | BlockNode | B9 | 0x541f60 | — |
| block_10 | BlockNode | B10 | 0x541ed4 | — |
| block_11 | BlockNode | B11 | 0x541eec | — |
| block_12 | BlockNode | B12 | 0x541f04 | — |
| block_13 | BlockNode | B13 | 0x541f68 | — |
| block_14 | BlockNode | B14 | 0x541f74 | — |
| block_15 | BlockNode | B15 | 0x541f80 | — |
| block_16 | BlockNode | B16 | 0x541f8c | — |
| block_17 | BlockNode | B17 | 0x541fe4 | — |
| block_18 | BlockNode | B18 | 0x541f90 | — |
| block_19 | BlockNode | B19 | 0x541f44 | — |
| block_20 | BlockNode | B20 | 0x541f9c | — |
| block_21 | BlockNode | B21 | 0x541fac | — |
| stmt_0 | StmtNode | assignment | 0x541e5c | 0 |
| expr_1 | ExprNode | (register, 0x40d0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x541e60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x541e60 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000092, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x541e64 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | load | 0x541e68 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x541e68 | 5 |
| expr_11 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x541e68 | 6 |
| expr_13 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x541e68 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x541e68 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x541e68 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b7, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x541e68 | 10 |
| expr_21 | ExprNode | (unique, 0x10000152, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x541e68 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x541e6c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x541e70 | 13 |
| expr_27 | ExprNode | None (ram, 0x541e8c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x541e74 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x541e78 | 15 |
| expr_31 | ExprNode | None (ram, 0x541ebc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x541e7c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x541e80 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x541e84 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x541e84 | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x541e84 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x541e84 | 21 |
| expr_43 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x541e8c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x541e8c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x541e94 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x541e94 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x541e98 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x541e98 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_56 | StmtNode | load | 0x541e9c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x541ea4 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x541ea4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x541eac | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x541eac | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x541eb0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x541eb0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x541eb4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x541eb8 | 36 |
| expr_73 | ExprNode | None (ram, 0x541f60, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x541ebc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x541ebc | 38 |
| expr_77 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x541ebc | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x541ec4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x541ec8 | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x541ec8 | 42 |
| expr_85 | ExprNode | None (ram, 0x541e68, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x541ecc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x541ed0 | 44 |
| expr_89 | ExprNode | None (ram, 0x541f60, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x541ed4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x541ed4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x541edc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x541edc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x541ee0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x541ee0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x541ee4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x24, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x541ee8 | 52 |
| expr_105 | ExprNode | None (ram, 0x541f04, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x541eec | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x541eec | 54 |
| expr_109 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x541ef4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x541ef4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x541ef8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x541ef8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x541efc | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x25, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x541f00 | 60 |
| expr_121 | ExprNode | None (ram, 0x541f44, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x541f04 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | call | 0x541f0c | 62 |
| expr_125 | ExprNode | None (ram, 0x541fec, 8), (unique, 0x100001bf, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x541f0c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x541f0c | 64 |
| expr_129 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | call | 0x541f14 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x541f14 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_134 | StmtNode | load | 0x541f18 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x541f18 | 68 |
| expr_137 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x541f18 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x540, 8) | — | — |
| stmt_140 | StmtNode | load | 0x541f28 | 70 |
| expr_141 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x541f28 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x541f28 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x541f38 | 73 |
| expr_147 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x541f38 | 74 |
| expr_149 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000009a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x541f38 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000142, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | call | 0x541f3c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x541f3c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x541f40 | 78 |
| expr_157 | ExprNode | None (ram, 0x541f68, 1), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x541f44 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x541f44 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x541f48 | 81 |
| expr_163 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x541f4c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x541f50 | 83 |
| expr_167 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x541f50 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000082, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_170 | StmtNode | store | 0x541f54 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x541f54 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x541f54 | 87 |
| expr_175 | ExprNode | (unique, 0x10000182, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x541f58 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x541f58 | 89 |
| expr_179 | ExprNode | None (ram, 0x541f9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | load | 0x541f68 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x541f68 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x541f6c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x541f70 | 93 |
| expr_187 | ExprNode | None (ram, 0x541f8c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x541f74 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x541f74 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x541f74 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x541f74 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x541f78 | 98 |
| expr_197 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0x585, 8) | — | — |
| stmt_198 | StmtNode | load | 0x541f78 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x541f78 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x541f7c | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007c, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x541f7c | 102 |
| expr_205 | ExprNode | None (ram, 0x541f8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x541f7c | 103 |
| expr_207 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | load | 0x541f80 | 104 |
| expr_209 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x541f80 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0xe, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x541f80 | 106 |
| expr_213 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x541f84 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xc8, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x541f88 | 108 |
| expr_217 | ExprNode | None (ram, 0x541fe4, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x541f8c | 109 |
| expr_219 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x541f90 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x541f90 | 111 |
| expr_223 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x541f94 | 112 |
| expr_225 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x541f94 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_228 | StmtNode | store | 0x541f98 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x541f98 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x541f98 | 116 |
| expr_233 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x541f9c | 117 |
| expr_235 | ExprNode | (register, 0x40b0, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x541f9c | 118 |
| expr_237 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x541f9c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | call | 0x541fa4 | 120 |
| expr_241 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001df, 8), (unique, 0x100001e7, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x541fa4 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x541fa4 | 122 |
| expr_245 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x541fa4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001e7, 8) (register, 0x40b0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x541fa8 | 124 |
| expr_249 | ExprNode | (unique, 0x100001b3, 4) (register, 0x40c8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x541fac | 125 |
| expr_251 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x541fac | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (unique, 0x100001b3, 4), (register, 0x4040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x541fac | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_256 | StmtNode | store | 0x541fb8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | store | 0x541fb8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x541fb8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x541fb8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xea, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x541fb8 | 132 |
| expr_265 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x541fb8 | 133 |
| expr_267 | ExprNode | (unique, 0x74100, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x541fc0 | 134 |
| expr_269 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | store | 0x541fc4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x541fc4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x541fc4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x541fc8 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | return | 0x541fe0 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x541fe0 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x541fe0 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x541fe0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x541fe0 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_288 | StmtNode | return | 0x541fe0 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x541fe0 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x541fe0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | return | 0x541fe0 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x541fe4 | 148 |
| expr_297 | ExprNode | (register, 0x40c8, 4) (const, 0x1388, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x541fe8 | 149 |
| expr_299 | ExprNode | None (ram, 0x541f90, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541e5c | (register, 0x40d0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40d0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x541e60 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 2 | 0x541e60 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000092, 8), (const, 0x10, 8) | inferred |
| 3 | 0x541e64 | (register, 0x40c0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40c0, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x541e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 5 | 0x541e68 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x541e68 | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x541e68 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 8 | 0x541e68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 9 | 0x541e68 | (unique, 0x100001b7, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x100001b7, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 10 | 0x541e68 | (unique, 0x10000152, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x541e68 | (unique, 0xcb00, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b7, 8) | inferred |
| 12 | 0x541e6c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x541e70 | if ((register, 0x108, 1)) goto (ram, 0x541e8c, 1) |  | (ram, 0x541e8c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x541e74 | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x541e78 | if ((register, 0x108, 1)) goto (ram, 0x541ebc, 1) |  | (ram, 0x541ebc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x541e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 17 | 0x541e80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x541e84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x541e84 | (unique, 0x3c500, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 20 | 0x541e84 | (register, 0x40c8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40c8, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x541e84 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 22 | 0x541e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 23 | 0x541e8c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x541e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x541e94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x541e98 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x541e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 28 | 0x541e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 29 | 0x541ea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 30 | 0x541ea4 | (unique, 0x10000162, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x541eac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x541eac | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x541eb0 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x541eb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16a, 4) | inferred |
| 35 | 0x541eb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x541eb8 | if ((register, 0x108, 1)) goto (ram, 0x541f60, 1) |  | (ram, 0x541f60, 1), (register, 0x108, 1) | inferred |
| 37 | 0x541ebc | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 38 | 0x541ebc | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c8, 4), (unique, 0x3c500, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c8, 4)... | inferred |
| 39 | 0x541ebc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 40 | 0x541ec4 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 41 | 0x541ec8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 42 | 0x541ec8 | if ((unique, 0x2400, 1)) goto (ram, 0x541e68, 1) |  | (ram, 0x541e68, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x541ecc | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x541ed0 | if ((register, 0x108, 1)) goto (ram, 0x541f60, 1) |  | (ram, 0x541f60, 1), (register, 0x108, 1) | inferred |
| 45 | 0x541ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 46 | 0x541ed4 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x541edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x541edc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 49 | 0x541ee0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 50 | 0x541ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 51 | 0x541ee4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x24, 4) | inferred |
| 52 | 0x541ee8 | if ((register, 0x108, 1)) goto (ram, 0x541f04, 1) |  | (ram, 0x541f04, 1), (register, 0x108, 1) | inferred |
| 53 | 0x541eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 54 | 0x541eec | (unique, 0x100000d2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x541ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x541ef4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 57 | 0x541ef8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 58 | 0x541ef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 59 | 0x541efc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x25, 4) | inferred |
| 60 | 0x541f00 | if ((register, 0x108, 1)) goto (ram, 0x541f44, 1) |  | (ram, 0x541f44, 1), (register, 0x108, 1) | inferred |
| 61 | 0x541f04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 62 | 0x541f0c | (ram, 0x541fec, 8)((unique, 0x100001bf, 8), (register, 0x4008, 8)) |  | (ram, 0x541fec, 8), (unique, 0x100001bf, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x541f0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 64 | 0x541f0c | (unique, 0x100001bf, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001bf, 8) | (register, 0x4010, 8) | inferred |
| 65 | 0x541f14 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 66 | 0x541f14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 67 | 0x541f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x541f18 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x541f18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x540, 8) | inferred |
| 70 | 0x541f28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x541f28 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x541f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 73 | 0x541f38 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 74 | 0x541f38 | (unique, 0x10000142, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 75 | 0x541f38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000142, 8), (const, 0x10, 8) | inferred |
| 76 | 0x541f3c | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x541f3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 78 | 0x541f40 | if ((register, 0x4000, 1)) goto (ram, 0x541f68, 1) |  | (ram, 0x541f68, 1), (register, 0x4000, 1) | inferred |
| 79 | 0x541f44 | (register, 0x4048, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x4048, 8) | (register, 0x40c0, 4) | inferred |
| 80 | 0x541f44 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 81 | 0x541f48 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x541f4c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x541f50 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 84 | 0x541f50 | (unique, 0x24100, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 85 | 0x541f54 | *((unique, 0x10000182, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4000, 8) | exact |
| 86 | 0x541f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 87 | 0x541f54 | (unique, 0x10000182, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 88 | 0x541f58 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x541f58 | if ((unique, 0x31400, 1)) goto (ram, 0x541f9c, 1) |  | (ram, 0x541f9c, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x541f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x541f68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 92 | 0x541f6c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 93 | 0x541f70 | if ((register, 0x108, 1)) goto (ram, 0x541f8c, 1) |  | (ram, 0x541f8c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x541f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 95 | 0x541f74 | (unique, 0x1000010a, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000010a, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 96 | 0x541f74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 97 | 0x541f74 | (unique, 0x100001c7, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001c7, 8) | (unique, 0xc200, 8) | inferred |
| 98 | 0x541f78 | (unique, 0x100001cf, 8) = (register, 0x4040, 8) + (const, 0x585, 8) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0x585, 8) | exact |
| 99 | 0x541f78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x541f78 | (unique, 0xbc00, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cf, 8) | inferred |
| 101 | 0x541f7c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007c, 1), (const, 0x0, 1) | inferred |
| 102 | 0x541f7c | if ((unique, 0x30c00, 1)) goto (ram, 0x541f8c, 1) |  | (ram, 0x541f8c, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x541f7c | (unique, 0x1000007c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 104 | 0x541f80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 105 | 0x541f80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0xe, 8) | inferred |
| 106 | 0x541f80 | (unique, 0x100001d7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d7, 8) | (unique, 0xbe00, 8) | inferred |
| 107 | 0x541f84 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xc8, 2) | inferred |
| 108 | 0x541f88 | if ((register, 0x108, 1)) goto (ram, 0x541fe4, 1) |  | (ram, 0x541fe4, 1), (register, 0x108, 1) | inferred |
| 109 | 0x541f8c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x541f90 | (register, 0x4040, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x4040, 8) | (register, 0x40c0, 4) | inferred |
| 111 | 0x541f90 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 112 | 0x541f94 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 113 | 0x541f94 | (unique, 0x24100, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 114 | 0x541f98 | *((unique, 0x1000018a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x4000, 8) | exact |
| 115 | 0x541f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 116 | 0x541f98 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 117 | 0x541f9c | (register, 0x40b0, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 118 | 0x541f9c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 119 | 0x541f9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 120 | 0x541fa4 | (ram, 0x325aa0, 8)((unique, 0x100001df, 8), (unique, 0x100001e7, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001df, 8), (unique, 0x100001e7, 8) | inferred |
| 121 | 0x541fa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 122 | 0x541fa4 | (unique, 0x100001df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x541fa4 | (unique, 0x100001e7, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001e7, 8) | (register, 0x40b0, 8) | inferred |
| 124 | 0x541fa8 | (unique, 0x100001b3, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100001b3, 4) | (register, 0x40c8, 4) | inferred |
| 125 | 0x541fac | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 126 | 0x541fac | (register, 0x4040, 4) = phi((unique, 0x100001b3, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100001b3, 4), (register, 0x4040, 4) | inferred |
| 127 | 0x541fac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 128 | 0x541fb8 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 129 | 0x541fb8 | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 130 | 0x541fb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 131 | 0x541fb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 132 | 0x541fb8 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 133 | 0x541fb8 | (unique, 0x74100, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 134 | 0x541fc0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4040, 4) | exact |
| 135 | 0x541fc4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 136 | 0x541fc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 137 | 0x541fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 138 | 0x541fc8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 139 | 0x541fe0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 140 | 0x541fe0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 141 | 0x541fe0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 142 | 0x541fe0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x541fe0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 144 | 0x541fe0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 145 | 0x541fe0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x541fe0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 147 | 0x541fe0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x541fe4 | (register, 0x40c8, 4) = copy((const, 0x1388, 4)) | (register, 0x40c8, 4) | (const, 0x1388, 4) | inferred |
| 149 | 0x541fe8 | branch((ram, 0x541f90, 1)) |  | (ram, 0x541f90, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x541e28\n0x541e64"]
    BB1["Block 1\n0x541e68\n0x541e70"]
    BB2["Block 2\n0x541e8c\n0x541eb8"]
    BB3["Block 3\n0x541f60\n0x541fe0"]
    BB4["Block 4\n0x541e74\n0x541e78"]
    BB5["Block 5\n0x541e7c\n0x541e84"]
    BB6["Block 6\n0x541e84\n0x541e84"]
    BB7["Block 7\n0x541ebc\n0x541ec8"]
    BB8["Block 8\n0x541ecc\n0x541ed0"]
    BB9["Block 9\n0x541f60\n0x541fe0"]
    BB10["Block 10\n0x541ed4\n0x541ee8"]
    BB11["Block 11\n0x541eec\n0x541f00"]
    BB12["Block 12\n0x541f04\n0x541f40"]
    BB13["Block 13\n0x541f68\n0x541f70"]
    BB14["Block 14\n0x541f74\n0x541f7c"]
    BB15["Block 15\n0x541f80\n0x541f88"]
    BB16["Block 16\n0x541f8c\n0x541f8c"]
    BB17["Block 17\n0x541fe4\n0x541fe8"]
    BB18["Block 18\n0x541f90\n0x541f98"]
    BB19["Block 19\n0x541f44\n0x541f58"]
    BB20["Block 20\n0x541f9c\n0x541fa8"]
    BB21["Block 21\n0x541fac\n0x541fe0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541e28 | 0x541e64 | 0 | 1 |
| 1 | 0x541e68 | 0x541e70 | 2 | 2 |
| 2 | 0x541e8c | 0x541eb8 | 1 | 2 |
| 3 | 0x541f60 | 0x541fe0 | 1 | 0 |
| 4 | 0x541e74 | 0x541e78 | 1 | 2 |
| 5 | 0x541e7c | 0x541e84 | 1 | 2 |
| 6 | 0x541e84 | 0x541e84 | 1 | 1 |
| 7 | 0x541ebc | 0x541ec8 | 4 | 2 |
| 8 | 0x541ecc | 0x541ed0 | 1 | 2 |
| 9 | 0x541f60 | 0x541fe0 | 1 | 0 |
| 10 | 0x541ed4 | 0x541ee8 | 1 | 2 |
| 11 | 0x541eec | 0x541f00 | 1 | 2 |
| 12 | 0x541f04 | 0x541f40 | 2 | 2 |
| 13 | 0x541f68 | 0x541f70 | 1 | 2 |
| 14 | 0x541f74 | 0x541f7c | 1 | 2 |
| 15 | 0x541f80 | 0x541f88 | 1 | 2 |
| 16 | 0x541f8c | 0x541f8c | 3 | 1 |
| 17 | 0x541fe4 | 0x541fe8 | 1 | 1 |
| 18 | 0x541f90 | 0x541f98 | 2 | 1 |
| 19 | 0x541f44 | 0x541f58 | 2 | 2 |
| 20 | 0x541f9c | 0x541fa8 | 2 | 1 |
| 21 | 0x541fac | 0x541fe0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x541e28\n0x541e67"]
    BB1["Block 1\n0x541e68\n0x541e73"]
    BB2["Block 2\n0x541e74\n0x541e7b"]
    BB3["Block 3\n0x541e7c\n0x541e8b"]
    BB4["Block 4\n0x541e8c\n0x541ebb"]
    BB5["Block 5\n0x541ebc\n0x541ecb"]
    BB6["Block 6\n0x541ecc\n0x541ed3"]
    BB7["Block 7\n0x541ed4\n0x541eeb"]
    BB8["Block 8\n0x541eec\n0x541f03"]
    BB9["Block 9\n0x541f04\n0x541f43"]
    BB10["Block 10\n0x541f44\n0x541f5b"]
    BB11["Block 11\n0x541f5c\n0x541f5f"]
    BB12["Block 12\n0x541f60\n0x541f67"]
    BB13["Block 13\n0x541f68\n0x541f73"]
    BB14["Block 14\n0x541f74\n0x541f7f"]
    BB15["Block 15\n0x541f80\n0x541f8b"]
    BB16["Block 16\n0x541f8c\n0x541f8f"]
    BB17["Block 17\n0x541f90\n0x541f9b"]
    BB18["Block 18\n0x541f9c\n0x541fab"]
    BB19["Block 19\n0x541fac\n0x541fc7"]
    BB20["Block 20\n0x541fc8\n0x541fe3"]
    BB21["Block 21\n0x541fe4\n0x541feb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541e28 | 0x541e67 | 16 |
| 1 | 0x541e68 | 0x541e73 | 3 |
| 2 | 0x541e74 | 0x541e7b | 2 |
| 3 | 0x541e7c | 0x541e8b | 4 |
| 4 | 0x541e8c | 0x541ebb | 12 |
| 5 | 0x541ebc | 0x541ecb | 4 |
| 6 | 0x541ecc | 0x541ed3 | 2 |
| 7 | 0x541ed4 | 0x541eeb | 6 |
| 8 | 0x541eec | 0x541f03 | 6 |
| 9 | 0x541f04 | 0x541f43 | 16 |
| 10 | 0x541f44 | 0x541f5b | 6 |
| 11 | 0x541f5c | 0x541f5f | 1 |
| 12 | 0x541f60 | 0x541f67 | 2 |
| 13 | 0x541f68 | 0x541f73 | 3 |
| 14 | 0x541f74 | 0x541f7f | 3 |
| 15 | 0x541f80 | 0x541f8b | 3 |
| 16 | 0x541f8c | 0x541f8f | 1 |
| 17 | 0x541f90 | 0x541f9b | 3 |
| 18 | 0x541f9c | 0x541fab | 4 |
| 19 | 0x541fac | 0x541fc7 | 7 |
| 20 | 0x541fc8 | 0x541fe3 | 7 |
| 21 | 0x541fe4 | 0x541feb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 1 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 15 | 17 |
| 13 | 18 |
| 10 | 19 |
| 10 | 20 |
| 10 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pPedWhoInformed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x541fec, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31d530, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    InformGroup_caller["InformGroup"]
    InformGroup_caller --> Add
    None_callee[""]
    Add --->|"indirect"| None_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    ComputeResponseTaskType_callee["ComputeResponseTaskType"]
    Add -->|"call"| ComputeResponseTaskType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Add -->|"call"| FindPlayerPed_callee
    IsMember_callee["IsMember"]
    Add -->|"call"| IsMember_callee
    RegisterReference_callee["RegisterReference"]
    Add -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InformGroup` | `CEventEditableResponse` | `0x5423fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541e98` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x541eb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541ee0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541ef8` | Yes | No |  |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x541fec` | `0x541f0c` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x541f14` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x541f3c` | No | Yes | IsMember |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x541fa4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8740d8` | — | — | INDIRECTION | No | Yes |
| `0x8be9d8` | — | — | DATA | No | Yes |
| `0x542450` | CEventEditableResponse::InformGroup | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CInformGroupEventQueue::Add | CInformGroupEventQueue | WRITE | Yes | Yes |

## Class Context: `CInformGroupEventQueue`

```mermaid
classDiagram
    class CInformGroupEventQueue {
        undefined ?
        Process()
        Init()
        Flush()
        CInformGroupEventQueue()
        ~CInformGroupEventQueue()
    }
    note "No inheritance relations found"
```

