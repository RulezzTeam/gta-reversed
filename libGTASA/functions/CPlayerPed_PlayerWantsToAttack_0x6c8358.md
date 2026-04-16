# Function: `PlayerWantsToAttack`

> **Qualified Name:** `CPlayerPed::PlayerWantsToAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c8358` |
| **Signature** | `void PlayerWantsToAttack(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x6c8358` .. `0x6c8463` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5190
DWARF DIE: e1e8f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerWantsToAttack(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c8358
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void PlayerWantsToAttack(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: ReportAllBarScriptTasksFinished @ 0x326370 | CPedGroupIntelligence
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsTag @ 0x326d90 | CTagManager
 * CALLEE: CanBeTargetted @ 0x32a3a0 | CObject
 * CALLEE: FindPedToAttack @ 0x6c7b60 | CPlayerPed
 * CALLEE: PlayerGaveCommand_Attack @ 0x322980 | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5190
   DWARF DIE: e1e8f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerWantsToAttack(CPlayerPed * this) */

void __thiscall CPlayerPed::PlayerWantsToAttack(CPlayerPed *this)

{
  bool bVar1;
  Bool8 BVar2;
  int iVar3;
  HIDInputType HVar4;
  CPed *pAttackedPed;
  
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  iVar3 = CPedGroupMembership::CountMembersExcludingLeader
                    (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                      m_membership);
  if (iVar3 < 1) {
    return;
  }
  iVar3 = ((this->super_CPed).m_pPlayerData)->m_PlayerGroup;
  if (CPedGroups::ms_groups[iVar3].m_followLeader == '\0') {
    return;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: CEntity * pTargetEnt@[???]
                       Unresolved local var: CPed * pTargetPed@[???]
                       Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
  CPedGroupIntelligence::ReportAllBarScriptTasksFinished
            (&CPedGroups::ms_groups[iVar3].m_intelligence);
  pAttackedPed = (CPed *)(this->super_CPed).m_pEntLockOnTarget;
  HVar4 = CHID::GetInputType();
  if ((pAttackedPed == (CPed *)0x0) && (HVar4 == HID_INPUT_TYPE_KEYBOARD)) {
    pAttackedPed = this->m_pMouseLockOnRecruitPed;
  }
  if (pAttackedPed != (CPed *)0x0) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(pAttackedPed->super_CPhysical).super_CEntity.m_info & 7) == 3) goto LAB_006c8428;
    bVar1 = CTagManager::IsTag((CEntity *)pAttackedPed);
    if (bVar1) {
      return;
    }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((byte)(pAttackedPed->super_CPhysical).super_CEntity.m_info & 7) == 4) &&
       (BVar2 = CObject::CanBeTargetted((CObject *)pAttackedPed), BVar2 != '\0')) {
      return;
    }
  }
  pAttackedPed = FindPedToAttack(this);
LAB_006c8428:
  if (pAttackedPed == (CPed *)0x0) {
    return;
  }
  CPedGroup::PlayerGaveCommand_Attack
            (CPedGroups::ms_groups + ((this->super_CPed).m_pPlayerData)->m_PlayerGroup,
             &this->super_CPed,pAttackedPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c836c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c836c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c836c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c8378` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6c8378` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6c8378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c8388` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c8388` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6c8388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c838c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x6c8394` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 11 | `0x6c8394` | **CBRANCH** | `` | `(ram, 0x6c8454, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6c8398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6c8398` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c8398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c83a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6c83a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c83a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6c83a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6c83ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6c83ac` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c83ac` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6c83ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c83b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x6c83b0` | **CBRANCH** | `` | `(ram, 0x6c8454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6c83bc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c83bc` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6c83bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c83c0` | **CALL** | `` | `(ram, 0x326370, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x6c83c4` | **LOAD** | `(unique, 0x100001af, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6c83c4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c83c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c83c4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 33 | `0x6c83c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 34 | `0x6c83cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x6c83cc` | **CBRANCH** | `` | `(ram, 0x6c83dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6c83d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 37 | `0x6c83d4` | **CBRANCH** | `` | `(ram, 0x6c83dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6c83d8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6c83d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c83dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6c83dc` | **CBRANCH** | `` | `(ram, 0x6c841c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6c83dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6c83e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6c83e0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c83e0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c83e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000177, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c83e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001b7, 1), (const, 0x7, 1)` | Bitwise AND |
| 48 | `0x6c83e4` | **CAST** | `(unique, 0x100001b7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 49 | `0x6c83e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 50 | `0x6c83ec` | **CBRANCH** | `` | `(ram, 0x6c8428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6c83f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326d90, 8), (unique, 0x100001b8, 8)` | Direct function call |
| 52 | `0x6c83f4` | **CAST** | `(unique, 0x100001b8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 53 | `0x6c83f8` | **CBRANCH** | `` | `(ram, 0x6c8454, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6c83fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x6c83fc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6c83fc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c83fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000187, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6c8400` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001c0, 1), (const, 0x7, 1)` | Bitwise AND |
| 59 | `0x6c8400` | **CAST** | `(unique, 0x100001c0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 60 | `0x6c8404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 61 | `0x6c8408` | **CBRANCH** | `` | `(ram, 0x6c841c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6c8410` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a3a0, 8), (unique, 0x100001c1, 8)` | Direct function call |
| 63 | `0x6c8410` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 64 | `0x6c8418` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x6c8418` | **CBRANCH** | `` | `(ram, 0x6c8454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6c8420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6c7b60, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x6c8428` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x6c8428` | **CBRANCH** | `` | `(ram, 0x6c8454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6c8428` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6c842c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6c842c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c842c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c843c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x6c843c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x6c843c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6c8448` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c8448` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6c8450` | **CALL** | `` | `(ram, 0x322980, 8), (register, 0x4000, 8), (unique, 0x100001c9, 8), (...` | Direct function call |
| 79 | `0x6c8450` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x6c8450` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c8460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x6c8460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x6c8460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x6c8460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x6c8460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAttackedPed | (register, 0x4000, 8) | ? | — | 152 | 441 | 289 |
| pAttackedPed | (register, 0x40a0, 8) | ? | — | 154 | 441 | 287 |
| pAttackedPed | (register, 0x40a0, 8) | ? | — | 100 | 572 | 472 |
| pAttackedPed | (register, 0x40a0, 8) | ? | — | 84 | 568 | 484 |
| pAttackedPed | (register, 0x40a0, 8) | ? | — | 99 | 443 | 344 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 59 | 567 | 508 |
| iVar3 | (register, 0x4000, 4) | ? | — | 42 | 53 | 11 |
| HVar4 | (register, 0x4000, 4) | ? | — | 83 | 91 | 8 |
| this | (register, 0x4000, 8) | ? | — | 152 | 573 | 421 |
| bVar1 | (register, 0x4000, 1) | ? | — | 120 | 125 | 5 |
| BVar2 | (register, 0x4000, 1) | ? | — | 145 | 148 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAttackedPed | (register, 0x40a0, 8) | 0x6c8428 | INT_EQUAL@0x6c8428, CALL@0x6c8450 |
| pAttackedPed | (register, 0x40a0, 8) | 0x6c83dc | INT_NOTEQUAL@0x6c83dc, PTRSUB@0x6c83e0, CAST@0x6c83f4, PTRSUB@0x6c83fc, CAST@0x6c8410, ... |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c8358 | — |
| block_1 | BlockNode | B1 | 0x6c8454 | — |
| block_2 | BlockNode | B2 | 0x6c8398 | — |
| block_3 | BlockNode | B3 | 0x6c8454 | — |
| block_4 | BlockNode | B4 | 0x6c83b4 | — |
| block_5 | BlockNode | B5 | 0x6c83d0 | — |
| block_6 | BlockNode | B6 | 0x6c83d8 | — |
| block_7 | BlockNode | B7 | 0x6c83dc | — |
| block_8 | BlockNode | B8 | 0x6c83e0 | — |
| block_9 | BlockNode | B9 | 0x6c83f0 | — |
| block_10 | BlockNode | B10 | 0x6c8454 | — |
| block_11 | BlockNode | B11 | 0x6c83fc | — |
| block_12 | BlockNode | B12 | 0x6c840c | — |
| block_13 | BlockNode | B13 | 0x6c8454 | — |
| block_14 | BlockNode | B14 | 0x6c841c | — |
| block_15 | BlockNode | B15 | 0x6c8428 | — |
| block_16 | BlockNode | B16 | 0x6c842c | — |
| block_17 | BlockNode | B17 | 0x6c8454 | — |
| stmt_0 | StmtNode | load | 0x6c836c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c836c | 1 |
| expr_3 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c836c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c8378 | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c8378 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c8378 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c8388 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c8388 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000006c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x6c8388 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012c, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6c838c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c8394 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6c8394 | 11 |
| expr_23 | ExprNode | None (ram, 0x6c8454, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6c8398 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c8398 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c8398 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x540, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6c83a0 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c83a0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c83a0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c83a0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6c83ac | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c83ac | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c83ac | 21 |
| expr_43 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x6c83ac | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c83b0 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6c83b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6c8454, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c83bc | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c83bc | 26 |
| expr_53 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000007c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x6c83bc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014c, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6c83c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x326370, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6c83c4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001af, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c83c4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c83c4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8), (const, 0x8e0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c83c4 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001af, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6c83c8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c83cc | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6c83cc | 35 |
| expr_71 | ExprNode | None (ram, 0x6c83dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c83d0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6c83d4 | 37 |
| expr_75 | ExprNode | None (ram, 0x6c83dc, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6c83d8 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c83d8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c83dc | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6c83dc | 41 |
| expr_83 | ExprNode | None (ram, 0x6c841c, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c83dc | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_86 | StmtNode | load | 0x6c83e0 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c83e0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ec, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c83e0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c83e0 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000177, 8), (const, 0x5a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c83e4 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001b7, 1), (const, 0x7, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c83e4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c83e8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x6c83ec | 50 |
| expr_101 | ExprNode | None (ram, 0x6c8428, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6c83f4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x326d90, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c83f4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b8, 8) (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6c83f8 | 53 |
| expr_107 | ExprNode | None (ram, 0x6c8454, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6c83fc | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c83fc | 55 |
| expr_111 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c83fc | 56 |
| expr_113 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c83fc | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000187, 8), (const, 0x5a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c8400 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001c0, 1), (const, 0x7, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c8400 | 59 |
| expr_119 | ExprNode | (unique, 0x100001c0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c8404 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6c8408 | 61 |
| expr_123 | ExprNode | None (ram, 0x6c841c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x6c8410 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x32a3a0, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c8410 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c1, 8) (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c8418 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6c8418 | 65 |
| expr_131 | ExprNode | None (ram, 0x6c8454, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6c8420 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x6c7b60, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c8428 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6c8428 | 68 |
| expr_137 | ExprNode | None (ram, 0x6c8454, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c8428 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6c842c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c842c | 71 |
| expr_143 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c842c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x540, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6c843c | 73 |
| expr_147 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c843c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c843c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c8448 | 76 |
| expr_153 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c8448 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x10000054, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_156 | StmtNode | call | 0x6c8450 | 78 |
| expr_157 | ExprNode | None (ram, 0x322980, 8), (register, 0x4000, 8), (unique, 0x100001c9, 8), (reg... | — | — |
| stmt_158 | StmtNode | return | 0x6c8450 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c8450 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | return | 0x6c8460 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x6c8460 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | return | 0x6c8460 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | return | 0x6c8460 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | return | 0x6c8460 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c836c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c836c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c836c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c8378 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6c8378 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6c8378 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 6 | 0x6c8388 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 7 | 0x6c8388 | (unique, 0x1000012c, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 8 | 0x6c8388 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012c, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6c838c | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6c8394 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x6c8394 | if ((unique, 0x2400, 1)) goto (ram, 0x6c8454, 1) |  | (ram, 0x6c8454, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x6c8398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6c8398 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c8398 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x540, 8) | inferred |
| 15 | 0x6c83a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6c83a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 17 | 0x6c83a0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x6c83a0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x6c83ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6c83ac | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 21 | 0x6c83ac | (unique, 0x1000013c, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 22 | 0x6c83ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6c83b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x6c83b0 | if ((unique, 0x31500, 1)) goto (ram, 0x6c8454, 1) |  | (ram, 0x6c8454, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x6c83bc | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 26 | 0x6c83bc | (unique, 0x1000014c, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 27 | 0x6c83bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014c, 8), (const, 0x60, 8) | inferred |
| 28 | 0x6c83c0 | (ram, 0x326370, 8)((unique, 0x23700, 8)) |  | (ram, 0x326370, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x6c83c4 | (unique, 0x100001af, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001af, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6c83c4 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6c83c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8), (const, 0x8e0, 8) | inferred |
| 32 | 0x6c83c4 | (register, 0x40a0, 8) = cast((unique, 0x100001af, 8)) | (register, 0x40a0, 8) | (unique, 0x100001af, 8) | inferred |
| 33 | 0x6c83c8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 34 | 0x6c83cc | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6c83cc | if ((unique, 0x31400, 1)) goto (ram, 0x6c83dc, 1) |  | (ram, 0x6c83dc, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x6c83d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 37 | 0x6c83d4 | if ((register, 0x108, 1)) goto (ram, 0x6c83dc, 1) |  | (ram, 0x6c83dc, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6c83d8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6c83d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 40 | 0x6c83dc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c83dc | if ((unique, 0x31600, 1)) goto (ram, 0x6c841c, 1) |  | (ram, 0x6c841c, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x6c83dc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 43 | 0x6c83e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6c83e0 | (unique, 0x100000ec, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6c83e0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c83e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000177, 8), (const, 0x5a, 8) | inferred |
| 47 | 0x6c83e4 | (unique, 0x24300, 1) = int_and((unique, 0x100001b7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001b7, 1), (const, 0x7, 1) | inferred |
| 48 | 0x6c83e4 | (unique, 0x100001b7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001b7, 1) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x6c83e8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 50 | 0x6c83ec | if ((register, 0x108, 1)) goto (ram, 0x6c8428, 1) |  | (ram, 0x6c8428, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6c83f4 | (register, 0x4000, 1) = (ram, 0x326d90, 8)((unique, 0x100001b8, 8)) | (register, 0x4000, 1) | (ram, 0x326d90, 8), (unique, 0x100001b8, 8) | inferred |
| 52 | 0x6c83f4 | (unique, 0x100001b8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001b8, 8) | (register, 0x40a0, 8) | inferred |
| 53 | 0x6c83f8 | if ((register, 0x4000, 1)) goto (ram, 0x6c8454, 1) |  | (ram, 0x6c8454, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x6c83fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x6c83fc | (unique, 0x100000fc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6c83fc | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6c83fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000187, 8), (const, 0x5a, 8) | inferred |
| 58 | 0x6c8400 | (unique, 0x24300, 1) = int_and((unique, 0x100001c0, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001c0, 1), (const, 0x7, 1) | inferred |
| 59 | 0x6c8400 | (unique, 0x100001c0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001c0, 1) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x6c8404 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 61 | 0x6c8408 | if ((register, 0x108, 1)) goto (ram, 0x6c841c, 1) |  | (ram, 0x6c841c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6c8410 | (register, 0x4000, 1) = (ram, 0x32a3a0, 8)((unique, 0x100001c1, 8)) | (register, 0x4000, 1) | (ram, 0x32a3a0, 8), (unique, 0x100001c1, 8) | inferred |
| 63 | 0x6c8410 | (unique, 0x100001c1, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001c1, 8) | (register, 0x40a0, 8) | inferred |
| 64 | 0x6c8418 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 65 | 0x6c8418 | if ((unique, 0x31300, 1)) goto (ram, 0x6c8454, 1) |  | (ram, 0x6c8454, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x6c8420 | (register, 0x4000, 8) = (ram, 0x6c7b60, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6c7b60, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x6c8428 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6c8428 | if ((unique, 0x31600, 1)) goto (ram, 0x6c8454, 1) |  | (ram, 0x6c8454, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6c8428 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x6c842c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6c842c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6c842c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x540, 8) | inferred |
| 73 | 0x6c843c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x6c843c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x6c843c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 76 | 0x6c8448 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 77 | 0x6c8448 | (register, 0x4000, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4000, 8) | (unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 78 | 0x6c8450 | (ram, 0x322980, 8)((register, 0x4000, 8), (unique, 0x100001c9, 8), (register, 0x40a0, 8)) |  | (ram, 0x322980, 8), (register, 0x4000, 8), (unique, 0x100001c9, 8),... | inferred |
| 79 | 0x6c8450 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x6c8450 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x6c8460 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x6c8460 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x6c8460 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x6c8460 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x6c8460 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6c8358\n0x6c8394"]
    BB1["Block 1\n0x6c8454\n0x6c8460"]
    BB2["Block 2\n0x6c8398\n0x6c83b0"]
    BB3["Block 3\n0x6c8454\n0x6c8460"]
    BB4["Block 4\n0x6c83b4\n0x6c83cc"]
    BB5["Block 5\n0x6c83d0\n0x6c83d4"]
    BB6["Block 6\n0x6c83d8\n0x6c83d8"]
    BB7["Block 7\n0x6c83dc\n0x6c83dc"]
    BB8["Block 8\n0x6c83e0\n0x6c83ec"]
    BB9["Block 9\n0x6c83f0\n0x6c83f8"]
    BB10["Block 10\n0x6c8454\n0x6c8460"]
    BB11["Block 11\n0x6c83fc\n0x6c8408"]
    BB12["Block 12\n0x6c840c\n0x6c8418"]
    BB13["Block 13\n0x6c8454\n0x6c8460"]
    BB14["Block 14\n0x6c841c\n0x6c8424"]
    BB15["Block 15\n0x6c8428\n0x6c8428"]
    BB16["Block 16\n0x6c842c\n0x6c8450"]
    BB17["Block 17\n0x6c8454\n0x6c8460"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c8358 | 0x6c8394 | 0 | 2 |
| 1 | 0x6c8454 | 0x6c8460 | 1 | 0 |
| 2 | 0x6c8398 | 0x6c83b0 | 1 | 2 |
| 3 | 0x6c8454 | 0x6c8460 | 1 | 0 |
| 4 | 0x6c83b4 | 0x6c83cc | 1 | 2 |
| 5 | 0x6c83d0 | 0x6c83d4 | 1 | 2 |
| 6 | 0x6c83d8 | 0x6c83d8 | 1 | 1 |
| 7 | 0x6c83dc | 0x6c83dc | 3 | 2 |
| 8 | 0x6c83e0 | 0x6c83ec | 1 | 2 |
| 9 | 0x6c83f0 | 0x6c83f8 | 1 | 2 |
| 10 | 0x6c8454 | 0x6c8460 | 1 | 0 |
| 11 | 0x6c83fc | 0x6c8408 | 1 | 2 |
| 12 | 0x6c840c | 0x6c8418 | 1 | 2 |
| 13 | 0x6c8454 | 0x6c8460 | 1 | 0 |
| 14 | 0x6c841c | 0x6c8424 | 3 | 1 |
| 15 | 0x6c8428 | 0x6c8428 | 2 | 2 |
| 16 | 0x6c842c | 0x6c8450 | 1 | 0 |
| 17 | 0x6c8454 | 0x6c8460 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6c8358\n0x6c8397"]
    BB1["Block 1\n0x6c8398\n0x6c83b3"]
    BB2["Block 2\n0x6c83b4\n0x6c83cf"]
    BB3["Block 3\n0x6c83d0\n0x6c83d7"]
    BB4["Block 4\n0x6c83d8\n0x6c83db"]
    BB5["Block 5\n0x6c83dc\n0x6c83df"]
    BB6["Block 6\n0x6c83e0\n0x6c83ef"]
    BB7["Block 7\n0x6c83f0\n0x6c83fb"]
    BB8["Block 8\n0x6c83fc\n0x6c840b"]
    BB9["Block 9\n0x6c840c\n0x6c841b"]
    BB10["Block 10\n0x6c841c\n0x6c8427"]
    BB11["Block 11\n0x6c8428\n0x6c842b"]
    BB12["Block 12\n0x6c842c\n0x6c8453"]
    BB13["Block 13\n0x6c8454\n0x6c8463"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c8358 | 0x6c8397 | 16 |
| 1 | 0x6c8398 | 0x6c83b3 | 7 |
| 2 | 0x6c83b4 | 0x6c83cf | 7 |
| 3 | 0x6c83d0 | 0x6c83d7 | 2 |
| 4 | 0x6c83d8 | 0x6c83db | 1 |
| 5 | 0x6c83dc | 0x6c83df | 1 |
| 6 | 0x6c83e0 | 0x6c83ef | 4 |
| 7 | 0x6c83f0 | 0x6c83fb | 3 |
| 8 | 0x6c83fc | 0x6c840b | 4 |
| 9 | 0x6c840c | 0x6c841b | 4 |
| 10 | 0x6c841c | 0x6c8427 | 3 |
| 11 | 0x6c8428 | 0x6c842b | 1 |
| 12 | 0x6c842c | 0x6c8453 | 10 |
| 13 | 0x6c8454 | 0x6c8463 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 11 |
| 11 | 12 |
| 7 | 14 |
| 7 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x326370, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x326d90, 8) |
| call_arg | callee: (ram, 0x32a3a0, 8) |
| call_arg | callee: (ram, 0x6c7b60, 8) |
| call_arg | callee: (ram, 0x322980, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerWantsToAttack["PlayerWantsToAttack"]
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    PlayerWantsToAttack -->|"call"| CountMembersExcludingLeader_callee
    ReportAllBarScriptTasksFinished_callee["ReportAllBarScriptTasksFinished"]
    PlayerWantsToAttack -->|"call"| ReportAllBarScriptTasksFinished_callee
    GetInputType_callee["GetInputType"]
    PlayerWantsToAttack -->|"call"| GetInputType_callee
    IsTag_callee["IsTag"]
    PlayerWantsToAttack -->|"call"| IsTag_callee
    CanBeTargetted_callee["CanBeTargetted"]
    PlayerWantsToAttack -->|"call"| CanBeTargetted_callee
    FindPedToAttack_callee["FindPedToAttack"]
    PlayerWantsToAttack -->|"call"| FindPedToAttack_callee
    PlayerGaveCommand_Attack_callee["PlayerGaveCommand_Attack"]
    PlayerWantsToAttack -->|"call"| PlayerGaveCommand_Attack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c838c` | No | Yes | CountMembersExcludingLeader |
| `ReportAllBarScriptTasksFinished` | `CPedGroupIntelligence` | `0x326370` | `0x6c83c0` | No | Yes | ReportAllBarScriptTasksFinished |
| `GetInputType` | `CHID` | `0x319b50` | `0x6c83c8` | No | Yes | GetInputType |
| `IsTag` | `CTagManager` | `0x326d90` | `0x6c83f4` | No | Yes | IsTag |
| `CanBeTargetted` | `CObject` | `0x32a3a0` | `0x6c8410` | No | Yes | CanBeTargetted |
| `FindPedToAttack` | `CPlayerPed` | `0x6c7b60` | `0x6c8420` | No | No |  |
| `PlayerGaveCommand_Attack` | `CPedGroup` | `0x322980` | `0x6c8450` | No | Yes | PlayerGaveCommand_Attack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e1d0` | — | — | INDIRECTION | No | Yes |
| `0x8e7f38` | — | — | DATA | No | Yes |
| `0x6c8354` | CPlayerPed::PlayerHasJustAttackedSomeone | CPlayerPed | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerPed::PlayerWantsToAttack | CPlayerPed | WRITE | Yes | Yes |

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
