# Function: `AddGroup`

> **Qualified Name:** `CPedGroups::AddGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b232c` |
| **Signature** | `int32 AddGroup(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x6b232c` .. `0x6b2453` |

## Function Metadata

**Comment:**

PedGroup.cpp:3774
DWARF DIE: db7d6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b232c
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: int32 AddGroup(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6aaee8 | CPedGroupMembership
 * CALLEE: Flush @ 0x6acacc | CPedGroupIntelligence
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool * | bool
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3774
   DWARF DIE: db7d6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CPedGroups::AddGroup(void)

{
  bool *pbVar1;
  long lVar2;
  int32 iVar3;
  
                    /* Unresolved local var: int32 iGroupID@[???]
                       Unresolved local var: int32 i@[???] */
  pbVar1 = ms_activeGroups;
  if (ms_activeGroups[0]) {
    pbVar1 = ms_activeGroups + 1;
    if (ms_activeGroups[1]) {
      pbVar1 = ms_activeGroups + 2;
      if (ms_activeGroups[2]) {
        pbVar1 = ms_activeGroups + 3;
        if (ms_activeGroups[3]) {
          pbVar1 = ms_activeGroups + 4;
          if (ms_activeGroups[4]) {
            pbVar1 = ms_activeGroups + 5;
            if (ms_activeGroups[5]) {
              pbVar1 = ms_activeGroups + 6;
              if (ms_activeGroups[6]) {
                pbVar1 = ms_activeGroups + 7;
                if (ms_activeGroups[7]) {
                  return -1;
                }
                iVar3 = 7;
                lVar2 = 7;
              }
              else {
                iVar3 = 6;
                lVar2 = 6;
              }
            }
            else {
              iVar3 = 5;
              lVar2 = 5;
            }
          }
          else {
            iVar3 = 4;
            lVar2 = 4;
          }
        }
        else {
          iVar3 = 3;
          lVar2 = 3;
        }
      }
      else {
        iVar3 = 2;
        lVar2 = 2;
      }
    }
    else {
      iVar3 = 1;
      lVar2 = 1;
    }
  }
  else {
    iVar3 = 0;
    lVar2 = 0;
  }
                    /* Begin: inline void Flush(CPedGroup * this) */
  *pbVar1 = true;
  CPedGroupMembership::Flush(&ms_groups[lVar2].m_membership);
  CPedGroupIntelligence::Flush(&ms_groups[lVar2].m_intelligence);
  ms_groups[lVar2].m_iGroupCreatedBy = '\0';
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b233c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b2344` | **CBRANCH** | `` | `(ram, 0x6b23a0, 1), (ram, 0xd8c150, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b234c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000043, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6b234c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b2350` | **CBRANCH** | `` | `(ram, 0x6b23ac, 1), (ram, 0xd8c151, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6b2358` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000004b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6b2358` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b235c` | **CBRANCH** | `` | `(ram, 0x6b23bc, 1), (ram, 0xd8c152, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6b2364` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000053, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6b2364` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b2368` | **CBRANCH** | `` | `(ram, 0x6b23cc, 1), (ram, 0xd8c153, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6b2370` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000005b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6b2370` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b2374` | **CBRANCH** | `` | `(ram, 0x6b23dc, 1), (ram, 0xd8c154, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b237c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000063, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6b237c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b2380` | **CBRANCH** | `` | `(ram, 0x6b23ec, 1), (ram, 0xd8c155, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6b2388` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000006b, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6b2388` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b238c` | **CBRANCH** | `` | `(ram, 0x6b23fc, 1), (ram, 0xd8c156, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6b2390` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000073, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6b2390` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b2394` | **CBRANCH** | `` | `(ram, 0x6b240c, 1), (ram, 0xd8c157, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b23a0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x6b23a4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x6b23a8` | **BRANCH** | `` | `(ram, 0x6b2414, 1)` | Unconditional jump to target address |
| 26 | `0x6b23ac` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x6b23b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 28 | `0x6b23b8` | **BRANCH** | `` | `(ram, 0x6b2414, 1)` | Unconditional jump to target address |
| 29 | `0x6b23bc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 30 | `0x6b23c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 31 | `0x6b23c8` | **BRANCH** | `` | `(ram, 0x6b2414, 1)` | Unconditional jump to target address |
| 32 | `0x6b23cc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 33 | `0x6b23d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 34 | `0x6b23d8` | **BRANCH** | `` | `(ram, 0x6b2414, 1)` | Unconditional jump to target address |
| 35 | `0x6b23dc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 36 | `0x6b23e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 37 | `0x6b23e8` | **BRANCH** | `` | `(ram, 0x6b2414, 1)` | Unconditional jump to target address |
| 38 | `0x6b23ec` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 39 | `0x6b23f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 40 | `0x6b23f8` | **BRANCH** | `` | `(ram, 0x6b2414, 1)` | Unconditional jump to target address |
| 41 | `0x6b23fc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 42 | `0x6b2400` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 43 | `0x6b2408` | **BRANCH** | `` | `(ram, 0x6b2414, 1)` | Unconditional jump to target address |
| 44 | `0x6b240c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 45 | `0x6b2410` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 46 | `0x6b2414` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b2414` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6b2414` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6b2424` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 50 | `0x6b2424` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b2424` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b2424` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b2424` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b2424` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b2424` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b2424` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b2424` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6b2430` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b2430` | **PTRADD** | `(unique, 0x10000093, 8)` | `(unique, 0x10000013, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6b2430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000093, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b2434` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x6b2434` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b2434` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b2434` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b2434` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b2434` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b2434` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b2434` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b2434` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b2438` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b2438` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6b2438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a3, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b243c` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x6b243c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b243c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b243c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b243c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b243c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6b243c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b243c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b243c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b2440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x6b2440` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b2440` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b2440` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b2440` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b2440` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b2440` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6b2440` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b2440` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6b2440` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b2440` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000033, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6b2440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b3, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b2444` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 95 | `0x6b2444` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 96 | `0x6b2444` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 97 | `0x6b2444` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 98 | `0x6b2444` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 99 | `0x6b2444` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 100 | `0x6b2444` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 101 | `0x6b2444` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 102 | `0x6b2450` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 103 | `0x6b2450` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 104 | `0x6b2450` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 105 | `0x6b2450` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 106 | `0x6b2450` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 107 | `0x6b2450` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 108 | `0x6b2450` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 109 | `0x6b2450` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 110 | `0x6b2450` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 111 | `0x6b2450` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 112 | `0x6b2450` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 113 | `0x6b2450` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 114 | `0x6b2450` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 115 | `0x6b2450` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 116 | `0x6b2450` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 117 | `0x6b2450` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 118 | `0x6b2450` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 119 | `0x6b2450` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 120 | `0x6b2450` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 121 | `0x6b2450` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4098, 4) | ? | — | 199 | 236 | 37 |
| iVar3 | (register, 0x4098, 4) | ? | — | 236 | 245 | 9 |
| iVar3 | (register, 0x4098, 4) | ? | — | 236 | 244 | 8 |
| iVar3 | (register, 0x4098, 4) | ? | — | 236 | 243 | 7 |
| iVar3 | (register, 0x4098, 4) | ? | — | 236 | 242 | 6 |
| iVar3 | (register, 0x4098, 4) | ? | — | 236 | 241 | 5 |
| iVar3 | (register, 0x4098, 4) | ? | — | 236 | 240 | 4 |
| iVar3 | (register, 0x4098, 4) | ? | — | 236 | 239 | 3 |
| iVar3 | (register, 0x4098, 4) | ? | — | 235 | 236 | 1 |
| pbVar1 | (register, 0x4040, 8) | ? | — | 99 | 205 | 106 |
| pbVar1 | (register, 0x4040, 8) | ? | — | 63 | 205 | 142 |
| pbVar1 | (register, 0x4040, 8) | ? | — | 21 | 205 | 184 |
| pbVar1 | (register, 0x4050, 8) | ? | — | 58 | 205 | 147 |
| pbVar1 | (register, 0x4050, 8) | ? | — | 52 | 205 | 153 |
| pbVar1 | (register, 0x4050, 8) | ? | — | 46 | 205 | 159 |
| pbVar1 | (register, 0x4050, 8) | ? | — | 40 | 205 | 165 |
| pbVar1 | (register, 0x4050, 8) | ? | — | 34 | 205 | 171 |
| pbVar1 | (register, 0x4050, 8) | ? | — | 28 | 205 | 177 |
| lVar2 | (register, 0x4048, 8) | ? | — | 217 | 349 | 132 |
| lVar2 | (register, 0x4048, 8) | ? | — | 91 | 217 | 126 |
| lVar2 | (register, 0x4048, 8) | ? | — | 129 | 217 | 88 |
| lVar2 | (register, 0x4048, 8) | ? | — | 133 | 217 | 84 |
| lVar2 | (register, 0x4048, 8) | ? | — | 137 | 217 | 80 |
| lVar2 | (register, 0x4048, 8) | ? | — | 145 | 217 | 72 |
| lVar2 | (register, 0x4048, 8) | ? | — | 149 | 217 | 68 |
| lVar2 | (register, 0x4048, 8) | ? | — | 153 | 217 | 64 |
| lVar2 | (register, 0x4048, 8) | ? | — | 158 | 217 | 59 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4098, 4) | 0x6b2414 | COPY@0x6b2450 |
| pbVar1 | (register, 0x4040, 8) | 0x6b2414 | STORE@0x6b2424 |
| lVar2 | (register, 0x4048, 8) | 0x6b2414 | PTRADD@0x6b2430, PTRADD@0x6b2438, PTRADD@0x6b2440 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 56

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b232c | — |
| block_1 | BlockNode | B1 | 0x6b23a0 | — |
| block_2 | BlockNode | B2 | 0x6b2348 | — |
| block_3 | BlockNode | B3 | 0x6b23ac | — |
| block_4 | BlockNode | B4 | 0x6b2354 | — |
| block_5 | BlockNode | B5 | 0x6b23bc | — |
| block_6 | BlockNode | B6 | 0x6b2360 | — |
| block_7 | BlockNode | B7 | 0x6b23cc | — |
| block_8 | BlockNode | B8 | 0x6b236c | — |
| block_9 | BlockNode | B9 | 0x6b23dc | — |
| block_10 | BlockNode | B10 | 0x6b2378 | — |
| block_11 | BlockNode | B11 | 0x6b23ec | — |
| block_12 | BlockNode | B12 | 0x6b2384 | — |
| block_13 | BlockNode | B13 | 0x6b23fc | — |
| block_14 | BlockNode | B14 | 0x6b2390 | — |
| block_15 | BlockNode | B15 | 0x6b2398 | — |
| block_16 | BlockNode | B16 | 0x6b240c | — |
| block_17 | BlockNode | B17 | 0x6b2414 | — |
| stmt_0 | StmtNode | assignment | 0x6b233c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6b2344 | 1 |
| expr_3 | ExprNode | None (ram, 0x6b23a0, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b234c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (unique, 0x10000043, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b234c | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6b2350 | 4 |
| expr_9 | ExprNode | None (ram, 0x6b23ac, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b2358 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x1000004b, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b2358 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6b235c | 7 |
| expr_15 | ExprNode | None (ram, 0x6b23bc, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2364 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x10000053, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b2364 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6b2368 | 10 |
| expr_21 | ExprNode | None (ram, 0x6b23cc, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b2370 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x1000005b, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b2370 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6b2374 | 13 |
| expr_27 | ExprNode | None (ram, 0x6b23dc, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b237c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x10000063, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b237c | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6b2380 | 16 |
| expr_33 | ExprNode | None (ram, 0x6b23ec, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b2388 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x1000006b, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b2388 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6b238c | 19 |
| expr_39 | ExprNode | None (ram, 0x6b23fc, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b2390 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000073, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b2390 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6b2394 | 22 |
| expr_45 | ExprNode | None (ram, 0x6b240c, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b23a0 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b23a4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6b23a8 | 25 |
| expr_51 | ExprNode | None (ram, 0x6b2414, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b23ac | 26 |
| expr_53 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b23b0 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6b23b8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b2414, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b23bc | 29 |
| expr_59 | ExprNode | (register, 0x4098, 4) (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b23c0 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6b23c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x6b2414, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b23cc | 32 |
| expr_65 | ExprNode | (register, 0x4098, 4) (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b23d0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6b23d8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6b2414, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b23dc | 35 |
| expr_71 | ExprNode | (register, 0x4098, 4) (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b23e0 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6b23e8 | 37 |
| expr_75 | ExprNode | None (ram, 0x6b2414, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b23ec | 38 |
| expr_77 | ExprNode | (register, 0x4098, 4) (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b23f0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6b23f8 | 40 |
| expr_81 | ExprNode | None (ram, 0x6b2414, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b23fc | 41 |
| expr_83 | ExprNode | (register, 0x4098, 4) (const, 0x6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b2400 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6b2408 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b2414, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b240c | 44 |
| expr_89 | ExprNode | (register, 0x4098, 4) (const, 0x7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b2410 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b2414 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x6b2414 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x6b2414 | 48 |
| expr_97 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (register... | — | — |
| stmt_98 | StmtNode | store | 0x6b2424 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b2424 | 50 |
| expr_101 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b2424 | 51 |
| expr_103 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b2424 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b2424 | 53 |
| expr_107 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b2424 | 54 |
| expr_109 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x63, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b2424 | 55 |
| expr_111 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x63, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b2424 | 56 |
| expr_113 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x63, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b2424 | 57 |
| expr_115 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x63, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b2430 | 58 |
| expr_117 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b2430 | 59 |
| expr_119 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000013, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x6b2430 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000093, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6b2434 | 61 |
| expr_123 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b2434 | 62 |
| expr_125 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x6e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b2434 | 63 |
| expr_127 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b2434 | 64 |
| expr_129 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b2434 | 65 |
| expr_131 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b2434 | 66 |
| expr_133 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b2434 | 67 |
| expr_135 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b2434 | 68 |
| expr_137 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b2434 | 69 |
| expr_139 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b2438 | 70 |
| expr_141 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b2438 | 71 |
| expr_143 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000023, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x6b2438 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a3, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6b243c | 73 |
| expr_147 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b243c | 74 |
| expr_149 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x77, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b243c | 75 |
| expr_151 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x77, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b243c | 76 |
| expr_153 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b243c | 77 |
| expr_155 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b243c | 78 |
| expr_157 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b243c | 79 |
| expr_159 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b243c | 80 |
| expr_161 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b243c | 81 |
| expr_163 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x77, 4) | — | — |
| stmt_164 | StmtNode | store | 0x6b2440 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b2440 | 83 |
| expr_167 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x7b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b2440 | 84 |
| expr_169 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x7b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b2440 | 85 |
| expr_171 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x7b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b2440 | 86 |
| expr_173 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x7b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b2440 | 87 |
| expr_175 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x7b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b2440 | 88 |
| expr_177 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x7b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b2440 | 89 |
| expr_179 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x7b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b2440 | 90 |
| expr_181 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b2440 | 91 |
| expr_183 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b2440 | 92 |
| expr_185 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000033, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x6b2440 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b3, 8), (const, 0x498, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b2444 | 94 |
| expr_189 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b2444 | 95 |
| expr_191 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b2444 | 96 |
| expr_193 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b2444 | 97 |
| expr_195 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b2444 | 98 |
| expr_197 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b2444 | 99 |
| expr_199 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b2444 | 100 |
| expr_201 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b2444 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1) | — | — |
| stmt_204 | StmtNode | return | 0x6b2450 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b2450 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b2450 | 104 |
| expr_209 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b2450 | 105 |
| expr_211 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b2450 | 106 |
| expr_213 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b2450 | 107 |
| expr_215 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b2450 | 108 |
| expr_217 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b2450 | 109 |
| expr_219 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b2450 | 110 |
| expr_221 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b2450 | 111 |
| expr_223 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b2450 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b2450 | 113 |
| expr_227 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b2450 | 114 |
| expr_229 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b2450 | 115 |
| expr_231 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b2450 | 116 |
| expr_233 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b2450 | 117 |
| expr_235 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b2450 | 118 |
| expr_237 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b2450 | 119 |
| expr_239 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b2450 | 120 |
| expr_241 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1) | — | — |
| stmt_242 | StmtNode | return | 0x6b2450 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b233c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 1 | 0x6b2344 | if ((ram, 0xd8c150, 1)) goto (ram, 0x6b23a0, 1) |  | (ram, 0x6b23a0, 1), (ram, 0xd8c150, 1) | inferred |
| 2 | 0x6b234c | (register, 0x4050, 8) = ptradd((unique, 0x10000043, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000043, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x6b234c | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 4 | 0x6b2350 | if ((ram, 0xd8c151, 1)) goto (ram, 0x6b23ac, 1) |  | (ram, 0x6b23ac, 1), (ram, 0xd8c151, 1) | inferred |
| 5 | 0x6b2358 | (register, 0x4050, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x1000004b, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 6 | 0x6b2358 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 7 | 0x6b235c | if ((ram, 0xd8c152, 1)) goto (ram, 0x6b23bc, 1) |  | (ram, 0x6b23bc, 1), (ram, 0xd8c152, 1) | inferred |
| 8 | 0x6b2364 | (register, 0x4050, 8) = ptradd((unique, 0x10000053, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000053, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6b2364 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 10 | 0x6b2368 | if ((ram, 0xd8c153, 1)) goto (ram, 0x6b23cc, 1) |  | (ram, 0x6b23cc, 1), (ram, 0xd8c153, 1) | inferred |
| 11 | 0x6b2370 | (register, 0x4050, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x1000005b, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 12 | 0x6b2370 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 13 | 0x6b2374 | if ((ram, 0xd8c154, 1)) goto (ram, 0x6b23dc, 1) |  | (ram, 0x6b23dc, 1), (ram, 0xd8c154, 1) | inferred |
| 14 | 0x6b237c | (register, 0x4050, 8) = ptradd((unique, 0x10000063, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000063, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 15 | 0x6b237c | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 16 | 0x6b2380 | if ((ram, 0xd8c155, 1)) goto (ram, 0x6b23ec, 1) |  | (ram, 0x6b23ec, 1), (ram, 0xd8c155, 1) | inferred |
| 17 | 0x6b2388 | (register, 0x4050, 8) = ptradd((unique, 0x1000006b, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x1000006b, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 18 | 0x6b2388 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 19 | 0x6b238c | if ((ram, 0xd8c156, 1)) goto (ram, 0x6b23fc, 1) |  | (ram, 0x6b23fc, 1), (ram, 0xd8c156, 1) | inferred |
| 20 | 0x6b2390 | (register, 0x4040, 8) = ptradd((unique, 0x10000073, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000073, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 21 | 0x6b2390 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 22 | 0x6b2394 | if ((ram, 0xd8c157, 1)) goto (ram, 0x6b240c, 1) |  | (ram, 0x6b240c, 1), (ram, 0xd8c157, 1) | inferred |
| 23 | 0x6b23a0 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x6b23a4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x6b23a8 | branch((ram, 0x6b2414, 1)) |  | (ram, 0x6b2414, 1) | inferred |
| 26 | 0x6b23ac | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x6b23b0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 28 | 0x6b23b8 | branch((ram, 0x6b2414, 1)) |  | (ram, 0x6b2414, 1) | inferred |
| 29 | 0x6b23bc | (register, 0x4098, 4) = copy((const, 0x2, 4)) | (register, 0x4098, 4) | (const, 0x2, 4) | inferred |
| 30 | 0x6b23c0 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 31 | 0x6b23c8 | branch((ram, 0x6b2414, 1)) |  | (ram, 0x6b2414, 1) | inferred |
| 32 | 0x6b23cc | (register, 0x4098, 4) = copy((const, 0x3, 4)) | (register, 0x4098, 4) | (const, 0x3, 4) | inferred |
| 33 | 0x6b23d0 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 34 | 0x6b23d8 | branch((ram, 0x6b2414, 1)) |  | (ram, 0x6b2414, 1) | inferred |
| 35 | 0x6b23dc | (register, 0x4098, 4) = copy((const, 0x4, 4)) | (register, 0x4098, 4) | (const, 0x4, 4) | inferred |
| 36 | 0x6b23e0 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 37 | 0x6b23e8 | branch((ram, 0x6b2414, 1)) |  | (ram, 0x6b2414, 1) | inferred |
| 38 | 0x6b23ec | (register, 0x4098, 4) = copy((const, 0x5, 4)) | (register, 0x4098, 4) | (const, 0x5, 4) | inferred |
| 39 | 0x6b23f0 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 40 | 0x6b23f8 | branch((ram, 0x6b2414, 1)) |  | (ram, 0x6b2414, 1) | inferred |
| 41 | 0x6b23fc | (register, 0x4098, 4) = copy((const, 0x6, 4)) | (register, 0x4098, 4) | (const, 0x6, 4) | inferred |
| 42 | 0x6b2400 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 43 | 0x6b2408 | branch((ram, 0x6b2414, 1)) |  | (ram, 0x6b2414, 1) | inferred |
| 44 | 0x6b240c | (register, 0x4098, 4) = copy((const, 0x7, 4)) | (register, 0x4098, 4) | (const, 0x7, 4) | inferred |
| 45 | 0x6b2410 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 46 | 0x6b2414 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 47 | 0x6b2414 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 48 | 0x6b2414 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 49 | 0x6b2424 | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 50 | 0x6b2424 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x63, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x63, 4) | inferred |
| 51 | 0x6b2424 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x63, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x63, 4) | inferred |
| 52 | 0x6b2424 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x63, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x63, 4) | inferred |
| 53 | 0x6b2424 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x63, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x63, 4) | inferred |
| 54 | 0x6b2424 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x63, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x63, 4) | inferred |
| 55 | 0x6b2424 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x63, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x63, 4) | inferred |
| 56 | 0x6b2424 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x63, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x63, 4) | inferred |
| 57 | 0x6b2424 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x63, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x63, 4) | inferred |
| 58 | 0x6b2430 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 59 | 0x6b2430 | (unique, 0x10000093, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000013, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 60 | 0x6b2430 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000093, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6b2434 | (ram, 0x6aaee8, 8)((unique, 0x23700, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x6b2434 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x6e, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x6e, 4) | inferred |
| 63 | 0x6b2434 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x6e, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x6e, 4) | inferred |
| 64 | 0x6b2434 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x6e, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x6e, 4) | inferred |
| 65 | 0x6b2434 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x6e, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x6e, 4) | inferred |
| 66 | 0x6b2434 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x6e, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x6e, 4) | inferred |
| 67 | 0x6b2434 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x6e, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x6e, 4) | inferred |
| 68 | 0x6b2434 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x6e, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x6e, 4) | inferred |
| 69 | 0x6b2434 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x6e, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x6e, 4) | inferred |
| 70 | 0x6b2438 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 71 | 0x6b2438 | (unique, 0x100000a3, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 72 | 0x6b2438 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a3, 8), (const, 0x60, 8) | inferred |
| 73 | 0x6b243c | (ram, 0x6acacc, 8)((unique, 0x23700, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x6b243c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x77, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x77, 4) | inferred |
| 75 | 0x6b243c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x77, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x77, 4) | inferred |
| 76 | 0x6b243c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x77, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x77, 4) | inferred |
| 77 | 0x6b243c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x77, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x77, 4) | inferred |
| 78 | 0x6b243c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x77, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x77, 4) | inferred |
| 79 | 0x6b243c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x77, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x77, 4) | inferred |
| 80 | 0x6b243c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x77, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x77, 4) | inferred |
| 81 | 0x6b243c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x77, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x77, 4) | inferred |
| 82 | 0x6b2440 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x6b2440 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x7b, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x7b, 4) | inferred |
| 84 | 0x6b2440 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x7b, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x7b, 4) | inferred |
| 85 | 0x6b2440 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x7b, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x7b, 4) | inferred |
| 86 | 0x6b2440 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x7b, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x7b, 4) | inferred |
| 87 | 0x6b2440 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x7b, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x7b, 4) | inferred |
| 88 | 0x6b2440 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x7b, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x7b, 4) | inferred |
| 89 | 0x6b2440 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x7b, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x7b, 4) | inferred |
| 90 | 0x6b2440 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x7b, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x7b, 4) | inferred |
| 91 | 0x6b2440 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 92 | 0x6b2440 | (unique, 0x100000b3, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000033, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 93 | 0x6b2440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b3, 8), (const, 0x498, 8) | inferred |
| 94 | 0x6b2444 | (ram, 0xd8c150, 1) = copy((ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1) | inferred |
| 95 | 0x6b2444 | (ram, 0xd8c151, 1) = copy((ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1) | inferred |
| 96 | 0x6b2444 | (ram, 0xd8c152, 1) = copy((ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1) | inferred |
| 97 | 0x6b2444 | (ram, 0xd8c153, 1) = copy((ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1) | inferred |
| 98 | 0x6b2444 | (ram, 0xd8c154, 1) = copy((ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1) | inferred |
| 99 | 0x6b2444 | (ram, 0xd8c155, 1) = copy((ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1) | inferred |
| 100 | 0x6b2444 | (ram, 0xd8c156, 1) = copy((ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1) | inferred |
| 101 | 0x6b2444 | (ram, 0xd8c157, 1) = copy((ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1) | inferred |
| 102 | 0x6b2450 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 103 | 0x6b2450 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 104 | 0x6b2450 | (ram, 0xd8c150, 1) = copy((ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1) | inferred |
| 105 | 0x6b2450 | (ram, 0xd8c151, 1) = copy((ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1) | inferred |
| 106 | 0x6b2450 | (ram, 0xd8c152, 1) = copy((ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1) | inferred |
| 107 | 0x6b2450 | (ram, 0xd8c153, 1) = copy((ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1) | inferred |
| 108 | 0x6b2450 | (ram, 0xd8c154, 1) = copy((ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1) | inferred |
| 109 | 0x6b2450 | (ram, 0xd8c155, 1) = copy((ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1) | inferred |
| 110 | 0x6b2450 | (ram, 0xd8c156, 1) = copy((ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1) | inferred |
| 111 | 0x6b2450 | (ram, 0xd8c157, 1) = copy((ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1) | inferred |
| 112 | 0x6b2450 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 113 | 0x6b2450 | (ram, 0xd8c150, 1) = copy((ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1) | inferred |
| 114 | 0x6b2450 | (ram, 0xd8c151, 1) = copy((ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1) | inferred |
| 115 | 0x6b2450 | (ram, 0xd8c152, 1) = copy((ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1) | inferred |
| 116 | 0x6b2450 | (ram, 0xd8c153, 1) = copy((ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1) | inferred |
| 117 | 0x6b2450 | (ram, 0xd8c154, 1) = copy((ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1) | inferred |
| 118 | 0x6b2450 | (ram, 0xd8c155, 1) = copy((ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1) | inferred |
| 119 | 0x6b2450 | (ram, 0xd8c156, 1) = copy((ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1) | inferred |
| 120 | 0x6b2450 | (ram, 0xd8c157, 1) = copy((ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1) | inferred |
| 121 | 0x6b2450 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6b232c\n0x6b2344"]
    BB1["Block 1\n0x6b23a0\n0x6b23a8"]
    BB2["Block 2\n0x6b2348\n0x6b2350"]
    BB3["Block 3\n0x6b23ac\n0x6b23b8"]
    BB4["Block 4\n0x6b2354\n0x6b235c"]
    BB5["Block 5\n0x6b23bc\n0x6b23c8"]
    BB6["Block 6\n0x6b2360\n0x6b2368"]
    BB7["Block 7\n0x6b23cc\n0x6b23d8"]
    BB8["Block 8\n0x6b236c\n0x6b2374"]
    BB9["Block 9\n0x6b23dc\n0x6b23e8"]
    BB10["Block 10\n0x6b2378\n0x6b2380"]
    BB11["Block 11\n0x6b23ec\n0x6b23f8"]
    BB12["Block 12\n0x6b2384\n0x6b238c"]
    BB13["Block 13\n0x6b23fc\n0x6b2408"]
    BB14["Block 14\n0x6b2390\n0x6b2394"]
    BB15["Block 15\n0x6b2398\n0x6b2450"]
    BB16["Block 16\n0x6b240c\n0x6b2410"]
    BB17["Block 17\n0x6b2414\n0x6b2450"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b232c | 0x6b2344 | 0 | 2 |
| 1 | 0x6b23a0 | 0x6b23a8 | 1 | 1 |
| 2 | 0x6b2348 | 0x6b2350 | 1 | 2 |
| 3 | 0x6b23ac | 0x6b23b8 | 1 | 1 |
| 4 | 0x6b2354 | 0x6b235c | 1 | 2 |
| 5 | 0x6b23bc | 0x6b23c8 | 1 | 1 |
| 6 | 0x6b2360 | 0x6b2368 | 1 | 2 |
| 7 | 0x6b23cc | 0x6b23d8 | 1 | 1 |
| 8 | 0x6b236c | 0x6b2374 | 1 | 2 |
| 9 | 0x6b23dc | 0x6b23e8 | 1 | 1 |
| 10 | 0x6b2378 | 0x6b2380 | 1 | 2 |
| 11 | 0x6b23ec | 0x6b23f8 | 1 | 1 |
| 12 | 0x6b2384 | 0x6b238c | 1 | 2 |
| 13 | 0x6b23fc | 0x6b2408 | 1 | 1 |
| 14 | 0x6b2390 | 0x6b2394 | 1 | 2 |
| 15 | 0x6b2398 | 0x6b2450 | 1 | 0 |
| 16 | 0x6b240c | 0x6b2410 | 1 | 1 |
| 17 | 0x6b2414 | 0x6b2450 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6b232c\n0x6b2347"]
    BB1["Block 1\n0x6b2348\n0x6b2353"]
    BB2["Block 2\n0x6b2354\n0x6b235f"]
    BB3["Block 3\n0x6b2360\n0x6b236b"]
    BB4["Block 4\n0x6b236c\n0x6b2377"]
    BB5["Block 5\n0x6b2378\n0x6b2383"]
    BB6["Block 6\n0x6b2384\n0x6b238f"]
    BB7["Block 7\n0x6b2390\n0x6b2397"]
    BB8["Block 8\n0x6b2398\n0x6b239f"]
    BB9["Block 9\n0x6b23a0\n0x6b23ab"]
    BB10["Block 10\n0x6b23ac\n0x6b23bb"]
    BB11["Block 11\n0x6b23bc\n0x6b23cb"]
    BB12["Block 12\n0x6b23cc\n0x6b23db"]
    BB13["Block 13\n0x6b23dc\n0x6b23eb"]
    BB14["Block 14\n0x6b23ec\n0x6b23fb"]
    BB15["Block 15\n0x6b23fc\n0x6b240b"]
    BB16["Block 16\n0x6b240c\n0x6b2413"]
    BB17["Block 17\n0x6b2414\n0x6b2443"]
    BB18["Block 18\n0x6b2444\n0x6b2453"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b232c | 0x6b2347 | 7 |
| 1 | 0x6b2348 | 0x6b2353 | 3 |
| 2 | 0x6b2354 | 0x6b235f | 3 |
| 3 | 0x6b2360 | 0x6b236b | 3 |
| 4 | 0x6b236c | 0x6b2377 | 3 |
| 5 | 0x6b2378 | 0x6b2383 | 3 |
| 6 | 0x6b2384 | 0x6b238f | 3 |
| 7 | 0x6b2390 | 0x6b2397 | 2 |
| 8 | 0x6b2398 | 0x6b239f | 2 |
| 9 | 0x6b23a0 | 0x6b23ab | 3 |
| 10 | 0x6b23ac | 0x6b23bb | 4 |
| 11 | 0x6b23bc | 0x6b23cb | 4 |
| 12 | 0x6b23cc | 0x6b23db | 4 |
| 13 | 0x6b23dc | 0x6b23eb | 4 |
| 14 | 0x6b23ec | 0x6b23fb | 4 |
| 15 | 0x6b23fc | 0x6b240b | 4 |
| 16 | 0x6b240c | 0x6b2413 | 2 |
| 17 | 0x6b2414 | 0x6b2443 | 12 |
| 18 | 0x6b2444 | 0x6b2453 | 4 |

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
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddGroup["AddGroup"]
    AddGroup_caller["AddGroup"]
    AddGroup_caller --> AddGroup
    Flush_callee["Flush"]
    AddGroup -->|"call"| Flush_callee
    Flush_callee["Flush"]
    AddGroup -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddGroup` | `CPedGroups` | `0x330ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2434` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b243c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949700` | — | — | DATA | No | Yes |
| `0x330cac` | CPedGroups::AddGroup | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d728` | — | — | INDIRECTION | No | Yes |
| `0x8e5380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroups::AddGroup | CPedGroups | WRITE | Yes | Yes |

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

