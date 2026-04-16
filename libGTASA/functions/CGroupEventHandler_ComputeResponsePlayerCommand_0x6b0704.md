# Function: `ComputeResponsePlayerCommand`

> **Qualified Name:** `CGroupEventHandler::ComputeResponsePlayerCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0704` |
| **Signature** | `CTaskAllocator * ComputeResponsePlayerCommand(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6b0704` .. `0x6b081b` |

## Function Metadata

**Comment:**

PedGroup.cpp:2582
DWARF DIE: db4a09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0704
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponsePlayerCommand(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeResponseGather @ 0x6b188c | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorPlayerCommandAttack @ 0x31b3a0 | CTaskAllocatorPlayerCommandAttack
 * TYPE: CTaskAllocatorPlayerCommandAttack * | CTaskAllocatorPlayerCommandAttack
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEvent * | CEvent
 * TYPE: ulong | ulong
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskAllocatorPlayerCommandAttack": ignoring overlapping field
   "m_PedTypeToAttack" */
/* PedGroup.cpp:2582
   DWARF DIE: db4a09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponsePlayerCommand
          (CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  bool bVar1;
  int iVar2;
  CTaskAllocatorPlayerCommandAttack *this;
  uint uVar3;
  CPed **ppCVar4;
  CPed *pAttacked;
  ulong uVar5;
  
                    /* Unresolved local var: CEventPlayerCommandToGroup * rEventPlyrCommand@[???]
                       Unresolved local var: int iCommandType@[???]
                       Unresolved local var: CPed * pSourcePed@[???]
                       Unresolved local var: CTaskAllocator * p@[???]
                       Unresolved local var: int iGroupTaskType@[???] */
  iVar2 = *(int *)((long)&rEvent[1]._vptr_CEvent + 4);
  if (iVar2 == 2) {
    ComputeResponseGather(rEvent,pPedGroup,pOriginatorPed);
  }
  else if ((iVar2 == 0) &&
          (pAttacked = *(CPed **)&rEvent[1].m_iAccumulatedTime, pAttacked != (CPed *)0x0)) {
    ppCVar4 = CPedGroups::ms_groups[0].m_membership.m_pMembers + 2;
    uVar5 = 0;
    do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int iOtherGroupID@[???]
                       Unresolved local var: CPedGroup * pOtherGroup@[???]
                       Begin: inline CPedGroup * GetPedsGroup(CPed * pPed) */
      if (CPedGroups::ms_activeGroups[uVar5] != false) {
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
        if (ppCVar4[-2] == pAttacked) {
          if (ppCVar4 == (CPed **)0x28) break;
        }
        else {
                    /* Begin: inline bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */
          if ((((ppCVar4[-1] != pAttacked) && (*ppCVar4 != pAttacked)) && (ppCVar4[1] != pAttacked))
             && (((ppCVar4[2] != pAttacked && (ppCVar4[3] != pAttacked)) &&
                 ((ppCVar4[4] != pAttacked && (ppCVar4[5] != pAttacked)))))) goto LAB_006b07ac;
        }
                    /* Begin: inline int32 GetGroupId(CPedGroup * pPedGroup) */
        if (6 < uVar5) {
          uVar3 = 7;
          if (uVar5 != 7) {
            uVar3 = 0xffffffff;
          }
          uVar5 = (ulong)uVar3;
        }
        goto LAB_006b07ec;
      }
LAB_006b07ac:
      ppCVar4 = ppCVar4 + 0x94;
      bVar1 = (long)uVar5 < 7;
      uVar5 = uVar5 + 1;
    } while (bVar1);
    uVar5 = 0xffffffff;
LAB_006b07ec:
    this = CTaskAllocator::operator_new(0x30);
    CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack
              (this,pAttacked,(Int32)uVar5,pAttacked->m_nPedType);
    return (CTaskAllocator *)this;
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6b0714` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6b0714` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b0714` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x4, 8)` | Integer addition |
| 4 | `0x6b0714` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 5 | `0x6b0714` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 6 | `0x6b0718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x6b071c` | **CBRANCH** | `` | `(ram, 0x6b07c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6b0720` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x6b0720` | **CBRANCH** | `` | `(ram, 0x6b07c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b0724` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 11 | `0x6b0724` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6b0724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b0724` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 14 | `0x6b0728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6b0728` | **CBRANCH** | `` | `(ram, 0x6b07c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b073c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6b0740` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b0740` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000008b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b0740` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b0740` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6b0740` | **COPY** | `(unique, 0x10000133, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 22 | `0x6b0744` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6b0744` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x6b0744` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6b0744` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000133, 8), (unique, 0x1000013b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6b0744` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b0748` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x6b0748` | **CBRANCH** | `` | `(ram, 0x6b07ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b074c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x6b074c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6b0750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 32 | `0x6b0754` | **CBRANCH** | `` | `(ram, 0x6b07cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6b0758` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 34 | `0x6b0758` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6b075c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6b0760` | **CBRANCH** | `` | `(ram, 0x6b07d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6b0764` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 38 | `0x6b0768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6b076c` | **CBRANCH** | `` | `(ram, 0x6b07d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6b0770` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6b0770` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b0774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6b0778` | **CBRANCH** | `` | `(ram, 0x6b07d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b077c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6b077c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6b0780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6b0784` | **CBRANCH** | `` | `(ram, 0x6b07d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6b0788` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6b0788` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6b078c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6b0790` | **CBRANCH** | `` | `(ram, 0x6b07d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6b0794` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6b0794` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6b0798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6b079c` | **CBRANCH** | `` | `(ram, 0x6b07d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6b07a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6b07a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6b07a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 59 | `0x6b07a8` | **CBRANCH** | `` | `(ram, 0x6b07d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6b07b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x6b07b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6b07b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000015b, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 63 | `0x6b07b8` | **CBRANCH** | `` | `(ram, 0x6b0744, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6b07b8` | **COPY** | `(unique, 0x1000013b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x6b07b8` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 66 | `0x6b07c0` | **CALL** | `` | `(ram, 0x6b188c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 67 | `0x6b07cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer equality comparison (==) |
| 68 | `0x6b07d0` | **CBRANCH** | `` | `(ram, 0x6b07e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6b07d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 8), (register, 0x40a0, 8)` | Unsigned integer less-than (<) |
| 70 | `0x6b07d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6b07d8` | **CBRANCH** | `` | `(ram, 0x6b07ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6b07dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 73 | `0x6b07e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6b07e0` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 75 | `0x6b07e0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3cc00, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x6b07e0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6b07e4` | **BRANCH** | `` | `(ram, 0x6b07ec, 1)` | Unconditional jump to target address |
| 78 | `0x6b07e8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 79 | `0x6b07ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6b07f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x30, 8)` | Direct function call |
| 81 | `0x6b07f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6b07f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b0804` | **CALL** | `` | `(ram, 0x31b3a0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (un...` | Direct function call |
| 84 | `0x6b0804` | **SUBPIECE** | `(unique, 0x10000077, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x6b0810` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x6b0810` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 87 | `0x6b0818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x6b0818` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000163, 8)` | Return from current function |
| 89 | `0x6b0818` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 192 | 555 | 363 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 23 | 36 | 13 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 184 | 185 | 1 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 254 | 254 | 0 |
| rEvent | (register, 0x4000, 8) | ? | — | 254 | 538 | 284 |
| uVar5 | (unique, 0x10000133, 8) | ? | — | 474 | 557 | 83 |
| uVar5 | (unique, 0x1000013b, 8) | ? | — | 474 | 558 | 84 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 472 | 494 | 22 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 187 | 472 | 285 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 59 | 562 | 503 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 238 | 472 | 234 |
| pAttacked | (register, 0x4098, 8) | ? | — | 39 | 550 | 511 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 254 | 254 | 0 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 450 | 553 | 103 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 450 | 549 | 99 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 89 | 549 | 460 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 238 | 327 | 89 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 237 | 327 | 90 |
| uVar3 | (register, 0x4040, 4) | ? | — | 327 | 492 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskAllocatorPlayerCommandAttack * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40a0, 8) | 0x6b07ec | SUBPIECE@0x6b0804 |
| uVar5 | (register, 0x40a0, 8) | 0x6b0744 | PTRADD@0x6b0744, INT_LESS@0x6b07d4, INT_NOTEQUAL@0x6b07d4, INT_ADD@0x6b07b0, CAST@0x6b0... |
| ppCVar4 | (register, 0x4040, 8) | 0x6b0744 | PTRADD@0x6b074c, INT_EQUAL@0x6b07cc, PTRADD@0x6b0758, LOAD@0x6b0764, PTRADD@0x6b0770, P... |
| uVar3 | (unique, 0x3cc00, 4) | 0x6b07e0 | INT_ZEXT@0x6b07e0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 63

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0704 | — |
| block_1 | BlockNode | B1 | 0x6b07c0 | — |
| block_2 | BlockNode | B2 | 0x6b0720 | — |
| block_3 | BlockNode | B3 | 0x6b0724 | — |
| block_4 | BlockNode | B4 | 0x6b072c | — |
| block_5 | BlockNode | B5 | 0x6b0744 | — |
| block_6 | BlockNode | B6 | 0x6b074c | — |
| block_7 | BlockNode | B7 | 0x6b07cc | — |
| block_8 | BlockNode | B8 | 0x6b0758 | — |
| block_9 | BlockNode | B9 | 0x6b0764 | — |
| block_10 | BlockNode | B10 | 0x6b0770 | — |
| block_11 | BlockNode | B11 | 0x6b077c | — |
| block_12 | BlockNode | B12 | 0x6b0788 | — |
| block_13 | BlockNode | B13 | 0x6b0794 | — |
| block_14 | BlockNode | B14 | 0x6b07a0 | — |
| block_15 | BlockNode | B15 | 0x6b07d4 | — |
| block_16 | BlockNode | B16 | 0x6b07dc | — |
| block_17 | BlockNode | B17 | 0x6b07e0 | — |
| block_18 | BlockNode | B18 | 0x6b07e0 | — |
| block_19 | BlockNode | B19 | 0x6b07ac | — |
| block_20 | BlockNode | B20 | 0x6b07e8 | — |
| block_21 | BlockNode | B21 | 0x6b07ec | — |
| block_22 | BlockNode | B22 | 0x6b07c4 | — |
| stmt_0 | StmtNode | load | 0x6b0714 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0714 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b0714 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0714 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b0714 | 4 |
| expr_9 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b0714 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b0718 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6b071c | 7 |
| expr_15 | ExprNode | None (ram, 0x6b07c0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0720 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6b0720 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b07c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6b0724 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b0724 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b0724 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b0724 | 13 |
| expr_27 | ExprNode | (unique, 0x10000153, 8) (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b0728 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6b0728 | 15 |
| expr_31 | ExprNode | None (ram, 0x6b07c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b073c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b0740 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b0740 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000008b, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b0740 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b0740 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011b, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b0740 | 21 |
| expr_43 | ExprNode | (unique, 0x10000133, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b0744 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x6b0744 | 23 |
| expr_47 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b0744 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b0744 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b0744 | 26 |
| expr_53 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b0748 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6b0748 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b07ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6b074c | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b074c | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_62 | StmtNode | assignment | 0x6b0750 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6b0754 | 32 |
| expr_65 | ExprNode | None (ram, 0x6b07cc, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6b0758 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b0758 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_70 | StmtNode | assignment | 0x6b075c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6b0760 | 36 |
| expr_73 | ExprNode | None (ram, 0x6b07d4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6b0764 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b0768 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b076c | 39 |
| expr_79 | ExprNode | None (ram, 0x6b07d4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6b0770 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b0770 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b0774 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4098, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6b0778 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b07d4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6b077c | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b077c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b0780 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6b0784 | 47 |
| expr_95 | ExprNode | None (ram, 0x6b07d4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6b0788 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b0788 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b078c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4098, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6b0790 | 51 |
| expr_103 | ExprNode | None (ram, 0x6b07d4, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6b0794 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b0794 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b0798 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6b079c | 55 |
| expr_111 | ExprNode | None (ram, 0x6b07d4, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6b07a0 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b07a0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b07a4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4098, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6b07a8 | 59 |
| expr_119 | ExprNode | None (ram, 0x6b07d4, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b07b0 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b07b4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b07b8 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000015b, 8), (const, 0x7, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6b07b8 | 63 |
| expr_127 | ExprNode | None (ram, 0x6b0744, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b07b8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b07b8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000015b, 8) (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6b07c0 | 66 |
| expr_133 | ExprNode | None (ram, 0x6b188c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_134 | StmtNode | assignment | 0x6b07cc | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6b07d0 | 68 |
| expr_137 | ExprNode | None (ram, 0x6b07e8, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b07d4 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0x6, 8), (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b07d4 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x7, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6b07d8 | 71 |
| expr_143 | ExprNode | None (ram, 0x6b07ec, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b07dc | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6b07e0 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b07e0 | 74 |
| expr_149 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b07e0 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (unique, 0x3cc00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b07e0 | 76 |
| expr_153 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6b07e4 | 77 |
| expr_155 | ExprNode | None (ram, 0x6b07ec, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b07e8 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffff, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b07ec | 79 |
| expr_159 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_160 | StmtNode | call | 0x6b07f0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6b07f4 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b07f4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x720, 8) | — | — |
| stmt_166 | StmtNode | call | 0x6b0804 | 83 |
| expr_167 | ExprNode | None (ram, 0x31b3a0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (uniqu... | — | — |
| stmt_168 | StmtNode | assignment | 0x6b0804 | 84 |
| expr_169 | ExprNode | (unique, 0x10000077, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b0810 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b0810 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | return | 0x6b0818 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x6b0818 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (unique, 0x10000163, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b0818 | 89 |
| expr_179 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6b0714 | (unique, 0x1000009b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6b0714 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b0714 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x4, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x4, 8) | exact |
| 4 | 0x6b0714 | (unique, 0x10000143, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000a3, 8) | inferred |
| 5 | 0x6b0714 | (unique, 0xc000, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8) | inferred |
| 6 | 0x6b0718 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x6b071c | if ((register, 0x108, 1)) goto (ram, 0x6b07c0, 1) |  | (ram, 0x6b07c0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6b0720 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6b0720 | if ((unique, 0x31300, 1)) goto (ram, 0x6b07c4, 1) |  | (ram, 0x6b07c4, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x6b0724 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 11 | 0x6b0724 | (unique, 0x100000b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6b0724 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6b0724 | (unique, 0x10000153, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000153, 8) | (unique, 0xc200, 8) | inferred |
| 14 | 0x6b0728 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b0728 | if ((unique, 0x31600, 1)) goto (ram, 0x6b07c4, 1) |  | (ram, 0x6b07c4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6b073c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6b0740 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 18 | 0x6b0740 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x10, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000008b, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6b0740 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6b0740 | (unique, 0x23700, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011b, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6b0740 | (unique, 0x10000133, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000133, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x6b0744 | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 23 | 0x6b0744 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x6b0744 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x6b0744 | (register, 0x40a0, 8) = phi((unique, 0x10000133, 8), (unique, 0x1000013b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | inferred |
| 26 | 0x6b0744 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 27 | 0x6b0748 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6b0748 | if ((unique, 0x31500, 1)) goto (ram, 0x6b07ac, 1) |  | (ram, 0x6b07ac, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x6b074c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x6b074c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b0750 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x6b0754 | if ((register, 0x108, 1)) goto (ram, 0x6b07cc, 1) |  | (ram, 0x6b07cc, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6b0758 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 34 | 0x6b0758 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6b075c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4098, 8) | inferred |
| 36 | 0x6b0760 | if ((register, 0x108, 1)) goto (ram, 0x6b07d4, 1) |  | (ram, 0x6b07d4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6b0764 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 38 | 0x6b0768 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4098, 8) | inferred |
| 39 | 0x6b076c | if ((register, 0x108, 1)) goto (ram, 0x6b07d4, 1) |  | (ram, 0x6b07d4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6b0770 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6b0770 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b0774 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4098, 8) | inferred |
| 43 | 0x6b0778 | if ((register, 0x108, 1)) goto (ram, 0x6b07d4, 1) |  | (ram, 0x6b07d4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6b077c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6b077c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6b0780 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4098, 8) | inferred |
| 47 | 0x6b0784 | if ((register, 0x108, 1)) goto (ram, 0x6b07d4, 1) |  | (ram, 0x6b07d4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6b0788 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6b0788 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6b078c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4098, 8) | inferred |
| 51 | 0x6b0790 | if ((register, 0x108, 1)) goto (ram, 0x6b07d4, 1) |  | (ram, 0x6b07d4, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6b0794 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6b0794 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6b0798 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4098, 8) | inferred |
| 55 | 0x6b079c | if ((register, 0x108, 1)) goto (ram, 0x6b07d4, 1) |  | (ram, 0x6b07d4, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6b07a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6b07a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6b07a4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4098, 8) | inferred |
| 59 | 0x6b07a8 | if ((register, 0x108, 1)) goto (ram, 0x6b07d4, 1) |  | (ram, 0x6b07d4, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6b07b0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 61 | 0x6b07b4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6b07b8 | (unique, 0x2400, 1) = int_sless((unique, 0x1000015b, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (unique, 0x1000015b, 8), (const, 0x7, 8) | inferred |
| 63 | 0x6b07b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b0744, 1) |  | (ram, 0x6b0744, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x6b07b8 | (unique, 0x1000013b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013b, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x6b07b8 | (unique, 0x1000015b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000015b, 8) | (register, 0x40a0, 8) | inferred |
| 66 | 0x6b07c0 | (ram, 0x6b188c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6b188c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 67 | 0x6b07cc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 68 | 0x6b07d0 | if ((register, 0x108, 1)) goto (ram, 0x6b07e8, 1) |  | (ram, 0x6b07e8, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6b07d4 | (register, 0x105, 1) = int_less((const, 0x6, 8), (register, 0x40a0, 8)) | (register, 0x105, 1) | (const, 0x6, 8), (register, 0x40a0, 8) | inferred |
| 70 | 0x6b07d4 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0x7, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x7, 8) | inferred |
| 71 | 0x6b07d8 | if ((register, 0x105, 1)) goto (ram, 0x6b07ec, 1) |  | (ram, 0x6b07ec, 1), (register, 0x105, 1) | inferred |
| 72 | 0x6b07dc | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 73 | 0x6b07e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6b07e0 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 75 | 0x6b07e0 | (register, 0x40a0, 8) = int_zext((unique, 0x3cc00, 4)) | (register, 0x40a0, 8) | (unique, 0x3cc00, 4) | inferred |
| 76 | 0x6b07e0 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 77 | 0x6b07e4 | branch((ram, 0x6b07ec, 1)) |  | (ram, 0x6b07ec, 1) | inferred |
| 78 | 0x6b07e8 | (register, 0x40a0, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40a0, 8) | (const, 0xffffffff, 8) | inferred |
| 79 | 0x6b07ec | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 80 | 0x6b07f0 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x30, 8) | inferred |
| 81 | 0x6b07f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6b07f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x720, 8) | inferred |
| 83 | 0x6b0804 | (ram, 0x31b3a0, 8)((register, 0x4000, 8), (register, 0x4098, 8), (unique, 0x10000077, 4), (unique, 0x48f00, 4)) |  | (ram, 0x31b3a0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 84 | 0x6b0804 | (unique, 0x10000077, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000077, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 85 | 0x6b0810 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x6b0810 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x6b0818 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x6b0818 | return (unique, 0x10000163, 8) |  | (const, 0x0, 8), (unique, 0x10000163, 8) | inferred |
| 89 | 0x6b0818 | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0704\n0x6b071c"]
    BB1["Block 1\n0x6b07c0\n0x6b07c0"]
    BB2["Block 2\n0x6b0720\n0x6b0720"]
    BB3["Block 3\n0x6b0724\n0x6b0728"]
    BB4["Block 4\n0x6b072c\n0x6b0740"]
    BB5["Block 5\n0x6b0744\n0x6b0748"]
    BB6["Block 6\n0x6b074c\n0x6b0754"]
    BB7["Block 7\n0x6b07cc\n0x6b07d0"]
    BB8["Block 8\n0x6b0758\n0x6b0760"]
    BB9["Block 9\n0x6b0764\n0x6b076c"]
    BB10["Block 10\n0x6b0770\n0x6b0778"]
    BB11["Block 11\n0x6b077c\n0x6b0784"]
    BB12["Block 12\n0x6b0788\n0x6b0790"]
    BB13["Block 13\n0x6b0794\n0x6b079c"]
    BB14["Block 14\n0x6b07a0\n0x6b07a8"]
    BB15["Block 15\n0x6b07d4\n0x6b07d8"]
    BB16["Block 16\n0x6b07dc\n0x6b07e0"]
    BB17["Block 17\n0x6b07e0\n0x6b07e0"]
    BB18["Block 18\n0x6b07e0\n0x6b07e4"]
    BB19["Block 19\n0x6b07ac\n0x6b07b8"]
    BB20["Block 20\n0x6b07e8\n0x6b07e8"]
    BB21["Block 21\n0x6b07ec\n0x6b0818"]
    BB22["Block 22\n0x6b07c4\n0x6b0818"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB5
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0704 | 0x6b071c | 0 | 2 |
| 1 | 0x6b07c0 | 0x6b07c0 | 1 | 1 |
| 2 | 0x6b0720 | 0x6b0720 | 1 | 2 |
| 3 | 0x6b0724 | 0x6b0728 | 1 | 2 |
| 4 | 0x6b072c | 0x6b0740 | 1 | 1 |
| 5 | 0x6b0744 | 0x6b0748 | 2 | 2 |
| 6 | 0x6b074c | 0x6b0754 | 1 | 2 |
| 7 | 0x6b07cc | 0x6b07d0 | 1 | 2 |
| 8 | 0x6b0758 | 0x6b0760 | 1 | 2 |
| 9 | 0x6b0764 | 0x6b076c | 1 | 2 |
| 10 | 0x6b0770 | 0x6b0778 | 1 | 2 |
| 11 | 0x6b077c | 0x6b0784 | 1 | 2 |
| 12 | 0x6b0788 | 0x6b0790 | 1 | 2 |
| 13 | 0x6b0794 | 0x6b079c | 1 | 2 |
| 14 | 0x6b07a0 | 0x6b07a8 | 1 | 2 |
| 15 | 0x6b07d4 | 0x6b07d8 | 8 | 2 |
| 16 | 0x6b07dc | 0x6b07e0 | 1 | 2 |
| 17 | 0x6b07e0 | 0x6b07e0 | 1 | 1 |
| 18 | 0x6b07e0 | 0x6b07e4 | 2 | 1 |
| 19 | 0x6b07ac | 0x6b07b8 | 2 | 2 |
| 20 | 0x6b07e8 | 0x6b07e8 | 2 | 1 |
| 21 | 0x6b07ec | 0x6b0818 | 3 | 0 |
| 22 | 0x6b07c4 | 0x6b0818 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0704\n0x6b071f"]
    BB1["Block 1\n0x6b0720\n0x6b0723"]
    BB2["Block 2\n0x6b0724\n0x6b072b"]
    BB3["Block 3\n0x6b072c\n0x6b0743"]
    BB4["Block 4\n0x6b0744\n0x6b074b"]
    BB5["Block 5\n0x6b074c\n0x6b0757"]
    BB6["Block 6\n0x6b0758\n0x6b0763"]
    BB7["Block 7\n0x6b0764\n0x6b076f"]
    BB8["Block 8\n0x6b0770\n0x6b077b"]
    BB9["Block 9\n0x6b077c\n0x6b0787"]
    BB10["Block 10\n0x6b0788\n0x6b0793"]
    BB11["Block 11\n0x6b0794\n0x6b079f"]
    BB12["Block 12\n0x6b07a0\n0x6b07ab"]
    BB13["Block 13\n0x6b07ac\n0x6b07bb"]
    BB14["Block 14\n0x6b07bc\n0x6b07bf"]
    BB15["Block 15\n0x6b07c0\n0x6b07c3"]
    BB16["Block 16\n0x6b07c4\n0x6b07cb"]
    BB17["Block 17\n0x6b07cc\n0x6b07d3"]
    BB18["Block 18\n0x6b07d4\n0x6b07db"]
    BB19["Block 19\n0x6b07dc\n0x6b07e7"]
    BB20["Block 20\n0x6b07e8\n0x6b07eb"]
    BB21["Block 21\n0x6b07ec\n0x6b0807"]
    BB22["Block 22\n0x6b0808\n0x6b081b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0704 | 0x6b071f | 7 |
| 1 | 0x6b0720 | 0x6b0723 | 1 |
| 2 | 0x6b0724 | 0x6b072b | 2 |
| 3 | 0x6b072c | 0x6b0743 | 6 |
| 4 | 0x6b0744 | 0x6b074b | 2 |
| 5 | 0x6b074c | 0x6b0757 | 3 |
| 6 | 0x6b0758 | 0x6b0763 | 3 |
| 7 | 0x6b0764 | 0x6b076f | 3 |
| 8 | 0x6b0770 | 0x6b077b | 3 |
| 9 | 0x6b077c | 0x6b0787 | 3 |
| 10 | 0x6b0788 | 0x6b0793 | 3 |
| 11 | 0x6b0794 | 0x6b079f | 3 |
| 12 | 0x6b07a0 | 0x6b07ab | 3 |
| 13 | 0x6b07ac | 0x6b07bb | 4 |
| 14 | 0x6b07bc | 0x6b07bf | 1 |
| 15 | 0x6b07c0 | 0x6b07c3 | 1 |
| 16 | 0x6b07c4 | 0x6b07cb | 2 |
| 17 | 0x6b07cc | 0x6b07d3 | 2 |
| 18 | 0x6b07d4 | 0x6b07db | 2 |
| 19 | 0x6b07dc | 0x6b07e7 | 3 |
| 20 | 0x6b07e8 | 0x6b07eb | 1 |
| 21 | 0x6b07ec | 0x6b0807 | 7 |
| 22 | 0x6b0808 | 0x6b081b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
| 5 | 19 |
| 5 | 20 |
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
| call_arg | callee: (ram, 0x6b188c, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x31b3a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000163 |

## Call Graph

```mermaid
flowchart LR
    ComputeResponsePlayerCommand["ComputeResponsePlayerCommand"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponsePlayerCommand
    ComputeResponseGather_callee["ComputeResponseGather"]
    ComputeResponsePlayerCommand -->|"call"| ComputeResponseGather_callee
    operator_new_callee["operator_new"]
    ComputeResponsePlayerCommand -->|"call"| operator_new_callee
    CTaskAllocatorPlayerCommandAttack_callee["CTaskAllocatorPlayerCommandAttack"]
    ComputeResponsePlayerCommand -->|"call"| CTaskAllocatorPlayerCommandAttack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeResponseGather` | `CGroupEventHandler` | `0x6b188c` | `0x6b07c0` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6b07f0` | No | Yes | operator_new |
| `CTaskAllocatorPlayerCommandAttack` | `CTaskAllocatorPlayerCommandAttack` | `0x31b3a0` | `0x6b0804` | No | Yes | CTaskAllocatorPlayerCommandAttack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d638` | — | — | INDIRECTION | No | Yes |
| `0x8e4ee0` | — | — | DATA | No | Yes |
| `0x6aeb6c` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponsePlayerCommand | CGroupEventHandler | WRITE | Yes | Yes |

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

