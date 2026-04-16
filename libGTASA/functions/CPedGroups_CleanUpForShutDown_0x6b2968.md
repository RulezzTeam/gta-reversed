# Function: `CleanUpForShutDown`

> **Qualified Name:** `CPedGroups::CleanUpForShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2968` |
| **Signature** | `void CleanUpForShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6b2968` .. `0x6b2a5b` |

## Function Metadata

**Comment:**

PedGroup.cpp:3949
DWARF DIE: db8040
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2968
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void CleanUpForShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6aaee8 | CPedGroupMembership
 * CALLEE: Flush @ 0x6acacc | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3949
   DWARF DIE: db8040
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGroups::CleanUpForShutDown(void)

{
                    /* Unresolved local var: UInt32 i@[???] */
                    /* Begin: inline void Flush(CPedGroup * this) */
  CPedGroupMembership::Flush(&ms_groups[0].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[0].m_intelligence);
                    /* Begin: inline void SetGroupCreatedBy(CPedGroup * this, int iGroupCreatedBy)
                        */
  ms_groups[0].m_iGroupCreatedBy = '\0';
  CPedGroupMembership::Flush(&ms_groups[1].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[1].m_intelligence);
  ms_groups[1].m_iGroupCreatedBy = '\0';
  CPedGroupMembership::Flush(&ms_groups[2].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[2].m_intelligence);
  ms_groups[2].m_iGroupCreatedBy = '\0';
  CPedGroupMembership::Flush(&ms_groups[3].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[3].m_intelligence);
  ms_groups[3].m_iGroupCreatedBy = '\0';
  CPedGroupMembership::Flush(&ms_groups[4].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[4].m_intelligence);
  ms_groups[4].m_iGroupCreatedBy = '\0';
  CPedGroupMembership::Flush(&ms_groups[5].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[5].m_intelligence);
  ms_groups[5].m_iGroupCreatedBy = '\0';
  CPedGroupMembership::Flush(&ms_groups[6].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[6].m_intelligence);
  ms_groups[6].m_iGroupCreatedBy = '\0';
  CPedGroupMembership::Flush(&ms_groups[7].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[7].m_intelligence);
  ms_groups[7].m_iGroupCreatedBy = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b2980` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000098, 8)` | Direct function call |
| 1 | `0x6b2980` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6b2980` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6b2980` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6b2980` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6b2980` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6b2980` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6b2980` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b2980` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b2980` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b2980` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b2988` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 12 | `0x6b2988` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6b2988` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6b2988` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6b2988` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6b2988` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6b2988` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6b2988` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6b2988` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6b2988` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b2988` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b2990` | **COPY** | `(ram, 0xd8a0b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x6b2994` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x100000b8, 8)` | Direct function call |
| 24 | `0x6b2994` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6b2994` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b2994` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6b2994` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6b2994` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b2994` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6b2994` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6b2994` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6b2994` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b2994` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6b2994` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b299c` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 36 | `0x6b299c` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6b299c` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6b299c` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6b299c` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6b299c` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6b299c` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6b299c` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6b299c` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6b299c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b299c` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6b299c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100001b0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b29a4` | **COPY** | `(ram, 0xd8a558, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x6b29a8` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 49 | `0x6b29a8` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b29a8` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b29a8` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b29a8` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b29a8` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b29a8` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b29a8` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b29a8` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b29a8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b29a8` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6b29a8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100001c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b29b0` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x100000e8, 8)` | Direct function call |
| 61 | `0x6b29b0` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b29b0` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b29b0` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b29b0` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b29b0` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b29b0` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b29b0` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b29b0` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b29b0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b29b0` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6b29b0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100001d0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b29b8` | **COPY** | `(ram, 0xd8a9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x6b29bc` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x100000f8, 8)` | Direct function call |
| 74 | `0x6b29bc` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b29bc` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b29bc` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b29bc` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b29bc` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6b29bc` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b29bc` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b29bc` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b29bc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b29bc` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6b29bc` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100001e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b29c4` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000108, 8)` | Direct function call |
| 86 | `0x6b29c4` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b29c4` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b29c4` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6b29c4` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b29c4` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6b29c4` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6b29c4` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b29c4` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b29c4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6b29c4` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000100, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6b29c4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100001f0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b29d4` | **COPY** | `(ram, 0xd8ae98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x6b29d8` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000118, 8)` | Direct function call |
| 99 | `0x6b29d8` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b29d8` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6b29d8` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6b29d8` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6b29d8` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6b29d8` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b29d8` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6b29d8` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6b29d8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b29d8` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6b29d8` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000200, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b29e4` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000128, 8)` | Direct function call |
| 111 | `0x6b29e4` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b29e4` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b29e4` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b29e4` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b29e4` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b29e4` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6b29e4` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b29e4` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b29e4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6b29e4` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6b29e4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000210, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6b29f4` | **COPY** | `(ram, 0xd8b338, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x6b29f8` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000138, 8)` | Direct function call |
| 124 | `0x6b29f8` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b29f8` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6b29f8` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6b29f8` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6b29f8` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6b29f8` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b29f8` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b29f8` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b29f8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b29f8` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6b29f8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000220, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b2a04` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000148, 8)` | Direct function call |
| 136 | `0x6b2a04` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b2a04` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6b2a04` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6b2a04` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6b2a04` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6b2a04` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6b2a04` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6b2a04` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6b2a04` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6b2a04` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6b2a04` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000230, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6b2a14` | **COPY** | `(ram, 0xd8b7d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x6b2a18` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000158, 8)` | Direct function call |
| 149 | `0x6b2a18` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b2a18` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b2a18` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b2a18` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b2a18` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b2a18` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b2a18` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6b2a18` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6b2a18` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6b2a18` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6b2a18` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000240, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6b2a24` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000168, 8)` | Direct function call |
| 161 | `0x6b2a24` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6b2a24` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6b2a24` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6b2a24` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b2a24` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b2a24` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6b2a24` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6b2a24` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6b2a24` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6b2a24` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6b2a24` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000250, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6b2a34` | **COPY** | `(ram, 0xd8bc78, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x6b2a38` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x10000178, 8)` | Direct function call |
| 174 | `0x6b2a38` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b2a38` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b2a38` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b2a38` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b2a38` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b2a38` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b2a38` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b2a38` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b2a38` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6b2a38` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6b2a38` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000260, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b2a44` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x10000188, 8)` | Direct function call |
| 186 | `0x6b2a44` | **INDIRECT** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b2a44` | **INDIRECT** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b2a44` | **INDIRECT** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b2a44` | **INDIRECT** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6b2a44` | **INDIRECT** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6b2a44` | **INDIRECT** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b2a44` | **INDIRECT** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b2a44` | **INDIRECT** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6b2a44` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6b2a44` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6b2a44` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000270, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6b2a50` | **COPY** | `(ram, 0xd8c118, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x6b2a58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x6b2a58` | **COPY** | `(ram, 0xd8a0b8, 1)` | `(ram, 0xd8a0b8, 1)` | Direct copy/assignment of a value |
| 200 | `0x6b2a58` | **COPY** | `(ram, 0xd8a558, 1)` | `(ram, 0xd8a558, 1)` | Direct copy/assignment of a value |
| 201 | `0x6b2a58` | **COPY** | `(ram, 0xd8a9f8, 1)` | `(ram, 0xd8a9f8, 1)` | Direct copy/assignment of a value |
| 202 | `0x6b2a58` | **COPY** | `(ram, 0xd8ae98, 1)` | `(ram, 0xd8ae98, 1)` | Direct copy/assignment of a value |
| 203 | `0x6b2a58` | **COPY** | `(ram, 0xd8b338, 1)` | `(ram, 0xd8b338, 1)` | Direct copy/assignment of a value |
| 204 | `0x6b2a58` | **COPY** | `(ram, 0xd8b7d8, 1)` | `(ram, 0xd8b7d8, 1)` | Direct copy/assignment of a value |
| 205 | `0x6b2a58` | **COPY** | `(ram, 0xd8bc78, 1)` | `(ram, 0xd8bc78, 1)` | Direct copy/assignment of a value |
| 206 | `0x6b2a58` | **COPY** | `(ram, 0xd8c118, 1)` | `(ram, 0xd8c118, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2968 | — |
| stmt_0 | StmtNode | call | 0x6b2980 | 0 |
| expr_1 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x10000098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b2980 | 1 |
| expr_3 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2980 | 2 |
| expr_5 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b2980 | 3 |
| expr_7 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b2980 | 4 |
| expr_9 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b2980 | 5 |
| expr_11 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b2980 | 6 |
| expr_13 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b2980 | 7 |
| expr_15 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2980 | 8 |
| expr_17 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b2980 | 9 |
| expr_19 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b2980 | 10 |
| expr_21 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6b2988 | 11 |
| expr_23 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b2988 | 12 |
| expr_25 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b2988 | 13 |
| expr_27 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b2988 | 14 |
| expr_29 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b2988 | 15 |
| expr_31 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b2988 | 16 |
| expr_33 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b2988 | 17 |
| expr_35 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b2988 | 18 |
| expr_37 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b2988 | 19 |
| expr_39 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b2988 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b2988 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b2990 | 22 |
| expr_45 | ExprNode | (ram, 0xd8a0b8, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6b2994 | 23 |
| expr_47 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b2994 | 24 |
| expr_49 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b2994 | 25 |
| expr_51 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b2994 | 26 |
| expr_53 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x31, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b2994 | 27 |
| expr_55 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x31, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b2994 | 28 |
| expr_57 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x31, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b2994 | 29 |
| expr_59 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x31, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b2994 | 30 |
| expr_61 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x31, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b2994 | 31 |
| expr_63 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x31, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b2994 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b2994 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_68 | StmtNode | assignment | 0x6b2994 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100001a0, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6b299c | 35 |
| expr_71 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b299c | 36 |
| expr_73 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b299c | 37 |
| expr_75 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b299c | 38 |
| expr_77 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x3a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b299c | 39 |
| expr_79 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x3a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b299c | 40 |
| expr_81 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b299c | 41 |
| expr_83 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b299c | 42 |
| expr_85 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b299c | 43 |
| expr_87 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b299c | 44 |
| expr_89 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b299c | 45 |
| expr_91 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_92 | StmtNode | assignment | 0x6b299c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100001b0, 8), (const, 0x60, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b29a4 | 47 |
| expr_95 | ExprNode | (ram, 0xd8a558, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6b29a8 | 48 |
| expr_97 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b29a8 | 49 |
| expr_99 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x47, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b29a8 | 50 |
| expr_101 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x47, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b29a8 | 51 |
| expr_103 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x47, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b29a8 | 52 |
| expr_105 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x47, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b29a8 | 53 |
| expr_107 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x47, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b29a8 | 54 |
| expr_109 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x47, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b29a8 | 55 |
| expr_111 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x47, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b29a8 | 56 |
| expr_113 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x47, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b29a8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b29a8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_118 | StmtNode | assignment | 0x6b29a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100001c0, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6b29b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b29b0 | 61 |
| expr_123 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b29b0 | 62 |
| expr_125 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b29b0 | 63 |
| expr_127 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b29b0 | 64 |
| expr_129 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b29b0 | 65 |
| expr_131 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x50, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b29b0 | 66 |
| expr_133 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x50, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b29b0 | 67 |
| expr_135 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x50, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b29b0 | 68 |
| expr_137 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b29b0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b29b0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_142 | StmtNode | assignment | 0x6b29b0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100001d0, 8), (const, 0x60, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b29b8 | 72 |
| expr_145 | ExprNode | (ram, 0xd8a9f8, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x6b29bc | 73 |
| expr_147 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x100000f8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b29bc | 74 |
| expr_149 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x5d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b29bc | 75 |
| expr_151 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x5d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b29bc | 76 |
| expr_153 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x5d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b29bc | 77 |
| expr_155 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x5d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b29bc | 78 |
| expr_157 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x5d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b29bc | 79 |
| expr_159 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x5d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b29bc | 80 |
| expr_161 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x5d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b29bc | 81 |
| expr_163 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x5d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b29bc | 82 |
| expr_165 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b29bc | 83 |
| expr_167 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_168 | StmtNode | assignment | 0x6b29bc | 84 |
| expr_169 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100001e0, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6b29c4 | 85 |
| expr_171 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x10000108, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b29c4 | 86 |
| expr_173 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x66, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b29c4 | 87 |
| expr_175 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x66, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b29c4 | 88 |
| expr_177 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x66, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b29c4 | 89 |
| expr_179 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x66, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b29c4 | 90 |
| expr_181 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x66, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b29c4 | 91 |
| expr_183 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x66, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b29c4 | 92 |
| expr_185 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x66, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b29c4 | 93 |
| expr_187 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x66, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b29c4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b29c4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000100, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_192 | StmtNode | assignment | 0x6b29c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100001f0, 8), (const, 0x60, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b29d4 | 97 |
| expr_195 | ExprNode | (ram, 0xd8ae98, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | call | 0x6b29d8 | 98 |
| expr_197 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x10000118, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b29d8 | 99 |
| expr_199 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x78, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b29d8 | 100 |
| expr_201 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x78, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b29d8 | 101 |
| expr_203 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x78, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b29d8 | 102 |
| expr_205 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x78, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b29d8 | 103 |
| expr_207 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x78, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b29d8 | 104 |
| expr_209 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x78, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b29d8 | 105 |
| expr_211 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x78, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b29d8 | 106 |
| expr_213 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x78, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b29d8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b29d8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_218 | StmtNode | assignment | 0x6b29d8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000200, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | call | 0x6b29e4 | 110 |
| expr_221 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x10000128, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b29e4 | 111 |
| expr_223 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x82, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b29e4 | 112 |
| expr_225 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x82, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b29e4 | 113 |
| expr_227 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x82, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b29e4 | 114 |
| expr_229 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x82, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b29e4 | 115 |
| expr_231 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x82, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b29e4 | 116 |
| expr_233 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x82, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b29e4 | 117 |
| expr_235 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x82, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b29e4 | 118 |
| expr_237 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b29e4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b29e4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x6b29e4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000210, 8), (const, 0x60, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b29f4 | 122 |
| expr_245 | ExprNode | (ram, 0xd8b338, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | call | 0x6b29f8 | 123 |
| expr_247 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x10000138, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b29f8 | 124 |
| expr_249 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x94, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b29f8 | 125 |
| expr_251 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x94, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b29f8 | 126 |
| expr_253 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x94, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b29f8 | 127 |
| expr_255 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x94, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b29f8 | 128 |
| expr_257 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x94, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b29f8 | 129 |
| expr_259 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x94, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b29f8 | 130 |
| expr_261 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x94, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b29f8 | 131 |
| expr_263 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x94, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b29f8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b29f8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_268 | StmtNode | assignment | 0x6b29f8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000220, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6b2a04 | 135 |
| expr_271 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x10000148, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b2a04 | 136 |
| expr_273 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0x9e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b2a04 | 137 |
| expr_275 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0x9e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b2a04 | 138 |
| expr_277 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0x9e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b2a04 | 139 |
| expr_279 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0x9e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b2a04 | 140 |
| expr_281 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0x9e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b2a04 | 141 |
| expr_283 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0x9e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b2a04 | 142 |
| expr_285 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0x9e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b2a04 | 143 |
| expr_287 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0x9e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b2a04 | 144 |
| expr_289 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b2a04 | 145 |
| expr_291 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_292 | StmtNode | assignment | 0x6b2a04 | 146 |
| expr_293 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000230, 8), (const, 0x60, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b2a14 | 147 |
| expr_295 | ExprNode | (ram, 0xd8b7d8, 1) (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | call | 0x6b2a18 | 148 |
| expr_297 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x10000158, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b2a18 | 149 |
| expr_299 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0xb0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b2a18 | 150 |
| expr_301 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0xb0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b2a18 | 151 |
| expr_303 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0xb0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b2a18 | 152 |
| expr_305 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0xb0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b2a18 | 153 |
| expr_307 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0xb0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b2a18 | 154 |
| expr_309 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0xb0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b2a18 | 155 |
| expr_311 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0xb0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b2a18 | 156 |
| expr_313 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0xb0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b2a18 | 157 |
| expr_315 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b2a18 | 158 |
| expr_317 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_318 | StmtNode | assignment | 0x6b2a18 | 159 |
| expr_319 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000240, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6b2a24 | 160 |
| expr_321 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x10000168, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b2a24 | 161 |
| expr_323 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0xba, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b2a24 | 162 |
| expr_325 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0xba, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b2a24 | 163 |
| expr_327 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0xba, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b2a24 | 164 |
| expr_329 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0xba, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b2a24 | 165 |
| expr_331 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0xba, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b2a24 | 166 |
| expr_333 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0xba, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b2a24 | 167 |
| expr_335 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0xba, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b2a24 | 168 |
| expr_337 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0xba, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b2a24 | 169 |
| expr_339 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b2a24 | 170 |
| expr_341 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_342 | StmtNode | assignment | 0x6b2a24 | 171 |
| expr_343 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000250, 8), (const, 0x60, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b2a34 | 172 |
| expr_345 | ExprNode | (ram, 0xd8bc78, 1) (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | call | 0x6b2a38 | 173 |
| expr_347 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x10000178, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b2a38 | 174 |
| expr_349 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0xcc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b2a38 | 175 |
| expr_351 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0xcc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b2a38 | 176 |
| expr_353 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0xcc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b2a38 | 177 |
| expr_355 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0xcc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b2a38 | 178 |
| expr_357 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0xcc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b2a38 | 179 |
| expr_359 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0xcc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b2a38 | 180 |
| expr_361 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0xcc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b2a38 | 181 |
| expr_363 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0xcc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b2a38 | 182 |
| expr_365 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b2a38 | 183 |
| expr_367 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_368 | StmtNode | assignment | 0x6b2a38 | 184 |
| expr_369 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000260, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | call | 0x6b2a44 | 185 |
| expr_371 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x10000188, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b2a44 | 186 |
| expr_373 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1), (const, 0xd6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b2a44 | 187 |
| expr_375 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1), (const, 0xd6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b2a44 | 188 |
| expr_377 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1), (const, 0xd6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b2a44 | 189 |
| expr_379 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1), (const, 0xd6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b2a44 | 190 |
| expr_381 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1), (const, 0xd6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b2a44 | 191 |
| expr_383 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1), (const, 0xd6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b2a44 | 192 |
| expr_385 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1), (const, 0xd6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b2a44 | 193 |
| expr_387 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1), (const, 0xd6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b2a44 | 194 |
| expr_389 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b2a44 | 195 |
| expr_391 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_392 | StmtNode | assignment | 0x6b2a44 | 196 |
| expr_393 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000270, 8), (const, 0x60, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b2a50 | 197 |
| expr_395 | ExprNode | (ram, 0xd8c118, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | return | 0x6b2a58 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b2a58 | 199 |
| expr_399 | ExprNode | (ram, 0xd8a0b8, 1) (ram, 0xd8a0b8, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b2a58 | 200 |
| expr_401 | ExprNode | (ram, 0xd8a558, 1) (ram, 0xd8a558, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b2a58 | 201 |
| expr_403 | ExprNode | (ram, 0xd8a9f8, 1) (ram, 0xd8a9f8, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b2a58 | 202 |
| expr_405 | ExprNode | (ram, 0xd8ae98, 1) (ram, 0xd8ae98, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b2a58 | 203 |
| expr_407 | ExprNode | (ram, 0xd8b338, 1) (ram, 0xd8b338, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b2a58 | 204 |
| expr_409 | ExprNode | (ram, 0xd8b7d8, 1) (ram, 0xd8b7d8, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b2a58 | 205 |
| expr_411 | ExprNode | (ram, 0xd8bc78, 1) (ram, 0xd8bc78, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b2a58 | 206 |
| expr_413 | ExprNode | (ram, 0xd8c118, 1) (ram, 0xd8c118, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b2980 | (ram, 0x6aaee8, 8)((unique, 0x10000098, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x10000098, 8) | inferred |
| 1 | 0x6b2980 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x1b, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x1b, 4) | inferred |
| 2 | 0x6b2980 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x1b, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x1b, 4) | inferred |
| 3 | 0x6b2980 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x1b, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x1b, 4) | inferred |
| 4 | 0x6b2980 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x1b, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x1b, 4) | inferred |
| 5 | 0x6b2980 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x1b, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x1b, 4) | inferred |
| 6 | 0x6b2980 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x1b, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x1b, 4) | inferred |
| 7 | 0x6b2980 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x1b, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x1b, 4) | inferred |
| 8 | 0x6b2980 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x1b, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x1b, 4) | inferred |
| 9 | 0x6b2980 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 10 | 0x6b2980 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6b2988 | (ram, 0x6acacc, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x100000a8, 8) | inferred |
| 12 | 0x6b2988 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x24, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x24, 4) | inferred |
| 13 | 0x6b2988 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x24, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x24, 4) | inferred |
| 14 | 0x6b2988 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x24, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x24, 4) | inferred |
| 15 | 0x6b2988 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x24, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x24, 4) | inferred |
| 16 | 0x6b2988 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x24, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x24, 4) | inferred |
| 17 | 0x6b2988 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x24, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x24, 4) | inferred |
| 18 | 0x6b2988 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x24, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x24, 4) | inferred |
| 19 | 0x6b2988 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x24, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x24, 4) | inferred |
| 20 | 0x6b2988 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 21 | 0x6b2988 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x60, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x60, 8) | inferred |
| 22 | 0x6b2990 | (ram, 0xd8a0b8, 1) = copy((const, 0x0, 1)) | (ram, 0xd8a0b8, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x6b2994 | (ram, 0x6aaee8, 8)((unique, 0x100000b8, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x100000b8, 8) | inferred |
| 24 | 0x6b2994 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x31, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x31, 4) | inferred |
| 25 | 0x6b2994 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x31, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x31, 4) | inferred |
| 26 | 0x6b2994 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x31, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x31, 4) | inferred |
| 27 | 0x6b2994 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x31, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x31, 4) | inferred |
| 28 | 0x6b2994 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x31, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x31, 4) | inferred |
| 29 | 0x6b2994 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x31, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x31, 4) | inferred |
| 30 | 0x6b2994 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x31, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x31, 4) | inferred |
| 31 | 0x6b2994 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x31, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x31, 4) | inferred |
| 32 | 0x6b2994 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 33 | 0x6b2994 | (unique, 0x100001a0, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 34 | 0x6b2994 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x10, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100001a0, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6b299c | (ram, 0x6acacc, 8)((unique, 0x100000c8, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x100000c8, 8) | inferred |
| 36 | 0x6b299c | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x3a, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x3a, 4) | inferred |
| 37 | 0x6b299c | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x3a, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x3a, 4) | inferred |
| 38 | 0x6b299c | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x3a, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x3a, 4) | inferred |
| 39 | 0x6b299c | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x3a, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x3a, 4) | inferred |
| 40 | 0x6b299c | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x3a, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x3a, 4) | inferred |
| 41 | 0x6b299c | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x3a, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x3a, 4) | inferred |
| 42 | 0x6b299c | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x3a, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x3a, 4) | inferred |
| 43 | 0x6b299c | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x3a, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x3a, 4) | inferred |
| 44 | 0x6b299c | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 45 | 0x6b299c | (unique, 0x100001b0, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 46 | 0x6b299c | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x60, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100001b0, 8), (const, 0x60, 8) | inferred |
| 47 | 0x6b29a4 | (ram, 0xd8a558, 1) = copy((const, 0x0, 1)) | (ram, 0xd8a558, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x6b29a8 | (ram, 0x6aaee8, 8)((unique, 0x100000d8, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x100000d8, 8) | inferred |
| 49 | 0x6b29a8 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x47, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x47, 4) | inferred |
| 50 | 0x6b29a8 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x47, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x47, 4) | inferred |
| 51 | 0x6b29a8 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x47, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x47, 4) | inferred |
| 52 | 0x6b29a8 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x47, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x47, 4) | inferred |
| 53 | 0x6b29a8 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x47, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x47, 4) | inferred |
| 54 | 0x6b29a8 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x47, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x47, 4) | inferred |
| 55 | 0x6b29a8 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x47, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x47, 4) | inferred |
| 56 | 0x6b29a8 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x47, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x47, 4) | inferred |
| 57 | 0x6b29a8 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 58 | 0x6b29a8 | (unique, 0x100001c0, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 59 | 0x6b29a8 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100001c0, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6b29b0 | (ram, 0x6acacc, 8)((unique, 0x100000e8, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x100000e8, 8) | inferred |
| 61 | 0x6b29b0 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x50, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x50, 4) | inferred |
| 62 | 0x6b29b0 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x50, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x50, 4) | inferred |
| 63 | 0x6b29b0 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x50, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x50, 4) | inferred |
| 64 | 0x6b29b0 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x50, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x50, 4) | inferred |
| 65 | 0x6b29b0 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x50, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x50, 4) | inferred |
| 66 | 0x6b29b0 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x50, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x50, 4) | inferred |
| 67 | 0x6b29b0 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x50, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x50, 4) | inferred |
| 68 | 0x6b29b0 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x50, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x50, 4) | inferred |
| 69 | 0x6b29b0 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 70 | 0x6b29b0 | (unique, 0x100001d0, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 71 | 0x6b29b0 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x60, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100001d0, 8), (const, 0x60, 8) | inferred |
| 72 | 0x6b29b8 | (ram, 0xd8a9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xd8a9f8, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x6b29bc | (ram, 0x6aaee8, 8)((unique, 0x100000f8, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x100000f8, 8) | inferred |
| 74 | 0x6b29bc | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x5d, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x5d, 4) | inferred |
| 75 | 0x6b29bc | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x5d, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x5d, 4) | inferred |
| 76 | 0x6b29bc | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x5d, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x5d, 4) | inferred |
| 77 | 0x6b29bc | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x5d, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x5d, 4) | inferred |
| 78 | 0x6b29bc | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x5d, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x5d, 4) | inferred |
| 79 | 0x6b29bc | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x5d, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x5d, 4) | inferred |
| 80 | 0x6b29bc | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x5d, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x5d, 4) | inferred |
| 81 | 0x6b29bc | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x5d, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x5d, 4) | inferred |
| 82 | 0x6b29bc | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 83 | 0x6b29bc | (unique, 0x100001e0, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 84 | 0x6b29bc | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100001e0, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6b29c4 | (ram, 0x6acacc, 8)((unique, 0x10000108, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x10000108, 8) | inferred |
| 86 | 0x6b29c4 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x66, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x66, 4) | inferred |
| 87 | 0x6b29c4 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x66, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x66, 4) | inferred |
| 88 | 0x6b29c4 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x66, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x66, 4) | inferred |
| 89 | 0x6b29c4 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x66, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x66, 4) | inferred |
| 90 | 0x6b29c4 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x66, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x66, 4) | inferred |
| 91 | 0x6b29c4 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x66, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x66, 4) | inferred |
| 92 | 0x6b29c4 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x66, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x66, 4) | inferred |
| 93 | 0x6b29c4 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x66, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x66, 4) | inferred |
| 94 | 0x6b29c4 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 95 | 0x6b29c4 | (unique, 0x100001f0, 8) = ptradd((unique, 0x10000100, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000100, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 96 | 0x6b29c4 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x60, 8)) | (unique, 0x10000108, 8) | (unique, 0x100001f0, 8), (const, 0x60, 8) | inferred |
| 97 | 0x6b29d4 | (ram, 0xd8ae98, 1) = copy((const, 0x0, 1)) | (ram, 0xd8ae98, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x6b29d8 | (ram, 0x6aaee8, 8)((unique, 0x10000118, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x10000118, 8) | inferred |
| 99 | 0x6b29d8 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x78, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x78, 4) | inferred |
| 100 | 0x6b29d8 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x78, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x78, 4) | inferred |
| 101 | 0x6b29d8 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x78, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x78, 4) | inferred |
| 102 | 0x6b29d8 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x78, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x78, 4) | inferred |
| 103 | 0x6b29d8 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x78, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x78, 4) | inferred |
| 104 | 0x6b29d8 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x78, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x78, 4) | inferred |
| 105 | 0x6b29d8 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x78, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x78, 4) | inferred |
| 106 | 0x6b29d8 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x78, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x78, 4) | inferred |
| 107 | 0x6b29d8 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 108 | 0x6b29d8 | (unique, 0x10000200, 8) = ptradd((unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 109 | 0x6b29d8 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000200, 8), (const, 0x10, 8) | inferred |
| 110 | 0x6b29e4 | (ram, 0x6acacc, 8)((unique, 0x10000128, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x10000128, 8) | inferred |
| 111 | 0x6b29e4 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x82, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x82, 4) | inferred |
| 112 | 0x6b29e4 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x82, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x82, 4) | inferred |
| 113 | 0x6b29e4 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x82, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x82, 4) | inferred |
| 114 | 0x6b29e4 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x82, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x82, 4) | inferred |
| 115 | 0x6b29e4 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x82, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x82, 4) | inferred |
| 116 | 0x6b29e4 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x82, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x82, 4) | inferred |
| 117 | 0x6b29e4 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x82, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x82, 4) | inferred |
| 118 | 0x6b29e4 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x82, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x82, 4) | inferred |
| 119 | 0x6b29e4 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 120 | 0x6b29e4 | (unique, 0x10000210, 8) = ptradd((unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 121 | 0x6b29e4 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x60, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000210, 8), (const, 0x60, 8) | inferred |
| 122 | 0x6b29f4 | (ram, 0xd8b338, 1) = copy((const, 0x0, 1)) | (ram, 0xd8b338, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x6b29f8 | (ram, 0x6aaee8, 8)((unique, 0x10000138, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x10000138, 8) | inferred |
| 124 | 0x6b29f8 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x94, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x94, 4) | inferred |
| 125 | 0x6b29f8 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x94, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x94, 4) | inferred |
| 126 | 0x6b29f8 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x94, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x94, 4) | inferred |
| 127 | 0x6b29f8 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x94, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x94, 4) | inferred |
| 128 | 0x6b29f8 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x94, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x94, 4) | inferred |
| 129 | 0x6b29f8 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x94, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x94, 4) | inferred |
| 130 | 0x6b29f8 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x94, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x94, 4) | inferred |
| 131 | 0x6b29f8 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x94, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x94, 4) | inferred |
| 132 | 0x6b29f8 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 133 | 0x6b29f8 | (unique, 0x10000220, 8) = ptradd((unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 134 | 0x6b29f8 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000220, 8), (const, 0x10, 8) | inferred |
| 135 | 0x6b2a04 | (ram, 0x6acacc, 8)((unique, 0x10000148, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x10000148, 8) | inferred |
| 136 | 0x6b2a04 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0x9e, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0x9e, 4) | inferred |
| 137 | 0x6b2a04 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0x9e, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0x9e, 4) | inferred |
| 138 | 0x6b2a04 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0x9e, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0x9e, 4) | inferred |
| 139 | 0x6b2a04 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0x9e, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0x9e, 4) | inferred |
| 140 | 0x6b2a04 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0x9e, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0x9e, 4) | inferred |
| 141 | 0x6b2a04 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0x9e, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0x9e, 4) | inferred |
| 142 | 0x6b2a04 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0x9e, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0x9e, 4) | inferred |
| 143 | 0x6b2a04 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0x9e, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0x9e, 4) | inferred |
| 144 | 0x6b2a04 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 145 | 0x6b2a04 | (unique, 0x10000230, 8) = ptradd((unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 146 | 0x6b2a04 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x60, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000230, 8), (const, 0x60, 8) | inferred |
| 147 | 0x6b2a14 | (ram, 0xd8b7d8, 1) = copy((const, 0x0, 1)) | (ram, 0xd8b7d8, 1) | (const, 0x0, 1) | inferred |
| 148 | 0x6b2a18 | (ram, 0x6aaee8, 8)((unique, 0x10000158, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x10000158, 8) | inferred |
| 149 | 0x6b2a18 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xb0, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xb0, 4) | inferred |
| 150 | 0x6b2a18 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xb0, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xb0, 4) | inferred |
| 151 | 0x6b2a18 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xb0, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xb0, 4) | inferred |
| 152 | 0x6b2a18 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xb0, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xb0, 4) | inferred |
| 153 | 0x6b2a18 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xb0, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xb0, 4) | inferred |
| 154 | 0x6b2a18 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xb0, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xb0, 4) | inferred |
| 155 | 0x6b2a18 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xb0, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xb0, 4) | inferred |
| 156 | 0x6b2a18 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xb0, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xb0, 4) | inferred |
| 157 | 0x6b2a18 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 158 | 0x6b2a18 | (unique, 0x10000240, 8) = ptradd((unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x4a0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x4a0, 8) | inferred |
| 159 | 0x6b2a18 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000240, 8), (const, 0x10, 8) | inferred |
| 160 | 0x6b2a24 | (ram, 0x6acacc, 8)((unique, 0x10000168, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x10000168, 8) | inferred |
| 161 | 0x6b2a24 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xba, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xba, 4) | inferred |
| 162 | 0x6b2a24 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xba, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xba, 4) | inferred |
| 163 | 0x6b2a24 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xba, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xba, 4) | inferred |
| 164 | 0x6b2a24 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xba, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xba, 4) | inferred |
| 165 | 0x6b2a24 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xba, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xba, 4) | inferred |
| 166 | 0x6b2a24 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xba, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xba, 4) | inferred |
| 167 | 0x6b2a24 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xba, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xba, 4) | inferred |
| 168 | 0x6b2a24 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xba, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xba, 4) | inferred |
| 169 | 0x6b2a24 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 170 | 0x6b2a24 | (unique, 0x10000250, 8) = ptradd((unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x4a0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x4a0, 8) | inferred |
| 171 | 0x6b2a24 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x60, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000250, 8), (const, 0x60, 8) | inferred |
| 172 | 0x6b2a34 | (ram, 0xd8bc78, 1) = copy((const, 0x0, 1)) | (ram, 0xd8bc78, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x6b2a38 | (ram, 0x6aaee8, 8)((unique, 0x10000178, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x10000178, 8) | inferred |
| 174 | 0x6b2a38 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xcc, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xcc, 4) | inferred |
| 175 | 0x6b2a38 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xcc, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xcc, 4) | inferred |
| 176 | 0x6b2a38 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xcc, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xcc, 4) | inferred |
| 177 | 0x6b2a38 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xcc, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xcc, 4) | inferred |
| 178 | 0x6b2a38 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xcc, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xcc, 4) | inferred |
| 179 | 0x6b2a38 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xcc, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xcc, 4) | inferred |
| 180 | 0x6b2a38 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xcc, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xcc, 4) | inferred |
| 181 | 0x6b2a38 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xcc, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xcc, 4) | inferred |
| 182 | 0x6b2a38 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 183 | 0x6b2a38 | (unique, 0x10000260, 8) = ptradd((unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4a0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4a0, 8) | inferred |
| 184 | 0x6b2a38 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000260, 8), (const, 0x10, 8) | inferred |
| 185 | 0x6b2a44 | (ram, 0x6acacc, 8)((unique, 0x10000188, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x10000188, 8) | inferred |
| 186 | 0x6b2a44 | (ram, 0xd8a0b8, 1) = indirect((ram, 0xd8a0b8, 1), (const, 0xd6, 4)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1), (const, 0xd6, 4) | inferred |
| 187 | 0x6b2a44 | (ram, 0xd8a558, 1) = indirect((ram, 0xd8a558, 1), (const, 0xd6, 4)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1), (const, 0xd6, 4) | inferred |
| 188 | 0x6b2a44 | (ram, 0xd8a9f8, 1) = indirect((ram, 0xd8a9f8, 1), (const, 0xd6, 4)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1), (const, 0xd6, 4) | inferred |
| 189 | 0x6b2a44 | (ram, 0xd8ae98, 1) = indirect((ram, 0xd8ae98, 1), (const, 0xd6, 4)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1), (const, 0xd6, 4) | inferred |
| 190 | 0x6b2a44 | (ram, 0xd8b338, 1) = indirect((ram, 0xd8b338, 1), (const, 0xd6, 4)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1), (const, 0xd6, 4) | inferred |
| 191 | 0x6b2a44 | (ram, 0xd8b7d8, 1) = indirect((ram, 0xd8b7d8, 1), (const, 0xd6, 4)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1), (const, 0xd6, 4) | inferred |
| 192 | 0x6b2a44 | (ram, 0xd8bc78, 1) = indirect((ram, 0xd8bc78, 1), (const, 0xd6, 4)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1), (const, 0xd6, 4) | inferred |
| 193 | 0x6b2a44 | (ram, 0xd8c118, 1) = indirect((ram, 0xd8c118, 1), (const, 0xd6, 4)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1), (const, 0xd6, 4) | inferred |
| 194 | 0x6b2a44 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 195 | 0x6b2a44 | (unique, 0x10000270, 8) = ptradd((unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x4a0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x4a0, 8) | inferred |
| 196 | 0x6b2a44 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x60, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000270, 8), (const, 0x60, 8) | inferred |
| 197 | 0x6b2a50 | (ram, 0xd8c118, 1) = copy((const, 0x0, 1)) | (ram, 0xd8c118, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x6b2a58 | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x6b2a58 | (ram, 0xd8a0b8, 1) = copy((ram, 0xd8a0b8, 1)) | (ram, 0xd8a0b8, 1) | (ram, 0xd8a0b8, 1) | inferred |
| 200 | 0x6b2a58 | (ram, 0xd8a558, 1) = copy((ram, 0xd8a558, 1)) | (ram, 0xd8a558, 1) | (ram, 0xd8a558, 1) | inferred |
| 201 | 0x6b2a58 | (ram, 0xd8a9f8, 1) = copy((ram, 0xd8a9f8, 1)) | (ram, 0xd8a9f8, 1) | (ram, 0xd8a9f8, 1) | inferred |
| 202 | 0x6b2a58 | (ram, 0xd8ae98, 1) = copy((ram, 0xd8ae98, 1)) | (ram, 0xd8ae98, 1) | (ram, 0xd8ae98, 1) | inferred |
| 203 | 0x6b2a58 | (ram, 0xd8b338, 1) = copy((ram, 0xd8b338, 1)) | (ram, 0xd8b338, 1) | (ram, 0xd8b338, 1) | inferred |
| 204 | 0x6b2a58 | (ram, 0xd8b7d8, 1) = copy((ram, 0xd8b7d8, 1)) | (ram, 0xd8b7d8, 1) | (ram, 0xd8b7d8, 1) | inferred |
| 205 | 0x6b2a58 | (ram, 0xd8bc78, 1) = copy((ram, 0xd8bc78, 1)) | (ram, 0xd8bc78, 1) | (ram, 0xd8bc78, 1) | inferred |
| 206 | 0x6b2a58 | (ram, 0xd8c118, 1) = copy((ram, 0xd8c118, 1)) | (ram, 0xd8c118, 1) | (ram, 0xd8c118, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2968\n0x6b2a58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2968 | 0x6b2a58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2968\n0x6b2a5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2968 | 0x6b2a5b | 61 |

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
    CleanUpForShutDown["CleanUpForShutDown"]
    CleanUpForShutDown_caller["CleanUpForShutDown"]
    CleanUpForShutDown_caller --> CleanUpForShutDown
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    CleanUpForShutDown -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CleanUpForShutDown` | `CPedGroups` | `0x31fba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2980` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2988` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2994` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b299c` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b29a8` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b29b0` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b29bc` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b29c4` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b29d8` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b29e4` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b29f8` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2a04` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2a18` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2a24` | No | No |  |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2a38` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2a44` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e80` | — | — | DATA | No | Yes |
| `0x31fbac` | CPedGroups::CleanUpForShutDown | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d758` | — | — | INDIRECTION | No | Yes |
| `0x8e5448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroups::CleanUpForShutDown | CPedGroups | WRITE | Yes | Yes |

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

