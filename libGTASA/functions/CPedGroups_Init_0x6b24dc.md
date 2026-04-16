# Function: `Init`

> **Qualified Name:** `CPedGroups::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b24dc` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x6b24dc` .. `0x6b26af` |

## Function Metadata

**Comment:**

PedGroup.cpp:3847
DWARF DIE: db7e76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b24dc
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6aaee8 | CPedGroupMembership
 * CALLEE: Flush @ 0x6acacc | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3847
   DWARF DIE: db7e76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGroups::Init(void)

{
                    /* Unresolved local var: int i@[???] */
                    /* Begin: inline void RemoveGroup(int iGroupID) */
  if (ms_activeGroups[0]) {
    ms_activeGroups[0] = false;
                    /* Begin: inline void Flush(CPedGroup * this) */
    CPedGroupMembership::Flush(&ms_groups[0].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[0].m_intelligence);
                    /* Begin: inline void SetGroupCreatedBy(CPedGroup * this, int iGroupCreatedBy)
                        */
    ms_groups[0].m_iGroupCreatedBy = '\0';
  }
  ScriptReferenceIndex[0] = 1;
  if (ms_activeGroups[1] != false) {
    ms_activeGroups[1] = false;
    CPedGroupMembership::Flush(&ms_groups[1].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[1].m_intelligence);
    ms_groups[1].m_iGroupCreatedBy = '\0';
  }
  ScriptReferenceIndex[1] = 1;
  if (ms_activeGroups[2] != false) {
    ms_activeGroups[2] = false;
    CPedGroupMembership::Flush(&ms_groups[2].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[2].m_intelligence);
    ms_groups[2].m_iGroupCreatedBy = '\0';
  }
  ScriptReferenceIndex[2] = 1;
  if (ms_activeGroups[3] != false) {
    ms_activeGroups[3] = false;
    CPedGroupMembership::Flush(&ms_groups[3].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[3].m_intelligence);
    ms_groups[3].m_iGroupCreatedBy = '\0';
  }
  ScriptReferenceIndex[3] = 1;
  if (ms_activeGroups[4] != false) {
    ms_activeGroups[4] = false;
    CPedGroupMembership::Flush(&ms_groups[4].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[4].m_intelligence);
    ms_groups[4].m_iGroupCreatedBy = '\0';
  }
  ScriptReferenceIndex[4] = 1;
  if (ms_activeGroups[5] != false) {
    ms_activeGroups[5] = false;
    CPedGroupMembership::Flush(&ms_groups[5].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[5].m_intelligence);
    ms_groups[5].m_iGroupCreatedBy = '\0';
  }
  ScriptReferenceIndex[5] = 1;
  if (ms_activeGroups[6] != false) {
    ms_activeGroups[6] = false;
    CPedGroupMembership::Flush(&ms_groups[6].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[6].m_intelligence);
    ms_groups[6].m_iGroupCreatedBy = '\0';
  }
  ScriptReferenceIndex[6] = 1;
  if (ms_activeGroups[7] != false) {
    ms_activeGroups[7] = false;
    CPedGroupMembership::Flush(&ms_groups[7].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[7].m_intelligence);
    ms_groups[7].m_iGroupCreatedBy = '\0';
  }
  ScriptReferenceIndex[7] = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b24f8` | **CBRANCH** | `` | `(ram, 0x6b251c, 1), (ram, 0xd8c150, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6b24fc` | **COPY** | `(ram, 0xd8c150, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x6b250c` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 3 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b250c` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6b250c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b250c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b2514` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x100000b0, 8)` | Direct function call |
| 30 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b2514` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b2514` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b2514` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b2518` | **COPY** | `(ram, 0xd8a0b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (ram, 0xd8c160, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (ram, 0xd8c162, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (ram, 0xd8c164, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6b251c` | **MULTIEQUAL** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (ram, 0xd8c166, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6b252c` | **COPY** | `(ram, 0xd8c158, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 81 | `0x6b2530` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c151, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x6b2530` | **CBRANCH** | `` | `(ram, 0x6b2554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6b2534` | **COPY** | `(ram, 0xd8c151, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x6b2544` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 85 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6b2544` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b2544` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b2544` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6b2544` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100001a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6b254c` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x100000d0, 8)` | Direct function call |
| 113 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b254c` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b254c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b254c` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6b254c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100001b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6b2550` | **COPY** | `(ram, 0xd8a558, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (ram, 0xd8c158, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (ram, 0xd8c160, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (ram, 0xd8c162, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (ram, 0xd8c164, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6b2554` | **MULTIEQUAL** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (ram, 0xd8c166, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6b2558` | **COPY** | `(ram, 0xd8c15a, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 165 | `0x6b255c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c152, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x6b255c` | **CBRANCH** | `` | `(ram, 0x6b2580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6b2560` | **COPY** | `(ram, 0xd8c152, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x6b2570` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x100000e0, 8)` | Direct function call |
| 169 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b2570` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b2570` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6b2570` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6b2570` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100001c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6b2578` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 197 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b2578` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6b2578` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6b2578` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x6b2578` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100001d8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6b257c` | **COPY** | `(ram, 0xd8a9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (ram, 0xd8c158, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (ram, 0xd8c160, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (ram, 0xd8c162, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (ram, 0xd8c164, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6b2580` | **MULTIEQUAL** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (ram, 0xd8c166, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6b2588` | **COPY** | `(ram, 0xd8c15c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 249 | `0x6b258c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c153, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 250 | `0x6b258c` | **CBRANCH** | `` | `(ram, 0x6b25b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6b2590` | **COPY** | `(ram, 0xd8c153, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 252 | `0x6b25a0` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000100, 8)` | Direct function call |
| 253 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b25a0` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b25a0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6b25a0` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x6b25a0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100001e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6b25a8` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000110, 8)` | Direct function call |
| 281 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6b25a8` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6b25a8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6b25a8` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x6b25a8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100001f8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6b25b0` | **COPY** | `(ram, 0xd8ae98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (ram, 0xd8c158, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (ram, 0xd8c160, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (ram, 0xd8c162, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (ram, 0xd8c164, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6b25b4` | **MULTIEQUAL** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (ram, 0xd8c166, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6b25b8` | **COPY** | `(ram, 0xd8c15e, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 333 | `0x6b25bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c154, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 334 | `0x6b25bc` | **CBRANCH** | `` | `(ram, 0x6b25ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6b25c0` | **COPY** | `(ram, 0xd8c154, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 336 | `0x6b25d4` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000120, 8)` | Direct function call |
| 337 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6b25d4` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6b25d4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6b25d4` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x6b25d4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000208, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6b25e0` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000130, 8)` | Direct function call |
| 365 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6b25e0` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6b25e0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6b25e0` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000128, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x6b25e0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000218, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6b25e8` | **COPY** | `(ram, 0xd8b338, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 393 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (ram, 0xd8c158, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (ram, 0xd8c162, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (ram, 0xd8c164, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6b25ec` | **MULTIEQUAL** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (ram, 0xd8c166, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6b25f4` | **COPY** | `(ram, 0xd8c160, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 417 | `0x6b25f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c155, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 418 | `0x6b25f8` | **CBRANCH** | `` | `(ram, 0x6b2628, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 419 | `0x6b25fc` | **COPY** | `(ram, 0xd8c155, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 420 | `0x6b2610` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000140, 8)` | Direct function call |
| 421 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6b2610` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6b2610` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6b2610` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000138, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x6b2610` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000228, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6b261c` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000150, 8)` | Direct function call |
| 449 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6b261c` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6b261c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6b261c` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x6b261c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000238, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6b2624` | **COPY** | `(ram, 0xd8b7d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 477 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (ram, 0xd8c158, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (ram, 0xd8c160, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (ram, 0xd8c164, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6b2628` | **MULTIEQUAL** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (ram, 0xd8c166, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6b262c` | **COPY** | `(ram, 0xd8c162, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 501 | `0x6b2630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c156, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 502 | `0x6b2630` | **CBRANCH** | `` | `(ram, 0x6b2660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6b2634` | **COPY** | `(ram, 0xd8c156, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 504 | `0x6b2648` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000160, 8)` | Direct function call |
| 505 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6b2648` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6b2648` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6b2648` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x6b2648` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000248, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6b2654` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000170, 8)` | Direct function call |
| 533 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6b2654` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6b2654` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6b2654` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x6b2654` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000258, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6b265c` | **COPY** | `(ram, 0xd8bc78, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 561 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (ram, 0xd8c158, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (ram, 0xd8c160, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (ram, 0xd8c162, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6b2660` | **MULTIEQUAL** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (ram, 0xd8c166, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6b2668` | **COPY** | `(ram, 0xd8c164, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 585 | `0x6b266c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c157, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 586 | `0x6b266c` | **CBRANCH** | `` | `(ram, 0x6b269c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 587 | `0x6b2670` | **COPY** | `(ram, 0xd8c157, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 588 | `0x6b2684` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000180, 8)` | Direct function call |
| 589 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6b2684` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6b2684` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6b2684` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000178, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x6b2684` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000268, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6b2690` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000190, 8)` | Direct function call |
| 617 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6b2690` | **INDIRECT** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6b2690` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6b2690` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000188, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x6b2690` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000278, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6b2698` | **COPY** | `(ram, 0xd8c118, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 645 | `0x6b269c` | **COPY** | `(ram, 0xd8c166, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 646 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (ram, 0xd8a558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (ram, 0xd8b338, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (ram, 0xd8c118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2), (ram, 0xd8c158, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2), (ram, 0xd8c160, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2), (ram, 0xd8c162, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6b269c` | **MULTIEQUAL** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2), (ram, 0xd8c164, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6b26ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 670 | `0x6b26ac` | **COPY** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1)` | Direct copy/assignment of a value |
| 671 | `0x6b26ac` | **COPY** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1)` | Direct copy/assignment of a value |
| 672 | `0x6b26ac` | **COPY** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1)` | Direct copy/assignment of a value |
| 673 | `0x6b26ac` | **COPY** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1)` | Direct copy/assignment of a value |
| 674 | `0x6b26ac` | **COPY** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1)` | Direct copy/assignment of a value |
| 675 | `0x6b26ac` | **COPY** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1)` | Direct copy/assignment of a value |
| 676 | `0x6b26ac` | **COPY** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1)` | Direct copy/assignment of a value |
| 677 | `0x6b26ac` | **COPY** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1)` | Direct copy/assignment of a value |
| 678 | `0x6b26ac` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 679 | `0x6b26ac` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 680 | `0x6b26ac` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 681 | `0x6b26ac` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 682 | `0x6b26ac` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 683 | `0x6b26ac` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 684 | `0x6b26ac` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 685 | `0x6b26ac` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 686 | `0x6b26ac` | **COPY** | `(ram, 0xd8c158, 2)` | `(ram, 0xd8c158, 2)` | Direct copy/assignment of a value |
| 687 | `0x6b26ac` | **COPY** | `(ram, 0xd8c15a, 2)` | `(ram, 0xd8c15a, 2)` | Direct copy/assignment of a value |
| 688 | `0x6b26ac` | **COPY** | `(ram, 0xd8c15c, 2)` | `(ram, 0xd8c15c, 2)` | Direct copy/assignment of a value |
| 689 | `0x6b26ac` | **COPY** | `(ram, 0xd8c15e, 2)` | `(ram, 0xd8c15e, 2)` | Direct copy/assignment of a value |
| 690 | `0x6b26ac` | **COPY** | `(ram, 0xd8c160, 2)` | `(ram, 0xd8c160, 2)` | Direct copy/assignment of a value |
| 691 | `0x6b26ac` | **COPY** | `(ram, 0xd8c162, 2)` | `(ram, 0xd8c162, 2)` | Direct copy/assignment of a value |
| 692 | `0x6b26ac` | **COPY** | `(ram, 0xd8c164, 2)` | `(ram, 0xd8c164, 2)` | Direct copy/assignment of a value |
| 693 | `0x6b26ac` | **COPY** | `(ram, 0xd8c166, 2)` | `(ram, 0xd8c166, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 1406 | Edges: 1405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b24dc | — |
| block_1 | BlockNode | B1 | 0x6b24fc | — |
| block_2 | BlockNode | B2 | 0x6b251c | — |
| block_3 | BlockNode | B3 | 0x6b2534 | — |
| block_4 | BlockNode | B4 | 0x6b2554 | — |
| block_5 | BlockNode | B5 | 0x6b2560 | — |
| block_6 | BlockNode | B6 | 0x6b2580 | — |
| block_7 | BlockNode | B7 | 0x6b2590 | — |
| block_8 | BlockNode | B8 | 0x6b25b4 | — |
| block_9 | BlockNode | B9 | 0x6b25c0 | — |
| block_10 | BlockNode | B10 | 0x6b25ec | — |
| block_11 | BlockNode | B11 | 0x6b25fc | — |
| block_12 | BlockNode | B12 | 0x6b2628 | — |
| block_13 | BlockNode | B13 | 0x6b2634 | — |
| block_14 | BlockNode | B14 | 0x6b2660 | — |
| block_15 | BlockNode | B15 | 0x6b2670 | — |
| block_16 | BlockNode | B16 | 0x6b269c | — |
| stmt_0 | StmtNode | branch | 0x6b24f8 | 0 |
| expr_1 | ExprNode | None (ram, 0x6b251c, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b24fc | 1 |
| expr_3 | ExprNode | (ram, 0xd8c150, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6b250c | 2 |
| expr_5 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b250c | 3 |
| expr_7 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b250c | 4 |
| expr_9 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b250c | 5 |
| expr_11 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b250c | 6 |
| expr_13 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b250c | 7 |
| expr_15 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b250c | 8 |
| expr_17 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b250c | 9 |
| expr_19 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b250c | 10 |
| expr_21 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b250c | 11 |
| expr_23 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b250c | 12 |
| expr_25 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b250c | 13 |
| expr_27 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b250c | 14 |
| expr_29 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b250c | 15 |
| expr_31 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b250c | 16 |
| expr_33 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b250c | 17 |
| expr_35 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b250c | 18 |
| expr_37 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b250c | 19 |
| expr_39 | ExprNode | (ram, 0xd8c158, 2) (ram, 0xd8c158, 2), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b250c | 20 |
| expr_41 | ExprNode | (ram, 0xd8c15a, 2) (ram, 0xd8c15a, 2), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b250c | 21 |
| expr_43 | ExprNode | (ram, 0xd8c15c, 2) (ram, 0xd8c15c, 2), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b250c | 22 |
| expr_45 | ExprNode | (ram, 0xd8c15e, 2) (ram, 0xd8c15e, 2), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b250c | 23 |
| expr_47 | ExprNode | (ram, 0xd8c160, 2) (ram, 0xd8c160, 2), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b250c | 24 |
| expr_49 | ExprNode | (ram, 0xd8c162, 2) (ram, 0xd8c162, 2), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b250c | 25 |
| expr_51 | ExprNode | (ram, 0xd8c164, 2) (ram, 0xd8c164, 2), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b250c | 26 |
| expr_53 | ExprNode | (ram, 0xd8c166, 2) (ram, 0xd8c166, 2), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b250c | 27 |
| expr_55 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b250c | 28 |
| expr_57 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6b2514 | 29 |
| expr_59 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b2514 | 30 |
| expr_61 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b2514 | 31 |
| expr_63 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b2514 | 32 |
| expr_65 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b2514 | 33 |
| expr_67 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b2514 | 34 |
| expr_69 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x39, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b2514 | 35 |
| expr_71 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x39, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b2514 | 36 |
| expr_73 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b2514 | 37 |
| expr_75 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x39, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b2514 | 38 |
| expr_77 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x39, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b2514 | 39 |
| expr_79 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x39, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b2514 | 40 |
| expr_81 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x39, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b2514 | 41 |
| expr_83 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x39, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b2514 | 42 |
| expr_85 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x39, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b2514 | 43 |
| expr_87 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x39, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b2514 | 44 |
| expr_89 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x39, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b2514 | 45 |
| expr_91 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x39, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b2514 | 46 |
| expr_93 | ExprNode | (ram, 0xd8c158, 2) (ram, 0xd8c158, 2), (const, 0x39, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b2514 | 47 |
| expr_95 | ExprNode | (ram, 0xd8c15a, 2) (ram, 0xd8c15a, 2), (const, 0x39, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b2514 | 48 |
| expr_97 | ExprNode | (ram, 0xd8c15c, 2) (ram, 0xd8c15c, 2), (const, 0x39, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b2514 | 49 |
| expr_99 | ExprNode | (ram, 0xd8c15e, 2) (ram, 0xd8c15e, 2), (const, 0x39, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b2514 | 50 |
| expr_101 | ExprNode | (ram, 0xd8c160, 2) (ram, 0xd8c160, 2), (const, 0x39, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b2514 | 51 |
| expr_103 | ExprNode | (ram, 0xd8c162, 2) (ram, 0xd8c162, 2), (const, 0x39, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b2514 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c164, 2) (ram, 0xd8c164, 2), (const, 0x39, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b2514 | 53 |
| expr_107 | ExprNode | (ram, 0xd8c166, 2) (ram, 0xd8c166, 2), (const, 0x39, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b2514 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b2514 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b2518 | 56 |
| expr_113 | ExprNode | (ram, 0xd8a0b8, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b251c | 57 |
| expr_115 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b251c | 58 |
| expr_117 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b251c | 59 |
| expr_119 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b251c | 60 |
| expr_121 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b251c | 61 |
| expr_123 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b251c | 62 |
| expr_125 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b251c | 63 |
| expr_127 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b251c | 64 |
| expr_129 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b251c | 65 |
| expr_131 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b251c | 66 |
| expr_133 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b251c | 67 |
| expr_135 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b251c | 68 |
| expr_137 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b251c | 69 |
| expr_139 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b251c | 70 |
| expr_141 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b251c | 71 |
| expr_143 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b251c | 72 |
| expr_145 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b251c | 73 |
| expr_147 | ExprNode | (ram, 0xd8c15a, 2) (ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b251c | 74 |
| expr_149 | ExprNode | (ram, 0xd8c15c, 2) (ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b251c | 75 |
| expr_151 | ExprNode | (ram, 0xd8c15e, 2) (ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b251c | 76 |
| expr_153 | ExprNode | (ram, 0xd8c160, 2) (ram, 0xd8c160, 2), (ram, 0xd8c160, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b251c | 77 |
| expr_155 | ExprNode | (ram, 0xd8c162, 2) (ram, 0xd8c162, 2), (ram, 0xd8c162, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b251c | 78 |
| expr_157 | ExprNode | (ram, 0xd8c164, 2) (ram, 0xd8c164, 2), (ram, 0xd8c164, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b251c | 79 |
| expr_159 | ExprNode | (ram, 0xd8c166, 2) (ram, 0xd8c166, 2), (ram, 0xd8c166, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b252c | 80 |
| expr_161 | ExprNode | (ram, 0xd8c158, 2) (const, 0x1, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b2530 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c151, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6b2530 | 82 |
| expr_165 | ExprNode | None (ram, 0x6b2554, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b2534 | 83 |
| expr_167 | ExprNode | (ram, 0xd8c151, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | call | 0x6b2544 | 84 |
| expr_169 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b2544 | 85 |
| expr_171 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x59, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b2544 | 86 |
| expr_173 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x59, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b2544 | 87 |
| expr_175 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x59, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b2544 | 88 |
| expr_177 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x59, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b2544 | 89 |
| expr_179 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x59, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b2544 | 90 |
| expr_181 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x59, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b2544 | 91 |
| expr_183 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x59, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b2544 | 92 |
| expr_185 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x59, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b2544 | 93 |
| expr_187 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x59, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b2544 | 94 |
| expr_189 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x59, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b2544 | 95 |
| expr_191 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x59, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b2544 | 96 |
| expr_193 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x59, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b2544 | 97 |
| expr_195 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x59, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b2544 | 98 |
| expr_197 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x59, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b2544 | 99 |
| expr_199 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x59, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b2544 | 100 |
| expr_201 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x59, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b2544 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c158, 2) (ram, 0xd8c158, 2), (const, 0x59, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b2544 | 102 |
| expr_205 | ExprNode | (ram, 0xd8c15a, 2) (ram, 0xd8c15a, 2), (const, 0x59, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b2544 | 103 |
| expr_207 | ExprNode | (ram, 0xd8c15c, 2) (ram, 0xd8c15c, 2), (const, 0x59, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b2544 | 104 |
| expr_209 | ExprNode | (ram, 0xd8c15e, 2) (ram, 0xd8c15e, 2), (const, 0x59, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b2544 | 105 |
| expr_211 | ExprNode | (ram, 0xd8c160, 2) (ram, 0xd8c160, 2), (const, 0x59, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b2544 | 106 |
| expr_213 | ExprNode | (ram, 0xd8c162, 2) (ram, 0xd8c162, 2), (const, 0x59, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b2544 | 107 |
| expr_215 | ExprNode | (ram, 0xd8c164, 2) (ram, 0xd8c164, 2), (const, 0x59, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b2544 | 108 |
| expr_217 | ExprNode | (ram, 0xd8c166, 2) (ram, 0xd8c166, 2), (const, 0x59, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b2544 | 109 |
| expr_219 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b2544 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_222 | StmtNode | assignment | 0x6b2544 | 111 |
| expr_223 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100001a8, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6b254c | 112 |
| expr_225 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b254c | 113 |
| expr_227 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x62, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b254c | 114 |
| expr_229 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x62, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b254c | 115 |
| expr_231 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x62, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b254c | 116 |
| expr_233 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x62, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b254c | 117 |
| expr_235 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x62, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b254c | 118 |
| expr_237 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x62, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b254c | 119 |
| expr_239 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x62, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b254c | 120 |
| expr_241 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x62, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b254c | 121 |
| expr_243 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x62, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b254c | 122 |
| expr_245 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x62, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b254c | 123 |
| expr_247 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x62, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b254c | 124 |
| expr_249 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x62, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b254c | 125 |
| expr_251 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x62, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b254c | 126 |
| expr_253 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x62, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b254c | 127 |
| expr_255 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x62, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b254c | 128 |
| expr_257 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x62, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b254c | 129 |
| expr_259 | ExprNode | (ram, 0xd8c158, 2) (ram, 0xd8c158, 2), (const, 0x62, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b254c | 130 |
| expr_261 | ExprNode | (ram, 0xd8c15a, 2) (ram, 0xd8c15a, 2), (const, 0x62, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b254c | 131 |
| expr_263 | ExprNode | (ram, 0xd8c15c, 2) (ram, 0xd8c15c, 2), (const, 0x62, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b254c | 132 |
| expr_265 | ExprNode | (ram, 0xd8c15e, 2) (ram, 0xd8c15e, 2), (const, 0x62, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b254c | 133 |
| expr_267 | ExprNode | (ram, 0xd8c160, 2) (ram, 0xd8c160, 2), (const, 0x62, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b254c | 134 |
| expr_269 | ExprNode | (ram, 0xd8c162, 2) (ram, 0xd8c162, 2), (const, 0x62, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b254c | 135 |
| expr_271 | ExprNode | (ram, 0xd8c164, 2) (ram, 0xd8c164, 2), (const, 0x62, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b254c | 136 |
| expr_273 | ExprNode | (ram, 0xd8c166, 2) (ram, 0xd8c166, 2), (const, 0x62, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b254c | 137 |
| expr_275 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b254c | 138 |
| expr_277 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | assignment | 0x6b254c | 139 |
| expr_279 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100001b8, 8), (const, 0x60, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b2550 | 140 |
| expr_281 | ExprNode | (ram, 0xd8a558, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b2554 | 141 |
| expr_283 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b2554 | 142 |
| expr_285 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b2554 | 143 |
| expr_287 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b2554 | 144 |
| expr_289 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b2554 | 145 |
| expr_291 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b2554 | 146 |
| expr_293 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b2554 | 147 |
| expr_295 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b2554 | 148 |
| expr_297 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b2554 | 149 |
| expr_299 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b2554 | 150 |
| expr_301 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b2554 | 151 |
| expr_303 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b2554 | 152 |
| expr_305 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b2554 | 153 |
| expr_307 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b2554 | 154 |
| expr_309 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b2554 | 155 |
| expr_311 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b2554 | 156 |
| expr_313 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b2554 | 157 |
| expr_315 | ExprNode | (ram, 0xd8c158, 2) (ram, 0xd8c158, 2), (ram, 0xd8c158, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b2554 | 158 |
| expr_317 | ExprNode | (ram, 0xd8c15c, 2) (ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b2554 | 159 |
| expr_319 | ExprNode | (ram, 0xd8c15e, 2) (ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b2554 | 160 |
| expr_321 | ExprNode | (ram, 0xd8c160, 2) (ram, 0xd8c160, 2), (ram, 0xd8c160, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b2554 | 161 |
| expr_323 | ExprNode | (ram, 0xd8c162, 2) (ram, 0xd8c162, 2), (ram, 0xd8c162, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b2554 | 162 |
| expr_325 | ExprNode | (ram, 0xd8c164, 2) (ram, 0xd8c164, 2), (ram, 0xd8c164, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b2554 | 163 |
| expr_327 | ExprNode | (ram, 0xd8c166, 2) (ram, 0xd8c166, 2), (ram, 0xd8c166, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b2558 | 164 |
| expr_329 | ExprNode | (ram, 0xd8c15a, 2) (const, 0x1, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b255c | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c152, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x6b255c | 166 |
| expr_333 | ExprNode | None (ram, 0x6b2580, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b2560 | 167 |
| expr_335 | ExprNode | (ram, 0xd8c152, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | call | 0x6b2570 | 168 |
| expr_337 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b2570 | 169 |
| expr_339 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x7e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b2570 | 170 |
| expr_341 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x7e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b2570 | 171 |
| expr_343 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x7e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b2570 | 172 |
| expr_345 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x7e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b2570 | 173 |
| expr_347 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x7e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b2570 | 174 |
| expr_349 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x7e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b2570 | 175 |
| expr_351 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x7e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b2570 | 176 |
| expr_353 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x7e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b2570 | 177 |
| expr_355 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x7e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b2570 | 178 |
| expr_357 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x7e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b2570 | 179 |
| expr_359 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x7e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b2570 | 180 |
| expr_361 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x7e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b2570 | 181 |
| expr_363 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x7e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b2570 | 182 |
| expr_365 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x7e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b2570 | 183 |
| expr_367 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x7e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b2570 | 184 |
| expr_369 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x7e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b2570 | 185 |
| expr_371 | ExprNode | (ram, 0xd8c158, 2) (ram, 0xd8c158, 2), (const, 0x7e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b2570 | 186 |
| expr_373 | ExprNode | (ram, 0xd8c15a, 2) (ram, 0xd8c15a, 2), (const, 0x7e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b2570 | 187 |
| expr_375 | ExprNode | (ram, 0xd8c15c, 2) (ram, 0xd8c15c, 2), (const, 0x7e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b2570 | 188 |
| expr_377 | ExprNode | (ram, 0xd8c15e, 2) (ram, 0xd8c15e, 2), (const, 0x7e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b2570 | 189 |
| expr_379 | ExprNode | (ram, 0xd8c160, 2) (ram, 0xd8c160, 2), (const, 0x7e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b2570 | 190 |
| expr_381 | ExprNode | (ram, 0xd8c162, 2) (ram, 0xd8c162, 2), (const, 0x7e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b2570 | 191 |
| expr_383 | ExprNode | (ram, 0xd8c164, 2) (ram, 0xd8c164, 2), (const, 0x7e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b2570 | 192 |
| expr_385 | ExprNode | (ram, 0xd8c166, 2) (ram, 0xd8c166, 2), (const, 0x7e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b2570 | 193 |
| expr_387 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b2570 | 194 |
| expr_389 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_390 | StmtNode | assignment | 0x6b2570 | 195 |
| expr_391 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100001c8, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | call | 0x6b2578 | 196 |
| expr_393 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b2578 | 197 |
| expr_395 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x87, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b2578 | 198 |
| expr_397 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x87, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b2578 | 199 |
| expr_399 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x87, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b2578 | 200 |
| expr_401 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x87, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b2578 | 201 |
| expr_403 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x87, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b2578 | 202 |
| expr_405 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x87, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b2578 | 203 |
| expr_407 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x87, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b2578 | 204 |
| expr_409 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x87, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b2578 | 205 |
| expr_411 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x87, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b2578 | 206 |
| expr_413 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x87, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b2578 | 207 |
| expr_415 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x87, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b2578 | 208 |
| expr_417 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x87, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b2578 | 209 |
| expr_419 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x87, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b2578 | 210 |
| expr_421 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x87, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b2578 | 211 |
| expr_423 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x87, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b2578 | 212 |
| expr_425 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x87, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b2578 | 213 |
| expr_427 | ExprNode | (ram, 0xd8c158, 2) (ram, 0xd8c158, 2), (const, 0x87, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b2578 | 214 |
| expr_429 | ExprNode | (ram, 0xd8c15a, 2) (ram, 0xd8c15a, 2), (const, 0x87, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b2578 | 215 |
| expr_431 | ExprNode | (ram, 0xd8c15c, 2) (ram, 0xd8c15c, 2), (const, 0x87, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b2578 | 216 |
| expr_433 | ExprNode | (ram, 0xd8c15e, 2) (ram, 0xd8c15e, 2), (const, 0x87, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b2578 | 217 |
| expr_435 | ExprNode | (ram, 0xd8c160, 2) (ram, 0xd8c160, 2), (const, 0x87, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b2578 | 218 |
| expr_437 | ExprNode | (ram, 0xd8c162, 2) (ram, 0xd8c162, 2), (const, 0x87, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b2578 | 219 |
| expr_439 | ExprNode | (ram, 0xd8c164, 2) (ram, 0xd8c164, 2), (const, 0x87, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b2578 | 220 |
| expr_441 | ExprNode | (ram, 0xd8c166, 2) (ram, 0xd8c166, 2), (const, 0x87, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b2578 | 221 |
| expr_443 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b2578 | 222 |
| expr_445 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_446 | StmtNode | assignment | 0x6b2578 | 223 |
| expr_447 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100001d8, 8), (const, 0x60, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b257c | 224 |
| expr_449 | ExprNode | (ram, 0xd8a9f8, 1) (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b2580 | 225 |
| expr_451 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b2580 | 226 |
| expr_453 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b2580 | 227 |
| expr_455 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b2580 | 228 |
| expr_457 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b2580 | 229 |
| expr_459 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b2580 | 230 |
| expr_461 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x6b2580 | 231 |
| expr_463 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6b2580 | 232 |
| expr_465 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x6b2580 | 233 |
| expr_467 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x6b2580 | 234 |
| expr_469 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x6b2580 | 235 |
| expr_471 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x6b2580 | 236 |
| expr_473 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x6b2580 | 237 |
| expr_475 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x6b2580 | 238 |
| expr_477 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x6b2580 | 239 |
| expr_479 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x6b2580 | 240 |
| expr_481 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b24f8 | if ((ram, 0xd8c150, 1)) goto (ram, 0x6b251c, 1) |  | (ram, 0x6b251c, 1), (ram, 0xd8c150, 1) | inferred |
| 1 | 0x6b24fc | (ram, 0xd8c150, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c150, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x6b250c | (ram, 0x6aaee8, 8)((unique, 0x100000a0, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x100000a0, 8) | inferred |
| 3 | 0x6b250c | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x30, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x30, 4) | inferred |
| 4 | 0x6b250c | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x30, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x30, 4) | inferred |
| 5 | 0x6b250c | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x30, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x30, 4) | inferred |
| 6 | 0x6b250c | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x30, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x30, 4) | inferred |
| 7 | 0x6b250c | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x30, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x30, 4) | inferred |
| 8 | 0x6b250c | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x30, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x30, 4) | inferred |
| 9 | 0x6b250c | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x30, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x30, 4) | inferred |
| 10 | 0x6b250c | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x30, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x30, 4) | inferred |
| 11 | 0x6b250c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x30, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x30, 4) | inferred |
| 12 | 0x6b250c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x30, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x30, 4) | inferred |
| 13 | 0x6b250c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x30, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x30, 4) | inferred |
| 14 | 0x6b250c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x30, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x30, 4) | inferred |
| 15 | 0x6b250c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x30, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x30, 4) | inferred |
| 16 | 0x6b250c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x30, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x30, 4) | inferred |
| 17 | 0x6b250c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x30, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x30, 4) | inferred |
| 18 | 0x6b250c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x30, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x30, 4) | inferred |
| 19 | 0x6b250c | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0x30, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0x30, 4) | inferred |
| 20 | 0x6b250c | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0x30, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0x30, 4) | inferred |
| 21 | 0x6b250c | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0x30, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0x30, 4) | inferred |
| 22 | 0x6b250c | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0x30, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0x30, 4) | inferred |
| 23 | 0x6b250c | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0x30, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0x30, 4) | inferred |
| 24 | 0x6b250c | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0x30, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0x30, 4) | inferred |
| 25 | 0x6b250c | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0x30, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0x30, 4) | inferred |
| 26 | 0x6b250c | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0x30, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0x30, 4) | inferred |
| 27 | 0x6b250c | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 28 | 0x6b250c | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6b2514 | (ram, 0x6acacc, 8)((unique, 0x100000b0, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x100000b0, 8) | inferred |
| 30 | 0x6b2514 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x39, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x39, 4) | inferred |
| 31 | 0x6b2514 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x39, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x39, 4) | inferred |
| 32 | 0x6b2514 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x39, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x39, 4) | inferred |
| 33 | 0x6b2514 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x39, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x39, 4) | inferred |
| 34 | 0x6b2514 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x39, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x39, 4) | inferred |
| 35 | 0x6b2514 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x39, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x39, 4) | inferred |
| 36 | 0x6b2514 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x39, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x39, 4) | inferred |
| 37 | 0x6b2514 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x39, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x39, 4) | inferred |
| 38 | 0x6b2514 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x39, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x39, 4) | inferred |
| 39 | 0x6b2514 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x39, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x39, 4) | inferred |
| 40 | 0x6b2514 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x39, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x39, 4) | inferred |
| 41 | 0x6b2514 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x39, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x39, 4) | inferred |
| 42 | 0x6b2514 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x39, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x39, 4) | inferred |
| 43 | 0x6b2514 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x39, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x39, 4) | inferred |
| 44 | 0x6b2514 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x39, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x39, 4) | inferred |
| 45 | 0x6b2514 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x39, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x39, 4) | inferred |
| 46 | 0x6b2514 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0x39, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0x39, 4) | inferred |
| 47 | 0x6b2514 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0x39, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0x39, 4) | inferred |
| 48 | 0x6b2514 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0x39, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0x39, 4) | inferred |
| 49 | 0x6b2514 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0x39, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0x39, 4) | inferred |
| 50 | 0x6b2514 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0x39, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0x39, 4) | inferred |
| 51 | 0x6b2514 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0x39, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0x39, 4) | inferred |
| 52 | 0x6b2514 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0x39, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0x39, 4) | inferred |
| 53 | 0x6b2514 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0x39, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0x39, 4) | inferred |
| 54 | 0x6b2514 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 55 | 0x6b2514 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x60, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x60, 8) | inferred |
| 56 | 0x6b2518 | (ram, 0xd8a0b8, 1) = copy((const, 0x0, 1)) | (ram, 0xd8a0b8, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x6b251c | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | inferred |
| 58 | 0x6b251c | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | inferred |
| 59 | 0x6b251c | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | inferred |
| 60 | 0x6b251c | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | inferred |
| 61 | 0x6b251c | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | inferred |
| 62 | 0x6b251c | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | inferred |
| 63 | 0x6b251c | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | inferred |
| 64 | 0x6b251c | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | inferred |
| 65 | 0x6b251c | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 66 | 0x6b251c | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 67 | 0x6b251c | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 68 | 0x6b251c | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 69 | 0x6b251c | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 70 | 0x6b251c | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 71 | 0x6b251c | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 72 | 0x6b251c | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 73 | 0x6b251c | (ram, 0xd8c15a, 2) = phi((ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2) | inferred |
| 74 | 0x6b251c | (ram, 0xd8c15c, 2) = phi((ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2) | inferred |
| 75 | 0x6b251c | (ram, 0xd8c15e, 2) = phi((ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2) | inferred |
| 76 | 0x6b251c | (ram, 0xd8c160, 2) = phi((ram, 0xd8c160, 2), (ram, 0xd8c160, 2)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (ram, 0xd8c160, 2) | inferred |
| 77 | 0x6b251c | (ram, 0xd8c162, 2) = phi((ram, 0xd8c162, 2), (ram, 0xd8c162, 2)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (ram, 0xd8c162, 2) | inferred |
| 78 | 0x6b251c | (ram, 0xd8c164, 2) = phi((ram, 0xd8c164, 2), (ram, 0xd8c164, 2)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (ram, 0xd8c164, 2) | inferred |
| 79 | 0x6b251c | (ram, 0xd8c166, 2) = phi((ram, 0xd8c166, 2), (ram, 0xd8c166, 2)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (ram, 0xd8c166, 2) | inferred |
| 80 | 0x6b252c | (ram, 0xd8c158, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c158, 2) | (const, 0x1, 2) | inferred |
| 81 | 0x6b2530 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c151, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c151, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6b2530 | if ((unique, 0x31500, 1)) goto (ram, 0x6b2554, 1) |  | (ram, 0x6b2554, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6b2534 | (ram, 0xd8c151, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c151, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x6b2544 | (ram, 0x6aaee8, 8)((unique, 0x100000c0, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x100000c0, 8) | inferred |
| 85 | 0x6b2544 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x59, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x59, 4) | inferred |
| 86 | 0x6b2544 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x59, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x59, 4) | inferred |
| 87 | 0x6b2544 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x59, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x59, 4) | inferred |
| 88 | 0x6b2544 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x59, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x59, 4) | inferred |
| 89 | 0x6b2544 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x59, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x59, 4) | inferred |
| 90 | 0x6b2544 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x59, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x59, 4) | inferred |
| 91 | 0x6b2544 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x59, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x59, 4) | inferred |
| 92 | 0x6b2544 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x59, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x59, 4) | inferred |
| 93 | 0x6b2544 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x59, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x59, 4) | inferred |
| 94 | 0x6b2544 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x59, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x59, 4) | inferred |
| 95 | 0x6b2544 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x59, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x59, 4) | inferred |
| 96 | 0x6b2544 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x59, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x59, 4) | inferred |
| 97 | 0x6b2544 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x59, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x59, 4) | inferred |
| 98 | 0x6b2544 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x59, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x59, 4) | inferred |
| 99 | 0x6b2544 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x59, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x59, 4) | inferred |
| 100 | 0x6b2544 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x59, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x59, 4) | inferred |
| 101 | 0x6b2544 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0x59, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0x59, 4) | inferred |
| 102 | 0x6b2544 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0x59, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0x59, 4) | inferred |
| 103 | 0x6b2544 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0x59, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0x59, 4) | inferred |
| 104 | 0x6b2544 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0x59, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0x59, 4) | inferred |
| 105 | 0x6b2544 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0x59, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0x59, 4) | inferred |
| 106 | 0x6b2544 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0x59, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0x59, 4) | inferred |
| 107 | 0x6b2544 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0x59, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0x59, 4) | inferred |
| 108 | 0x6b2544 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0x59, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0x59, 4) | inferred |
| 109 | 0x6b2544 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 110 | 0x6b2544 | (unique, 0x100001a8, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 111 | 0x6b2544 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100001a8, 8), (const, 0x10, 8) | inferred |
| 112 | 0x6b254c | (ram, 0x6acacc, 8)((unique, 0x100000d0, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x100000d0, 8) | inferred |
| 113 | 0x6b254c | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x62, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x62, 4) | inferred |
| 114 | 0x6b254c | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x62, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x62, 4) | inferred |
| 115 | 0x6b254c | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x62, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x62, 4) | inferred |
| 116 | 0x6b254c | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x62, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x62, 4) | inferred |
| 117 | 0x6b254c | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x62, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x62, 4) | inferred |
| 118 | 0x6b254c | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x62, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x62, 4) | inferred |
| 119 | 0x6b254c | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x62, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x62, 4) | inferred |
| 120 | 0x6b254c | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x62, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x62, 4) | inferred |
| 121 | 0x6b254c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x62, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x62, 4) | inferred |
| 122 | 0x6b254c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x62, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x62, 4) | inferred |
| 123 | 0x6b254c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x62, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x62, 4) | inferred |
| 124 | 0x6b254c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x62, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x62, 4) | inferred |
| 125 | 0x6b254c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x62, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x62, 4) | inferred |
| 126 | 0x6b254c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x62, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x62, 4) | inferred |
| 127 | 0x6b254c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x62, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x62, 4) | inferred |
| 128 | 0x6b254c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x62, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x62, 4) | inferred |
| 129 | 0x6b254c | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0x62, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0x62, 4) | inferred |
| 130 | 0x6b254c | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0x62, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0x62, 4) | inferred |
| 131 | 0x6b254c | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0x62, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0x62, 4) | inferred |
| 132 | 0x6b254c | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0x62, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0x62, 4) | inferred |
| 133 | 0x6b254c | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0x62, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0x62, 4) | inferred |
| 134 | 0x6b254c | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0x62, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0x62, 4) | inferred |
| 135 | 0x6b254c | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0x62, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0x62, 4) | inferred |
| 136 | 0x6b254c | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0x62, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0x62, 4) | inferred |
| 137 | 0x6b254c | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 138 | 0x6b254c | (unique, 0x100001b8, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 139 | 0x6b254c | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x60, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100001b8, 8), (const, 0x60, 8) | inferred |
| 140 | 0x6b2550 | (ram, 0xd8a558, 1) = copy((const, 0x0, 1)) | (ram, 0xd8a558, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x6b2554 | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | inferred |
| 142 | 0x6b2554 | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | inferred |
| 143 | 0x6b2554 | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | inferred |
| 144 | 0x6b2554 | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | inferred |
| 145 | 0x6b2554 | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | inferred |
| 146 | 0x6b2554 | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | inferred |
| 147 | 0x6b2554 | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | inferred |
| 148 | 0x6b2554 | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | inferred |
| 149 | 0x6b2554 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 150 | 0x6b2554 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 151 | 0x6b2554 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 152 | 0x6b2554 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 153 | 0x6b2554 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 154 | 0x6b2554 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 155 | 0x6b2554 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 156 | 0x6b2554 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 157 | 0x6b2554 | (ram, 0xd8c158, 2) = phi((ram, 0xd8c158, 2), (ram, 0xd8c158, 2)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (ram, 0xd8c158, 2) | inferred |
| 158 | 0x6b2554 | (ram, 0xd8c15c, 2) = phi((ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2) | inferred |
| 159 | 0x6b2554 | (ram, 0xd8c15e, 2) = phi((ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2) | inferred |
| 160 | 0x6b2554 | (ram, 0xd8c160, 2) = phi((ram, 0xd8c160, 2), (ram, 0xd8c160, 2)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (ram, 0xd8c160, 2) | inferred |
| 161 | 0x6b2554 | (ram, 0xd8c162, 2) = phi((ram, 0xd8c162, 2), (ram, 0xd8c162, 2)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (ram, 0xd8c162, 2) | inferred |
| 162 | 0x6b2554 | (ram, 0xd8c164, 2) = phi((ram, 0xd8c164, 2), (ram, 0xd8c164, 2)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (ram, 0xd8c164, 2) | inferred |
| 163 | 0x6b2554 | (ram, 0xd8c166, 2) = phi((ram, 0xd8c166, 2), (ram, 0xd8c166, 2)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (ram, 0xd8c166, 2) | inferred |
| 164 | 0x6b2558 | (ram, 0xd8c15a, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c15a, 2) | (const, 0x1, 2) | inferred |
| 165 | 0x6b255c | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c152, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c152, 1), (const, 0x0, 1) | inferred |
| 166 | 0x6b255c | if ((unique, 0x31500, 1)) goto (ram, 0x6b2580, 1) |  | (ram, 0x6b2580, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x6b2560 | (ram, 0xd8c152, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c152, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x6b2570 | (ram, 0x6aaee8, 8)((unique, 0x100000e0, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x100000e0, 8) | inferred |
| 169 | 0x6b2570 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x7e, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x7e, 4) | inferred |
| 170 | 0x6b2570 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x7e, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x7e, 4) | inferred |
| 171 | 0x6b2570 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x7e, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x7e, 4) | inferred |
| 172 | 0x6b2570 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x7e, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x7e, 4) | inferred |
| 173 | 0x6b2570 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x7e, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x7e, 4) | inferred |
| 174 | 0x6b2570 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x7e, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x7e, 4) | inferred |
| 175 | 0x6b2570 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x7e, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x7e, 4) | inferred |
| 176 | 0x6b2570 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x7e, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x7e, 4) | inferred |
| 177 | 0x6b2570 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x7e, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x7e, 4) | inferred |
| 178 | 0x6b2570 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x7e, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x7e, 4) | inferred |
| 179 | 0x6b2570 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x7e, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x7e, 4) | inferred |
| 180 | 0x6b2570 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x7e, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x7e, 4) | inferred |
| 181 | 0x6b2570 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x7e, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x7e, 4) | inferred |
| 182 | 0x6b2570 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x7e, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x7e, 4) | inferred |
| 183 | 0x6b2570 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x7e, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x7e, 4) | inferred |
| 184 | 0x6b2570 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x7e, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x7e, 4) | inferred |
| 185 | 0x6b2570 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0x7e, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0x7e, 4) | inferred |
| 186 | 0x6b2570 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0x7e, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0x7e, 4) | inferred |
| 187 | 0x6b2570 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0x7e, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0x7e, 4) | inferred |
| 188 | 0x6b2570 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0x7e, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0x7e, 4) | inferred |
| 189 | 0x6b2570 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0x7e, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0x7e, 4) | inferred |
| 190 | 0x6b2570 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0x7e, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0x7e, 4) | inferred |
| 191 | 0x6b2570 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0x7e, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0x7e, 4) | inferred |
| 192 | 0x6b2570 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0x7e, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0x7e, 4) | inferred |
| 193 | 0x6b2570 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 194 | 0x6b2570 | (unique, 0x100001c8, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 195 | 0x6b2570 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x10, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100001c8, 8), (const, 0x10, 8) | inferred |
| 196 | 0x6b2578 | (ram, 0x6acacc, 8)((unique, 0x100000f0, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x100000f0, 8) | inferred |
| 197 | 0x6b2578 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x87, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x87, 4) | inferred |
| 198 | 0x6b2578 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x87, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x87, 4) | inferred |
| 199 | 0x6b2578 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x87, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x87, 4) | inferred |
| 200 | 0x6b2578 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x87, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x87, 4) | inferred |
| 201 | 0x6b2578 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x87, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x87, 4) | inferred |
| 202 | 0x6b2578 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x87, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x87, 4) | inferred |
| 203 | 0x6b2578 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x87, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x87, 4) | inferred |
| 204 | 0x6b2578 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x87, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x87, 4) | inferred |
| 205 | 0x6b2578 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x87, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x87, 4) | inferred |
| 206 | 0x6b2578 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x87, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x87, 4) | inferred |
| 207 | 0x6b2578 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x87, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x87, 4) | inferred |
| 208 | 0x6b2578 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x87, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x87, 4) | inferred |
| 209 | 0x6b2578 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x87, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x87, 4) | inferred |
| 210 | 0x6b2578 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x87, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x87, 4) | inferred |
| 211 | 0x6b2578 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x87, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x87, 4) | inferred |
| 212 | 0x6b2578 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x87, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x87, 4) | inferred |
| 213 | 0x6b2578 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0x87, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0x87, 4) | inferred |
| 214 | 0x6b2578 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0x87, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0x87, 4) | inferred |
| 215 | 0x6b2578 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0x87, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0x87, 4) | inferred |
| 216 | 0x6b2578 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0x87, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0x87, 4) | inferred |
| 217 | 0x6b2578 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0x87, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0x87, 4) | inferred |
| 218 | 0x6b2578 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0x87, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0x87, 4) | inferred |
| 219 | 0x6b2578 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0x87, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0x87, 4) | inferred |
| 220 | 0x6b2578 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0x87, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0x87, 4) | inferred |
| 221 | 0x6b2578 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 222 | 0x6b2578 | (unique, 0x100001d8, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 223 | 0x6b2578 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x60, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100001d8, 8), (const, 0x60, 8) | inferred |
| 224 | 0x6b257c | (ram, 0xd8a9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xd8a9f8, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x6b2580 | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | inferred |
| 226 | 0x6b2580 | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | inferred |
| 227 | 0x6b2580 | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | inferred |
| 228 | 0x6b2580 | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | inferred |
| 229 | 0x6b2580 | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | inferred |
| 230 | 0x6b2580 | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | inferred |
| 231 | 0x6b2580 | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | inferred |
| 232 | 0x6b2580 | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | inferred |
| 233 | 0x6b2580 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 234 | 0x6b2580 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 235 | 0x6b2580 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 236 | 0x6b2580 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 237 | 0x6b2580 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 238 | 0x6b2580 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 239 | 0x6b2580 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 240 | 0x6b2580 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 241 | 0x6b2580 | (ram, 0xd8c158, 2) = phi((ram, 0xd8c158, 2), (ram, 0xd8c158, 2)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (ram, 0xd8c158, 2) | inferred |
| 242 | 0x6b2580 | (ram, 0xd8c15a, 2) = phi((ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2) | inferred |
| 243 | 0x6b2580 | (ram, 0xd8c15e, 2) = phi((ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2) | inferred |
| 244 | 0x6b2580 | (ram, 0xd8c160, 2) = phi((ram, 0xd8c160, 2), (ram, 0xd8c160, 2)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (ram, 0xd8c160, 2) | inferred |
| 245 | 0x6b2580 | (ram, 0xd8c162, 2) = phi((ram, 0xd8c162, 2), (ram, 0xd8c162, 2)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (ram, 0xd8c162, 2) | inferred |
| 246 | 0x6b2580 | (ram, 0xd8c164, 2) = phi((ram, 0xd8c164, 2), (ram, 0xd8c164, 2)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (ram, 0xd8c164, 2) | inferred |
| 247 | 0x6b2580 | (ram, 0xd8c166, 2) = phi((ram, 0xd8c166, 2), (ram, 0xd8c166, 2)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (ram, 0xd8c166, 2) | inferred |
| 248 | 0x6b2588 | (ram, 0xd8c15c, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c15c, 2) | (const, 0x1, 2) | inferred |
| 249 | 0x6b258c | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c153, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c153, 1), (const, 0x0, 1) | inferred |
| 250 | 0x6b258c | if ((unique, 0x31500, 1)) goto (ram, 0x6b25b4, 1) |  | (ram, 0x6b25b4, 1), (unique, 0x31500, 1) | inferred |
| 251 | 0x6b2590 | (ram, 0xd8c153, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c153, 1) | (const, 0x0, 1) | inferred |
| 252 | 0x6b25a0 | (ram, 0x6aaee8, 8)((unique, 0x10000100, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x10000100, 8) | inferred |
| 253 | 0x6b25a0 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xa4, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xa4, 4) | inferred |
| 254 | 0x6b25a0 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xa4, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xa4, 4) | inferred |
| 255 | 0x6b25a0 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xa4, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xa4, 4) | inferred |
| 256 | 0x6b25a0 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xa4, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xa4, 4) | inferred |
| 257 | 0x6b25a0 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xa4, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xa4, 4) | inferred |
| 258 | 0x6b25a0 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xa4, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xa4, 4) | inferred |
| 259 | 0x6b25a0 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xa4, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xa4, 4) | inferred |
| 260 | 0x6b25a0 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xa4, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xa4, 4) | inferred |
| 261 | 0x6b25a0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xa4, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xa4, 4) | inferred |
| 262 | 0x6b25a0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xa4, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xa4, 4) | inferred |
| 263 | 0x6b25a0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xa4, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xa4, 4) | inferred |
| 264 | 0x6b25a0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xa4, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xa4, 4) | inferred |
| 265 | 0x6b25a0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xa4, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xa4, 4) | inferred |
| 266 | 0x6b25a0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xa4, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xa4, 4) | inferred |
| 267 | 0x6b25a0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xa4, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xa4, 4) | inferred |
| 268 | 0x6b25a0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xa4, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xa4, 4) | inferred |
| 269 | 0x6b25a0 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0xa4, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0xa4, 4) | inferred |
| 270 | 0x6b25a0 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0xa4, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0xa4, 4) | inferred |
| 271 | 0x6b25a0 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0xa4, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0xa4, 4) | inferred |
| 272 | 0x6b25a0 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0xa4, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0xa4, 4) | inferred |
| 273 | 0x6b25a0 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0xa4, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0xa4, 4) | inferred |
| 274 | 0x6b25a0 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0xa4, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0xa4, 4) | inferred |
| 275 | 0x6b25a0 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0xa4, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0xa4, 4) | inferred |
| 276 | 0x6b25a0 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0xa4, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0xa4, 4) | inferred |
| 277 | 0x6b25a0 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 278 | 0x6b25a0 | (unique, 0x100001e8, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 279 | 0x6b25a0 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x10, 8)) | (unique, 0x10000100, 8) | (unique, 0x100001e8, 8), (const, 0x10, 8) | inferred |
| 280 | 0x6b25a8 | (ram, 0x6acacc, 8)((unique, 0x10000110, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x10000110, 8) | inferred |
| 281 | 0x6b25a8 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xad, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xad, 4) | inferred |
| 282 | 0x6b25a8 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xad, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xad, 4) | inferred |
| 283 | 0x6b25a8 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xad, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xad, 4) | inferred |
| 284 | 0x6b25a8 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xad, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xad, 4) | inferred |
| 285 | 0x6b25a8 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xad, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xad, 4) | inferred |
| 286 | 0x6b25a8 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xad, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xad, 4) | inferred |
| 287 | 0x6b25a8 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xad, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xad, 4) | inferred |
| 288 | 0x6b25a8 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xad, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xad, 4) | inferred |
| 289 | 0x6b25a8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xad, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xad, 4) | inferred |
| 290 | 0x6b25a8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xad, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xad, 4) | inferred |
| 291 | 0x6b25a8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xad, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xad, 4) | inferred |
| 292 | 0x6b25a8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xad, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xad, 4) | inferred |
| 293 | 0x6b25a8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xad, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xad, 4) | inferred |
| 294 | 0x6b25a8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xad, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xad, 4) | inferred |
| 295 | 0x6b25a8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xad, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xad, 4) | inferred |
| 296 | 0x6b25a8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xad, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xad, 4) | inferred |
| 297 | 0x6b25a8 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0xad, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0xad, 4) | inferred |
| 298 | 0x6b25a8 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0xad, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0xad, 4) | inferred |
| 299 | 0x6b25a8 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0xad, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0xad, 4) | inferred |
| 300 | 0x6b25a8 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0xad, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0xad, 4) | inferred |
| 301 | 0x6b25a8 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0xad, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0xad, 4) | inferred |
| 302 | 0x6b25a8 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0xad, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0xad, 4) | inferred |
| 303 | 0x6b25a8 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0xad, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0xad, 4) | inferred |
| 304 | 0x6b25a8 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0xad, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0xad, 4) | inferred |
| 305 | 0x6b25a8 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 306 | 0x6b25a8 | (unique, 0x100001f8, 8) = ptradd((unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 307 | 0x6b25a8 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x60, 8)) | (unique, 0x10000110, 8) | (unique, 0x100001f8, 8), (const, 0x60, 8) | inferred |
| 308 | 0x6b25b0 | (ram, 0xd8ae98, 1) = copy((const, 0x0, 1)) | (ram, 0xd8ae98, 1) | (const, 0x0, 1) | inferred |
| 309 | 0x6b25b4 | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | inferred |
| 310 | 0x6b25b4 | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | inferred |
| 311 | 0x6b25b4 | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | inferred |
| 312 | 0x6b25b4 | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | inferred |
| 313 | 0x6b25b4 | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | inferred |
| 314 | 0x6b25b4 | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | inferred |
| 315 | 0x6b25b4 | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | inferred |
| 316 | 0x6b25b4 | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | inferred |
| 317 | 0x6b25b4 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 318 | 0x6b25b4 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 319 | 0x6b25b4 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 320 | 0x6b25b4 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 321 | 0x6b25b4 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 322 | 0x6b25b4 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 323 | 0x6b25b4 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 324 | 0x6b25b4 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 325 | 0x6b25b4 | (ram, 0xd8c158, 2) = phi((ram, 0xd8c158, 2), (ram, 0xd8c158, 2)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (ram, 0xd8c158, 2) | inferred |
| 326 | 0x6b25b4 | (ram, 0xd8c15a, 2) = phi((ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2) | inferred |
| 327 | 0x6b25b4 | (ram, 0xd8c15c, 2) = phi((ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2) | inferred |
| 328 | 0x6b25b4 | (ram, 0xd8c160, 2) = phi((ram, 0xd8c160, 2), (ram, 0xd8c160, 2)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (ram, 0xd8c160, 2) | inferred |
| 329 | 0x6b25b4 | (ram, 0xd8c162, 2) = phi((ram, 0xd8c162, 2), (ram, 0xd8c162, 2)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (ram, 0xd8c162, 2) | inferred |
| 330 | 0x6b25b4 | (ram, 0xd8c164, 2) = phi((ram, 0xd8c164, 2), (ram, 0xd8c164, 2)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (ram, 0xd8c164, 2) | inferred |
| 331 | 0x6b25b4 | (ram, 0xd8c166, 2) = phi((ram, 0xd8c166, 2), (ram, 0xd8c166, 2)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (ram, 0xd8c166, 2) | inferred |
| 332 | 0x6b25b8 | (ram, 0xd8c15e, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c15e, 2) | (const, 0x1, 2) | inferred |
| 333 | 0x6b25bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c154, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c154, 1), (const, 0x0, 1) | inferred |
| 334 | 0x6b25bc | if ((unique, 0x31500, 1)) goto (ram, 0x6b25ec, 1) |  | (ram, 0x6b25ec, 1), (unique, 0x31500, 1) | inferred |
| 335 | 0x6b25c0 | (ram, 0xd8c154, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c154, 1) | (const, 0x0, 1) | inferred |
| 336 | 0x6b25d4 | (ram, 0x6aaee8, 8)((unique, 0x10000120, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x10000120, 8) | inferred |
| 337 | 0x6b25d4 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xce, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xce, 4) | inferred |
| 338 | 0x6b25d4 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xce, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xce, 4) | inferred |
| 339 | 0x6b25d4 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xce, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xce, 4) | inferred |
| 340 | 0x6b25d4 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xce, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xce, 4) | inferred |
| 341 | 0x6b25d4 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xce, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xce, 4) | inferred |
| 342 | 0x6b25d4 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xce, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xce, 4) | inferred |
| 343 | 0x6b25d4 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xce, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xce, 4) | inferred |
| 344 | 0x6b25d4 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xce, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xce, 4) | inferred |
| 345 | 0x6b25d4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xce, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xce, 4) | inferred |
| 346 | 0x6b25d4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xce, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xce, 4) | inferred |
| 347 | 0x6b25d4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xce, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xce, 4) | inferred |
| 348 | 0x6b25d4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xce, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xce, 4) | inferred |
| 349 | 0x6b25d4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xce, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xce, 4) | inferred |
| 350 | 0x6b25d4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xce, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xce, 4) | inferred |
| 351 | 0x6b25d4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xce, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xce, 4) | inferred |
| 352 | 0x6b25d4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xce, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xce, 4) | inferred |
| 353 | 0x6b25d4 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0xce, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0xce, 4) | inferred |
| 354 | 0x6b25d4 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0xce, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0xce, 4) | inferred |
| 355 | 0x6b25d4 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0xce, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0xce, 4) | inferred |
| 356 | 0x6b25d4 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0xce, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0xce, 4) | inferred |
| 357 | 0x6b25d4 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0xce, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0xce, 4) | inferred |
| 358 | 0x6b25d4 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0xce, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0xce, 4) | inferred |
| 359 | 0x6b25d4 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0xce, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0xce, 4) | inferred |
| 360 | 0x6b25d4 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0xce, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0xce, 4) | inferred |
| 361 | 0x6b25d4 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 362 | 0x6b25d4 | (unique, 0x10000208, 8) = ptradd((unique, 0x10000118, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000118, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 363 | 0x6b25d4 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x10, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000208, 8), (const, 0x10, 8) | inferred |
| 364 | 0x6b25e0 | (ram, 0x6acacc, 8)((unique, 0x10000130, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x10000130, 8) | inferred |
| 365 | 0x6b25e0 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xd8, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xd8, 4) | inferred |
| 366 | 0x6b25e0 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xd8, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xd8, 4) | inferred |
| 367 | 0x6b25e0 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xd8, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xd8, 4) | inferred |
| 368 | 0x6b25e0 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xd8, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xd8, 4) | inferred |
| 369 | 0x6b25e0 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xd8, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xd8, 4) | inferred |
| 370 | 0x6b25e0 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xd8, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xd8, 4) | inferred |
| 371 | 0x6b25e0 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xd8, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xd8, 4) | inferred |
| 372 | 0x6b25e0 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xd8, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xd8, 4) | inferred |
| 373 | 0x6b25e0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xd8, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xd8, 4) | inferred |
| 374 | 0x6b25e0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xd8, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xd8, 4) | inferred |
| 375 | 0x6b25e0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xd8, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xd8, 4) | inferred |
| 376 | 0x6b25e0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xd8, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xd8, 4) | inferred |
| 377 | 0x6b25e0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xd8, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xd8, 4) | inferred |
| 378 | 0x6b25e0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xd8, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xd8, 4) | inferred |
| 379 | 0x6b25e0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xd8, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xd8, 4) | inferred |
| 380 | 0x6b25e0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xd8, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xd8, 4) | inferred |
| 381 | 0x6b25e0 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0xd8, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0xd8, 4) | inferred |
| 382 | 0x6b25e0 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0xd8, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0xd8, 4) | inferred |
| 383 | 0x6b25e0 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0xd8, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0xd8, 4) | inferred |
| 384 | 0x6b25e0 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0xd8, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0xd8, 4) | inferred |
| 385 | 0x6b25e0 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0xd8, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0xd8, 4) | inferred |
| 386 | 0x6b25e0 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0xd8, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0xd8, 4) | inferred |
| 387 | 0x6b25e0 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0xd8, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0xd8, 4) | inferred |
| 388 | 0x6b25e0 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0xd8, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0xd8, 4) | inferred |
| 389 | 0x6b25e0 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 390 | 0x6b25e0 | (unique, 0x10000218, 8) = ptradd((unique, 0x10000128, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000128, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 391 | 0x6b25e0 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x60, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000218, 8), (const, 0x60, 8) | inferred |
| 392 | 0x6b25e8 | (ram, 0xd8b338, 1) = copy((const, 0x0, 1)) | (ram, 0xd8b338, 1) | (const, 0x0, 1) | inferred |
| 393 | 0x6b25ec | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | inferred |
| 394 | 0x6b25ec | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | inferred |
| 395 | 0x6b25ec | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | inferred |
| 396 | 0x6b25ec | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | inferred |
| 397 | 0x6b25ec | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | inferred |
| 398 | 0x6b25ec | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | inferred |
| 399 | 0x6b25ec | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | inferred |
| 400 | 0x6b25ec | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | inferred |
| 401 | 0x6b25ec | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 402 | 0x6b25ec | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 403 | 0x6b25ec | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 404 | 0x6b25ec | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 405 | 0x6b25ec | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 406 | 0x6b25ec | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 407 | 0x6b25ec | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 408 | 0x6b25ec | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 409 | 0x6b25ec | (ram, 0xd8c158, 2) = phi((ram, 0xd8c158, 2), (ram, 0xd8c158, 2)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (ram, 0xd8c158, 2) | inferred |
| 410 | 0x6b25ec | (ram, 0xd8c15a, 2) = phi((ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2) | inferred |
| 411 | 0x6b25ec | (ram, 0xd8c15c, 2) = phi((ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2) | inferred |
| 412 | 0x6b25ec | (ram, 0xd8c15e, 2) = phi((ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2) | inferred |
| 413 | 0x6b25ec | (ram, 0xd8c162, 2) = phi((ram, 0xd8c162, 2), (ram, 0xd8c162, 2)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (ram, 0xd8c162, 2) | inferred |
| 414 | 0x6b25ec | (ram, 0xd8c164, 2) = phi((ram, 0xd8c164, 2), (ram, 0xd8c164, 2)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (ram, 0xd8c164, 2) | inferred |
| 415 | 0x6b25ec | (ram, 0xd8c166, 2) = phi((ram, 0xd8c166, 2), (ram, 0xd8c166, 2)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (ram, 0xd8c166, 2) | inferred |
| 416 | 0x6b25f4 | (ram, 0xd8c160, 2) = copy((const, 0x1, 2)) | (ram, 0xd8c160, 2) | (const, 0x1, 2) | inferred |
| 417 | 0x6b25f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c155, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c155, 1), (const, 0x0, 1) | inferred |
| 418 | 0x6b25f8 | if ((unique, 0x31500, 1)) goto (ram, 0x6b2628, 1) |  | (ram, 0x6b2628, 1), (unique, 0x31500, 1) | inferred |
| 419 | 0x6b25fc | (ram, 0xd8c155, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c155, 1) | (const, 0x0, 1) | inferred |
| 420 | 0x6b2610 | (ram, 0x6aaee8, 8)((unique, 0x10000140, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x10000140, 8) | inferred |
| 421 | 0x6b2610 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xfa, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xfa, 4) | inferred |
| 422 | 0x6b2610 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xfa, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xfa, 4) | inferred |
| 423 | 0x6b2610 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xfa, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xfa, 4) | inferred |
| 424 | 0x6b2610 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xfa, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xfa, 4) | inferred |
| 425 | 0x6b2610 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xfa, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xfa, 4) | inferred |
| 426 | 0x6b2610 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xfa, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xfa, 4) | inferred |
| 427 | 0x6b2610 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xfa, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xfa, 4) | inferred |
| 428 | 0x6b2610 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xfa, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xfa, 4) | inferred |
| 429 | 0x6b2610 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xfa, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xfa, 4) | inferred |
| 430 | 0x6b2610 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xfa, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xfa, 4) | inferred |
| 431 | 0x6b2610 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xfa, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xfa, 4) | inferred |
| 432 | 0x6b2610 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xfa, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xfa, 4) | inferred |
| 433 | 0x6b2610 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xfa, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xfa, 4) | inferred |
| 434 | 0x6b2610 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xfa, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xfa, 4) | inferred |
| 435 | 0x6b2610 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xfa, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xfa, 4) | inferred |
| 436 | 0x6b2610 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xfa, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xfa, 4) | inferred |
| 437 | 0x6b2610 | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0xfa, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0xfa, 4) | inferred |
| 438 | 0x6b2610 | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0xfa, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0xfa, 4) | inferred |
| 439 | 0x6b2610 | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0xfa, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0xfa, 4) | inferred |
| 440 | 0x6b2610 | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0xfa, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0xfa, 4) | inferred |
| 441 | 0x6b2610 | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0xfa, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0xfa, 4) | inferred |
| 442 | 0x6b2610 | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0xfa, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0xfa, 4) | inferred |
| 443 | 0x6b2610 | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0xfa, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0xfa, 4) | inferred |
| 444 | 0x6b2610 | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0xfa, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0xfa, 4) | inferred |
| 445 | 0x6b2610 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 446 | 0x6b2610 | (unique, 0x10000228, 8) = ptradd((unique, 0x10000138, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000138, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 447 | 0x6b2610 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000228, 8), (const, 0x10, 8) | inferred |
| 448 | 0x6b261c | (ram, 0x6acacc, 8)((unique, 0x10000150, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x10000150, 8) | inferred |
| 449 | 0x6b261c | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x104, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x104, 4) | inferred |
| 450 | 0x6b261c | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x104, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x104, 4) | inferred |
| 451 | 0x6b261c | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x104, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x104, 4) | inferred |
| 452 | 0x6b261c | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x104, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x104, 4) | inferred |
| 453 | 0x6b261c | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x104, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x104, 4) | inferred |
| 454 | 0x6b261c | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x104, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x104, 4) | inferred |
| 455 | 0x6b261c | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x104, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x104, 4) | inferred |
| 456 | 0x6b261c | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x104, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x104, 4) | inferred |
| 457 | 0x6b261c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x104, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x104, 4) | inferred |
| 458 | 0x6b261c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x104, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x104, 4) | inferred |
| 459 | 0x6b261c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x104, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x104, 4) | inferred |
| 460 | 0x6b261c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x104, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x104, 4) | inferred |
| 461 | 0x6b261c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x104, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x104, 4) | inferred |
| 462 | 0x6b261c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x104, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x104, 4) | inferred |
| 463 | 0x6b261c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x104, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x104, 4) | inferred |
| 464 | 0x6b261c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x104, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x104, 4) | inferred |
| 465 | 0x6b261c | (ram, 0xd8c158, 2) = indirect((ram, 0xd8c158, 2), (const, 0x104, 4)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (const, 0x104, 4) | inferred |
| 466 | 0x6b261c | (ram, 0xd8c15a, 2) = indirect((ram, 0xd8c15a, 2), (const, 0x104, 4)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (const, 0x104, 4) | inferred |
| 467 | 0x6b261c | (ram, 0xd8c15c, 2) = indirect((ram, 0xd8c15c, 2), (const, 0x104, 4)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (const, 0x104, 4) | inferred |
| 468 | 0x6b261c | (ram, 0xd8c15e, 2) = indirect((ram, 0xd8c15e, 2), (const, 0x104, 4)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (const, 0x104, 4) | inferred |
| 469 | 0x6b261c | (ram, 0xd8c160, 2) = indirect((ram, 0xd8c160, 2), (const, 0x104, 4)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (const, 0x104, 4) | inferred |
| 470 | 0x6b261c | (ram, 0xd8c162, 2) = indirect((ram, 0xd8c162, 2), (const, 0x104, 4)) | (ram, 0xd8c162, 2) | (ram, 0xd8c162, 2), (const, 0x104, 4) | inferred |
| 471 | 0x6b261c | (ram, 0xd8c164, 2) = indirect((ram, 0xd8c164, 2), (const, 0x104, 4)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (const, 0x104, 4) | inferred |
| 472 | 0x6b261c | (ram, 0xd8c166, 2) = indirect((ram, 0xd8c166, 2), (const, 0x104, 4)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (const, 0x104, 4) | inferred |
| 473 | 0x6b261c | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 474 | 0x6b261c | (unique, 0x10000238, 8) = ptradd((unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 475 | 0x6b261c | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x60, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000238, 8), (const, 0x60, 8) | inferred |
| 476 | 0x6b2624 | (ram, 0xd8b7d8, 1) = copy((const, 0x0, 1)) | (ram, 0xd8b7d8, 1) | (const, 0x0, 1) | inferred |
| 477 | 0x6b2628 | (ram, 0xd8a0b8, 1) = phi((ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (ram, 0xd8a0b8, 1) | inferred |
| 478 | 0x6b2628 | (ram, 0xd8a558, 1) = phi((ram, 0xd8a558, 1), (ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (ram, 0xd8a558, 1) | inferred |
| 479 | 0x6b2628 | (ram, 0xd8a9f8, 1) = phi((ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (ram, 0xd8a9f8, 1) | inferred |
| 480 | 0x6b2628 | (ram, 0xd8ae98, 1) = phi((ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (ram, 0xd8ae98, 1) | inferred |
| 481 | 0x6b2628 | (ram, 0xd8b338, 1) = phi((ram, 0xd8b338, 1), (ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (ram, 0xd8b338, 1) | inferred |
| 482 | 0x6b2628 | (ram, 0xd8b7d8, 1) = phi((ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (ram, 0xd8b7d8, 1) | inferred |
| 483 | 0x6b2628 | (ram, 0xd8bc78, 1) = phi((ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (ram, 0xd8bc78, 1) | inferred |
| 484 | 0x6b2628 | (ram, 0xd8c118, 1) = phi((ram, 0xd8c118, 1), (ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (ram, 0xd8c118, 1) | inferred |
| 485 | 0x6b2628 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 486 | 0x6b2628 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 487 | 0x6b2628 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 488 | 0x6b2628 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 489 | 0x6b2628 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 490 | 0x6b2628 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 491 | 0x6b2628 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 492 | 0x6b2628 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 493 | 0x6b2628 | (ram, 0xd8c158, 2) = phi((ram, 0xd8c158, 2), (ram, 0xd8c158, 2)) | (ram, 0xd8c158, 2) | (ram, 0xd8c158, 2), (ram, 0xd8c158, 2) | inferred |
| 494 | 0x6b2628 | (ram, 0xd8c15a, 2) = phi((ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2)) | (ram, 0xd8c15a, 2) | (ram, 0xd8c15a, 2), (ram, 0xd8c15a, 2) | inferred |
| 495 | 0x6b2628 | (ram, 0xd8c15c, 2) = phi((ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2)) | (ram, 0xd8c15c, 2) | (ram, 0xd8c15c, 2), (ram, 0xd8c15c, 2) | inferred |
| 496 | 0x6b2628 | (ram, 0xd8c15e, 2) = phi((ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2)) | (ram, 0xd8c15e, 2) | (ram, 0xd8c15e, 2), (ram, 0xd8c15e, 2) | inferred |
| 497 | 0x6b2628 | (ram, 0xd8c160, 2) = phi((ram, 0xd8c160, 2), (ram, 0xd8c160, 2)) | (ram, 0xd8c160, 2) | (ram, 0xd8c160, 2), (ram, 0xd8c160, 2) | inferred |
| 498 | 0x6b2628 | (ram, 0xd8c164, 2) = phi((ram, 0xd8c164, 2), (ram, 0xd8c164, 2)) | (ram, 0xd8c164, 2) | (ram, 0xd8c164, 2), (ram, 0xd8c164, 2) | inferred |
| 499 | 0x6b2628 | (ram, 0xd8c166, 2) = phi((ram, 0xd8c166, 2), (ram, 0xd8c166, 2)) | (ram, 0xd8c166, 2) | (ram, 0xd8c166, 2), (ram, 0xd8c166, 2) | inferred |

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
    BB0["Block 0\n0x6b24dc\n0x6b24f8"]
    BB1["Block 1\n0x6b24fc\n0x6b2518"]
    BB2["Block 2\n0x6b251c\n0x6b2530"]
    BB3["Block 3\n0x6b2534\n0x6b2550"]
    BB4["Block 4\n0x6b2554\n0x6b255c"]
    BB5["Block 5\n0x6b2560\n0x6b257c"]
    BB6["Block 6\n0x6b2580\n0x6b258c"]
    BB7["Block 7\n0x6b2590\n0x6b25b0"]
    BB8["Block 8\n0x6b25b4\n0x6b25bc"]
    BB9["Block 9\n0x6b25c0\n0x6b25e8"]
    BB10["Block 10\n0x6b25ec\n0x6b25f8"]
    BB11["Block 11\n0x6b25fc\n0x6b2624"]
    BB12["Block 12\n0x6b2628\n0x6b2630"]
    BB13["Block 13\n0x6b2634\n0x6b265c"]
    BB14["Block 14\n0x6b2660\n0x6b266c"]
    BB15["Block 15\n0x6b2670\n0x6b2698"]
    BB16["Block 16\n0x6b269c\n0x6b26ac"]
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
| 0 | 0x6b24dc | 0x6b24f8 | 0 | 2 |
| 1 | 0x6b24fc | 0x6b2518 | 1 | 1 |
| 2 | 0x6b251c | 0x6b2530 | 2 | 2 |
| 3 | 0x6b2534 | 0x6b2550 | 1 | 1 |
| 4 | 0x6b2554 | 0x6b255c | 2 | 2 |
| 5 | 0x6b2560 | 0x6b257c | 1 | 1 |
| 6 | 0x6b2580 | 0x6b258c | 2 | 2 |
| 7 | 0x6b2590 | 0x6b25b0 | 1 | 1 |
| 8 | 0x6b25b4 | 0x6b25bc | 2 | 2 |
| 9 | 0x6b25c0 | 0x6b25e8 | 1 | 1 |
| 10 | 0x6b25ec | 0x6b25f8 | 2 | 2 |
| 11 | 0x6b25fc | 0x6b2624 | 1 | 1 |
| 12 | 0x6b2628 | 0x6b2630 | 2 | 2 |
| 13 | 0x6b2634 | 0x6b265c | 1 | 1 |
| 14 | 0x6b2660 | 0x6b266c | 2 | 2 |
| 15 | 0x6b2670 | 0x6b2698 | 1 | 1 |
| 16 | 0x6b269c | 0x6b26ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6b24dc\n0x6b24fb"]
    BB1["Block 1\n0x6b24fc\n0x6b251b"]
    BB2["Block 2\n0x6b251c\n0x6b2533"]
    BB3["Block 3\n0x6b2534\n0x6b2553"]
    BB4["Block 4\n0x6b2554\n0x6b255f"]
    BB5["Block 5\n0x6b2560\n0x6b257f"]
    BB6["Block 6\n0x6b2580\n0x6b258f"]
    BB7["Block 7\n0x6b2590\n0x6b25b3"]
    BB8["Block 8\n0x6b25b4\n0x6b25bf"]
    BB9["Block 9\n0x6b25c0\n0x6b25eb"]
    BB10["Block 10\n0x6b25ec\n0x6b25fb"]
    BB11["Block 11\n0x6b25fc\n0x6b2627"]
    BB12["Block 12\n0x6b2628\n0x6b2633"]
    BB13["Block 13\n0x6b2634\n0x6b265f"]
    BB14["Block 14\n0x6b2660\n0x6b266f"]
    BB15["Block 15\n0x6b2670\n0x6b269b"]
    BB16["Block 16\n0x6b269c\n0x6b26af"]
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
| 0 | 0x6b24dc | 0x6b24fb | 8 |
| 1 | 0x6b24fc | 0x6b251b | 8 |
| 2 | 0x6b251c | 0x6b2533 | 6 |
| 3 | 0x6b2534 | 0x6b2553 | 8 |
| 4 | 0x6b2554 | 0x6b255f | 3 |
| 5 | 0x6b2560 | 0x6b257f | 8 |
| 6 | 0x6b2580 | 0x6b258f | 4 |
| 7 | 0x6b2590 | 0x6b25b3 | 9 |
| 8 | 0x6b25b4 | 0x6b25bf | 3 |
| 9 | 0x6b25c0 | 0x6b25eb | 11 |
| 10 | 0x6b25ec | 0x6b25fb | 4 |
| 11 | 0x6b25fc | 0x6b2627 | 11 |
| 12 | 0x6b2628 | 0x6b2633 | 3 |
| 13 | 0x6b2634 | 0x6b265f | 11 |
| 14 | 0x6b2660 | 0x6b266f | 4 |
| 15 | 0x6b2670 | 0x6b269b | 11 |
| 16 | 0x6b269c | 0x6b26af | 5 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CPedGroups` | `0x327cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b250c` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2514` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2544` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b254c` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2570` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2578` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b25a0` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b25a8` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b25d4` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b25e0` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2610` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b261c` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2648` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2654` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2684` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2690` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f18` | — | — | DATA | No | Yes |
| `0x327cdc` | CPedGroups::Init | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d740` | — | — | INDIRECTION | No | Yes |
| `0x8e53d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroups::Init | CPedGroups | WRITE | Yes | Yes |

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

