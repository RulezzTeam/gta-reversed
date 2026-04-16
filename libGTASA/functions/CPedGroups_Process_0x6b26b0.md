# Function: `Process`

> **Qualified Name:** `CPedGroups::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b26b0` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x6b26b0` .. `0x6b293f` |

## Function Metadata

**Comment:**

PedGroup.cpp:3859
DWARF DIE: db7f34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b26b0
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x6ab9e4 | CPedGroupMembership
 * CALLEE: Process @ 0x6ae61c | CPedGroupIntelligence
 * CALLEE: Flush @ 0x6aaee8 | CPedGroupMembership
 * CALLEE: Flush @ 0x6acacc | CPedGroupIntelligence
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: int8 * | int8
 * TYPE: long | long
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3859
   DWARF DIE: db7f34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGroups::Process(void)

{
  uint uVar1;
  Bool8 BVar2;
  int iVar3;
  long lVar4;
  int8 *piVar5;
  uint uVar6;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iDecisionMakerType@[???] */
  lVar4 = 0;
  piVar5 = &ms_groups[0].m_iGroupCreatedBy;
  do {
    if (ms_activeGroups[lVar4] != false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedGroup * r@[???]
                       Begin: inline void Process(CPedGroup * this) */
      CPedGroupMembership::Process((CPedGroupMembership *)(piVar5 + -0x488));
      CPedGroupIntelligence::Process((CPedGroupIntelligence *)(piVar5 + -0x438));
                    /* Begin: inline int CountMembers(CPedGroupMembership * this)
                       Unresolved local var: int iCountResult@[???] */
      uVar6 = 2;
      if (*(CPed **)(piVar5 + -0x480) == (CPed *)0x0) {
        uVar6 = 1;
      }
      uVar1 = (uint)(*(CPed **)(piVar5 + -0x480) != (CPed *)0x0);
      if (*(CPed **)(piVar5 + -0x478) != (CPed *)0x0) {
        uVar1 = uVar6;
      }
      if (*(CPed **)(piVar5 + -0x470) != (CPed *)0x0) {
        uVar1 = uVar1 + 1;
      }
      if (*(CPed **)(piVar5 + -0x468) != (CPed *)0x0) {
        uVar1 = uVar1 + 1;
      }
      if (*(CPed **)(piVar5 + -0x460) != (CPed *)0x0) {
        uVar1 = uVar1 + 1;
      }
      if (*(CPed **)(piVar5 + -0x458) != (CPed *)0x0) {
        uVar1 = uVar1 + 1;
      }
      if (*(CPed **)(piVar5 + -0x450) != (CPed *)0x0) {
        uVar1 = uVar1 + 1;
      }
                    /* Begin: inline void RemoveGroup(int iGroupID) */
      if ((uVar1 == -(uint)(*(CPed **)(piVar5 + -0x448) != (CPed *)0x0)) &&
         (ms_activeGroups[lVar4] != false)) {
                    /* Begin: inline void Flush(CPedGroup * this) */
        ms_activeGroups[lVar4] = false;
        CPedGroupMembership::Flush((CPedGroupMembership *)(piVar5 + -0x488));
        CPedGroupIntelligence::Flush((CPedGroupIntelligence *)(piVar5 + -0x438));
        *piVar5 = '\0';
      }
    }
    lVar4 = lVar4 + 1;
    piVar5 = piVar5 + 0x4a0;
  } while (lVar4 != 8);
  BVar2 = CTheScripts::IsPlayerOnAMission();
  if ((BVar2 == '\0') || (ms_bIsPlayerOnAMission != false)) {
    BVar2 = CTheScripts::IsPlayerOnAMission();
    if ((BVar2 == '\0') && (ms_bIsPlayerOnAMission != false)) {
      ms_iNoOfPlayerKills = 0;
    }
    else {
      BVar2 = CTheScripts::IsPlayerOnAMission();
      if ((BVar2 == '\0') || (ms_iNoOfPlayerKills != 8)) {
        BVar2 = CTheScripts::IsPlayerOnAMission();
        if (BVar2 == '\0') goto LAB_006b28a0;
        goto LAB_006b27e8;
      }
    }
    iVar3 = -1;
  }
  else {
    ms_iNoOfPlayerKills = 0;
LAB_006b27e8:
    iVar3 = 9;
  }
  if ((ms_activeGroups[0] != false) && (ms_groups[0].m_iGroupCreatedBy == '\0')) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedGroup * r@[???]
                       Begin: inline void SetGroupDecisionMakerType(CPedGroupIntelligence * this,
                       int iDecisionMaker) */
    ms_groups[0].m_intelligence.m_iDecisionMaker = iVar3;
  }
  if ((ms_activeGroups[1] != false) && (ms_groups[1].m_iGroupCreatedBy == '\0')) {
    ms_groups[1].m_intelligence.m_iDecisionMaker = iVar3;
  }
  if ((ms_activeGroups[2] != false) && (ms_groups[2].m_iGroupCreatedBy == '\0')) {
    ms_groups[2].m_intelligence.m_iDecisionMaker = iVar3;
  }
                    /* Begin: inline int GetGroupCreatedBy(CPedGroup * this) */
  if ((ms_activeGroups[3] != false) && (ms_groups[3].m_iGroupCreatedBy == '\0')) {
    ms_groups[3].m_intelligence.m_iDecisionMaker = iVar3;
  }
  if ((ms_activeGroups[4] != false) && (ms_groups[4].m_iGroupCreatedBy == '\0')) {
    ms_groups[4].m_intelligence.m_iDecisionMaker = iVar3;
  }
  if ((ms_activeGroups[5] != false) && (ms_groups[5].m_iGroupCreatedBy == '\0')) {
    ms_groups[5].m_intelligence.m_iDecisionMaker = iVar3;
  }
  if ((ms_activeGroups[6] != false) && (ms_groups[6].m_iGroupCreatedBy == '\0')) {
    ms_groups[6].m_intelligence.m_iDecisionMaker = iVar3;
  }
  if ((ms_activeGroups[7] != false) && (ms_groups[7].m_iGroupCreatedBy == '\0')) {
    ms_groups[7].m_intelligence.m_iDecisionMaker = iVar3;
  }
LAB_006b28a0:
  BVar2 = CTheScripts::IsPlayerOnAMission();
  ms_bIsPlayerOnAMission = BVar2 != '\0';
  if (BVar2 == '\0') {
    ms_iNoOfPlayerKills = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b26d8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6b26dc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b26dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010d, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b26e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000115, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6b26e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6b26e4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6b26e4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (ram, 0xd8c168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6b26e4` | **MULTIEQUAL** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6b26e4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b26e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x6b26e8` | **CBRANCH** | `` | `(ram, 0x6b27b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6b26ec` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffb78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6b26ec` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 38 | `0x6b26f4` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffba0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6b26f8` | **CALL** | `` | `(ram, 0x6ab9e4, 8), (register, 0x4098, 8)` | Direct function call |
| 40 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b26f8` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b26fc` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffbc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6b26fc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 68 | `0x6b2704` | **CALL** | `` | `(ram, 0x6ae61c, 8), (register, 0x40a0, 8)` | Direct function call |
| 69 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b2704` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6b2708` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffb80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6b270c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 97 | `0x6b270c` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 98 | `0x6b2710` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffb88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6b2714` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 100 | `0x6b2714` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 101 | `0x6b2718` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 102 | `0x6b2718` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 103 | `0x6b271c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x6b2724` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6b2724` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 106 | `0x6b2724` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x40c8, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6b2724` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 108 | `0x6b2724` | **BOOL_NEGATE** | `(unique, 0x100000f2, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 109 | `0x6b2728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x6b272c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffb90, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6b2730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 112 | `0x6b2730` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 113 | `0x6b2734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6b2734` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6b2734` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x6b2734` | **COPY** | `(unique, 0x1000016f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 117 | `0x6b2734` | **COPY** | `(unique, 0x10000173, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 118 | `0x6b2738` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffb98, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6b273c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 120 | `0x6b273c` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 121 | `0x6b2740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x6b2744` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffba8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6b2748` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6b2748` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x6b2748` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6b274c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x6b2750` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffbb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6b2754` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 129 | `0x6b2754` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 130 | `0x6b2758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6b2758` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x6b2758` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6b275c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x6b2760` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffbb8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6b2764` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 136 | `0x6b2764` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 137 | `0x6b2768` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 138 | `0x6b2768` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 139 | `0x6b276c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6b276c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x6b276c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6b2770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x6b2774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6b2774` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 145 | `0x6b2774` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6b2778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x6b277c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6b277c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x6b277c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6b2780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x6b2784` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 152 | `0x6b2784` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 153 | `0x6b2788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 4), (unique, 0x3be00, 4)` | Integer equality comparison (==) |
| 154 | `0x6b278c` | **CBRANCH** | `` | `(ram, 0x6b27b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6b2790` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011d, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6b2790` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x6b2790` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6b2794` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x6b2794` | **CBRANCH** | `` | `(ram, 0x6b27b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6b279c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000125, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6b279c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b279c` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b279c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6b27a0` | **CALL** | `` | `(ram, 0x6aaee8, 8), (register, 0x4098, 8)` | Direct function call |
| 190 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6b27a0` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6b27a8` | **CALL** | `` | `(ram, 0x6acacc, 8), (register, 0x40a0, 8)` | Direct function call |
| 217 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6b27a8` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6b27ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 244 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6b27ac` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6b27b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 271 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1), (ram, 0xd8a558, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1), (ram, 0xd8b338, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1), (ram, 0xd8c118, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (ram, 0xd8c168, 1), (ram, 0xd8c168, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6b27b0` | **MULTIEQUAL** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6b27b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 298 | `0x6b27b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x6b27bc` | **CBRANCH** | `` | `(ram, 0x6b26e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x6b27c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 301 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6b27c0` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6b27d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 328 | `0x6b27d0` | **CBRANCH** | `` | `(ram, 0x6b28dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6b27d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd8c168, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 330 | `0x6b27d8` | **CBRANCH** | `` | `(ram, 0x6b28dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 331 | `0x6b27e4` | **COPY** | `(ram, 0xd8c16c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x6b27e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 333 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (ram, 0xd8c168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6b27e8` | **MULTIEQUAL** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6b27f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000013e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 360 | `0x6b27f8` | **CBRANCH** | `` | `(ram, 0x6b2800, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 361 | `0x6b27f8` | **COPY** | `(unique, 0x1000017b, 4)` | `(unique, 0x1000013a, 4)` | Direct copy/assignment of a value |
| 362 | `0x6b27fc` | **COPY** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 363 | `0x6b2800` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(unique, 0x10000177, 4), (unique, 0x1000017b, 4), (unique, 0x1000017f...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6b2804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000163, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 365 | `0x6b2804` | **CBRANCH** | `` | `(ram, 0x6b2814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 366 | `0x6b2804` | **COPY** | `(unique, 0x10000183, 4)` | `(unique, 0x1000013f, 4)` | Direct copy/assignment of a value |
| 367 | `0x6b280c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000143, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 368 | `0x6b280c` | **CBRANCH** | `` | `(ram, 0x6b2814, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 369 | `0x6b280c` | **COPY** | `(unique, 0x10000187, 4)` | `(unique, 0x1000013f, 4)` | Direct copy/assignment of a value |
| 370 | `0x6b2810` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 371 | `0x6b2814` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000187, 4), (unique, 0x1000018b...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6b2818` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000164, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 373 | `0x6b2818` | **CBRANCH** | `` | `(ram, 0x6b2828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 374 | `0x6b2818` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000144, 4)` | Direct copy/assignment of a value |
| 375 | `0x6b2820` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000148, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 376 | `0x6b2820` | **CBRANCH** | `` | `(ram, 0x6b2828, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 377 | `0x6b2820` | **COPY** | `(unique, 0x10000193, 4)` | `(unique, 0x10000144, 4)` | Direct copy/assignment of a value |
| 378 | `0x6b2824` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 379 | `0x6b2828` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(unique, 0x1000018f, 4), (unique, 0x10000193, 4), (unique, 0x10000197...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6b282c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000165, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 381 | `0x6b282c` | **CBRANCH** | `` | `(ram, 0x6b2840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6b282c` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000149, 4)` | Direct copy/assignment of a value |
| 383 | `0x6b2838` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000014d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 384 | `0x6b2838` | **CBRANCH** | `` | `(ram, 0x6b2840, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6b2838` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x10000149, 4)` | Direct copy/assignment of a value |
| 386 | `0x6b283c` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 387 | `0x6b2840` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4), (unique, 0x100001a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6b2844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000166, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 389 | `0x6b2844` | **CBRANCH** | `` | `(ram, 0x6b2858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 390 | `0x6b2844` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x1000014e, 4)` | Direct copy/assignment of a value |
| 391 | `0x6b2850` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000152, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 392 | `0x6b2850` | **CBRANCH** | `` | `(ram, 0x6b2858, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 393 | `0x6b2850` | **COPY** | `(unique, 0x100001ab, 4)` | `(unique, 0x1000014e, 4)` | Direct copy/assignment of a value |
| 394 | `0x6b2854` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 395 | `0x6b2858` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(unique, 0x100001a7, 4), (unique, 0x100001ab, 4), (unique, 0x100001af...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6b285c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000167, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 397 | `0x6b285c` | **CBRANCH** | `` | `(ram, 0x6b2870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6b285c` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x10000153, 4)` | Direct copy/assignment of a value |
| 399 | `0x6b2868` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000157, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 400 | `0x6b2868` | **CBRANCH** | `` | `(ram, 0x6b2870, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 401 | `0x6b2868` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x10000153, 4)` | Direct copy/assignment of a value |
| 402 | `0x6b286c` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 403 | `0x6b2870` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4), (unique, 0x100001bb...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6b2874` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000168, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 405 | `0x6b2874` | **CBRANCH** | `` | `(ram, 0x6b2888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x6b2874` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x10000158, 4)` | Direct copy/assignment of a value |
| 407 | `0x6b2880` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000015c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 408 | `0x6b2880` | **CBRANCH** | `` | `(ram, 0x6b2888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6b2880` | **COPY** | `(unique, 0x100001c3, 4)` | `(unique, 0x10000158, 4)` | Direct copy/assignment of a value |
| 410 | `0x6b2884` | **COPY** | `(unique, 0x100001c7, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 411 | `0x6b2888` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6b288c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000169, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 413 | `0x6b288c` | **CBRANCH** | `` | `(ram, 0x6b28a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 414 | `0x6b288c` | **COPY** | `(unique, 0x100001cb, 4)` | `(unique, 0x1000015d, 4)` | Direct copy/assignment of a value |
| 415 | `0x6b2898` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000161, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 416 | `0x6b2898` | **CBRANCH** | `` | `(ram, 0x6b28a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 417 | `0x6b2898` | **COPY** | `(unique, 0x100001cf, 4)` | `(unique, 0x1000015d, 4)` | Direct copy/assignment of a value |
| 418 | `0x6b289c` | **COPY** | `(unique, 0x100001d3, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 419 | `0x6b28a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 420 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(unique, 0x1000013e, 1), (unique, 0x1000013e, 1), (unique, 0x1000013e...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(unique, 0x10000143, 1), (unique, 0x10000143, 1), (unique, 0x10000143...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(unique, 0x10000148, 1), (unique, 0x10000148, 1), (unique, 0x10000148...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(unique, 0x1000014d, 1), (unique, 0x1000014d, 1), (unique, 0x1000014d...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(unique, 0x10000152, 1), (unique, 0x10000152, 1), (unique, 0x10000152...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(unique, 0x10000157, 1), (unique, 0x10000157, 1), (unique, 0x10000157...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(unique, 0x1000015c, 1), (unique, 0x1000015c, 1), (unique, 0x1000015c...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001cf, 4), (unique, 0x100001d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(unique, 0x10000161, 1), (unique, 0x10000161, 1), (unique, 0x10000161...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(unique, 0x10000162, 1), (unique, 0x10000162, 1), (unique, 0x10000162...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(unique, 0x10000163, 1), (unique, 0x10000163, 1), (unique, 0x10000163...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(unique, 0x10000164, 1), (unique, 0x10000164, 1), (unique, 0x10000164...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(unique, 0x10000165, 1), (unique, 0x10000165, 1), (unique, 0x10000165...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(unique, 0x10000166, 1), (unique, 0x10000166, 1), (unique, 0x10000166...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(unique, 0x10000167, 1), (unique, 0x10000167, 1), (unique, 0x10000167...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(unique, 0x10000168, 1), (unique, 0x10000168, 1), (unique, 0x10000168...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(unique, 0x10000169, 1), (unique, 0x10000169, 1), (unique, 0x10000169...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c168, 1)` | `(unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (unique, 0x1000016a...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6b28a0` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6b28a0` | **MULTIEQUAL** | `(ram, 0xd8c16c, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (unique, 0x1000016b...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6b28a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 473 | `0x6b28b0` | **COPY** | `(ram, 0xd8c168, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 474 | `0x6b28b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 475 | `0x6b28b4` | **CBRANCH** | `` | `(ram, 0x6b28c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 476 | `0x6b28c0` | **COPY** | `(ram, 0xd8c16c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 477 | `0x6b28c4` | **MULTIEQUAL** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6b28d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 479 | `0x6b28d8` | **COPY** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4)` | Direct copy/assignment of a value |
| 480 | `0x6b28d8` | **COPY** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1)` | Direct copy/assignment of a value |
| 481 | `0x6b28d8` | **COPY** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4)` | Direct copy/assignment of a value |
| 482 | `0x6b28d8` | **COPY** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1)` | Direct copy/assignment of a value |
| 483 | `0x6b28d8` | **COPY** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4)` | Direct copy/assignment of a value |
| 484 | `0x6b28d8` | **COPY** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1)` | Direct copy/assignment of a value |
| 485 | `0x6b28d8` | **COPY** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4)` | Direct copy/assignment of a value |
| 486 | `0x6b28d8` | **COPY** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1)` | Direct copy/assignment of a value |
| 487 | `0x6b28d8` | **COPY** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4)` | Direct copy/assignment of a value |
| 488 | `0x6b28d8` | **COPY** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1)` | Direct copy/assignment of a value |
| 489 | `0x6b28d8` | **COPY** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4)` | Direct copy/assignment of a value |
| 490 | `0x6b28d8` | **COPY** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1)` | Direct copy/assignment of a value |
| 491 | `0x6b28d8` | **COPY** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4)` | Direct copy/assignment of a value |
| 492 | `0x6b28d8` | **COPY** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1)` | Direct copy/assignment of a value |
| 493 | `0x6b28d8` | **COPY** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4)` | Direct copy/assignment of a value |
| 494 | `0x6b28d8` | **COPY** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1)` | Direct copy/assignment of a value |
| 495 | `0x6b28d8` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 496 | `0x6b28d8` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 497 | `0x6b28d8` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 498 | `0x6b28d8` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 499 | `0x6b28d8` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 500 | `0x6b28d8` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 501 | `0x6b28d8` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 502 | `0x6b28d8` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 503 | `0x6b28d8` | **COPY** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1)` | Direct copy/assignment of a value |
| 504 | `0x6b28d8` | **COPY** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4)` | Direct copy/assignment of a value |
| 505 | `0x6b28dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 506 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6b28dc` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6b28e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 533 | `0x6b28e4` | **CBRANCH** | `` | `(ram, 0x6b2900, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 534 | `0x6b28ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c168, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 535 | `0x6b28ec` | **CBRANCH** | `` | `(ram, 0x6b2900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 536 | `0x6b28f8` | **COPY** | `(ram, 0xd8c16c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 537 | `0x6b28fc` | **BRANCH** | `` | `(ram, 0x6b2920, 1)` | Unconditional jump to target address |
| 538 | `0x6b2900` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 539 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6b2900` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6b2908` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 566 | `0x6b2908` | **CBRANCH** | `` | `(ram, 0x6b2930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 567 | `0x6b2918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8c16c, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 568 | `0x6b291c` | **CBRANCH** | `` | `(ram, 0x6b2930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 569 | `0x6b2920` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 570 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (ram, 0xd8c168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x6b2920` | **MULTIEQUAL** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x6b2928` | **INT_NOTEQUAL** | `(unique, 0x10000135, 1)` | `(unique, 0x10000162, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 597 | `0x6b2928` | **CBRANCH** | `` | `(ram, 0x6b27f4, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 598 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000136, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000013a, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000013e, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000013f, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000143, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000148, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000014d, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000152, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000153, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000157, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000158, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000015c, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000161, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000162, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000163, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000164, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000165, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000166, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000167, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000168, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x10000169, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000016a, 1)` | `(ram, 0xd8c168, 1), (ram, 0xd8c168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6b2928` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6b2928` | **COPY** | `(unique, 0x10000177, 4)` | `(unique, 0x1000013a, 4)` | Direct copy/assignment of a value |
| 626 | `0x6b2930` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 627 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c168, 1)` | `(ram, 0xd8c168, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6b2930` | **INDIRECT** | `(ram, 0xd8c16c, 4)` | `(ram, 0xd8c16c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6b2938` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 654 | `0x6b2938` | **CBRANCH** | `` | `(ram, 0x6b27e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar2 | (register, 0x4000, 1) | ? | — | 284 | 290 | 6 |
| BVar2 | (register, 0x4000, 1) | ? | — | 478 | 481 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 503 | 506 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 527 | 530 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 421 | 436 | 15 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 225 | 662 | 437 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 202 | 664 | 462 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 202 | 662 | 460 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 186 | 665 | 479 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 186 | 664 | 478 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 170 | 666 | 496 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 170 | 665 | 495 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 149 | 667 | 518 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 149 | 666 | 517 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 130 | 667 | 537 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 130 | 689 | 559 |
| uVar1 | (unique, 0x1000016f, 4) | ? | — | 689 | 1826 | 1137 |
| uVar1 | (unique, 0x10000173, 4) | ? | — | 689 | 1827 | 1138 |
| uVar6 | (unique, 0x3c500, 4) | ? | — | 698 | 1827 | 1129 |
| uVar6 | (unique, 0x3c500, 4) | ? | — | 93 | 698 | 605 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 698 | 1055 | 357 |
| piVar5 | (unique, 0x23700, 8) | ? | — | 1054 | 1797 | 743 |
| piVar5 | (unique, 0x23700, 8) | ? | — | 277 | 1054 | 777 |
| piVar5 | (register, 0x40c0, 8) | ? | — | 60 | 1054 | 994 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 260 | 1053 | 793 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 55 | 1053 | 998 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 43 | 1053 | 1010 |
| iVar3 | (unique, 0x10000136, 4) | ? | — | 1799 | 1851 | 52 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1095 | 1799 | 704 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1096 | 1799 | 703 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | 0x6b277c | INT_EQUAL@0x6b2788 |
| uVar1 | (unique, 0x34700, 4) | 0x6b2774 | INT_ADD@0x6b277c, MULTIEQUAL@0x6b277c |
| uVar1 | (unique, 0x34700, 4) | 0x6b276c | INT_ADD@0x6b2774, MULTIEQUAL@0x6b2774 |
| uVar1 | (unique, 0x34700, 4) | 0x6b2758 | INT_ADD@0x6b276c, MULTIEQUAL@0x6b276c |
| uVar1 | (unique, 0x34700, 4) | 0x6b2748 | INT_ADD@0x6b2758, MULTIEQUAL@0x6b2758 |
| uVar1 | (unique, 0x3b200, 4) | 0x6b2734 | INT_ADD@0x6b2748, MULTIEQUAL@0x6b2748 |
| uVar6 | (unique, 0x3c500, 4) | 0x6b2724 | COPY@0x6b2734 |
| piVar5 | (register, 0x40c0, 8) | 0x6b26e4 | PTRADD@0x6b26ec, PTRADD@0x6b26f4, PTRADD@0x6b26fc, PTRADD@0x6b2708, PTRADD@0x6b2710, PT... |
| lVar4 | (register, 0x40b8, 8) | 0x6b26e4 | PTRADD@0x6b26e4, PTRADD@0x6b2790, PTRADD@0x6b279c, INT_ADD@0x6b27b0 |
| iVar3 | (unique, 0x10000136, 4) | 0x6b2928 | COPY@0x6b27fc, COPY@0x6b2810, COPY@0x6b2824, COPY@0x6b283c, COPY@0x6b2854, COPY@0x6b286... |

### SSA Def-Use Graph

Nodes: 30 | Edges: 88

## Decompiler AST

Nodes: 1369 | Edges: 1368

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b26b0 | — |
| block_1 | BlockNode | B1 | 0x6b26e4 | — |
| block_2 | BlockNode | B2 | 0x6b26ec | — |
| block_3 | BlockNode | B3 | 0x6b2724 | — |
| block_4 | BlockNode | B4 | 0x6b2724 | — |
| block_5 | BlockNode | B5 | 0x6b2734 | — |
| block_6 | BlockNode | B6 | 0x6b2734 | — |
| block_7 | BlockNode | B7 | 0x6b2748 | — |
| block_8 | BlockNode | B8 | 0x6b2748 | — |
| block_9 | BlockNode | B9 | 0x6b2758 | — |
| block_10 | BlockNode | B10 | 0x6b2758 | — |
| block_11 | BlockNode | B11 | 0x6b276c | — |
| block_12 | BlockNode | B12 | 0x6b276c | — |
| block_13 | BlockNode | B13 | 0x6b2774 | — |
| block_14 | BlockNode | B14 | 0x6b2774 | — |
| block_15 | BlockNode | B15 | 0x6b277c | — |
| block_16 | BlockNode | B16 | 0x6b277c | — |
| block_17 | BlockNode | B17 | 0x6b2790 | — |
| block_18 | BlockNode | B18 | 0x6b2798 | — |
| block_19 | BlockNode | B19 | 0x6b27b0 | — |
| block_20 | BlockNode | B20 | 0x6b27c0 | — |
| block_21 | BlockNode | B21 | 0x6b27d4 | — |
| block_22 | BlockNode | B22 | 0x6b28dc | — |
| block_23 | BlockNode | B23 | 0x6b28e8 | — |
| block_24 | BlockNode | B24 | 0x6b2900 | — |
| block_25 | BlockNode | B25 | 0x6b290c | — |
| block_26 | BlockNode | B26 | 0x6b2930 | — |
| block_27 | BlockNode | B27 | 0x6b28f0 | — |
| block_28 | BlockNode | B28 | 0x6b2920 | — |
| block_29 | BlockNode | B29 | 0x6b27dc | — |
| block_30 | BlockNode | B30 | 0x6b27e8 | — |
| block_31 | BlockNode | B31 | 0x6b2928 | — |
| block_32 | BlockNode | B32 | 0x6b27f4 | — |
| block_33 | BlockNode | B33 | 0x6b27fc | — |
| block_34 | BlockNode | B34 | 0x6b2800 | — |
| block_35 | BlockNode | B35 | 0x6b2808 | — |
| block_36 | BlockNode | B36 | 0x6b2810 | — |
| block_37 | BlockNode | B37 | 0x6b2814 | — |
| block_38 | BlockNode | B38 | 0x6b281c | — |
| block_39 | BlockNode | B39 | 0x6b2824 | — |
| block_40 | BlockNode | B40 | 0x6b2828 | — |
| block_41 | BlockNode | B41 | 0x6b2830 | — |
| block_42 | BlockNode | B42 | 0x6b283c | — |
| block_43 | BlockNode | B43 | 0x6b2840 | — |
| block_44 | BlockNode | B44 | 0x6b2848 | — |
| block_45 | BlockNode | B45 | 0x6b2854 | — |
| block_46 | BlockNode | B46 | 0x6b2858 | — |
| block_47 | BlockNode | B47 | 0x6b2860 | — |
| block_48 | BlockNode | B48 | 0x6b286c | — |
| block_49 | BlockNode | B49 | 0x6b2870 | — |
| block_50 | BlockNode | B50 | 0x6b2878 | — |
| block_51 | BlockNode | B51 | 0x6b2884 | — |
| block_52 | BlockNode | B52 | 0x6b2888 | — |
| block_53 | BlockNode | B53 | 0x6b2890 | — |
| block_54 | BlockNode | B54 | 0x6b289c | — |
| block_55 | BlockNode | B55 | 0x6b28a0 | — |
| block_56 | BlockNode | B56 | 0x6b28b8 | — |
| block_57 | BlockNode | B57 | 0x6b28c4 | — |
| stmt_0 | StmtNode | assignment | 0x6b26d8 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b26dc | 1 |
| expr_3 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b26dc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010d, 8), (const, 0x498, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b26e4 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000115, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | load | 0x6b26e4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b26e4 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b26e4 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b26e4 | 7 |
| expr_15 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b26e4 | 8 |
| expr_17 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b26e4 | 9 |
| expr_19 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b26e4 | 10 |
| expr_21 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b26e4 | 11 |
| expr_23 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b26e4 | 12 |
| expr_25 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b26e4 | 13 |
| expr_27 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b26e4 | 14 |
| expr_29 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b26e4 | 15 |
| expr_31 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b26e4 | 16 |
| expr_33 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b26e4 | 17 |
| expr_35 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b26e4 | 18 |
| expr_37 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b26e4 | 19 |
| expr_39 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b26e4 | 20 |
| expr_41 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b26e4 | 21 |
| expr_43 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b26e4 | 22 |
| expr_45 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b26e4 | 23 |
| expr_47 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b26e4 | 24 |
| expr_49 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b26e4 | 25 |
| expr_51 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b26e4 | 26 |
| expr_53 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b26e4 | 27 |
| expr_55 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b26e4 | 28 |
| expr_57 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b26e4 | 29 |
| expr_59 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b26e4 | 30 |
| expr_61 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b26e4 | 31 |
| expr_63 | ExprNode | (ram, 0xd8c168, 1) (ram, 0xd8c168, 1), (ram, 0xd8c168, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b26e4 | 32 |
| expr_65 | ExprNode | (ram, 0xd8c16c, 4) (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b26e4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b26e8 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6b26e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x6b27b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b26ec | 36 |
| expr_73 | ExprNode | (unique, 0x100001d7, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffb78, 8)... | — | — |
| stmt_74 | StmtNode | assignment | 0x6b26ec | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b26f4 | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffba0, 8), ... | — | — |
| stmt_78 | StmtNode | call | 0x6b26f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x6ab9e4, 8), (register, 0x4098, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b26f8 | 40 |
| expr_81 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b26f8 | 41 |
| expr_83 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b26f8 | 42 |
| expr_85 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b26f8 | 43 |
| expr_87 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b26f8 | 44 |
| expr_89 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b26f8 | 45 |
| expr_91 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b26f8 | 46 |
| expr_93 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b26f8 | 47 |
| expr_95 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x40, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b26f8 | 48 |
| expr_97 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b26f8 | 49 |
| expr_99 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b26f8 | 50 |
| expr_101 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b26f8 | 51 |
| expr_103 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x40, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b26f8 | 52 |
| expr_105 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0x40, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b26f8 | 53 |
| expr_107 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b26f8 | 54 |
| expr_109 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b26f8 | 55 |
| expr_111 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x40, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b26f8 | 56 |
| expr_113 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x40, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b26f8 | 57 |
| expr_115 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b26f8 | 58 |
| expr_117 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b26f8 | 59 |
| expr_119 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b26f8 | 60 |
| expr_121 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x40, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b26f8 | 61 |
| expr_123 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b26f8 | 62 |
| expr_125 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b26f8 | 63 |
| expr_127 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x40, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b26f8 | 64 |
| expr_129 | ExprNode | (ram, 0xd8c168, 1) (ram, 0xd8c168, 1), (const, 0x40, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b26f8 | 65 |
| expr_131 | ExprNode | (ram, 0xd8c16c, 4) (ram, 0xd8c16c, 4), (const, 0x40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b26fc | 66 |
| expr_133 | ExprNode | (unique, 0x100001df, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffbc8, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x6b26fc | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001df, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6b2704 | 68 |
| expr_137 | ExprNode | None (ram, 0x6ae61c, 8), (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b2704 | 69 |
| expr_139 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0x44, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b2704 | 70 |
| expr_141 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x44, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b2704 | 71 |
| expr_143 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0x44, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b2704 | 72 |
| expr_145 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x44, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b2704 | 73 |
| expr_147 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0x44, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b2704 | 74 |
| expr_149 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x44, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b2704 | 75 |
| expr_151 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0x44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b2704 | 76 |
| expr_153 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x44, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b2704 | 77 |
| expr_155 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0x44, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b2704 | 78 |
| expr_157 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x44, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b2704 | 79 |
| expr_159 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0x44, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b2704 | 80 |
| expr_161 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x44, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b2704 | 81 |
| expr_163 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0x44, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b2704 | 82 |
| expr_165 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x44, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b2704 | 83 |
| expr_167 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0x44, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b2704 | 84 |
| expr_169 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x44, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b2704 | 85 |
| expr_171 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x44, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b2704 | 86 |
| expr_173 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x44, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b2704 | 87 |
| expr_175 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x44, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b2704 | 88 |
| expr_177 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x44, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b2704 | 89 |
| expr_179 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x44, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b2704 | 90 |
| expr_181 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x44, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b2704 | 91 |
| expr_183 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b2704 | 92 |
| expr_185 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x44, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b2704 | 93 |
| expr_187 | ExprNode | (ram, 0xd8c168, 1) (ram, 0xd8c168, 1), (const, 0x44, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b2704 | 94 |
| expr_189 | ExprNode | (ram, 0xd8c16c, 4) (ram, 0xd8c16c, 4), (const, 0x44, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b2708 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffb80, 8), ... | — | — |
| stmt_192 | StmtNode | load | 0x6b270c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b270c | 97 |
| expr_195 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b2710 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffb88, 8), ... | — | — |
| stmt_198 | StmtNode | load | 0x6b2714 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b2714 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6b2718 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b2718 | 102 |
| expr_205 | ExprNode | (unique, 0x100001f7, 8) (register, 0x40d0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b271c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6b2724 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b2724 | 105 |
| expr_211 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b2724 | 106 |
| expr_213 | ExprNode | (unique, 0x3c500, 4) (register, 0x40c8, 4), (unique, 0x3c500, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b2724 | 107 |
| expr_215 | ExprNode | (register, 0x40c8, 4) (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b2724 | 108 |
| expr_217 | ExprNode | (unique, 0x100000f2, 1) (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b2728 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b272c | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffb90, 8), ... | — | — |
| stmt_222 | StmtNode | load | 0x6b2730 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b2730 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x6b2734 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b2734 | 114 |
| expr_229 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000016f, 4), (unique, 0x10000173, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b2734 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b2734 | 116 |
| expr_233 | ExprNode | (unique, 0x1000016f, 4) (register, 0x4040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b2734 | 117 |
| expr_235 | ExprNode | (unique, 0x10000173, 4) (unique, 0x3c500, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b2738 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffb98, 8), ... | — | — |
| stmt_238 | StmtNode | load | 0x6b273c | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b273c | 120 |
| expr_241 | ExprNode | (unique, 0x10000207, 8) (register, 0x4050, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b2740 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b2744 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffba8, 8), ... | — | — |
| stmt_246 | StmtNode | branch | 0x6b2748 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b2748 | 124 |
| expr_249 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b2748 | 125 |
| expr_251 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b274c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b2750 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffbb0, 8), ... | — | — |
| stmt_256 | StmtNode | load | 0x6b2754 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b2754 | 129 |
| expr_259 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6b2758 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b2758 | 131 |
| expr_263 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b2758 | 132 |
| expr_265 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b275c | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b2760 | 134 |
| expr_269 | ExprNode | (register, 0x4058, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffbb8, 8), ... | — | — |
| stmt_270 | StmtNode | load | 0x6b2764 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b2764 | 136 |
| expr_273 | ExprNode | (unique, 0x10000217, 8) (register, 0x4050, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6b2768 | 137 |
| expr_275 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b2768 | 138 |
| expr_277 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4058, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6b276c | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b276c | 140 |
| expr_281 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b276c | 141 |
| expr_283 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b2770 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6b2774 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b2774 | 144 |
| expr_289 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b2774 | 145 |
| expr_291 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b2778 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6b277c | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b277c | 148 |
| expr_297 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b277c | 149 |
| expr_299 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b2780 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b2784 | 151 |
| expr_303 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b2784 | 152 |
| expr_305 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b2788 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x34700, 4), (unique, 0x3be00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x6b278c | 154 |
| expr_309 | ExprNode | None (ram, 0x6b27b0, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b2790 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011d, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_312 | StmtNode | load | 0x6b2790 | 156 |
| expr_313 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b2790 | 157 |
| expr_315 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b2794 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x6b2794 | 159 |
| expr_319 | ExprNode | None (ram, 0x6b27b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b279c | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000125, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | store | 0x6b279c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b279c | 162 |
| expr_325 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0xf7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b279c | 163 |
| expr_327 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0xf7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b279c | 164 |
| expr_329 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0xf7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b279c | 165 |
| expr_331 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0xf7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b279c | 166 |
| expr_333 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0xf7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b279c | 167 |
| expr_335 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0xf7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b279c | 168 |
| expr_337 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0xf7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b279c | 169 |
| expr_339 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0xf7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b279c | 170 |
| expr_341 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0xf7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b279c | 171 |
| expr_343 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0xf7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b279c | 172 |
| expr_345 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0xf7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b279c | 173 |
| expr_347 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0xf7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b279c | 174 |
| expr_349 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0xf7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b279c | 175 |
| expr_351 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0xf7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b279c | 176 |
| expr_353 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0xf7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b279c | 177 |
| expr_355 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0xf7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b279c | 178 |
| expr_357 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xf7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b279c | 179 |
| expr_359 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xf7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b279c | 180 |
| expr_361 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xf7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b279c | 181 |
| expr_363 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xf7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b279c | 182 |
| expr_365 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xf7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b279c | 183 |
| expr_367 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xf7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b279c | 184 |
| expr_369 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xf7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b279c | 185 |
| expr_371 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xf7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b279c | 186 |
| expr_373 | ExprNode | (ram, 0xd8c168, 1) (ram, 0xd8c168, 1), (const, 0xf7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b279c | 187 |
| expr_375 | ExprNode | (ram, 0xd8c16c, 4) (ram, 0xd8c16c, 4), (const, 0xf7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b279c | 188 |
| expr_377 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_378 | StmtNode | call | 0x6b27a0 | 189 |
| expr_379 | ExprNode | None (ram, 0x6aaee8, 8), (register, 0x4098, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b27a0 | 190 |
| expr_381 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0xf9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b27a0 | 191 |
| expr_383 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0xf9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b27a0 | 192 |
| expr_385 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0xf9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b27a0 | 193 |
| expr_387 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0xf9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b27a0 | 194 |
| expr_389 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0xf9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b27a0 | 195 |
| expr_391 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0xf9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b27a0 | 196 |
| expr_393 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0xf9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b27a0 | 197 |
| expr_395 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0xf9, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b27a0 | 198 |
| expr_397 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0xf9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b27a0 | 199 |
| expr_399 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0xf9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b27a0 | 200 |
| expr_401 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0xf9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b27a0 | 201 |
| expr_403 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0xf9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b27a0 | 202 |
| expr_405 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0xf9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b27a0 | 203 |
| expr_407 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0xf9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b27a0 | 204 |
| expr_409 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0xf9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b27a0 | 205 |
| expr_411 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0xf9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b27a0 | 206 |
| expr_413 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xf9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b27a0 | 207 |
| expr_415 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xf9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b27a0 | 208 |
| expr_417 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xf9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b27a0 | 209 |
| expr_419 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xf9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b27a0 | 210 |
| expr_421 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xf9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b27a0 | 211 |
| expr_423 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xf9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b27a0 | 212 |
| expr_425 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xf9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b27a0 | 213 |
| expr_427 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xf9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b27a0 | 214 |
| expr_429 | ExprNode | (ram, 0xd8c168, 1) (ram, 0xd8c168, 1), (const, 0xf9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b27a0 | 215 |
| expr_431 | ExprNode | (ram, 0xd8c16c, 4) (ram, 0xd8c16c, 4), (const, 0xf9, 4) | — | — |
| stmt_432 | StmtNode | call | 0x6b27a8 | 216 |
| expr_433 | ExprNode | None (ram, 0x6acacc, 8), (register, 0x40a0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b27a8 | 217 |
| expr_435 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0xfc, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b27a8 | 218 |
| expr_437 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0xfc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b27a8 | 219 |
| expr_439 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0xfc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b27a8 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b26d8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6b26dc | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 2 | 0x6b26dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x498, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010d, 8), (const, 0x498, 8) | inferred |
| 3 | 0x6b26e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000115, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000115, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 4 | 0x6b26e4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6b26e4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6b26e4 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6b26e4 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 8 | 0x6b26e4 | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | inferred |
| 9 | 0x6b26e4 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 10 | 0x6b26e4 | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | inferred |
| 11 | 0x6b26e4 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 12 | 0x6b26e4 | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | inferred |
| 13 | 0x6b26e4 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 14 | 0x6b26e4 | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | inferred |
| 15 | 0x6b26e4 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 16 | 0x6b26e4 | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | inferred |
| 17 | 0x6b26e4 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 18 | 0x6b26e4 | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | inferred |
| 19 | 0x6b26e4 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 20 | 0x6b26e4 | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | inferred |
| 21 | 0x6b26e4 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 22 | 0x6b26e4 | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | inferred |
| 23 | 0x6b26e4 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 24 | 0x6b26e4 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 25 | 0x6b26e4 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 26 | 0x6b26e4 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 27 | 0x6b26e4 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 28 | 0x6b26e4 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 29 | 0x6b26e4 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 30 | 0x6b26e4 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 31 | 0x6b26e4 | (ram, 0xd8c168, 1) = phi((ram, 0xd8c168, 1), (ram, 0xd8c168, 1)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (ram, 0xd8c168, 1) | inferred |
| 32 | 0x6b26e4 | (ram, 0xd8c16c, 4) = phi((ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4) | inferred |
| 33 | 0x6b26e4 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 34 | 0x6b26e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 35 | 0x6b26e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6b27b0, 1) |  | (ram, 0x6b27b0, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x6b26ec | (unique, 0x100001d7, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffb78, 8), (const, 0x1, 8)) | (unique, 0x100001d7, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffb78, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6b26ec | (register, 0x4098, 8) = cast((unique, 0x100001d7, 8)) | (register, 0x4098, 8) | (unique, 0x100001d7, 8) | inferred |
| 38 | 0x6b26f4 | (register, 0x40d0, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffba0, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffba0, 8), (const, 0x1, 8) | inferred |
| 39 | 0x6b26f8 | (ram, 0x6ab9e4, 8)((register, 0x4098, 8)) |  | (ram, 0x6ab9e4, 8), (register, 0x4098, 8) | inferred |
| 40 | 0x6b26f8 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x40, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x40, 4) | inferred |
| 41 | 0x6b26f8 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x40, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x40, 4) | inferred |
| 42 | 0x6b26f8 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x40, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x40, 4) | inferred |
| 43 | 0x6b26f8 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x40, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x40, 4) | inferred |
| 44 | 0x6b26f8 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x40, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x40, 4) | inferred |
| 45 | 0x6b26f8 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x40, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x40, 4) | inferred |
| 46 | 0x6b26f8 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x40, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x40, 4) | inferred |
| 47 | 0x6b26f8 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x40, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x40, 4) | inferred |
| 48 | 0x6b26f8 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x40, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x40, 4) | inferred |
| 49 | 0x6b26f8 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x40, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x40, 4) | inferred |
| 50 | 0x6b26f8 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x40, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x40, 4) | inferred |
| 51 | 0x6b26f8 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x40, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x40, 4) | inferred |
| 52 | 0x6b26f8 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x40, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x40, 4) | inferred |
| 53 | 0x6b26f8 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x40, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x40, 4) | inferred |
| 54 | 0x6b26f8 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x40, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x40, 4) | inferred |
| 55 | 0x6b26f8 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x40, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x40, 4) | inferred |
| 56 | 0x6b26f8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x40, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x40, 4) | inferred |
| 57 | 0x6b26f8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x40, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x40, 4) | inferred |
| 58 | 0x6b26f8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x40, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x40, 4) | inferred |
| 59 | 0x6b26f8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x40, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x40, 4) | inferred |
| 60 | 0x6b26f8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x40, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x40, 4) | inferred |
| 61 | 0x6b26f8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x40, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x40, 4) | inferred |
| 62 | 0x6b26f8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x40, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x40, 4) | inferred |
| 63 | 0x6b26f8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x40, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x40, 4) | inferred |
| 64 | 0x6b26f8 | (ram, 0xd8c168, 1) = indirect((ram, 0xd8c168, 1), (const, 0x40, 4)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (const, 0x40, 4) | inferred |
| 65 | 0x6b26f8 | (ram, 0xd8c16c, 4) = indirect((ram, 0xd8c16c, 4), (const, 0x40, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (const, 0x40, 4) | inferred |
| 66 | 0x6b26fc | (unique, 0x100001df, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffbc8, 8), (const, 0x1, 8)) | (unique, 0x100001df, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffbc8, 8), (const, 0x1, 8) | inferred |
| 67 | 0x6b26fc | (register, 0x40a0, 8) = cast((unique, 0x100001df, 8)) | (register, 0x40a0, 8) | (unique, 0x100001df, 8) | inferred |
| 68 | 0x6b2704 | (ram, 0x6ae61c, 8)((register, 0x40a0, 8)) |  | (ram, 0x6ae61c, 8), (register, 0x40a0, 8) | inferred |
| 69 | 0x6b2704 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x44, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x44, 4) | inferred |
| 70 | 0x6b2704 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x44, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x44, 4) | inferred |
| 71 | 0x6b2704 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x44, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x44, 4) | inferred |
| 72 | 0x6b2704 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x44, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x44, 4) | inferred |
| 73 | 0x6b2704 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x44, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x44, 4) | inferred |
| 74 | 0x6b2704 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x44, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x44, 4) | inferred |
| 75 | 0x6b2704 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x44, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x44, 4) | inferred |
| 76 | 0x6b2704 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x44, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x44, 4) | inferred |
| 77 | 0x6b2704 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x44, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x44, 4) | inferred |
| 78 | 0x6b2704 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x44, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x44, 4) | inferred |
| 79 | 0x6b2704 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x44, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x44, 4) | inferred |
| 80 | 0x6b2704 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x44, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x44, 4) | inferred |
| 81 | 0x6b2704 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x44, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x44, 4) | inferred |
| 82 | 0x6b2704 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x44, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x44, 4) | inferred |
| 83 | 0x6b2704 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x44, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x44, 4) | inferred |
| 84 | 0x6b2704 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x44, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x44, 4) | inferred |
| 85 | 0x6b2704 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x44, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x44, 4) | inferred |
| 86 | 0x6b2704 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x44, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x44, 4) | inferred |
| 87 | 0x6b2704 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x44, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x44, 4) | inferred |
| 88 | 0x6b2704 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x44, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x44, 4) | inferred |
| 89 | 0x6b2704 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x44, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x44, 4) | inferred |
| 90 | 0x6b2704 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x44, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x44, 4) | inferred |
| 91 | 0x6b2704 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x44, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x44, 4) | inferred |
| 92 | 0x6b2704 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x44, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x44, 4) | inferred |
| 93 | 0x6b2704 | (ram, 0xd8c168, 1) = indirect((ram, 0xd8c168, 1), (const, 0x44, 4)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (const, 0x44, 4) | inferred |
| 94 | 0x6b2704 | (ram, 0xd8c16c, 4) = indirect((ram, 0xd8c16c, 4), (const, 0x44, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (const, 0x44, 4) | inferred |
| 95 | 0x6b2708 | (register, 0x4040, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffb80, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffb80, 8), (const, 0x1, 8) | inferred |
| 96 | 0x6b270c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 97 | 0x6b270c | (unique, 0x100001e7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001e7, 8) | (register, 0x4040, 8) | inferred |
| 98 | 0x6b2710 | (register, 0x4048, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffb88, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffb88, 8), (const, 0x1, 8) | inferred |
| 99 | 0x6b2714 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 100 | 0x6b2714 | (unique, 0x100001ef, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ef, 8) | (register, 0x4048, 8) | inferred |
| 101 | 0x6b2718 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 102 | 0x6b2718 | (unique, 0x100001f7, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001f7, 8) | (register, 0x40d0, 8) | inferred |
| 103 | 0x6b271c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6b2724 | if ((unique, 0x100000f2, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000f2, 1) | inferred |
| 105 | 0x6b2724 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 106 | 0x6b2724 | (unique, 0x3c500, 4) = phi((register, 0x40c8, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x40c8, 4), (unique, 0x3c500, 4) | inferred |
| 107 | 0x6b2724 | (register, 0x40c8, 4) = copy((const, 0x2, 4)) | (register, 0x40c8, 4) | (const, 0x2, 4) | inferred |
| 108 | 0x6b2724 | (unique, 0x100000f2, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000f2, 1) | (register, 0x108, 1) | inferred |
| 109 | 0x6b2728 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6b272c | (register, 0x4048, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffb90, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffb90, 8), (const, 0x1, 8) | inferred |
| 111 | 0x6b2730 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 112 | 0x6b2730 | (unique, 0x100001ff, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ff, 8) | (register, 0x4048, 8) | inferred |
| 113 | 0x6b2734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x6b2734 | (unique, 0x3b200, 4) = phi((unique, 0x1000016f, 4), (unique, 0x10000173, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000016f, 4), (unique, 0x10000173, 4) | inferred |
| 115 | 0x6b2734 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 116 | 0x6b2734 | (unique, 0x1000016f, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000016f, 4) | (register, 0x4040, 4) | inferred |
| 117 | 0x6b2734 | (unique, 0x10000173, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000173, 4) | (unique, 0x3c500, 4) | inferred |
| 118 | 0x6b2738 | (register, 0x4050, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffb98, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffb98, 8), (const, 0x1, 8) | inferred |
| 119 | 0x6b273c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 120 | 0x6b273c | (unique, 0x10000207, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000207, 8) | (register, 0x4050, 8) | inferred |
| 121 | 0x6b2740 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6b2744 | (register, 0x4048, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffba8, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffba8, 8), (const, 0x1, 8) | inferred |
| 123 | 0x6b2748 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x6b2748 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 125 | 0x6b2748 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 126 | 0x6b274c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6b2750 | (register, 0x4050, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffbb0, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffbb0, 8), (const, 0x1, 8) | inferred |
| 128 | 0x6b2754 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 129 | 0x6b2754 | (unique, 0x1000020f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000020f, 8) | (register, 0x4048, 8) | inferred |
| 130 | 0x6b2758 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 131 | 0x6b2758 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 132 | 0x6b2758 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 133 | 0x6b275c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6b2760 | (register, 0x4058, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffbb8, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffbb8, 8), (const, 0x1, 8) | inferred |
| 135 | 0x6b2764 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 136 | 0x6b2764 | (unique, 0x10000217, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000217, 8) | (register, 0x4050, 8) | inferred |
| 137 | 0x6b2768 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 138 | 0x6b2768 | (unique, 0x1000021f, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000021f, 8) | (register, 0x4058, 8) | inferred |
| 139 | 0x6b276c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x6b276c | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 141 | 0x6b276c | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 142 | 0x6b2770 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6b2774 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6b2774 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 145 | 0x6b2774 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 146 | 0x6b2778 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6b277c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x6b277c | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 149 | 0x6b277c | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 150 | 0x6b2780 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6b2784 | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 152 | 0x6b2784 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 153 | 0x6b2788 | (register, 0x108, 1) = int_equal((unique, 0x34700, 4), (unique, 0x3be00, 4)) | (register, 0x108, 1) | (unique, 0x34700, 4), (unique, 0x3be00, 4) | inferred |
| 154 | 0x6b278c | if ((register, 0x108, 1)) goto (ram, 0x6b27b0, 1) |  | (ram, 0x6b27b0, 1), (register, 0x108, 1) | inferred |
| 155 | 0x6b2790 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011d, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011d, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 156 | 0x6b2790 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 157 | 0x6b2790 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 158 | 0x6b2794 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 159 | 0x6b2794 | if ((unique, 0x31500, 1)) goto (ram, 0x6b27b0, 1) |  | (ram, 0x6b27b0, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x6b279c | (unique, 0xe300, 8) = ptradd((unique, 0x10000125, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000125, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 161 | 0x6b279c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 162 | 0x6b279c | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0xf7, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0xf7, 4) | inferred |
| 163 | 0x6b279c | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xf7, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xf7, 4) | inferred |
| 164 | 0x6b279c | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0xf7, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0xf7, 4) | inferred |
| 165 | 0x6b279c | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xf7, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xf7, 4) | inferred |
| 166 | 0x6b279c | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0xf7, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0xf7, 4) | inferred |
| 167 | 0x6b279c | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xf7, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xf7, 4) | inferred |
| 168 | 0x6b279c | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0xf7, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0xf7, 4) | inferred |
| 169 | 0x6b279c | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xf7, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xf7, 4) | inferred |
| 170 | 0x6b279c | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0xf7, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0xf7, 4) | inferred |
| 171 | 0x6b279c | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xf7, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xf7, 4) | inferred |
| 172 | 0x6b279c | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0xf7, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0xf7, 4) | inferred |
| 173 | 0x6b279c | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xf7, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xf7, 4) | inferred |
| 174 | 0x6b279c | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0xf7, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0xf7, 4) | inferred |
| 175 | 0x6b279c | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xf7, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xf7, 4) | inferred |
| 176 | 0x6b279c | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0xf7, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0xf7, 4) | inferred |
| 177 | 0x6b279c | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xf7, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xf7, 4) | inferred |
| 178 | 0x6b279c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xf7, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xf7, 4) | inferred |
| 179 | 0x6b279c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xf7, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xf7, 4) | inferred |
| 180 | 0x6b279c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xf7, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xf7, 4) | inferred |
| 181 | 0x6b279c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xf7, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xf7, 4) | inferred |
| 182 | 0x6b279c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xf7, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xf7, 4) | inferred |
| 183 | 0x6b279c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xf7, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xf7, 4) | inferred |
| 184 | 0x6b279c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xf7, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xf7, 4) | inferred |
| 185 | 0x6b279c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xf7, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xf7, 4) | inferred |
| 186 | 0x6b279c | (ram, 0xd8c168, 1) = indirect((ram, 0xd8c168, 1), (const, 0xf7, 4)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (const, 0xf7, 4) | inferred |
| 187 | 0x6b279c | (ram, 0xd8c16c, 4) = indirect((ram, 0xd8c16c, 4), (const, 0xf7, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (const, 0xf7, 4) | inferred |
| 188 | 0x6b279c | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 189 | 0x6b27a0 | (ram, 0x6aaee8, 8)((register, 0x4098, 8)) |  | (ram, 0x6aaee8, 8), (register, 0x4098, 8) | inferred |
| 190 | 0x6b27a0 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0xf9, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0xf9, 4) | inferred |
| 191 | 0x6b27a0 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xf9, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xf9, 4) | inferred |
| 192 | 0x6b27a0 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0xf9, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0xf9, 4) | inferred |
| 193 | 0x6b27a0 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xf9, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xf9, 4) | inferred |
| 194 | 0x6b27a0 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0xf9, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0xf9, 4) | inferred |
| 195 | 0x6b27a0 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xf9, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xf9, 4) | inferred |
| 196 | 0x6b27a0 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0xf9, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0xf9, 4) | inferred |
| 197 | 0x6b27a0 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xf9, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xf9, 4) | inferred |
| 198 | 0x6b27a0 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0xf9, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0xf9, 4) | inferred |
| 199 | 0x6b27a0 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xf9, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xf9, 4) | inferred |
| 200 | 0x6b27a0 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0xf9, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0xf9, 4) | inferred |
| 201 | 0x6b27a0 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xf9, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xf9, 4) | inferred |
| 202 | 0x6b27a0 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0xf9, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0xf9, 4) | inferred |
| 203 | 0x6b27a0 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xf9, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xf9, 4) | inferred |
| 204 | 0x6b27a0 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0xf9, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0xf9, 4) | inferred |
| 205 | 0x6b27a0 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xf9, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xf9, 4) | inferred |
| 206 | 0x6b27a0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xf9, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xf9, 4) | inferred |
| 207 | 0x6b27a0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xf9, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xf9, 4) | inferred |
| 208 | 0x6b27a0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xf9, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xf9, 4) | inferred |
| 209 | 0x6b27a0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xf9, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xf9, 4) | inferred |
| 210 | 0x6b27a0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xf9, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xf9, 4) | inferred |
| 211 | 0x6b27a0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xf9, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xf9, 4) | inferred |
| 212 | 0x6b27a0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xf9, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xf9, 4) | inferred |
| 213 | 0x6b27a0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xf9, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xf9, 4) | inferred |
| 214 | 0x6b27a0 | (ram, 0xd8c168, 1) = indirect((ram, 0xd8c168, 1), (const, 0xf9, 4)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (const, 0xf9, 4) | inferred |
| 215 | 0x6b27a0 | (ram, 0xd8c16c, 4) = indirect((ram, 0xd8c16c, 4), (const, 0xf9, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (const, 0xf9, 4) | inferred |
| 216 | 0x6b27a8 | (ram, 0x6acacc, 8)((register, 0x40a0, 8)) |  | (ram, 0x6acacc, 8), (register, 0x40a0, 8) | inferred |
| 217 | 0x6b27a8 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0xfc, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0xfc, 4) | inferred |
| 218 | 0x6b27a8 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xfc, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xfc, 4) | inferred |
| 219 | 0x6b27a8 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0xfc, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0xfc, 4) | inferred |
| 220 | 0x6b27a8 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xfc, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xfc, 4) | inferred |
| 221 | 0x6b27a8 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0xfc, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0xfc, 4) | inferred |
| 222 | 0x6b27a8 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xfc, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xfc, 4) | inferred |
| 223 | 0x6b27a8 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0xfc, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0xfc, 4) | inferred |
| 224 | 0x6b27a8 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xfc, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xfc, 4) | inferred |
| 225 | 0x6b27a8 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0xfc, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0xfc, 4) | inferred |
| 226 | 0x6b27a8 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xfc, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xfc, 4) | inferred |
| 227 | 0x6b27a8 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0xfc, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0xfc, 4) | inferred |
| 228 | 0x6b27a8 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xfc, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xfc, 4) | inferred |
| 229 | 0x6b27a8 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0xfc, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0xfc, 4) | inferred |
| 230 | 0x6b27a8 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xfc, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xfc, 4) | inferred |
| 231 | 0x6b27a8 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0xfc, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0xfc, 4) | inferred |
| 232 | 0x6b27a8 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xfc, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xfc, 4) | inferred |
| 233 | 0x6b27a8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xfc, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xfc, 4) | inferred |
| 234 | 0x6b27a8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xfc, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xfc, 4) | inferred |
| 235 | 0x6b27a8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xfc, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xfc, 4) | inferred |
| 236 | 0x6b27a8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xfc, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xfc, 4) | inferred |
| 237 | 0x6b27a8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xfc, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xfc, 4) | inferred |
| 238 | 0x6b27a8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xfc, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xfc, 4) | inferred |
| 239 | 0x6b27a8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xfc, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xfc, 4) | inferred |
| 240 | 0x6b27a8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xfc, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xfc, 4) | inferred |
| 241 | 0x6b27a8 | (ram, 0xd8c168, 1) = indirect((ram, 0xd8c168, 1), (const, 0xfc, 4)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (const, 0xfc, 4) | inferred |
| 242 | 0x6b27a8 | (ram, 0xd8c16c, 4) = indirect((ram, 0xd8c16c, 4), (const, 0xfc, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (const, 0xfc, 4) | inferred |
| 243 | 0x6b27ac | *((register, 0x40c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1) | exact |
| 244 | 0x6b27ac | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x100, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x100, 4) | inferred |
| 245 | 0x6b27ac | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x100, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x100, 4) | inferred |
| 246 | 0x6b27ac | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x100, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x100, 4) | inferred |
| 247 | 0x6b27ac | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x100, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x100, 4) | inferred |
| 248 | 0x6b27ac | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x100, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x100, 4) | inferred |
| 249 | 0x6b27ac | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x100, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x100, 4) | inferred |
| 250 | 0x6b27ac | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x100, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x100, 4) | inferred |
| 251 | 0x6b27ac | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x100, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x100, 4) | inferred |
| 252 | 0x6b27ac | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x100, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x100, 4) | inferred |
| 253 | 0x6b27ac | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x100, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x100, 4) | inferred |
| 254 | 0x6b27ac | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x100, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x100, 4) | inferred |
| 255 | 0x6b27ac | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x100, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x100, 4) | inferred |
| 256 | 0x6b27ac | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x100, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x100, 4) | inferred |
| 257 | 0x6b27ac | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x100, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x100, 4) | inferred |
| 258 | 0x6b27ac | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x100, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x100, 4) | inferred |
| 259 | 0x6b27ac | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x100, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x100, 4) | inferred |
| 260 | 0x6b27ac | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x100, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x100, 4) | inferred |
| 261 | 0x6b27ac | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x100, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x100, 4) | inferred |
| 262 | 0x6b27ac | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x100, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x100, 4) | inferred |
| 263 | 0x6b27ac | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x100, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x100, 4) | inferred |
| 264 | 0x6b27ac | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x100, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x100, 4) | inferred |
| 265 | 0x6b27ac | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x100, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x100, 4) | inferred |
| 266 | 0x6b27ac | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x100, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x100, 4) | inferred |
| 267 | 0x6b27ac | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x100, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x100, 4) | inferred |
| 268 | 0x6b27ac | (ram, 0xd8c168, 1) = indirect((ram, 0xd8c168, 1), (const, 0x100, 4)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (const, 0x100, 4) | inferred |
| 269 | 0x6b27ac | (ram, 0xd8c16c, 4) = indirect((ram, 0xd8c16c, 4), (const, 0x100, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (const, 0x100, 4) | inferred |
| 270 | 0x6b27b0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 271 | 0x6b27b0 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0... | inferred |
| 272 | 0x6b27b0 | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1), (ram, 0... | inferred |
| 273 | 0x6b27b0 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0... | inferred |
| 274 | 0x6b27b0 | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1), (ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1), (ram, 0xd8a558, 1), (ram, 0... | inferred |
| 275 | 0x6b27b0 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0... | inferred |
| 276 | 0x6b27b0 | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1), (ram, 0... | inferred |
| 277 | 0x6b27b0 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0... | inferred |
| 278 | 0x6b27b0 | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1), (ram, 0... | inferred |
| 279 | 0x6b27b0 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0... | inferred |
| 280 | 0x6b27b0 | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1), (ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1), (ram, 0xd8b338, 1), (ram, 0... | inferred |
| 281 | 0x6b27b0 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0... | inferred |
| 282 | 0x6b27b0 | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1), (ram, 0... | inferred |
| 283 | 0x6b27b0 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0... | inferred |
| 284 | 0x6b27b0 | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1), (ram, 0... | inferred |
| 285 | 0x6b27b0 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0... | inferred |
| 286 | 0x6b27b0 | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1), (ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1), (ram, 0xd8c118, 1), (ram, 0... | inferred |
| 287 | 0x6b27b0 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0... | inferred |
| 288 | 0x6b27b0 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0... | inferred |
| 289 | 0x6b27b0 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0... | inferred |
| 290 | 0x6b27b0 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0... | inferred |
| 291 | 0x6b27b0 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0... | inferred |
| 292 | 0x6b27b0 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0... | inferred |
| 293 | 0x6b27b0 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0... | inferred |
| 294 | 0x6b27b0 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0... | inferred |
| 295 | 0x6b27b0 | (ram, 0xd8c168, 1) = phi((ram, 0xd8c168, 1), (ram, 0xd8c168, 1), (ram, 0xd8c168, 1), (ram, 0xd8c168, 1)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (ram, 0xd8c168, 1), (ram, 0xd8c168, 1), (ram, 0... | inferred |
| 296 | 0x6b27b0 | (ram, 0xd8c16c, 4) = phi((ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4), (ram, 0... | inferred |
| 297 | 0x6b27b4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 298 | 0x6b27b8 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x4a0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x4a0, 8), (const, 0x1, 8) | inferred |
| 299 | 0x6b27bc | if ((register, 0x108, 1)) goto (ram, 0x6b26e4, 1) |  | (ram, 0x6b26e4, 1), (register, 0x108, 1) | inferred |
| 300 | 0x6b27c0 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 301 | 0x6b27c0 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x11c, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x11c, 4) | inferred |
| 302 | 0x6b27c0 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x11c, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x11c, 4) | inferred |
| 303 | 0x6b27c0 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x11c, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x11c, 4) | inferred |
| 304 | 0x6b27c0 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x11c, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x11c, 4) | inferred |
| 305 | 0x6b27c0 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x11c, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x11c, 4) | inferred |
| 306 | 0x6b27c0 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x11c, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x11c, 4) | inferred |
| 307 | 0x6b27c0 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x11c, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x11c, 4) | inferred |
| 308 | 0x6b27c0 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x11c, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x11c, 4) | inferred |
| 309 | 0x6b27c0 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x11c, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x11c, 4) | inferred |
| 310 | 0x6b27c0 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x11c, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x11c, 4) | inferred |
| 311 | 0x6b27c0 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x11c, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x11c, 4) | inferred |
| 312 | 0x6b27c0 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x11c, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x11c, 4) | inferred |
| 313 | 0x6b27c0 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x11c, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x11c, 4) | inferred |
| 314 | 0x6b27c0 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x11c, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x11c, 4) | inferred |
| 315 | 0x6b27c0 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x11c, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x11c, 4) | inferred |
| 316 | 0x6b27c0 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x11c, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x11c, 4) | inferred |
| 317 | 0x6b27c0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x11c, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x11c, 4) | inferred |
| 318 | 0x6b27c0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x11c, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x11c, 4) | inferred |
| 319 | 0x6b27c0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x11c, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x11c, 4) | inferred |
| 320 | 0x6b27c0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x11c, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x11c, 4) | inferred |
| 321 | 0x6b27c0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x11c, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x11c, 4) | inferred |
| 322 | 0x6b27c0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x11c, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x11c, 4) | inferred |
| 323 | 0x6b27c0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x11c, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x11c, 4) | inferred |
| 324 | 0x6b27c0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x11c, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x11c, 4) | inferred |
| 325 | 0x6b27c0 | (ram, 0xd8c168, 1) = indirect((ram, 0xd8c168, 1), (const, 0x11c, 4)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (const, 0x11c, 4) | inferred |
| 326 | 0x6b27c0 | (ram, 0xd8c16c, 4) = indirect((ram, 0xd8c16c, 4), (const, 0x11c, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (const, 0x11c, 4) | inferred |
| 327 | 0x6b27d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 328 | 0x6b27d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6b28dc, 1) |  | (ram, 0x6b28dc, 1), (unique, 0x31500, 1) | inferred |
| 329 | 0x6b27d8 | (unique, 0x31300, 1) = int_notequal((ram, 0xd8c168, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd8c168, 1), (const, 0x0, 1) | inferred |
| 330 | 0x6b27d8 | if ((unique, 0x31300, 1)) goto (ram, 0x6b28dc, 1) |  | (ram, 0x6b28dc, 1), (unique, 0x31300, 1) | inferred |
| 331 | 0x6b27e4 | (ram, 0xd8c16c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8c16c, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x6b27e8 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 333 | 0x6b27e8 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 334 | 0x6b27e8 | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | inferred |
| 335 | 0x6b27e8 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 336 | 0x6b27e8 | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | inferred |
| 337 | 0x6b27e8 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 338 | 0x6b27e8 | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | inferred |
| 339 | 0x6b27e8 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 340 | 0x6b27e8 | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | inferred |
| 341 | 0x6b27e8 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 342 | 0x6b27e8 | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | inferred |
| 343 | 0x6b27e8 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 344 | 0x6b27e8 | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | inferred |
| 345 | 0x6b27e8 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 346 | 0x6b27e8 | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | inferred |
| 347 | 0x6b27e8 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 348 | 0x6b27e8 | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | inferred |
| 349 | 0x6b27e8 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 350 | 0x6b27e8 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 351 | 0x6b27e8 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 352 | 0x6b27e8 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 353 | 0x6b27e8 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 354 | 0x6b27e8 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 355 | 0x6b27e8 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 356 | 0x6b27e8 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 357 | 0x6b27e8 | (ram, 0xd8c168, 1) = phi((ram, 0xd8c168, 1), (ram, 0xd8c168, 1)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (ram, 0xd8c168, 1) | inferred |
| 358 | 0x6b27e8 | (ram, 0xd8c16c, 4) = phi((ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4) | inferred |
| 359 | 0x6b27f8 | (unique, 0x31300, 1) = int_equal((unique, 0x1000013e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000013e, 1), (const, 0x0, 1) | inferred |
| 360 | 0x6b27f8 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2800, 1) |  | (ram, 0x6b2800, 1), (unique, 0x31300, 1) | inferred |
| 361 | 0x6b27f8 | (unique, 0x1000017b, 4) = copy((unique, 0x1000013a, 4)) | (unique, 0x1000017b, 4) | (unique, 0x1000013a, 4) | inferred |
| 362 | 0x6b27fc | (unique, 0x1000017f, 4) = copy((unique, 0x10000136, 4)) | (unique, 0x1000017f, 4) | (unique, 0x10000136, 4) | inferred |
| 363 | 0x6b2800 | (ram, 0xd8a0b0, 4) = phi((unique, 0x10000177, 4), (unique, 0x1000017b, 4), (unique, 0x1000017f, 4)) | (ram, 0xd8a0b0, 4) | (unique, 0x10000177, 4), (unique, 0x1000017b, 4), (unique, 0x100001... | inferred |
| 364 | 0x6b2804 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000163, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000163, 1), (const, 0x0, 1) | inferred |
| 365 | 0x6b2804 | if ((unique, 0x31500, 1)) goto (ram, 0x6b2814, 1) |  | (ram, 0x6b2814, 1), (unique, 0x31500, 1) | inferred |
| 366 | 0x6b2804 | (unique, 0x10000183, 4) = copy((unique, 0x1000013f, 4)) | (unique, 0x10000183, 4) | (unique, 0x1000013f, 4) | inferred |
| 367 | 0x6b280c | (unique, 0x31300, 1) = int_equal((unique, 0x10000143, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000143, 1), (const, 0x0, 1) | inferred |
| 368 | 0x6b280c | if ((unique, 0x31300, 1)) goto (ram, 0x6b2814, 1) |  | (ram, 0x6b2814, 1), (unique, 0x31300, 1) | inferred |
| 369 | 0x6b280c | (unique, 0x10000187, 4) = copy((unique, 0x1000013f, 4)) | (unique, 0x10000187, 4) | (unique, 0x1000013f, 4) | inferred |
| 370 | 0x6b2810 | (unique, 0x1000018b, 4) = copy((unique, 0x10000136, 4)) | (unique, 0x1000018b, 4) | (unique, 0x10000136, 4) | inferred |
| 371 | 0x6b2814 | (ram, 0xd8a550, 4) = phi((unique, 0x10000183, 4), (unique, 0x10000187, 4), (unique, 0x1000018b, 4)) | (ram, 0xd8a550, 4) | (unique, 0x10000183, 4), (unique, 0x10000187, 4), (unique, 0x100001... | inferred |
| 372 | 0x6b2818 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000164, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000164, 1), (const, 0x0, 1) | inferred |
| 373 | 0x6b2818 | if ((unique, 0x31500, 1)) goto (ram, 0x6b2828, 1) |  | (ram, 0x6b2828, 1), (unique, 0x31500, 1) | inferred |
| 374 | 0x6b2818 | (unique, 0x1000018f, 4) = copy((unique, 0x10000144, 4)) | (unique, 0x1000018f, 4) | (unique, 0x10000144, 4) | inferred |
| 375 | 0x6b2820 | (unique, 0x31300, 1) = int_equal((unique, 0x10000148, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000148, 1), (const, 0x0, 1) | inferred |
| 376 | 0x6b2820 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2828, 1) |  | (ram, 0x6b2828, 1), (unique, 0x31300, 1) | inferred |
| 377 | 0x6b2820 | (unique, 0x10000193, 4) = copy((unique, 0x10000144, 4)) | (unique, 0x10000193, 4) | (unique, 0x10000144, 4) | inferred |
| 378 | 0x6b2824 | (unique, 0x10000197, 4) = copy((unique, 0x10000136, 4)) | (unique, 0x10000197, 4) | (unique, 0x10000136, 4) | inferred |
| 379 | 0x6b2828 | (ram, 0xd8a9f0, 4) = phi((unique, 0x1000018f, 4), (unique, 0x10000193, 4), (unique, 0x10000197, 4)) | (ram, 0xd8a9f0, 4) | (unique, 0x1000018f, 4), (unique, 0x10000193, 4), (unique, 0x100001... | inferred |
| 380 | 0x6b282c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000165, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000165, 1), (const, 0x0, 1) | inferred |
| 381 | 0x6b282c | if ((unique, 0x31500, 1)) goto (ram, 0x6b2840, 1) |  | (ram, 0x6b2840, 1), (unique, 0x31500, 1) | inferred |
| 382 | 0x6b282c | (unique, 0x1000019b, 4) = copy((unique, 0x10000149, 4)) | (unique, 0x1000019b, 4) | (unique, 0x10000149, 4) | inferred |
| 383 | 0x6b2838 | (unique, 0x31300, 1) = int_equal((unique, 0x1000014d, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000014d, 1), (const, 0x0, 1) | inferred |
| 384 | 0x6b2838 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2840, 1) |  | (ram, 0x6b2840, 1), (unique, 0x31300, 1) | inferred |
| 385 | 0x6b2838 | (unique, 0x1000019f, 4) = copy((unique, 0x10000149, 4)) | (unique, 0x1000019f, 4) | (unique, 0x10000149, 4) | inferred |
| 386 | 0x6b283c | (unique, 0x100001a3, 4) = copy((unique, 0x10000136, 4)) | (unique, 0x100001a3, 4) | (unique, 0x10000136, 4) | inferred |
| 387 | 0x6b2840 | (ram, 0xd8ae90, 4) = phi((unique, 0x1000019b, 4), (unique, 0x1000019f, 4), (unique, 0x100001a3, 4)) | (ram, 0xd8ae90, 4) | (unique, 0x1000019b, 4), (unique, 0x1000019f, 4), (unique, 0x100001... | inferred |
| 388 | 0x6b2844 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000166, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000166, 1), (const, 0x0, 1) | inferred |
| 389 | 0x6b2844 | if ((unique, 0x31500, 1)) goto (ram, 0x6b2858, 1) |  | (ram, 0x6b2858, 1), (unique, 0x31500, 1) | inferred |
| 390 | 0x6b2844 | (unique, 0x100001a7, 4) = copy((unique, 0x1000014e, 4)) | (unique, 0x100001a7, 4) | (unique, 0x1000014e, 4) | inferred |
| 391 | 0x6b2850 | (unique, 0x31300, 1) = int_equal((unique, 0x10000152, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000152, 1), (const, 0x0, 1) | inferred |
| 392 | 0x6b2850 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2858, 1) |  | (ram, 0x6b2858, 1), (unique, 0x31300, 1) | inferred |
| 393 | 0x6b2850 | (unique, 0x100001ab, 4) = copy((unique, 0x1000014e, 4)) | (unique, 0x100001ab, 4) | (unique, 0x1000014e, 4) | inferred |
| 394 | 0x6b2854 | (unique, 0x100001af, 4) = copy((unique, 0x10000136, 4)) | (unique, 0x100001af, 4) | (unique, 0x10000136, 4) | inferred |
| 395 | 0x6b2858 | (ram, 0xd8b330, 4) = phi((unique, 0x100001a7, 4), (unique, 0x100001ab, 4), (unique, 0x100001af, 4)) | (ram, 0xd8b330, 4) | (unique, 0x100001a7, 4), (unique, 0x100001ab, 4), (unique, 0x100001... | inferred |
| 396 | 0x6b285c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000167, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000167, 1), (const, 0x0, 1) | inferred |
| 397 | 0x6b285c | if ((unique, 0x31500, 1)) goto (ram, 0x6b2870, 1) |  | (ram, 0x6b2870, 1), (unique, 0x31500, 1) | inferred |
| 398 | 0x6b285c | (unique, 0x100001b3, 4) = copy((unique, 0x10000153, 4)) | (unique, 0x100001b3, 4) | (unique, 0x10000153, 4) | inferred |
| 399 | 0x6b2868 | (unique, 0x31300, 1) = int_equal((unique, 0x10000157, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000157, 1), (const, 0x0, 1) | inferred |
| 400 | 0x6b2868 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2870, 1) |  | (ram, 0x6b2870, 1), (unique, 0x31300, 1) | inferred |
| 401 | 0x6b2868 | (unique, 0x100001b7, 4) = copy((unique, 0x10000153, 4)) | (unique, 0x100001b7, 4) | (unique, 0x10000153, 4) | inferred |
| 402 | 0x6b286c | (unique, 0x100001bb, 4) = copy((unique, 0x10000136, 4)) | (unique, 0x100001bb, 4) | (unique, 0x10000136, 4) | inferred |
| 403 | 0x6b2870 | (ram, 0xd8b7d0, 4) = phi((unique, 0x100001b3, 4), (unique, 0x100001b7, 4), (unique, 0x100001bb, 4)) | (ram, 0xd8b7d0, 4) | (unique, 0x100001b3, 4), (unique, 0x100001b7, 4), (unique, 0x100001... | inferred |
| 404 | 0x6b2874 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000168, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000168, 1), (const, 0x0, 1) | inferred |
| 405 | 0x6b2874 | if ((unique, 0x31500, 1)) goto (ram, 0x6b2888, 1) |  | (ram, 0x6b2888, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x6b2874 | (unique, 0x100001bf, 4) = copy((unique, 0x10000158, 4)) | (unique, 0x100001bf, 4) | (unique, 0x10000158, 4) | inferred |
| 407 | 0x6b2880 | (unique, 0x31300, 1) = int_equal((unique, 0x1000015c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000015c, 1), (const, 0x0, 1) | inferred |
| 408 | 0x6b2880 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2888, 1) |  | (ram, 0x6b2888, 1), (unique, 0x31300, 1) | inferred |
| 409 | 0x6b2880 | (unique, 0x100001c3, 4) = copy((unique, 0x10000158, 4)) | (unique, 0x100001c3, 4) | (unique, 0x10000158, 4) | inferred |
| 410 | 0x6b2884 | (unique, 0x100001c7, 4) = copy((unique, 0x10000136, 4)) | (unique, 0x100001c7, 4) | (unique, 0x10000136, 4) | inferred |
| 411 | 0x6b2888 | (ram, 0xd8bc70, 4) = phi((unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001c7, 4)) | (ram, 0xd8bc70, 4) | (unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001... | inferred |
| 412 | 0x6b288c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000169, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000169, 1), (const, 0x0, 1) | inferred |
| 413 | 0x6b288c | if ((unique, 0x31500, 1)) goto (ram, 0x6b28a0, 1) |  | (ram, 0x6b28a0, 1), (unique, 0x31500, 1) | inferred |
| 414 | 0x6b288c | (unique, 0x100001cb, 4) = copy((unique, 0x1000015d, 4)) | (unique, 0x100001cb, 4) | (unique, 0x1000015d, 4) | inferred |
| 415 | 0x6b2898 | (unique, 0x31300, 1) = int_equal((unique, 0x10000161, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000161, 1), (const, 0x0, 1) | inferred |
| 416 | 0x6b2898 | if ((unique, 0x31300, 1)) goto (ram, 0x6b28a0, 1) |  | (ram, 0x6b28a0, 1), (unique, 0x31300, 1) | inferred |
| 417 | 0x6b2898 | (unique, 0x100001cf, 4) = copy((unique, 0x1000015d, 4)) | (unique, 0x100001cf, 4) | (unique, 0x1000015d, 4) | inferred |
| 418 | 0x6b289c | (unique, 0x100001d3, 4) = copy((unique, 0x10000136, 4)) | (unique, 0x100001d3, 4) | (unique, 0x10000136, 4) | inferred |
| 419 | 0x6b28a0 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 420 | 0x6b28a0 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x1a5, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x1a5, 4) | inferred |
| 421 | 0x6b28a0 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0... | inferred |
| 422 | 0x6b28a0 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x1a5, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x1a5, 4) | inferred |
| 423 | 0x6b28a0 | (ram, 0xd8a0b8, 1) = phi((unique, 0x1000013e, 1), (unique, 0x1000013e, 1), (unique, 0x1000013e, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (unique, 0x1000013e, 1), (unique, 0x1000013e, 1), (unique, 0x100001... | inferred |
| 424 | 0x6b28a0 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x1a5, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x1a5, 4) | inferred |
| 425 | 0x6b28a0 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0... | inferred |
| 426 | 0x6b28a0 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x1a5, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x1a5, 4) | inferred |
| 427 | 0x6b28a0 | (ram, 0xd8a558, 1) = phi((unique, 0x10000143, 1), (unique, 0x10000143, 1), (unique, 0x10000143, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (unique, 0x10000143, 1), (unique, 0x10000143, 1), (unique, 0x100001... | inferred |
| 428 | 0x6b28a0 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x1a5, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x1a5, 4) | inferred |
| 429 | 0x6b28a0 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0... | inferred |
| 430 | 0x6b28a0 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x1a5, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x1a5, 4) | inferred |
| 431 | 0x6b28a0 | (ram, 0xd8a9f8, 1) = phi((unique, 0x10000148, 1), (unique, 0x10000148, 1), (unique, 0x10000148, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (unique, 0x10000148, 1), (unique, 0x10000148, 1), (unique, 0x100001... | inferred |
| 432 | 0x6b28a0 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x1a5, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x1a5, 4) | inferred |
| 433 | 0x6b28a0 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0... | inferred |
| 434 | 0x6b28a0 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x1a5, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x1a5, 4) | inferred |
| 435 | 0x6b28a0 | (ram, 0xd8ae98, 1) = phi((unique, 0x1000014d, 1), (unique, 0x1000014d, 1), (unique, 0x1000014d, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (unique, 0x1000014d, 1), (unique, 0x1000014d, 1), (unique, 0x100001... | inferred |
| 436 | 0x6b28a0 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x1a5, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x1a5, 4) | inferred |
| 437 | 0x6b28a0 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0... | inferred |
| 438 | 0x6b28a0 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x1a5, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x1a5, 4) | inferred |
| 439 | 0x6b28a0 | (ram, 0xd8b338, 1) = phi((unique, 0x10000152, 1), (unique, 0x10000152, 1), (unique, 0x10000152, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (unique, 0x10000152, 1), (unique, 0x10000152, 1), (unique, 0x100001... | inferred |
| 440 | 0x6b28a0 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x1a5, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x1a5, 4) | inferred |
| 441 | 0x6b28a0 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0... | inferred |
| 442 | 0x6b28a0 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x1a5, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x1a5, 4) | inferred |
| 443 | 0x6b28a0 | (ram, 0xd8b7d8, 1) = phi((unique, 0x10000157, 1), (unique, 0x10000157, 1), (unique, 0x10000157, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (unique, 0x10000157, 1), (unique, 0x10000157, 1), (unique, 0x100001... | inferred |
| 444 | 0x6b28a0 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x1a5, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x1a5, 4) | inferred |
| 445 | 0x6b28a0 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0... | inferred |
| 446 | 0x6b28a0 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x1a5, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x1a5, 4) | inferred |
| 447 | 0x6b28a0 | (ram, 0xd8bc78, 1) = phi((unique, 0x1000015c, 1), (unique, 0x1000015c, 1), (unique, 0x1000015c, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (unique, 0x1000015c, 1), (unique, 0x1000015c, 1), (unique, 0x100001... | inferred |
| 448 | 0x6b28a0 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x1a5, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x1a5, 4) | inferred |
| 449 | 0x6b28a0 | (ram, 0xd8c110, 4) = phi((unique, 0x100001cb, 4), (unique, 0x100001cf, 4), (unique, 0x100001d3, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (unique, 0x100001cb, 4), (unique, 0x100001cf, 4), (unique, 0x100001... | inferred |
| 450 | 0x6b28a0 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x1a5, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x1a5, 4) | inferred |
| 451 | 0x6b28a0 | (ram, 0xd8c118, 1) = phi((unique, 0x10000161, 1), (unique, 0x10000161, 1), (unique, 0x10000161, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (unique, 0x10000161, 1), (unique, 0x10000161, 1), (unique, 0x100001... | inferred |
| 452 | 0x6b28a0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1a5, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1a5, 4) | inferred |
| 453 | 0x6b28a0 | (ram, 0xd8c150, 1) = phi((unique, 0x10000162, 1), (unique, 0x10000162, 1), (unique, 0x10000162, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (unique, 0x10000162, 1), (unique, 0x10000162, 1), (unique, 0x100001... | inferred |
| 454 | 0x6b28a0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1a5, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1a5, 4) | inferred |
| 455 | 0x6b28a0 | (ram, 0xd8c151, 1) = phi((unique, 0x10000163, 1), (unique, 0x10000163, 1), (unique, 0x10000163, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (unique, 0x10000163, 1), (unique, 0x10000163, 1), (unique, 0x100001... | inferred |
| 456 | 0x6b28a0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1a5, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1a5, 4) | inferred |
| 457 | 0x6b28a0 | (ram, 0xd8c152, 1) = phi((unique, 0x10000164, 1), (unique, 0x10000164, 1), (unique, 0x10000164, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (unique, 0x10000164, 1), (unique, 0x10000164, 1), (unique, 0x100001... | inferred |
| 458 | 0x6b28a0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1a5, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1a5, 4) | inferred |
| 459 | 0x6b28a0 | (ram, 0xd8c153, 1) = phi((unique, 0x10000165, 1), (unique, 0x10000165, 1), (unique, 0x10000165, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (unique, 0x10000165, 1), (unique, 0x10000165, 1), (unique, 0x100001... | inferred |
| 460 | 0x6b28a0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1a5, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1a5, 4) | inferred |
| 461 | 0x6b28a0 | (ram, 0xd8c154, 1) = phi((unique, 0x10000166, 1), (unique, 0x10000166, 1), (unique, 0x10000166, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (unique, 0x10000166, 1), (unique, 0x10000166, 1), (unique, 0x100001... | inferred |
| 462 | 0x6b28a0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1a5, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1a5, 4) | inferred |
| 463 | 0x6b28a0 | (ram, 0xd8c155, 1) = phi((unique, 0x10000167, 1), (unique, 0x10000167, 1), (unique, 0x10000167, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (unique, 0x10000167, 1), (unique, 0x10000167, 1), (unique, 0x100001... | inferred |
| 464 | 0x6b28a0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1a5, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1a5, 4) | inferred |
| 465 | 0x6b28a0 | (ram, 0xd8c156, 1) = phi((unique, 0x10000168, 1), (unique, 0x10000168, 1), (unique, 0x10000168, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (unique, 0x10000168, 1), (unique, 0x10000168, 1), (unique, 0x100001... | inferred |
| 466 | 0x6b28a0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1a5, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1a5, 4) | inferred |
| 467 | 0x6b28a0 | (ram, 0xd8c157, 1) = phi((unique, 0x10000169, 1), (unique, 0x10000169, 1), (unique, 0x10000169, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (unique, 0x10000169, 1), (unique, 0x10000169, 1), (unique, 0x100001... | inferred |
| 468 | 0x6b28a0 | (ram, 0xd8c168, 1) = indirect((ram, 0xd8c168, 1), (const, 0x1a5, 4)) | (ram, 0xd8c168, 1) | (ram, 0xd8c168, 1), (const, 0x1a5, 4) | inferred |
| 469 | 0x6b28a0 | (ram, 0xd8c168, 1) = phi((unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (ram, 0xd8c168, 1)) | (ram, 0xd8c168, 1) | (unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (unique, 0x100001... | inferred |
| 470 | 0x6b28a0 | (ram, 0xd8c16c, 4) = indirect((ram, 0xd8c16c, 4), (const, 0x1a5, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (const, 0x1a5, 4) | inferred |
| 471 | 0x6b28a0 | (ram, 0xd8c16c, 4) = phi((unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (ram, 0xd8c16c, 4)) | (ram, 0xd8c16c, 4) | (unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (unique, 0x100001... | inferred |
| 472 | 0x6b28a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 473 | 0x6b28b0 | (ram, 0xd8c168, 1) = copy((register, 0x108, 1)) | (ram, 0xd8c168, 1) | (register, 0x108, 1) | inferred |
| 474 | 0x6b28b4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 475 | 0x6b28b4 | if ((unique, 0x31300, 1)) goto (ram, 0x6b28c4, 1) |  | (ram, 0x6b28c4, 1), (unique, 0x31300, 1) | inferred |
| 476 | 0x6b28c0 | (ram, 0xd8c16c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8c16c, 4) | (const, 0x0, 4) | inferred |
| 477 | 0x6b28c4 | (ram, 0xd8c16c, 4) = phi((ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4)) | (ram, 0xd8c16c, 4) | (ram, 0xd8c16c, 4), (ram, 0xd8c16c, 4) | inferred |
| 478 | 0x6b28d8 | return  |  | (const, 0x0, 8) | inferred |
| 479 | 0x6b28d8 | (ram, 0xd8a0b0, 4) = copy((ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4) | inferred |
| 480 | 0x6b28d8 | (ram, 0xd8a0b8, 1) = copy((ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1) | inferred |
| 481 | 0x6b28d8 | (ram, 0xd8a550, 4) = copy((ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4) | inferred |
| 482 | 0x6b28d8 | (ram, 0xd8a558, 1) = copy((ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1) | inferred |
| 483 | 0x6b28d8 | (ram, 0xd8a9f0, 4) = copy((ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4) | inferred |
| 484 | 0x6b28d8 | (ram, 0xd8a9f8, 1) = copy((ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1) | inferred |
| 485 | 0x6b28d8 | (ram, 0xd8ae90, 4) = copy((ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4) | inferred |
| 486 | 0x6b28d8 | (ram, 0xd8ae98, 1) = copy((ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1) | inferred |
| 487 | 0x6b28d8 | (ram, 0xd8b330, 4) = copy((ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4) | inferred |
| 488 | 0x6b28d8 | (ram, 0xd8b338, 1) = copy((ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1) | inferred |
| 489 | 0x6b28d8 | (ram, 0xd8b7d0, 4) = copy((ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4) | inferred |
| 490 | 0x6b28d8 | (ram, 0xd8b7d8, 1) = copy((ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1) | inferred |
| 491 | 0x6b28d8 | (ram, 0xd8bc70, 4) = copy((ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4) | inferred |
| 492 | 0x6b28d8 | (ram, 0xd8bc78, 1) = copy((ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1) | inferred |
| 493 | 0x6b28d8 | (ram, 0xd8c110, 4) = copy((ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4) | inferred |
| 494 | 0x6b28d8 | (ram, 0xd8c118, 1) = copy((ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1) | inferred |
| 495 | 0x6b28d8 | (ram, 0xd8c150, 1) = copy((ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1) | inferred |
| 496 | 0x6b28d8 | (ram, 0xd8c151, 1) = copy((ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1) | inferred |
| 497 | 0x6b28d8 | (ram, 0xd8c152, 1) = copy((ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1) | inferred |
| 498 | 0x6b28d8 | (ram, 0xd8c153, 1) = copy((ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1) | inferred |
| 499 | 0x6b28d8 | (ram, 0xd8c154, 1) = copy((ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x6b26b0\n0x6b26e0"]
    BB1["Block 1\n0x6b26e4\n0x6b26e8"]
    BB2["Block 2\n0x6b26ec\n0x6b2724"]
    BB3["Block 3\n0x6b2724\n0x6b2724"]
    BB4["Block 4\n0x6b2724\n0x6b2734"]
    BB5["Block 5\n0x6b2734\n0x6b2734"]
    BB6["Block 6\n0x6b2734\n0x6b2748"]
    BB7["Block 7\n0x6b2748\n0x6b2748"]
    BB8["Block 8\n0x6b2748\n0x6b2758"]
    BB9["Block 9\n0x6b2758\n0x6b2758"]
    BB10["Block 10\n0x6b2758\n0x6b276c"]
    BB11["Block 11\n0x6b276c\n0x6b276c"]
    BB12["Block 12\n0x6b276c\n0x6b2774"]
    BB13["Block 13\n0x6b2774\n0x6b2774"]
    BB14["Block 14\n0x6b2774\n0x6b277c"]
    BB15["Block 15\n0x6b277c\n0x6b277c"]
    BB16["Block 16\n0x6b277c\n0x6b278c"]
    BB17["Block 17\n0x6b2790\n0x6b2794"]
    BB18["Block 18\n0x6b2798\n0x6b27ac"]
    BB19["Block 19\n0x6b27b0\n0x6b27bc"]
    BB20["Block 20\n0x6b27c0\n0x6b27d0"]
    BB21["Block 21\n0x6b27d4\n0x6b27d8"]
    BB22["Block 22\n0x6b28dc\n0x6b28e4"]
    BB23["Block 23\n0x6b28e8\n0x6b28ec"]
    BB24["Block 24\n0x6b2900\n0x6b2908"]
    BB25["Block 25\n0x6b290c\n0x6b291c"]
    BB26["Block 26\n0x6b2930\n0x6b2938"]
    BB27["Block 27\n0x6b28f0\n0x6b28fc"]
    BB28["Block 28\n0x6b2920\n0x6b2928"]
    BB29["Block 29\n0x6b27dc\n0x6b27e4"]
    BB30["Block 30\n0x6b27e8\n0x6b27f0"]
    BB31["Block 31\n0x6b2928\n0x6b2928"]
    BB32["Block 32\n0x6b27f4\n0x6b27f8"]
    BB33["Block 33\n0x6b27fc\n0x6b27fc"]
    BB34["Block 34\n0x6b2800\n0x6b2804"]
    BB35["Block 35\n0x6b2808\n0x6b280c"]
    BB36["Block 36\n0x6b2810\n0x6b2810"]
    BB37["Block 37\n0x6b2814\n0x6b2818"]
    BB38["Block 38\n0x6b281c\n0x6b2820"]
    BB39["Block 39\n0x6b2824\n0x6b2824"]
    BB40["Block 40\n0x6b2828\n0x6b282c"]
    BB41["Block 41\n0x6b2830\n0x6b2838"]
    BB42["Block 42\n0x6b283c\n0x6b283c"]
    BB43["Block 43\n0x6b2840\n0x6b2844"]
    BB44["Block 44\n0x6b2848\n0x6b2850"]
    BB45["Block 45\n0x6b2854\n0x6b2854"]
    BB46["Block 46\n0x6b2858\n0x6b285c"]
    BB47["Block 47\n0x6b2860\n0x6b2868"]
    BB48["Block 48\n0x6b286c\n0x6b286c"]
    BB49["Block 49\n0x6b2870\n0x6b2874"]
    BB50["Block 50\n0x6b2878\n0x6b2880"]
    BB51["Block 51\n0x6b2884\n0x6b2884"]
    BB52["Block 52\n0x6b2888\n0x6b288c"]
    BB53["Block 53\n0x6b2890\n0x6b2898"]
    BB54["Block 54\n0x6b289c\n0x6b289c"]
    BB55["Block 55\n0x6b28a0\n0x6b28b4"]
    BB56["Block 56\n0x6b28b8\n0x6b28c0"]
    BB57["Block 57\n0x6b28c4\n0x6b28d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB55
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b26b0 | 0x6b26e0 | 0 | 1 |
| 1 | 0x6b26e4 | 0x6b26e8 | 2 | 2 |
| 2 | 0x6b26ec | 0x6b2724 | 1 | 2 |
| 3 | 0x6b2724 | 0x6b2724 | 1 | 1 |
| 4 | 0x6b2724 | 0x6b2734 | 2 | 2 |
| 5 | 0x6b2734 | 0x6b2734 | 1 | 1 |
| 6 | 0x6b2734 | 0x6b2748 | 2 | 2 |
| 7 | 0x6b2748 | 0x6b2748 | 1 | 1 |
| 8 | 0x6b2748 | 0x6b2758 | 2 | 2 |
| 9 | 0x6b2758 | 0x6b2758 | 1 | 1 |
| 10 | 0x6b2758 | 0x6b276c | 2 | 2 |
| 11 | 0x6b276c | 0x6b276c | 1 | 1 |
| 12 | 0x6b276c | 0x6b2774 | 2 | 2 |
| 13 | 0x6b2774 | 0x6b2774 | 1 | 1 |
| 14 | 0x6b2774 | 0x6b277c | 2 | 2 |
| 15 | 0x6b277c | 0x6b277c | 1 | 1 |
| 16 | 0x6b277c | 0x6b278c | 2 | 2 |
| 17 | 0x6b2790 | 0x6b2794 | 1 | 2 |
| 18 | 0x6b2798 | 0x6b27ac | 1 | 1 |
| 19 | 0x6b27b0 | 0x6b27bc | 4 | 2 |
| 20 | 0x6b27c0 | 0x6b27d0 | 1 | 2 |
| 21 | 0x6b27d4 | 0x6b27d8 | 1 | 2 |
| 22 | 0x6b28dc | 0x6b28e4 | 2 | 2 |
| 23 | 0x6b28e8 | 0x6b28ec | 1 | 2 |
| 24 | 0x6b2900 | 0x6b2908 | 2 | 2 |
| 25 | 0x6b290c | 0x6b291c | 1 | 2 |
| 26 | 0x6b2930 | 0x6b2938 | 2 | 2 |
| 27 | 0x6b28f0 | 0x6b28fc | 1 | 1 |
| 28 | 0x6b2920 | 0x6b2928 | 2 | 1 |
| 29 | 0x6b27dc | 0x6b27e4 | 1 | 1 |
| 30 | 0x6b27e8 | 0x6b27f0 | 2 | 1 |
| 31 | 0x6b2928 | 0x6b2928 | 2 | 2 |
| 32 | 0x6b27f4 | 0x6b27f8 | 1 | 2 |
| 33 | 0x6b27fc | 0x6b27fc | 1 | 1 |
| 34 | 0x6b2800 | 0x6b2804 | 3 | 2 |
| 35 | 0x6b2808 | 0x6b280c | 1 | 2 |
| 36 | 0x6b2810 | 0x6b2810 | 1 | 1 |
| 37 | 0x6b2814 | 0x6b2818 | 3 | 2 |
| 38 | 0x6b281c | 0x6b2820 | 1 | 2 |
| 39 | 0x6b2824 | 0x6b2824 | 1 | 1 |
| 40 | 0x6b2828 | 0x6b282c | 3 | 2 |
| 41 | 0x6b2830 | 0x6b2838 | 1 | 2 |
| 42 | 0x6b283c | 0x6b283c | 1 | 1 |
| 43 | 0x6b2840 | 0x6b2844 | 3 | 2 |
| 44 | 0x6b2848 | 0x6b2850 | 1 | 2 |
| 45 | 0x6b2854 | 0x6b2854 | 1 | 1 |
| 46 | 0x6b2858 | 0x6b285c | 3 | 2 |
| 47 | 0x6b2860 | 0x6b2868 | 1 | 2 |
| 48 | 0x6b286c | 0x6b286c | 1 | 1 |
| 49 | 0x6b2870 | 0x6b2874 | 3 | 2 |
| 50 | 0x6b2878 | 0x6b2880 | 1 | 2 |
| 51 | 0x6b2884 | 0x6b2884 | 1 | 1 |
| 52 | 0x6b2888 | 0x6b288c | 3 | 2 |
| 53 | 0x6b2890 | 0x6b2898 | 1 | 2 |
| 54 | 0x6b289c | 0x6b289c | 1 | 1 |
| 55 | 0x6b28a0 | 0x6b28b4 | 4 | 2 |
| 56 | 0x6b28b8 | 0x6b28c0 | 1 | 1 |
| 57 | 0x6b28c4 | 0x6b28d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x6b26b0\n0x6b26e3"]
    BB1["Block 1\n0x6b26e4\n0x6b26eb"]
    BB2["Block 2\n0x6b26ec\n0x6b278f"]
    BB3["Block 3\n0x6b2790\n0x6b2797"]
    BB4["Block 4\n0x6b2798\n0x6b27af"]
    BB5["Block 5\n0x6b27b0\n0x6b27bf"]
    BB6["Block 6\n0x6b27c0\n0x6b27d3"]
    BB7["Block 7\n0x6b27d4\n0x6b27db"]
    BB8["Block 8\n0x6b27dc\n0x6b27e7"]
    BB9["Block 9\n0x6b27e8\n0x6b27f3"]
    BB10["Block 10\n0x6b27f4\n0x6b27fb"]
    BB11["Block 11\n0x6b27fc\n0x6b27ff"]
    BB12["Block 12\n0x6b2800\n0x6b2807"]
    BB13["Block 13\n0x6b2808\n0x6b280f"]
    BB14["Block 14\n0x6b2810\n0x6b2813"]
    BB15["Block 15\n0x6b2814\n0x6b281b"]
    BB16["Block 16\n0x6b281c\n0x6b2823"]
    BB17["Block 17\n0x6b2824\n0x6b2827"]
    BB18["Block 18\n0x6b2828\n0x6b282f"]
    BB19["Block 19\n0x6b2830\n0x6b283b"]
    BB20["Block 20\n0x6b283c\n0x6b283f"]
    BB21["Block 21\n0x6b2840\n0x6b2847"]
    BB22["Block 22\n0x6b2848\n0x6b2853"]
    BB23["Block 23\n0x6b2854\n0x6b2857"]
    BB24["Block 24\n0x6b2858\n0x6b285f"]
    BB25["Block 25\n0x6b2860\n0x6b286b"]
    BB26["Block 26\n0x6b286c\n0x6b286f"]
    BB27["Block 27\n0x6b2870\n0x6b2877"]
    BB28["Block 28\n0x6b2878\n0x6b2883"]
    BB29["Block 29\n0x6b2884\n0x6b2887"]
    BB30["Block 30\n0x6b2888\n0x6b288f"]
    BB31["Block 31\n0x6b2890\n0x6b289b"]
    BB32["Block 32\n0x6b289c\n0x6b289f"]
    BB33["Block 33\n0x6b28a0\n0x6b28b7"]
    BB34["Block 34\n0x6b28b8\n0x6b28c3"]
    BB35["Block 35\n0x6b28c4\n0x6b28db"]
    BB36["Block 36\n0x6b28dc\n0x6b28e7"]
    BB37["Block 37\n0x6b28e8\n0x6b28ef"]
    BB38["Block 38\n0x6b28f0\n0x6b28ff"]
    BB39["Block 39\n0x6b2900\n0x6b290b"]
    BB40["Block 40\n0x6b290c\n0x6b291f"]
    BB41["Block 41\n0x6b2920\n0x6b292b"]
    BB42["Block 42\n0x6b292c\n0x6b292f"]
    BB43["Block 43\n0x6b2930\n0x6b293b"]
    BB44["Block 44\n0x6b293c\n0x6b293f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB36
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB36
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB10
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB12
    BB43 -->|"CONDITIONAL JUMP"| BB9
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b26b0 | 0x6b26e3 | 13 |
| 1 | 0x6b26e4 | 0x6b26eb | 2 |
| 2 | 0x6b26ec | 0x6b278f | 41 |
| 3 | 0x6b2790 | 0x6b2797 | 2 |
| 4 | 0x6b2798 | 0x6b27af | 6 |
| 5 | 0x6b27b0 | 0x6b27bf | 4 |
| 6 | 0x6b27c0 | 0x6b27d3 | 5 |
| 7 | 0x6b27d4 | 0x6b27db | 2 |
| 8 | 0x6b27dc | 0x6b27e7 | 3 |
| 9 | 0x6b27e8 | 0x6b27f3 | 3 |
| 10 | 0x6b27f4 | 0x6b27fb | 2 |
| 11 | 0x6b27fc | 0x6b27ff | 1 |
| 12 | 0x6b2800 | 0x6b2807 | 2 |
| 13 | 0x6b2808 | 0x6b280f | 2 |
| 14 | 0x6b2810 | 0x6b2813 | 1 |
| 15 | 0x6b2814 | 0x6b281b | 2 |
| 16 | 0x6b281c | 0x6b2823 | 2 |
| 17 | 0x6b2824 | 0x6b2827 | 1 |
| 18 | 0x6b2828 | 0x6b282f | 2 |
| 19 | 0x6b2830 | 0x6b283b | 3 |
| 20 | 0x6b283c | 0x6b283f | 1 |
| 21 | 0x6b2840 | 0x6b2847 | 2 |
| 22 | 0x6b2848 | 0x6b2853 | 3 |
| 23 | 0x6b2854 | 0x6b2857 | 1 |
| 24 | 0x6b2858 | 0x6b285f | 2 |
| 25 | 0x6b2860 | 0x6b286b | 3 |
| 26 | 0x6b286c | 0x6b286f | 1 |
| 27 | 0x6b2870 | 0x6b2877 | 2 |
| 28 | 0x6b2878 | 0x6b2883 | 3 |
| 29 | 0x6b2884 | 0x6b2887 | 1 |
| 30 | 0x6b2888 | 0x6b288f | 2 |
| 31 | 0x6b2890 | 0x6b289b | 3 |
| 32 | 0x6b289c | 0x6b289f | 1 |
| 33 | 0x6b28a0 | 0x6b28b7 | 6 |
| 34 | 0x6b28b8 | 0x6b28c3 | 3 |
| 35 | 0x6b28c4 | 0x6b28db | 6 |
| 36 | 0x6b28dc | 0x6b28e7 | 3 |
| 37 | 0x6b28e8 | 0x6b28ef | 2 |
| 38 | 0x6b28f0 | 0x6b28ff | 4 |
| 39 | 0x6b2900 | 0x6b290b | 3 |
| 40 | 0x6b290c | 0x6b291f | 5 |
| 41 | 0x6b2920 | 0x6b292b | 3 |
| 42 | 0x6b292c | 0x6b292f | 1 |
| 43 | 0x6b2930 | 0x6b293b | 3 |
| 44 | 0x6b293c | 0x6b293f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 16 | 17 |
| 17 | 18 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 22 | 28 |
| 21 | 29 |
| 20 | 30 |
| 20 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 52 | 53 |
| 53 | 54 |
| 20 | 55 |
| 55 | 56 |
| 55 | 57 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab9e4, 8) |
| call_arg | callee: (ram, 0x6ae61c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x321000, 8) |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Flush_callee["Flush"]
    Process -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Process -->|"call"| Flush_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Process -->|"call"| IsPlayerOnAMission_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Process -->|"call"| IsPlayerOnAMission_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Process -->|"call"| IsPlayerOnAMission_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Process -->|"call"| IsPlayerOnAMission_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Process -->|"call"| IsPlayerOnAMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedGroups` | `0x31eb60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` | `0x6b26f8` | No | No |  |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` | `0x6b2704` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b27a0` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b27a8` | No | No |  |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x6b27c0` | No | Yes | IsPlayerOnAMission |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x6b28a0` | No | Yes | IsPlayerOnAMission |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x6b28dc` | No | Yes | IsPlayerOnAMission |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x6b2900` | No | Yes | IsPlayerOnAMission |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x6b2930` | No | Yes | IsPlayerOnAMission |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940660` | — | — | DATA | No | Yes |
| `0x31eb6c` | CPedGroups::Process | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d748` | — | — | INDIRECTION | No | Yes |
| `0x8e5400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPedGroups::Process | CPedGroups | WRITE | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

