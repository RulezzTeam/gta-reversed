# Function: `TellGroupToStartFollowingPlayer`

> **Qualified Name:** `CPlayerPed::TellGroupToStartFollowingPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c1d34` |
| **Signature** | `void TellGroupToStartFollowingPlayer(CPlayerPed * this, bool bFollow, bool bPlaySound, bool bChangeFollowEvenWhenEmpty)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x6c1d34` .. `0x6c1f9b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5266
DWARF DIE: e13f27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TellGroupToStartFollowingPlayer(CPlayerPed * this, bool bFollow, bool bPlaySound, bool bChangeFollowEvenWhenEmpty)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c1d34
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void TellGroupToStartFollowingPlayer(CPlayerPed * this, bool bFollow, bool bPlaySound, bool bChangeFollowEvenWhenEmpty)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: SetDefaultTaskAllocatorType @ 0x31f790 | CPedGroupIntelligence
 * CALLEE: CEventPlayerCommandToGroup @ 0x331060 | CEventPlayerCommandToGroup
 * CALLEE: ComputeResponseTaskType @ 0x328a30 | CEventEditableResponse
 * CALLEE: WillRespond @ 0x32a730 | CEventEditableResponse
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: ~CEventPlayerCommandToGroup @ 0x32af90 | CEventPlayerCommandToGroup
 * CALLEE: FindDistanceToFurthestMember @ 0x31fc00 | CPedGroup
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: CEventPlayerCommandToGroup * | CEventPlayerCommandToGroup
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: /DWARF/Events.h/CEventPlayerCommandToGroup
pack(disabled)
Structure CEventPlayerCommandToGroup {
    | /DWARF/Events.h/CEventPlayerCommandToGroup
pack(disabled)
Structure CEventPlayerCommandToGroup {
   0   CEventEditableResponse   20   super_CEventEditableResponse   ""
   20   int   4   m_iType   ""
   24   CPed *   8   m_pPed   ""
}
Length: 32 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* PlayerPed.cpp:5266
   DWARF DIE: e13f27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TellGroupToStartFollowingPlayer(CPlayerPed * this, bool bFollow,
   bool bPlaySound, bool bChangeFollowEvenWhenEmpty) */

void __thiscall
CPlayerPed::TellGroupToStartFollowingPlayer
          (CPlayerPed *this,bool bFollow,bool bPlaySound,bool bChangeFollowEvenWhenEmpty)

{
  bool bVar1;
  int iVar2;
  CEventPlayerCommandToGroup *this_00;
  UInt16 Phrase;
  CPlayerPedData *pCVar3;
  float fVar4;
  CEventGroupEvent CStack_80;
  CEventPlayerCommandToGroup local_60;
  
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  pCVar3 = (this->super_CPed).m_pPlayerData;
  if ((((*(ushort *)&pCVar3->field_0x48 >> 9 & 1) == 0) || (bFollow)) &&
     (((*(ushort *)&pCVar3->field_0x48 >> 10 & 1) == 0 || (!bFollow)))) {
    if (!bChangeFollowEvenWhenEmpty) {
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
      iVar2 = CPedGroupMembership::CountMembersExcludingLeader
                        (&CPedGroups::ms_groups[pCVar3->m_PlayerGroup].m_membership);
      if (iVar2 == 0) {
        return;
      }
      pCVar3 = (this->super_CPed).m_pPlayerData;
    }
    *(bool *)((long)pCVar3->m_PlayerGroup * 0x4a0 + 0xd89c28) = bFollow;
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
    CPedGroupIntelligence::SetDefaultTaskAllocatorType
              (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                m_intelligence,5);
    if (bFollow) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CEventPlayerCommandToGroupAttack event@[???]
                       Begin: inline void
                       CEventPlayerCommandToGroupAttack(CEventPlayerCommandToGroupAttack * this,
                       CPed * pPed) */
      CEventPlayerCommandToGroup::CEventPlayerCommandToGroup(&local_60,0,(CPed *)0x0);
      local_60.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
           (_func_int **)&PTR__CEventPlayerCommandToGroup_00932698;
      CEventEditableResponse::ComputeResponseTaskType
                (&local_60.super_CEventEditableResponse,
                 CPedGroups::ms_groups + ((this->super_CPed).m_pPlayerData)->m_PlayerGroup);
      bVar1 = CEventEditableResponse::WillRespond(&local_60.super_CEventEditableResponse);
      if (bVar1) {
                    /* Begin: lexical_block_4_2
                       Unresolved local var: CEventPlayerCommandToGroupGather * pEvent@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
        this_00 = CEvent::operator_new(0x20);
                    /* Begin: inline void
                       CEventPlayerCommandToGroupGather(CEventPlayerCommandToGroupGather * this,
                       CPed * pPed) */
        CEventPlayerCommandToGroup::CEventPlayerCommandToGroup(this_00,2,(CPed *)0x0);
        (this_00->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
             (_func_int **)&PTR__CEventPlayerCommandToGroup_00933310;
        *(undefined2 *)&(this_00->super_CEventEditableResponse).super_CEvent.field_0xe =
             local_60.super_CEventEditableResponse.super_CEvent._14_2_;
        CEventGroupEvent::CEventGroupEvent(&CStack_80,&this->super_CPed,(CEvent *)this_00);
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
        CPedGroupIntelligence::AddEvent
                  (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                    m_intelligence,&CStack_80.super_CEvent);
        CEventGroupEvent::~CEventGroupEvent(&CStack_80);
      }
      CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup(&local_60);
    }
                    /* Begin: lexical_block_5
                       Unresolved local var: Int32 NumInGroup@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    if ((bPlaySound) &&
       (iVar2 = CPedGroupMembership::CountMembersExcludingLeader
                          (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup]
                            .m_membership), 0 < iVar2)) {
                    /* Begin: lexical_block_5_2
                       Unresolved local var: float FurthestDistance@[???] */
      fVar4 = CPedGroup::FindDistanceToFurthestMember
                        (CPedGroups::ms_groups + ((this->super_CPed).m_pPlayerData)->m_PlayerGroup);
      if (bFollow) {
        if (iVar2 != 1) {
          if (3.0 <= fVar4) {
            if (10.0 <= fVar4) {
              Phrase = 0x97;
            }
            else {
              Phrase = 0x99;
            }
          }
          else {
            Phrase = 0x9b;
          }
        }
        else if (3.0 <= fVar4) {
          if (10.0 <= fVar4) {
            Phrase = 0x98;
          }
          else {
            Phrase = 0x9a;
          }
        }
        else {
          Phrase = 0x9c;
        }
      }
      else if (iVar2 != 1) {
        Phrase = 0x9f;
      }
      else {
        Phrase = 0xa0;
      }
      CPed::Say(&this->super_CPed,Phrase,0,1.0,'\0','\0','\0');
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c1d34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c1d34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c1d34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c1d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6c1d50` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c1d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c1d5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8)` | Load value from memory address |
| 7 | `0x6c1d5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c1d5c` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x6c1d60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 10 | `0x6c1d60` | **CBRANCH** | `` | `(ram, 0x6c1d68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6c1d60` | **INT_RIGHT** | `(unique, 0x100000c0, 2)` | `(unique, 0x4a500, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x6c1d60` | **INT_AND** | `(unique, 0x100000c2, 2)` | `(unique, 0x100000c0, 2), (const, 0x1, 2)` | Bitwise AND |
| 13 | `0x6c1d64` | **CBRANCH** | `` | `(ram, 0x6c1f84, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c1d68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000090, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x6c1d68` | **CBRANCH** | `` | `(ram, 0x6c1d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6c1d68` | **INT_RIGHT** | `(unique, 0x1000008e, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x6c1d68` | **INT_AND** | `(unique, 0x10000090, 2)` | `(unique, 0x1000008e, 2), (const, 0x1, 2)` | Bitwise AND |
| 18 | `0x6c1d6c` | **CBRANCH** | `` | `(ram, 0x6c1f84, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6c1d6c` | **BOOL_NEGATE** | `(unique, 0x100000cb, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 20 | `0x6c1d70` | **CBRANCH** | `` | `(ram, 0x6c1d98, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6c1d70` | **BOOL_NEGATE** | `(unique, 0x100000cc, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 22 | `0x6c1d78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6c1d78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6c1d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c1d88` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c1d88` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6c1d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c1d8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x6c1d8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6c1d8c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c1d90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x6c1d90` | **CBRANCH** | `` | `(ram, 0x6c1f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6c1d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6c1d94` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c1d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c1d98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6c1d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6c1d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6c1d9c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6c1d9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x6c1d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c1db0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x4a0, 8)` | Integer multiplication |
| 43 | `0x6c1db4` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xd89c28, 8)` | Integer addition |
| 44 | `0x6c1db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (register, 0x4008, 1)` | Store value to memory address |
| 45 | `0x6c1db4` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 46 | `0x6c1db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6c1db8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c1db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c1dbc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6c1dbc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x6c1dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c1dc8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6c1dc8` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x1000010d, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6c1dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6c1dcc` | **CALL** | `` | `(ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 56 | `0x6c1dcc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6c1dcc` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6c1dd0` | **CBRANCH** | `` | `(ram, 0x6c1e8c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6c1dd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c1de0` | **CALL** | `` | `(ram, 0x331060, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 61 | `0x6c1de0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6c1df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6c1df4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0x932698, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c1df4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 65 | `0x6c1dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6c1dfc` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c1dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c1e00` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6c1e00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x6c1e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c1e08` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c1e08` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6c1e0c` | **CALL** | `` | `(ram, 0x328a30, 8), (unique, 0x10000315, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x6c1e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x23700, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c1e0c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c1e0c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c1e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6c1e14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a730, 8), (unique, 0x1000031d, 8)` | Direct function call |
| 79 | `0x6c1e14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6c1e14` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6c1e14` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x6c1e18` | **CBRANCH** | `` | `(ram, 0x6c1e84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6c1e20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 84 | `0x6c1e20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6c1e20` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c1e30` | **CALL** | `` | `(ram, 0x331060, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 87 | `0x6c1e30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6c1e30` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6c1e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (unique, 0x10000325, 8)` | Store value to memory address |
| 90 | `0x6c1e4c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x933310, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6c1e4c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c1e4c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6c1e4c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c1e4c` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 95 | `0x6c1e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 96 | `0x6c1e54` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c1e54` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6c1e54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c5, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c1e54` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 100 | `0x6c1e58` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (unique, 0x10000335, 8), (uni...` | Direct function call |
| 101 | `0x6c1e58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c1e58` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x6c1e58` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 104 | `0x6c1e5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6c1e5c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6c1e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c1e68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6c1e68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x6c1e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6c1e74` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6c1e74` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6c1e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6c1e78` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000345, 8)` | Direct function call |
| 114 | `0x6c1e78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6c1e78` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x6c1e80` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 117 | `0x6c1e80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6c1e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6c1e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c1e88` | **CALL** | `` | `(ram, 0x32af90, 8), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x6c1e88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6c1e8c` | **CBRANCH** | `` | `(ram, 0x6c1f84, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6c1e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6c1e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6c1e90` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6c1e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6c1e98` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6c1e98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x6c1e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6c1ea4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6c1ea4` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6c1ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6c1ea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 134 | `0x6c1ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6c1eb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 136 | `0x6c1eb4` | **CBRANCH** | `` | `(ram, 0x6c1f84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6c1eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6c1eb8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6c1eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6c1ec0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x6c1ec0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x6c1ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6c1ec8` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6c1ec8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000e5, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6c1ecc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fc00, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x6c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6c1ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 148 | `0x6c1ed4` | **CBRANCH** | `` | `(ram, 0x6c1ef4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6c1ed8` | **CBRANCH** | `` | `(ram, 0x6c1f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6c1ee0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 151 | `0x6c1ee4` | **CBRANCH** | `` | `(ram, 0x6c1f28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6c1eec` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9c, 2)` | Direct copy/assignment of a value |
| 153 | `0x6c1ef0` | **BRANCH** | `` | `(ram, 0x6c1f6c, 1)` | Unconditional jump to target address |
| 154 | `0x6c1ef4` | **CBRANCH** | `` | `(ram, 0x6c1f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6c1efc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xa0, 2)` | Direct copy/assignment of a value |
| 156 | `0x6c1f00` | **BRANCH** | `` | `(ram, 0x6c1f6c, 1)` | Unconditional jump to target address |
| 157 | `0x6c1f08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 158 | `0x6c1f0c` | **CBRANCH** | `` | `(ram, 0x6c1f40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6c1f14` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9b, 2)` | Direct copy/assignment of a value |
| 160 | `0x6c1f18` | **BRANCH** | `` | `(ram, 0x6c1f6c, 1)` | Unconditional jump to target address |
| 161 | `0x6c1f20` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9f, 2)` | Direct copy/assignment of a value |
| 162 | `0x6c1f24` | **BRANCH** | `` | `(ram, 0x6c1f6c, 1)` | Unconditional jump to target address |
| 163 | `0x6c1f2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 164 | `0x6c1f30` | **CBRANCH** | `` | `(ram, 0x6c1f58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6c1f38` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9a, 2)` | Direct copy/assignment of a value |
| 166 | `0x6c1f3c` | **BRANCH** | `` | `(ram, 0x6c1f6c, 1)` | Unconditional jump to target address |
| 167 | `0x6c1f44` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 168 | `0x6c1f48` | **CBRANCH** | `` | `(ram, 0x6c1f64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6c1f50` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x99, 2)` | Direct copy/assignment of a value |
| 170 | `0x6c1f54` | **BRANCH** | `` | `(ram, 0x6c1f6c, 1)` | Unconditional jump to target address |
| 171 | `0x6c1f5c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x98, 2)` | Direct copy/assignment of a value |
| 172 | `0x6c1f60` | **BRANCH** | `` | `(ram, 0x6c1f6c, 1)` | Unconditional jump to target address |
| 173 | `0x6c1f68` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x97, 2)` | Direct copy/assignment of a value |
| 174 | `0x6c1f6c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6c1f80` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x1000034d, 8), (register, 0x4008, 2), (...` | Direct function call |
| 176 | `0x6c1f80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6c1f80` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x6c1f98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x6c1f98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 920 | 1425 | 505 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 30 | 1421 | 1391 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 82 | 920 | 838 |
| fVar4 | (register, 0x5000, 4) | ? | — | 279 | 1204 | 925 |
| bFollow | (register, 0x4008, 1) | ? | — | 45 | 1394 | 1349 |
| bChangeFollowEvenWhenEmpty | (register, 0x4018, 1) | ? | — | 1395 | 1395 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 168 | 173 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1418 | 1484 | 66 |
| bPlaySound | (register, 0x4010, 1) | ? | — | 239 | 239 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 256 | 285 | 29 |
| this_00 | (register, 0x4000, 8) | ? | — | 176 | 1482 | 1306 |
| Phrase | (register, 0x4008, 2) | ? | — | 333 | 1219 | 886 |
| Phrase | (register, 0x4008, 2) | ? | — | 1211 | 1219 | 8 |
| Phrase | (register, 0x4008, 2) | ? | — | 1212 | 1219 | 7 |
| Phrase | (register, 0x4008, 2) | ? | — | 1213 | 1219 | 6 |
| Phrase | (register, 0x4008, 2) | ? | — | 1214 | 1219 | 5 |
| Phrase | (register, 0x4008, 2) | ? | — | 1215 | 1219 | 4 |
| Phrase | (register, 0x4008, 2) | ? | — | 1216 | 1219 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 1217 | 1219 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 1218 | 1219 | 1 |
| local_60 | (unique, 0x23700, 8) | ? | — | 1231 | 1476 | 245 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1228 | 1245 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1228 | 1245 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1229 | 1245 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1229 | 1243 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1231 | 1232 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1232 | 1244 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1233 | 1234 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1234 | 1235 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1235 | 1236 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1236 | 1237 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1237 | 1244 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1238 | 1244 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1238 | 1243 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1239 | 1243 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1239 | 1240 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1240 | 1241 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1241 | 1241 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFollow | bool | 1 |
| bChangeFollowEvenWhenEmpty | bool | 1 |
| this | CPlayerPed * | 1 |
| bPlaySound | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x6c1d98 | PTRSUB@0x6c1d9c |
| Phrase | (register, 0x4008, 2) | 0x6c1f6c | CALL@0x6c1f80 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6c1d98 | INDIRECT@0x6c1dcc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6c1e84 | INDIRECT@0x6c1e88 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6c1e8c | INDIRECT@0x6c1ea8 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 95

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c1d34 | — |
| block_1 | BlockNode | B1 | 0x6c1d64 | — |
| block_2 | BlockNode | B2 | 0x6c1d68 | — |
| block_3 | BlockNode | B3 | 0x6c1d6c | — |
| block_4 | BlockNode | B4 | 0x6c1d70 | — |
| block_5 | BlockNode | B5 | 0x6c1d74 | — |
| block_6 | BlockNode | B6 | 0x6c1f84 | — |
| block_7 | BlockNode | B7 | 0x6c1d94 | — |
| block_8 | BlockNode | B8 | 0x6c1d98 | — |
| block_9 | BlockNode | B9 | 0x6c1dd4 | — |
| block_10 | BlockNode | B10 | 0x6c1e1c | — |
| block_11 | BlockNode | B11 | 0x6c1e84 | — |
| block_12 | BlockNode | B12 | 0x6c1e8c | — |
| block_13 | BlockNode | B13 | 0x6c1e90 | — |
| block_14 | BlockNode | B14 | 0x6c1eb8 | — |
| block_15 | BlockNode | B15 | 0x6c1ef4 | — |
| block_16 | BlockNode | B16 | 0x6c1f1c | — |
| block_17 | BlockNode | B17 | 0x6c1ef8 | — |
| block_18 | BlockNode | B18 | 0x6c1ed8 | — |
| block_19 | BlockNode | B19 | 0x6c1f04 | — |
| block_20 | BlockNode | B20 | 0x6c1f40 | — |
| block_21 | BlockNode | B21 | 0x6c1f64 | — |
| block_22 | BlockNode | B22 | 0x6c1f4c | — |
| block_23 | BlockNode | B23 | 0x6c1f10 | — |
| block_24 | BlockNode | B24 | 0x6c1edc | — |
| block_25 | BlockNode | B25 | 0x6c1f28 | — |
| block_26 | BlockNode | B26 | 0x6c1f58 | — |
| block_27 | BlockNode | B27 | 0x6c1f34 | — |
| block_28 | BlockNode | B28 | 0x6c1ee8 | — |
| block_29 | BlockNode | B29 | 0x6c1f6c | — |
| block_30 | BlockNode | B30 | 0x6c1f84 | — |
| stmt_0 | StmtNode | assignment | 0x6c1d34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c1d34 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c1d34 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c1d50 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c1d50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c1d50 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x540, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6c1d5c | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002fd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c1d5c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c1d5c | 8 |
| expr_17 | ExprNode | (unique, 0x100002fd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c1d60 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c2, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x6c1d60 | 10 |
| expr_21 | ExprNode | None (ram, 0x6c1d68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c1d60 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c0, 2) (unique, 0x4a500, 2), (const, 0x9, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c1d60 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 2) (unique, 0x100000c0, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x6c1d64 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c1f84, 1), (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c1d68 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000090, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x6c1d68 | 15 |
| expr_31 | ExprNode | None (ram, 0x6c1d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c1d68 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008e, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c1d68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 2) (unique, 0x1000008e, 2), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x6c1d6c | 18 |
| expr_37 | ExprNode | None (ram, 0x6c1f84, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c1d6c | 19 |
| expr_39 | ExprNode | (unique, 0x100000cb, 1) (register, 0x4008, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6c1d70 | 20 |
| expr_41 | ExprNode | None (ram, 0x6c1d98, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c1d70 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cc, 1) (register, 0x4018, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6c1d78 | 22 |
| expr_45 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c1d78 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c1d78 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c1d88 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c1d88 | 26 |
| expr_53 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100000ed, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x6c1d88 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025d, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6c1d8c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c1d8c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c1d8c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c1d90 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6c1d90 | 32 |
| expr_65 | ExprNode | None (ram, 0x6c1f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6c1d94 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c1d94 | 34 |
| expr_69 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c1d94 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x540, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c1d98 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c1d98 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x6c1d98 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | load | 0x6c1d9c | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c1d9c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c1d9c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c1db0 | 42 |
| expr_85 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x4a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c1db4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x51700, 8), (const, 0xd89c28, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6c1db4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000305, 8), (register, 0x4008, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c1db4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000305, 8) (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6c1db8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c1db8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c1db8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x540, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6c1dbc | 49 |
| expr_99 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c1dbc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c1dbc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c1dc8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c1dc8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1000010d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x6c1dc8 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026d, 8), (const, 0x60, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6c1dcc | 55 |
| expr_111 | ExprNode | None (ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c1dcc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x71, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c1dcc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x71, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6c1dd0 | 58 |
| expr_117 | ExprNode | None (ram, 0x6c1e8c, 1), (register, 0x4008, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c1dd4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6c1de0 | 60 |
| expr_121 | ExprNode | None (ram, 0x331060, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c1de0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c1df0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c1df4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000030d, 8) (const, 0x0, 8), (const, 0x932698, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c1df4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6c1dfc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c1dfc | 66 |
| expr_133 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c1dfc | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8), (const, 0x540, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6c1e00 | 68 |
| expr_137 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c1e00 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c1e00 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c1e08 | 71 |
| expr_143 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c1e08 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (unique, 0x100000dd, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_146 | StmtNode | call | 0x6c1e0c | 73 |
| expr_147 | ExprNode | None (ram, 0x328a30, 8), (unique, 0x10000315, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c1e0c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x23700, 8), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c1e0c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c1e0c | 76 |
| expr_153 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c1e10 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6c1e14 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x32a730, 8), (unique, 0x1000031d, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c1e14 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c1e14 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0xa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c1e14 | 81 |
| expr_163 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6c1e18 | 82 |
| expr_165 | ExprNode | None (ram, 0x6c1e84, 1), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6c1e20 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c1e20 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c1e20 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0xb0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x6c1e30 | 86 |
| expr_173 | ExprNode | None (ram, 0x331060, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c1e30 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c1e30 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0xb5, 4) | — | — |
| stmt_178 | StmtNode | store | 0x6c1e4c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (unique, 0x10000325, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c1e4c | 90 |
| expr_181 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x933310, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c1e4c | 91 |
| expr_183 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c1e4c | 92 |
| expr_185 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c1e4c | 93 |
| expr_187 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c1e4c | 94 |
| expr_189 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6c1e54 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032d, 8), (stack, 0xffffffffffffffae, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c1e54 | 96 |
| expr_193 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c1e54 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c1e54 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c5, 8), (const, 0xe, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c1e54 | 99 |
| expr_199 | ExprNode | (unique, 0x1000032d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6c1e58 | 100 |
| expr_201 | ExprNode | None (ram, 0x329410, 8), (register, 0x8, 8), (unique, 0x10000335, 8), (unique... | — | — |
| stmt_202 | StmtNode | assignment | 0x6c1e58 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c1e58 | 102 |
| expr_205 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c1e58 | 103 |
| expr_207 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6c1e5c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c1e5c | 105 |
| expr_211 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c1e5c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x540, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6c1e68 | 107 |
| expr_215 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c1e68 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c1e68 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c1e74 | 110 |
| expr_221 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c1e74 | 111 |
| expr_223 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000011d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_224 | StmtNode | assignment | 0x6c1e74 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027d, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | call | 0x6c1e78 | 113 |
| expr_227 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000345, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c1e78 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xde, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c1e78 | 115 |
| expr_231 | ExprNode | (unique, 0x10000345, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x6c1e80 | 116 |
| expr_233 | ExprNode | None (ram, 0x32d150, 8), (register, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c1e80 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c1e84 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x6c1e84 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6c1e88 | 120 |
| expr_241 | ExprNode | None (ram, 0x32af90, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c1e88 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6c1e8c | 122 |
| expr_245 | ExprNode | None (ram, 0x6c1f84, 1), (register, 0x4010, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c1e8c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | load | 0x6c1e90 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c1e90 | 125 |
| expr_251 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c1e90 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8), (const, 0x540, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6c1e98 | 127 |
| expr_255 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c1e98 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c1e98 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c1ea4 | 130 |
| expr_261 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c1ea4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x100000fd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x6c1ea4 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028d, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6c1ea8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c1ea8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c1eb4 | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6c1eb4 | 136 |
| expr_273 | ExprNode | None (ram, 0x6c1f84, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | load | 0x6c1eb8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c1eb8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c1eb8 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8), (const, 0x540, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6c1ec0 | 140 |
| expr_281 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c1ec0 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c1ec0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c1ec8 | 143 |
| expr_287 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c1ec8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e5, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_290 | StmtNode | call | 0x6c1ecc | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (ram, 0x31fc00, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c1ecc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x117, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c1ed0 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6c1ed4 | 148 |
| expr_297 | ExprNode | None (ram, 0x6c1ef4, 1), (register, 0x4008, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x6c1ed8 | 149 |
| expr_299 | ExprNode | None (ram, 0x6c1f04, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c1ee0 | 150 |
| expr_301 | ExprNode | (register, 0x100, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x6c1ee4 | 151 |
| expr_303 | ExprNode | None (ram, 0x6c1f28, 1), (register, 0x100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c1eec | 152 |
| expr_305 | ExprNode | (register, 0x4008, 2) (const, 0x9c, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x6c1ef0 | 153 |
| expr_307 | ExprNode | None (ram, 0x6c1f6c, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x6c1ef4 | 154 |
| expr_309 | ExprNode | None (ram, 0x6c1f1c, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c1efc | 155 |
| expr_311 | ExprNode | (register, 0x4008, 2) (const, 0xa0, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x6c1f00 | 156 |
| expr_313 | ExprNode | None (ram, 0x6c1f6c, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c1f08 | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x6c1f0c | 158 |
| expr_317 | ExprNode | None (ram, 0x6c1f40, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c1f14 | 159 |
| expr_319 | ExprNode | (register, 0x4008, 2) (const, 0x9b, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x6c1f18 | 160 |
| expr_321 | ExprNode | None (ram, 0x6c1f6c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c1f20 | 161 |
| expr_323 | ExprNode | (register, 0x4008, 2) (const, 0x9f, 2) | — | — |
| stmt_324 | StmtNode | branch | 0x6c1f24 | 162 |
| expr_325 | ExprNode | None (ram, 0x6c1f6c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c1f2c | 163 |
| expr_327 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6c1f30 | 164 |
| expr_329 | ExprNode | None (ram, 0x6c1f58, 1), (register, 0x100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c1f38 | 165 |
| expr_331 | ExprNode | (register, 0x4008, 2) (const, 0x9a, 2) | — | — |
| stmt_332 | StmtNode | branch | 0x6c1f3c | 166 |
| expr_333 | ExprNode | None (ram, 0x6c1f6c, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c1f44 | 167 |
| expr_335 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6c1f48 | 168 |
| expr_337 | ExprNode | None (ram, 0x6c1f64, 1), (register, 0x100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c1f50 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 2) (const, 0x99, 2) | — | — |
| stmt_340 | StmtNode | branch | 0x6c1f54 | 170 |
| expr_341 | ExprNode | None (ram, 0x6c1f6c, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c1f5c | 171 |
| expr_343 | ExprNode | (register, 0x4008, 2) (const, 0x98, 2) | — | — |
| stmt_344 | StmtNode | branch | 0x6c1f60 | 172 |
| expr_345 | ExprNode | None (ram, 0x6c1f6c, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c1f68 | 173 |
| expr_347 | ExprNode | (register, 0x4008, 2) (const, 0x97, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c1f6c | 174 |
| expr_349 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_350 | StmtNode | call | 0x6c1f80 | 175 |
| expr_351 | ExprNode | None (ram, 0x325d10, 8), (unique, 0x1000034d, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_352 | StmtNode | assignment | 0x6c1f80 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c1f80 | 177 |
| expr_355 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | return | 0x6c1f98 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | return | 0x6c1f98 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c1d34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x6c1d34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x6c1d34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x6c1d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6c1d50 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c1d50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x540, 8) | inferred |
| 6 | 0x6c1d5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002fd, 8) | exact |
| 7 | 0x6c1d5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 8 | 0x6c1d5c | (unique, 0x100002fd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002fd, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x6c1d60 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c2, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000c2, 2), (const, 0x0, 2) | inferred |
| 10 | 0x6c1d60 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c1d68, 1) |  | (ram, 0x6c1d68, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6c1d60 | (unique, 0x100000c0, 2) = int_right((unique, 0x4a500, 2), (const, 0x9, 4)) | (unique, 0x100000c0, 2) | (unique, 0x4a500, 2), (const, 0x9, 4) | inferred |
| 12 | 0x6c1d60 | (unique, 0x100000c2, 2) = int_and((unique, 0x100000c0, 2), (const, 0x1, 2)) | (unique, 0x100000c2, 2) | (unique, 0x100000c0, 2), (const, 0x1, 2) | inferred |
| 13 | 0x6c1d64 | if ((register, 0x4008, 1)) goto (ram, 0x6c1f84, 1) |  | (ram, 0x6c1f84, 1), (register, 0x4008, 1) | inferred |
| 14 | 0x6c1d68 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000090, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000090, 2), (const, 0x0, 2) | inferred |
| 15 | 0x6c1d68 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c1d70, 1) |  | (ram, 0x6c1d70, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x6c1d68 | (unique, 0x1000008e, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x1000008e, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 17 | 0x6c1d68 | (unique, 0x10000090, 2) = int_and((unique, 0x1000008e, 2), (const, 0x1, 2)) | (unique, 0x10000090, 2) | (unique, 0x1000008e, 2), (const, 0x1, 2) | inferred |
| 18 | 0x6c1d6c | if ((unique, 0x100000cb, 1)) goto (ram, 0x6c1f84, 1) |  | (ram, 0x6c1f84, 1), (unique, 0x100000cb, 1) | inferred |
| 19 | 0x6c1d6c | (unique, 0x100000cb, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x100000cb, 1) | (register, 0x4008, 1) | inferred |
| 20 | 0x6c1d70 | if ((unique, 0x100000cc, 1)) goto (ram, 0x6c1d98, 1) |  | (ram, 0x6c1d98, 1), (unique, 0x100000cc, 1) | inferred |
| 21 | 0x6c1d70 | (unique, 0x100000cc, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x100000cc, 1) | (register, 0x4018, 1) | inferred |
| 22 | 0x6c1d78 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6c1d78 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 24 | 0x6c1d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 25 | 0x6c1d88 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 26 | 0x6c1d88 | (unique, 0x1000025d, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 27 | 0x6c1d88 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025d, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6c1d8c | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x6c1d8c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x4e, 4) | inferred |
| 30 | 0x6c1d8c | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x4e, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x4e, 4) | inferred |
| 31 | 0x6c1d90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x6c1d90 | if ((unique, 0x31500, 1)) goto (ram, 0x6c1f84, 1) |  | (ram, 0x6c1f84, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6c1d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6c1d94 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6c1d94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x540, 8) | inferred |
| 36 | 0x6c1d98 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 37 | 0x6c1d98 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 38 | 0x6c1d98 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 39 | 0x6c1d9c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6c1d9c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x6c1d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 42 | 0x6c1db0 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 43 | 0x6c1db4 | (unique, 0xbc00, 8) = (unique, 0x51700, 8) + (const, 0xd89c28, 8) | (unique, 0xbc00, 8) | (unique, 0x51700, 8), (const, 0xd89c28, 8) | exact |
| 44 | 0x6c1db4 | *((unique, 0x10000305, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (register, 0x4008, 1) | exact |
| 45 | 0x6c1db4 | (unique, 0x10000305, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000305, 8) | (unique, 0xbc00, 8) | inferred |
| 46 | 0x6c1db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6c1db8 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c1db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x540, 8) | inferred |
| 49 | 0x6c1dbc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6c1dbc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x6c1dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 52 | 0x6c1dc8 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 53 | 0x6c1dc8 | (unique, 0x1000026d, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1000010d, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 54 | 0x6c1dc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026d, 8), (const, 0x60, 8) | inferred |
| 55 | 0x6c1dcc | (ram, 0x31f790, 8)((unique, 0x23700, 8), (const, 0x5, 4)) |  | (ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 56 | 0x6c1dcc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x71, 4) | inferred |
| 57 | 0x6c1dcc | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x71, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x71, 4) | inferred |
| 58 | 0x6c1dd0 | if ((register, 0x4008, 1)) goto (ram, 0x6c1e8c, 1) |  | (ram, 0x6c1e8c, 1), (register, 0x4008, 1) | inferred |
| 59 | 0x6c1dd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 60 | 0x6c1de0 | (ram, 0x331060, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 8)) |  | (ram, 0x331060, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 61 | 0x6c1de0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x82, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x82, 4) | inferred |
| 62 | 0x6c1df0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 63 | 0x6c1df4 | (unique, 0x1000030d, 8) = ptrsub((const, 0x0, 8), (const, 0x932698, 8)) | (unique, 0x1000030d, 8) | (const, 0x0, 8), (const, 0x932698, 8) | inferred |
| 64 | 0x6c1df4 | (unique, 0x23700, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030d, 8) | inferred |
| 65 | 0x6c1dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6c1dfc | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c1dfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x540, 8) | inferred |
| 68 | 0x6c1e00 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6c1e00 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 70 | 0x6c1e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 71 | 0x6c1e08 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 72 | 0x6c1e08 | (register, 0x4008, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4008, 8) | (unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 73 | 0x6c1e0c | (ram, 0x328a30, 8)((unique, 0x10000315, 8), (register, 0x4008, 8)) |  | (ram, 0x328a30, 8), (unique, 0x10000315, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x6c1e0c | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x23700, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x23700, 8), (const, 0x9f, 4) | inferred |
| 75 | 0x6c1e0c | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x9f, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x9f, 4) | inferred |
| 76 | 0x6c1e0c | (unique, 0x10000315, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6c1e10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 78 | 0x6c1e14 | (register, 0x4000, 1) = (ram, 0x32a730, 8)((unique, 0x1000031d, 8)) | (register, 0x4000, 1) | (ram, 0x32a730, 8), (unique, 0x1000031d, 8) | inferred |
| 79 | 0x6c1e14 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | inferred |
| 80 | 0x6c1e14 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0xa8, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0xa8, 4) | inferred |
| 81 | 0x6c1e14 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000031d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 82 | 0x6c1e18 | if ((register, 0x4000, 1)) goto (ram, 0x6c1e84, 1) |  | (ram, 0x6c1e84, 1), (register, 0x4000, 1) | inferred |
| 83 | 0x6c1e20 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6c1e20 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb0, 4) | inferred |
| 85 | 0x6c1e20 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0xb0, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0xb0, 4) | inferred |
| 86 | 0x6c1e30 | (ram, 0x331060, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 8)) |  | (ram, 0x331060, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 87 | 0x6c1e30 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | inferred |
| 88 | 0x6c1e30 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0xb5, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0xb5, 4) | inferred |
| 89 | 0x6c1e4c | *((unique, 0x100002ed, 8)) = (unique, 0x10000325, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (unique, 0x10000325, 8) | exact |
| 90 | 0x6c1e4c | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x933310, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x933310, 8) | inferred |
| 91 | 0x6c1e4c | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6c1e4c | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6c1e4c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6c1e4c | (unique, 0x10000325, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x10000325, 8) | (unique, 0x100000d5, 8) | inferred |
| 95 | 0x6c1e54 | *((unique, 0x1000032d, 8)) = (stack, 0xffffffffffffffae, 2) |  | (const, 0x1b1, 4), (unique, 0x1000032d, 8), (stack, 0xfffffffffffff... | exact |
| 96 | 0x6c1e54 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6c1e54 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6c1e54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c5, 8), (const, 0xe, 8) | inferred |
| 99 | 0x6c1e54 | (unique, 0x1000032d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000032d, 8) | (unique, 0xbe00, 8) | inferred |
| 100 | 0x6c1e58 | (ram, 0x329410, 8)((register, 0x8, 8), (unique, 0x10000335, 8), (unique, 0x1000033d, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (unique, 0x10000335, 8), (u... | inferred |
| 101 | 0x6c1e58 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | inferred |
| 102 | 0x6c1e58 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 103 | 0x6c1e58 | (unique, 0x1000033d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x6c1e5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6c1e5c | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6c1e5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x540, 8) | inferred |
| 107 | 0x6c1e68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6c1e68 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 109 | 0x6c1e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 110 | 0x6c1e74 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 111 | 0x6c1e74 | (unique, 0x1000027d, 8) = ptradd((unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 112 | 0x6c1e74 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027d, 8), (const, 0x60, 8) | inferred |
| 113 | 0x6c1e78 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000345, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000345, 8) | inferred |
| 114 | 0x6c1e78 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xde, 4) | inferred |
| 115 | 0x6c1e78 | (unique, 0x10000345, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000345, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 116 | 0x6c1e80 | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 117 | 0x6c1e80 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe1, 4) | inferred |
| 118 | 0x6c1e84 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 119 | 0x6c1e84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 120 | 0x6c1e88 | (ram, 0x32af90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32af90, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x6c1e88 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xea, 4) | inferred |
| 122 | 0x6c1e8c | if ((register, 0x4010, 1)) goto (ram, 0x6c1f84, 1) |  | (ram, 0x6c1f84, 1), (register, 0x4010, 1) | inferred |
| 123 | 0x6c1e8c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 124 | 0x6c1e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6c1e90 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6c1e90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8), (const, 0x540, 8) | inferred |
| 127 | 0x6c1e98 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6c1e98 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 129 | 0x6c1e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 130 | 0x6c1ea4 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 131 | 0x6c1ea4 | (unique, 0x1000028d, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 132 | 0x6c1ea4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028d, 8), (const, 0x10, 8) | inferred |
| 133 | 0x6c1ea8 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x6c1ea8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x100, 4) | inferred |
| 135 | 0x6c1eb4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 136 | 0x6c1eb4 | if ((unique, 0x2400, 1)) goto (ram, 0x6c1f84, 1) |  | (ram, 0x6c1f84, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x6c1eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6c1eb8 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6c1eb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8), (const, 0x540, 8) | inferred |
| 140 | 0x6c1ec0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x6c1ec0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 142 | 0x6c1ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 143 | 0x6c1ec8 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 144 | 0x6c1ec8 | (register, 0x4000, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4000, 8) | (unique, 0x100000e5, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 145 | 0x6c1ecc | (register, 0x5000, 4) = (ram, 0x31fc00, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x31fc00, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x6c1ecc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x117, 4) | inferred |
| 147 | 0x6c1ed0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 148 | 0x6c1ed4 | if ((register, 0x4008, 1)) goto (ram, 0x6c1ef4, 1) |  | (ram, 0x6c1ef4, 1), (register, 0x4008, 1) | inferred |
| 149 | 0x6c1ed8 | if ((register, 0x108, 1)) goto (ram, 0x6c1f04, 1) |  | (ram, 0x6c1f04, 1), (register, 0x108, 1) | inferred |
| 150 | 0x6c1ee0 | (register, 0x100, 1) = float_lessequal((const, 0x40400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x6c1ee4 | if ((register, 0x100, 1)) goto (ram, 0x6c1f28, 1) |  | (ram, 0x6c1f28, 1), (register, 0x100, 1) | inferred |
| 152 | 0x6c1eec | (register, 0x4008, 2) = copy((const, 0x9c, 2)) | (register, 0x4008, 2) | (const, 0x9c, 2) | inferred |
| 153 | 0x6c1ef0 | branch((ram, 0x6c1f6c, 1)) |  | (ram, 0x6c1f6c, 1) | inferred |
| 154 | 0x6c1ef4 | if ((register, 0x108, 1)) goto (ram, 0x6c1f1c, 1) |  | (ram, 0x6c1f1c, 1), (register, 0x108, 1) | inferred |
| 155 | 0x6c1efc | (register, 0x4008, 2) = copy((const, 0xa0, 2)) | (register, 0x4008, 2) | (const, 0xa0, 2) | inferred |
| 156 | 0x6c1f00 | branch((ram, 0x6c1f6c, 1)) |  | (ram, 0x6c1f6c, 1) | inferred |
| 157 | 0x6c1f08 | (register, 0x100, 1) = float_lessequal((const, 0x40400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x6c1f0c | if ((register, 0x100, 1)) goto (ram, 0x6c1f40, 1) |  | (ram, 0x6c1f40, 1), (register, 0x100, 1) | inferred |
| 159 | 0x6c1f14 | (register, 0x4008, 2) = copy((const, 0x9b, 2)) | (register, 0x4008, 2) | (const, 0x9b, 2) | inferred |
| 160 | 0x6c1f18 | branch((ram, 0x6c1f6c, 1)) |  | (ram, 0x6c1f6c, 1) | inferred |
| 161 | 0x6c1f20 | (register, 0x4008, 2) = copy((const, 0x9f, 2)) | (register, 0x4008, 2) | (const, 0x9f, 2) | inferred |
| 162 | 0x6c1f24 | branch((ram, 0x6c1f6c, 1)) |  | (ram, 0x6c1f6c, 1) | inferred |
| 163 | 0x6c1f2c | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x6c1f30 | if ((register, 0x100, 1)) goto (ram, 0x6c1f58, 1) |  | (ram, 0x6c1f58, 1), (register, 0x100, 1) | inferred |
| 165 | 0x6c1f38 | (register, 0x4008, 2) = copy((const, 0x9a, 2)) | (register, 0x4008, 2) | (const, 0x9a, 2) | inferred |
| 166 | 0x6c1f3c | branch((ram, 0x6c1f6c, 1)) |  | (ram, 0x6c1f6c, 1) | inferred |
| 167 | 0x6c1f44 | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x6c1f48 | if ((register, 0x100, 1)) goto (ram, 0x6c1f64, 1) |  | (ram, 0x6c1f64, 1), (register, 0x100, 1) | inferred |
| 169 | 0x6c1f50 | (register, 0x4008, 2) = copy((const, 0x99, 2)) | (register, 0x4008, 2) | (const, 0x99, 2) | inferred |
| 170 | 0x6c1f54 | branch((ram, 0x6c1f6c, 1)) |  | (ram, 0x6c1f6c, 1) | inferred |
| 171 | 0x6c1f5c | (register, 0x4008, 2) = copy((const, 0x98, 2)) | (register, 0x4008, 2) | (const, 0x98, 2) | inferred |
| 172 | 0x6c1f60 | branch((ram, 0x6c1f6c, 1)) |  | (ram, 0x6c1f6c, 1) | inferred |
| 173 | 0x6c1f68 | (register, 0x4008, 2) = copy((const, 0x97, 2)) | (register, 0x4008, 2) | (const, 0x97, 2) | inferred |
| 174 | 0x6c1f6c | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)... | inferred |
| 175 | 0x6c1f80 | (ram, 0x325d10, 8)((unique, 0x1000034d, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x1000034d, 8), (register, 0x4008, 2),... | inferred |
| 176 | 0x6c1f80 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4) | inferred |
| 177 | 0x6c1f80 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x6c1f98 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x6c1f98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -82 | local_52 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1d34\n0x6c1d60"]
    BB1["Block 1\n0x6c1d64\n0x6c1d64"]
    BB2["Block 2\n0x6c1d68\n0x6c1d68"]
    BB3["Block 3\n0x6c1d6c\n0x6c1d6c"]
    BB4["Block 4\n0x6c1d70\n0x6c1d70"]
    BB5["Block 5\n0x6c1d74\n0x6c1d90"]
    BB6["Block 6\n0x6c1f84\n0x6c1f98"]
    BB7["Block 7\n0x6c1d94\n0x6c1d94"]
    BB8["Block 8\n0x6c1d98\n0x6c1dd0"]
    BB9["Block 9\n0x6c1dd4\n0x6c1e18"]
    BB10["Block 10\n0x6c1e1c\n0x6c1e80"]
    BB11["Block 11\n0x6c1e84\n0x6c1e88"]
    BB12["Block 12\n0x6c1e8c\n0x6c1e8c"]
    BB13["Block 13\n0x6c1e90\n0x6c1eb4"]
    BB14["Block 14\n0x6c1eb8\n0x6c1ed4"]
    BB15["Block 15\n0x6c1ef4\n0x6c1ef4"]
    BB16["Block 16\n0x6c1f1c\n0x6c1f24"]
    BB17["Block 17\n0x6c1ef8\n0x6c1f00"]
    BB18["Block 18\n0x6c1ed8\n0x6c1ed8"]
    BB19["Block 19\n0x6c1f04\n0x6c1f0c"]
    BB20["Block 20\n0x6c1f40\n0x6c1f48"]
    BB21["Block 21\n0x6c1f64\n0x6c1f68"]
    BB22["Block 22\n0x6c1f4c\n0x6c1f54"]
    BB23["Block 23\n0x6c1f10\n0x6c1f18"]
    BB24["Block 24\n0x6c1edc\n0x6c1ee4"]
    BB25["Block 25\n0x6c1f28\n0x6c1f30"]
    BB26["Block 26\n0x6c1f58\n0x6c1f60"]
    BB27["Block 27\n0x6c1f34\n0x6c1f3c"]
    BB28["Block 28\n0x6c1ee8\n0x6c1ef0"]
    BB29["Block 29\n0x6c1f6c\n0x6c1f80"]
    BB30["Block 30\n0x6c1f84\n0x6c1f98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB30
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c1d34 | 0x6c1d60 | 0 | 2 |
| 1 | 0x6c1d64 | 0x6c1d64 | 1 | 2 |
| 2 | 0x6c1d68 | 0x6c1d68 | 2 | 2 |
| 3 | 0x6c1d6c | 0x6c1d6c | 1 | 2 |
| 4 | 0x6c1d70 | 0x6c1d70 | 2 | 2 |
| 5 | 0x6c1d74 | 0x6c1d90 | 1 | 2 |
| 6 | 0x6c1f84 | 0x6c1f98 | 1 | 0 |
| 7 | 0x6c1d94 | 0x6c1d94 | 1 | 1 |
| 8 | 0x6c1d98 | 0x6c1dd0 | 2 | 2 |
| 9 | 0x6c1dd4 | 0x6c1e18 | 1 | 2 |
| 10 | 0x6c1e1c | 0x6c1e80 | 1 | 1 |
| 11 | 0x6c1e84 | 0x6c1e88 | 2 | 1 |
| 12 | 0x6c1e8c | 0x6c1e8c | 2 | 2 |
| 13 | 0x6c1e90 | 0x6c1eb4 | 1 | 2 |
| 14 | 0x6c1eb8 | 0x6c1ed4 | 1 | 2 |
| 15 | 0x6c1ef4 | 0x6c1ef4 | 1 | 2 |
| 16 | 0x6c1f1c | 0x6c1f24 | 1 | 1 |
| 17 | 0x6c1ef8 | 0x6c1f00 | 1 | 1 |
| 18 | 0x6c1ed8 | 0x6c1ed8 | 1 | 2 |
| 19 | 0x6c1f04 | 0x6c1f0c | 1 | 2 |
| 20 | 0x6c1f40 | 0x6c1f48 | 1 | 2 |
| 21 | 0x6c1f64 | 0x6c1f68 | 1 | 1 |
| 22 | 0x6c1f4c | 0x6c1f54 | 1 | 1 |
| 23 | 0x6c1f10 | 0x6c1f18 | 1 | 1 |
| 24 | 0x6c1edc | 0x6c1ee4 | 1 | 2 |
| 25 | 0x6c1f28 | 0x6c1f30 | 1 | 2 |
| 26 | 0x6c1f58 | 0x6c1f60 | 1 | 1 |
| 27 | 0x6c1f34 | 0x6c1f3c | 1 | 1 |
| 28 | 0x6c1ee8 | 0x6c1ef0 | 1 | 1 |
| 29 | 0x6c1f6c | 0x6c1f80 | 8 | 1 |
| 30 | 0x6c1f84 | 0x6c1f98 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1d34\n0x6c1d63"]
    BB1["Block 1\n0x6c1d64\n0x6c1d67"]
    BB2["Block 2\n0x6c1d68\n0x6c1d6b"]
    BB3["Block 3\n0x6c1d6c\n0x6c1d6f"]
    BB4["Block 4\n0x6c1d70\n0x6c1d73"]
    BB5["Block 5\n0x6c1d74\n0x6c1d93"]
    BB6["Block 6\n0x6c1d94\n0x6c1d97"]
    BB7["Block 7\n0x6c1d98\n0x6c1dd3"]
    BB8["Block 8\n0x6c1dd4\n0x6c1e1b"]
    BB9["Block 9\n0x6c1e1c\n0x6c1e83"]
    BB10["Block 10\n0x6c1e84\n0x6c1e8b"]
    BB11["Block 11\n0x6c1e8c\n0x6c1e8f"]
    BB12["Block 12\n0x6c1e90\n0x6c1eb7"]
    BB13["Block 13\n0x6c1eb8\n0x6c1ed7"]
    BB14["Block 14\n0x6c1ed8\n0x6c1edb"]
    BB15["Block 15\n0x6c1edc\n0x6c1ee7"]
    BB16["Block 16\n0x6c1ee8\n0x6c1ef3"]
    BB17["Block 17\n0x6c1ef4\n0x6c1ef7"]
    BB18["Block 18\n0x6c1ef8\n0x6c1f03"]
    BB19["Block 19\n0x6c1f04\n0x6c1f0f"]
    BB20["Block 20\n0x6c1f10\n0x6c1f1b"]
    BB21["Block 21\n0x6c1f1c\n0x6c1f27"]
    BB22["Block 22\n0x6c1f28\n0x6c1f33"]
    BB23["Block 23\n0x6c1f34\n0x6c1f3f"]
    BB24["Block 24\n0x6c1f40\n0x6c1f4b"]
    BB25["Block 25\n0x6c1f4c\n0x6c1f57"]
    BB26["Block 26\n0x6c1f58\n0x6c1f63"]
    BB27["Block 27\n0x6c1f64\n0x6c1f6b"]
    BB28["Block 28\n0x6c1f6c\n0x6c1f83"]
    BB29["Block 29\n0x6c1f84\n0x6c1f9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB29
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB29
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB28
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB28
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c1d34 | 0x6c1d63 | 12 |
| 1 | 0x6c1d64 | 0x6c1d67 | 1 |
| 2 | 0x6c1d68 | 0x6c1d6b | 1 |
| 3 | 0x6c1d6c | 0x6c1d6f | 1 |
| 4 | 0x6c1d70 | 0x6c1d73 | 1 |
| 5 | 0x6c1d74 | 0x6c1d93 | 8 |
| 6 | 0x6c1d94 | 0x6c1d97 | 1 |
| 7 | 0x6c1d98 | 0x6c1dd3 | 15 |
| 8 | 0x6c1dd4 | 0x6c1e1b | 18 |
| 9 | 0x6c1e1c | 0x6c1e83 | 26 |
| 10 | 0x6c1e84 | 0x6c1e8b | 2 |
| 11 | 0x6c1e8c | 0x6c1e8f | 1 |
| 12 | 0x6c1e90 | 0x6c1eb7 | 10 |
| 13 | 0x6c1eb8 | 0x6c1ed7 | 8 |
| 14 | 0x6c1ed8 | 0x6c1edb | 1 |
| 15 | 0x6c1edc | 0x6c1ee7 | 3 |
| 16 | 0x6c1ee8 | 0x6c1ef3 | 3 |
| 17 | 0x6c1ef4 | 0x6c1ef7 | 1 |
| 18 | 0x6c1ef8 | 0x6c1f03 | 3 |
| 19 | 0x6c1f04 | 0x6c1f0f | 3 |
| 20 | 0x6c1f10 | 0x6c1f1b | 3 |
| 21 | 0x6c1f1c | 0x6c1f27 | 3 |
| 22 | 0x6c1f28 | 0x6c1f33 | 3 |
| 23 | 0x6c1f34 | 0x6c1f3f | 3 |
| 24 | 0x6c1f40 | 0x6c1f4b | 3 |
| 25 | 0x6c1f4c | 0x6c1f57 | 3 |
| 26 | 0x6c1f58 | 0x6c1f63 | 3 |
| 27 | 0x6c1f64 | 0x6c1f6b | 2 |
| 28 | 0x6c1f6c | 0x6c1f83 | 6 |
| 29 | 0x6c1f84 | 0x6c1f9b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 14 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFollow | bool |
| parameter | bChangeFollowEvenWhenEmpty | bool |
| parameter | this | CPlayerPed * |
| parameter | bPlaySound | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a760, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| call_arg | callee: (ram, 0x31f790, 8) |
| call_arg | callee: (ram, 0x331060, 8) |
| call_arg | callee: (ram, 0x328a30, 8) |
| call_arg | callee: (ram, 0x32a730, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x331060, 8) |
| global_write | addr: (unique, 0x100002ed, 8) |
| global_write | addr: (unique, 0x1000032d, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x32af90, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x31fc00, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellGroupToStartFollowingPlayer["TellGroupToStartFollowingPlayer"]
    ForceGroupToAlwaysFollow_caller["ForceGroupToAlwaysFollow"]
    ForceGroupToAlwaysFollow_caller --> TellGroupToStartFollowingPlayer
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> TellGroupToStartFollowingPlayer
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> TellGroupToStartFollowingPlayer
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    TellGroupToStartFollowingPlayer -->|"call"| CountMembersExcludingLeader_callee
    SetDefaultTaskAllocatorType_callee["SetDefaultTaskAllocatorType"]
    TellGroupToStartFollowingPlayer -->|"call"| SetDefaultTaskAllocatorType_callee
    CEventPlayerCommandToGroup_callee["CEventPlayerCommandToGroup"]
    TellGroupToStartFollowingPlayer -->|"call"| CEventPlayerCommandToGroup_callee
    ComputeResponseTaskType_callee["ComputeResponseTaskType"]
    TellGroupToStartFollowingPlayer -->|"call"| ComputeResponseTaskType_callee
    WillRespond_callee["WillRespond"]
    TellGroupToStartFollowingPlayer -->|"call"| WillRespond_callee
    operator_new_callee["operator_new"]
    TellGroupToStartFollowingPlayer -->|"call"| operator_new_callee
    CEventPlayerCommandToGroup_callee["CEventPlayerCommandToGroup"]
    TellGroupToStartFollowingPlayer -->|"call"| CEventPlayerCommandToGroup_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    TellGroupToStartFollowingPlayer -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    TellGroupToStartFollowingPlayer -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    TellGroupToStartFollowingPlayer -->|"call"| _CEventGroupEvent_callee
    _CEventPlayerCommandToGroup_callee["~CEventPlayerCommandToGroup"]
    TellGroupToStartFollowingPlayer -->|"call"| _CEventPlayerCommandToGroup_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    TellGroupToStartFollowingPlayer -->|"call"| CountMembersExcludingLeader_callee
    FindDistanceToFurthestMember_callee["FindDistanceToFurthestMember"]
    TellGroupToStartFollowingPlayer -->|"call"| FindDistanceToFurthestMember_callee
    Say_callee["Say"]
    TellGroupToStartFollowingPlayer -->|"call"| Say_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceGroupToAlwaysFollow` | `CPlayerPed` | `0x6c82bc` |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c1d8c` | No | Yes | CountMembersExcludingLeader |
| `SetDefaultTaskAllocatorType` | `CPedGroupIntelligence` | `0x31f790` | `0x6c1dcc` | No | Yes | SetDefaultTaskAllocatorType |
| `CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x331060` | `0x6c1de0` | No | Yes | CEventPlayerCommandToGroup |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x328a30` | `0x6c1e0c` | No | Yes | ComputeResponseTaskType |
| `WillRespond` | `CEventEditableResponse` | `0x32a730` | `0x6c1e14` | No | Yes | WillRespond |
| `operator_new` | `CEvent` | `0x327c00` | `0x6c1e20` | No | Yes | operator_new |
| `CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x331060` | `0x6c1e30` | No | Yes | CEventPlayerCommandToGroup |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6c1e58` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6c1e78` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6c1e80` | No | Yes | ~CEventGroupEvent |
| `~CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x32af90` | `0x6c1e88` | No | Yes | ~CEventPlayerCommandToGroup |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c1ea8` | No | Yes | CountMembersExcludingLeader |
| `FindDistanceToFurthestMember` | `CPedGroup` | `0x31fc00` | `0x6c1ecc` | No | Yes | FindDistanceToFurthestMember |
| `Say` | `CPed` | `0x325d10` | `0x6c1f80` | No | Yes | Say |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e018` | — | — | INDIRECTION | No | Yes |
| `0x8e7718` | — | — | DATA | No | Yes |
| `0x6c0ec8` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3ea0` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3fd8` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c82dc` | CPlayerPed::ForceGroupToAlwaysFollow | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
