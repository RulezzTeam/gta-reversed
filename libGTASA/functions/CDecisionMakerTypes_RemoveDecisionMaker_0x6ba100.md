# Function: `RemoveDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypes::RemoveDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba100` |
| **Signature** | `void RemoveDecisionMaker(CDecisionMakerTypes * this, int iDecisionMakerIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x6ba100` .. `0x6ba337` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2949
DWARF DIE: de34f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveDecisionMaker(CDecisionMakerTypes * this, int iDecisionMakerIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba100
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void RemoveDecisionMaker(CDecisionMakerTypes * this, int iDecisionMakerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGroupDecisionMakerType @ 0x31a570 | CPedGroupIntelligence
 * TYPE: StorageType * | StorageType
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CPedPool * | CPedPool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2949
   DWARF DIE: de34f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveDecisionMaker(CDecisionMakerTypes * this, int
   iDecisionMakerIndex) */

void __thiscall
CDecisionMakerTypes::RemoveDecisionMaker(CDecisionMakerTypes *this,int iDecisionMakerIndex)

{
  CPedPool *pCVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  StorageType *pauVar7;
  
  pCVar1 = CPools::ms_pPedPool;
  if (m_bIsActive[iDecisionMakerIndex] != false) {
    if (m_types[iDecisionMakerIndex] == '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
      iVar2 = CPools::ms_pPedPool->m_nSize;
      if (iVar2 != 0) {
        lVar3 = (long)iVar2;
        lVar4 = lVar3 * 0x9c8 + -0x490;
        do {
          lVar3 = lVar3 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
          if (((-1 < (char)pCVar1->m_aFlags[lVar3]) &&
              (pauVar7 = pCVar1->m_aStorage, *pauVar7 + lVar4 != (uint8 *)0x538)) &&
             (lVar5 = *(long *)(*pauVar7 + lVar4), *(int *)(lVar5 + 0x160) == iDecisionMakerIndex))
          {
                    /* Begin: inline void SetPedDecisionMakerType(CPedIntelligence * this, int
                       iType) */
            iVar6 = (int)*(char *)(*(long *)(*pauVar7 + lVar4 + 0x1f0) + 0x32);
            if (iDecisionMakerIndex == 0) {
              *(int *)(lVar5 + 0x164) = iVar6;
            }
            else if (iVar6 == 0) {
              *(int *)(lVar5 + 0x164) = iDecisionMakerIndex;
              *(undefined4 *)(lVar5 + 0x160) = 0;
            }
            else {
              *(int *)(lVar5 + 0x160) = iVar6;
              if (iVar6 == 7) {
                    /* Begin: inline void SetInformRespectedFriends(CPedIntelligence * this, float
                       f, int N) */
                *(undefined8 *)(lVar5 + 0x170) = 0x40a000000000000f;
              }
            }
          }
          iVar2 = iVar2 + -1;
          lVar4 = lVar4 + -0x9c8;
        } while (iVar2 != 0);
      }
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CPedGroup * group@[???]
                       Unresolved local var: int iGroupDecisionMakerIndex@[???]
                       Begin: inline int GetGroupDecisionMakerType(CPedGroupIntelligence * this) */
      if ((CPedGroups::ms_activeGroups[0]) &&
         (CPedGroups::ms_groups[0].m_intelligence.m_iDecisionMaker == iDecisionMakerIndex)) {
        CPedGroupIntelligence::SetGroupDecisionMakerType
                  (&CPedGroups::ms_groups[0].m_intelligence,-1);
      }
      if ((CPedGroups::ms_activeGroups[1] != false) &&
         (CPedGroups::ms_groups[1].m_intelligence.m_iDecisionMaker == iDecisionMakerIndex)) {
        CPedGroupIntelligence::SetGroupDecisionMakerType
                  (&CPedGroups::ms_groups[1].m_intelligence,-1);
      }
      if ((CPedGroups::ms_activeGroups[2] != false) &&
         (CPedGroups::ms_groups[2].m_intelligence.m_iDecisionMaker == iDecisionMakerIndex)) {
        CPedGroupIntelligence::SetGroupDecisionMakerType
                  (&CPedGroups::ms_groups[2].m_intelligence,-1);
      }
      if ((CPedGroups::ms_activeGroups[3] != false) &&
         (CPedGroups::ms_groups[3].m_intelligence.m_iDecisionMaker == iDecisionMakerIndex)) {
        CPedGroupIntelligence::SetGroupDecisionMakerType
                  (&CPedGroups::ms_groups[3].m_intelligence,-1);
      }
      if ((CPedGroups::ms_activeGroups[4] != false) &&
         (CPedGroups::ms_groups[4].m_intelligence.m_iDecisionMaker == iDecisionMakerIndex)) {
        CPedGroupIntelligence::SetGroupDecisionMakerType
                  (&CPedGroups::ms_groups[4].m_intelligence,-1);
      }
      if ((CPedGroups::ms_activeGroups[5] != false) &&
         (CPedGroups::ms_groups[5].m_intelligence.m_iDecisionMaker == iDecisionMakerIndex)) {
        CPedGroupIntelligence::SetGroupDecisionMakerType
                  (&CPedGroups::ms_groups[5].m_intelligence,-1);
      }
      if ((CPedGroups::ms_activeGroups[6] != false) &&
         (CPedGroups::ms_groups[6].m_intelligence.m_iDecisionMaker == iDecisionMakerIndex)) {
        CPedGroupIntelligence::SetGroupDecisionMakerType
                  (&CPedGroups::ms_groups[6].m_intelligence,-1);
      }
      if ((CPedGroups::ms_activeGroups[7] != false) &&
         (CPedGroups::ms_groups[7].m_intelligence.m_iDecisionMaker == iDecisionMakerIndex)) {
        CPedGroupIntelligence::SetGroupDecisionMakerType
                  (&CPedGroups::ms_groups[7].m_intelligence,-1);
      }
    }
    m_bIsActive[iDecisionMakerIndex] = false;
    m_types[iDecisionMakerIndex] = '\0';
    this->m_iNoOfDecisionMakers = this->m_iNoOfDecisionMakers + -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba100` | **COPY** | `(unique, 0x1000023a, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x6ba124` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6ba124` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6ba124` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6ba124` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6ba12c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000142, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6ba12c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x6ba12c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ba130` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6ba130` | **CBRANCH** | `` | `(ram, 0x6ba320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ba13c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000152, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ba13c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x6ba13c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xd8c334, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ba140` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6ba140` | **CBRANCH** | `` | `(ram, 0x6ba268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6ba158` | **CBRANCH** | `` | `(ram, 0x6ba174, 1), (ram, 0xd8c150, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ba160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8a0b0, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 17 | `0x6ba164` | **CBRANCH** | `` | `(ram, 0x6ba174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6ba170` | **CALL** | `` | `(ram, 0x31a570, 8), (unique, 0x100000ca, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x6ba170` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6ba170` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6ba170` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ba170` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6ba174` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6ba178` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c151, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x6ba178` | **CBRANCH** | `` | `(ram, 0x6ba194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6ba180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8a550, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 58 | `0x6ba184` | **CBRANCH** | `` | `(ram, 0x6ba194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6ba190` | **CALL** | `` | `(ram, 0x31a570, 8), (unique, 0x100000da, 8), (const, 0xffffffff, 4)` | Direct function call |
| 60 | `0x6ba190` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6ba190` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6ba190` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ba190` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000d2, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6ba190` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000016a, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6ba194` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6ba198` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c152, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x6ba198` | **CBRANCH** | `` | `(ram, 0x6ba1b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6ba1a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8a9f0, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 100 | `0x6ba1a4` | **CBRANCH** | `` | `(ram, 0x6ba1b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6ba1b0` | **CALL** | `` | `(ram, 0x31a570, 8), (unique, 0x100000ea, 8), (const, 0xffffffff, 4)` | Direct function call |
| 102 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6ba1b0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ba1b0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ba1b0` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6ba1b0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000017a, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6ba1b4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6ba1b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c153, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x6ba1b8` | **CBRANCH** | `` | `(ram, 0x6ba1d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6ba1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8ae90, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 142 | `0x6ba1c4` | **CBRANCH** | `` | `(ram, 0x6ba1d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6ba1d0` | **CALL** | `` | `(ram, 0x31a570, 8), (unique, 0x100000fa, 8), (const, 0xffffffff, 4)` | Direct function call |
| 144 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6ba1d0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6ba1d0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ba1d0` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000f2, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6ba1d0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000018a, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6ba1d4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6ba1d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c154, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 182 | `0x6ba1d8` | **CBRANCH** | `` | `(ram, 0x6ba1f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6ba1e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8b330, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 184 | `0x6ba1e4` | **CBRANCH** | `` | `(ram, 0x6ba1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6ba1f4` | **CALL** | `` | `(ram, 0x31a570, 8), (unique, 0x1000010a, 8), (const, 0xffffffff, 4)` | Direct function call |
| 186 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6ba1f4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ba1f4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6ba1f4` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x6ba1f4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000019a, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6ba1f8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6ba1fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c155, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x6ba1fc` | **CBRANCH** | `` | `(ram, 0x6ba21c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6ba204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8b7d0, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 226 | `0x6ba208` | **CBRANCH** | `` | `(ram, 0x6ba21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6ba218` | **CALL** | `` | `(ram, 0x31a570, 8), (unique, 0x1000011a, 8), (const, 0xffffffff, 4)` | Direct function call |
| 228 | `0x6ba218` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6ba218` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6ba218` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6ba218` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000112, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x6ba218` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100001aa, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6ba21c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6ba220` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c156, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 266 | `0x6ba220` | **CBRANCH** | `` | `(ram, 0x6ba240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6ba228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8bc70, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 268 | `0x6ba22c` | **CBRANCH** | `` | `(ram, 0x6ba240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6ba23c` | **CALL** | `` | `(ram, 0x31a570, 8), (unique, 0x1000012a, 8), (const, 0xffffffff, 4)` | Direct function call |
| 270 | `0x6ba23c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6ba23c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6ba23c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6ba23c` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000122, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6ba23c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100001ba, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6ba240` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6ba244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c157, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x6ba244` | **CBRANCH** | `` | `(ram, 0x6ba30c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6ba24c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8c110, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 310 | `0x6ba250` | **CBRANCH** | `` | `(ram, 0x6ba30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6ba260` | **CALL** | `` | `(ram, 0x31a570, 8), (unique, 0x1000013a, 8), (const, 0xffffffff, 4)` | Direct function call |
| 312 | `0x6ba260` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6ba260` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6ba260` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6ba260` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000132, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6ba260` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100001ca, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6ba264` | **BRANCH** | `` | `(ram, 0x6ba30c, 1)` | Unconditional jump to target address |
| 333 | `0x6ba274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x6ba274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6ba278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x6ba278` | **CBRANCH** | `` | `(ram, 0x6ba30c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 337 | `0x6ba27c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 338 | `0x6ba284` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x100000a4, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 339 | `0x6ba288` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 340 | `0x6ba290` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffb70, 8)` | Integer addition |
| 341 | `0x6ba298` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x6ba298` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6ba298` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6ba298` | **MULTIEQUAL** | `(unique, 0x100000a4, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6ba298` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6ba298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6ba29c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x6ba29c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 365 | `0x6ba2a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000242, 1)` | Signed integer less-than (<) |
| 366 | `0x6ba2a0` | **CBRANCH** | `` | `(ram, 0x6ba2fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 367 | `0x6ba2a0` | **CAST** | `(unique, 0x10000242, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 368 | `0x6ba2a4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 369 | `0x6ba2a4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6ba2a8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6ba2a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000202, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x6ba2ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x538, 8)` | Integer inequality comparison (!=) |
| 373 | `0x6ba2b0` | **CBRANCH** | `` | `(ram, 0x6ba2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x6ba2b4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 375 | `0x6ba2b4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6ba2b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x6ba2b4` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 378 | `0x6ba2b8` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(register, 0x4068, 8), (const, 0x160, 8)` | Integer addition |
| 379 | `0x6ba2b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x6ba2b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 381 | `0x6ba2bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 382 | `0x6ba2c0` | **CBRANCH** | `` | `(ram, 0x6ba2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x6ba2c8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 384 | `0x6ba2c8` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(register, 0x4058, 8), (const, 0x1f0, 8)` | Integer addition |
| 385 | `0x6ba2c8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6ba2c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (unique, 0x10000222, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x6ba2c8` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 388 | `0x6ba2cc` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4070, 8), (const, 0x32, 8)` | Integer addition |
| 389 | `0x6ba2cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 390 | `0x6ba2cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 391 | `0x6ba2d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 392 | `0x6ba2d0` | **CBRANCH** | `` | `(ram, 0x6ba2ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 393 | `0x6ba2d0` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 394 | `0x6ba2d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 395 | `0x6ba2d4` | **CBRANCH** | `` | `(ram, 0x6ba2f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 396 | `0x6ba2d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 397 | `0x6ba2dc` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4068, 8), (const, 0x160, 8)` | Integer addition |
| 398 | `0x6ba2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 399 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6ba2dc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6ba2dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 417 | `0x6ba2e0` | **CBRANCH** | `` | `(ram, 0x6ba2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x6ba2e4` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(register, 0x4068, 8), (const, 0x170, 8)` | Integer addition |
| 419 | `0x6ba2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x40a000000000000f, 8)` | Store value to memory address |
| 420 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6ba2e4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6ba2e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 438 | `0x6ba2e8` | **BRANCH** | `` | `(ram, 0x6ba2fc, 1)` | Unconditional jump to target address |
| 439 | `0x6ba2ec` | **INT_ADD** | `(unique, 0x10000263, 8)` | `(register, 0x4068, 8), (const, 0x164, 8)` | Integer addition |
| 440 | `0x6ba2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 441 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6ba2ec` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6ba2ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 459 | `0x6ba2f0` | **BRANCH** | `` | `(ram, 0x6ba2fc, 1)` | Unconditional jump to target address |
| 460 | `0x6ba2f4` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4068, 8), (const, 0x164, 8)` | Integer addition |
| 461 | `0x6ba2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 462 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6ba2f4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6ba2f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 480 | `0x6ba2f8` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(register, 0x4068, 8), (const, 0x160, 8)` | Integer addition |
| 481 | `0x6ba2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 482 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6ba2f8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6ba2f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 500 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x6ba2fc` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x6ba300` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 518 | `0x6ba304` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 519 | `0x6ba308` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 520 | `0x6ba308` | **CBRANCH** | `` | `(ram, 0x6ba298, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 521 | `0x6ba30c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014a, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x6ba30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 523 | `0x6ba30c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6ba30c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6ba30c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6ba30c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6ba310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015a, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x6ba310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 560 | `0x6ba310` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6ba310` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6ba310` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xd8c334, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6ba314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 579 | `0x6ba314` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6ba318` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 581 | `0x6ba31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 582 | `0x6ba31c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6ba31c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6ba31c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4), (ram, 0xd8a550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4), (ram, 0xd8b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4), (ram, 0xd8c110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6ba320` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6ba334` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 618 | `0x6ba334` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 619 | `0x6ba334` | **COPY** | `(ram, 0xd8a0b0, 4)` | `(ram, 0xd8a0b0, 4)` | Direct copy/assignment of a value |
| 620 | `0x6ba334` | **COPY** | `(ram, 0xd8a550, 4)` | `(ram, 0xd8a550, 4)` | Direct copy/assignment of a value |
| 621 | `0x6ba334` | **COPY** | `(ram, 0xd8a9f0, 4)` | `(ram, 0xd8a9f0, 4)` | Direct copy/assignment of a value |
| 622 | `0x6ba334` | **COPY** | `(ram, 0xd8ae90, 4)` | `(ram, 0xd8ae90, 4)` | Direct copy/assignment of a value |
| 623 | `0x6ba334` | **COPY** | `(ram, 0xd8b330, 4)` | `(ram, 0xd8b330, 4)` | Direct copy/assignment of a value |
| 624 | `0x6ba334` | **COPY** | `(ram, 0xd8b7d0, 4)` | `(ram, 0xd8b7d0, 4)` | Direct copy/assignment of a value |
| 625 | `0x6ba334` | **COPY** | `(ram, 0xd8bc70, 4)` | `(ram, 0xd8bc70, 4)` | Direct copy/assignment of a value |
| 626 | `0x6ba334` | **COPY** | `(ram, 0xd8c110, 4)` | `(ram, 0xd8c110, 4)` | Direct copy/assignment of a value |
| 627 | `0x6ba334` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 628 | `0x6ba334` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 629 | `0x6ba334` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 630 | `0x6ba334` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 631 | `0x6ba334` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 632 | `0x6ba334` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 633 | `0x6ba334` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 634 | `0x6ba334` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar7 | (register, 0x4070, 8) | ? | — | 384 | 1829 | 1445 |
| this | (register, 0x4000, 8) | ? | — | 1822 | 1823 | 1 |
| lVar3 | (unique, 0x100000a4, 8) | ? | — | 364 | 1130 | 766 |
| lVar3 | (register, 0x4050, 8) | ? | — | 364 | 1130 | 766 |
| lVar3 | (register, 0x4058, 8) | ? | — | 362 | 1130 | 768 |
| lVar4 | (register, 0x4058, 8) | ? | — | 458 | 1828 | 1370 |
| lVar4 | (register, 0x4058, 8) | ? | — | 367 | 959 | 592 |
| lVar4 | (register, 0x4058, 8) | ? | — | 458 | 959 | 501 |
| iDecisionMakerIndex | (register, 0x4008, 4) | ? | — | 77 | 1834 | 1757 |
| lVar5 | (register, 0x4068, 8) | ? | — | 407 | 466 | 59 |
| iVar6 | (register, 0x4070, 4) | ? | — | 436 | 1120 | 684 |
| pCVar1 | (unique, 0x1000023a, 8) | ? | — | 1820 | 1835 | 15 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 358 | 1113 | 755 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 456 | 1113 | 657 |
| iVar2 | (register, 0x4048, 4) | ? | — | 456 | 1113 | 657 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionMakerTypes * | 1 |
| iDecisionMakerIndex | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x100000a4, 8) | 0x6ba298 | INT_ADD@0x6ba284 |
| lVar4 | (register, 0x4058, 8) | 0x6ba298 | PTRADD@0x6ba2a8, PTRADD@0x6ba2b4, INT_ADD@0x6ba2c8, INT_ADD@0x6ba304 |
| iVar2 | (register, 0x4048, 4) | 0x6ba298 | INT_ADD@0x6ba300 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 62

## Decompiler AST

Nodes: 1311 | Edges: 1310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba100 | — |
| block_1 | BlockNode | B1 | 0x6ba134 | — |
| block_2 | BlockNode | B2 | 0x6ba268 | — |
| block_3 | BlockNode | B3 | 0x6ba27c | — |
| block_4 | BlockNode | B4 | 0x6ba298 | — |
| block_5 | BlockNode | B5 | 0x6ba2a4 | — |
| block_6 | BlockNode | B6 | 0x6ba2b4 | — |
| block_7 | BlockNode | B7 | 0x6ba2c4 | — |
| block_8 | BlockNode | B8 | 0x6ba2ec | — |
| block_9 | BlockNode | B9 | 0x6ba2d4 | — |
| block_10 | BlockNode | B10 | 0x6ba2f4 | — |
| block_11 | BlockNode | B11 | 0x6ba2d8 | — |
| block_12 | BlockNode | B12 | 0x6ba2e4 | — |
| block_13 | BlockNode | B13 | 0x6ba2fc | — |
| block_14 | BlockNode | B14 | 0x6ba144 | — |
| block_15 | BlockNode | B15 | 0x6ba15c | — |
| block_16 | BlockNode | B16 | 0x6ba168 | — |
| block_17 | BlockNode | B17 | 0x6ba174 | — |
| block_18 | BlockNode | B18 | 0x6ba17c | — |
| block_19 | BlockNode | B19 | 0x6ba188 | — |
| block_20 | BlockNode | B20 | 0x6ba194 | — |
| block_21 | BlockNode | B21 | 0x6ba19c | — |
| block_22 | BlockNode | B22 | 0x6ba1a8 | — |
| block_23 | BlockNode | B23 | 0x6ba1b4 | — |
| block_24 | BlockNode | B24 | 0x6ba1bc | — |
| block_25 | BlockNode | B25 | 0x6ba1c8 | — |
| block_26 | BlockNode | B26 | 0x6ba1d4 | — |
| block_27 | BlockNode | B27 | 0x6ba1dc | — |
| block_28 | BlockNode | B28 | 0x6ba1e8 | — |
| block_29 | BlockNode | B29 | 0x6ba1f8 | — |
| block_30 | BlockNode | B30 | 0x6ba200 | — |
| block_31 | BlockNode | B31 | 0x6ba20c | — |
| block_32 | BlockNode | B32 | 0x6ba21c | — |
| block_33 | BlockNode | B33 | 0x6ba224 | — |
| block_34 | BlockNode | B34 | 0x6ba230 | — |
| block_35 | BlockNode | B35 | 0x6ba240 | — |
| block_36 | BlockNode | B36 | 0x6ba248 | — |
| block_37 | BlockNode | B37 | 0x6ba254 | — |
| block_38 | BlockNode | B38 | 0x6ba30c | — |
| block_39 | BlockNode | B39 | 0x6ba320 | — |
| stmt_0 | StmtNode | assignment | 0x6ba100 | 0 |
| expr_1 | ExprNode | (unique, 0x1000023a, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ba124 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba124 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ba124 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ba124 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ba12c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000142, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x6ba12c | 6 |
| expr_13 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ba12c | 7 |
| expr_15 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ba130 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6ba130 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ba320, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ba13c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000152, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x6ba13c | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ba13c | 12 |
| expr_25 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xd8c334, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ba140 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6ba140 | 14 |
| expr_29 | ExprNode | None (ram, 0x6ba268, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6ba158 | 15 |
| expr_31 | ExprNode | None (ram, 0x6ba174, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ba160 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xd8a0b0, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6ba164 | 17 |
| expr_35 | ExprNode | None (ram, 0x6ba174, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6ba170 | 18 |
| expr_37 | ExprNode | None (ram, 0x31a570, 8), (unique, 0x100000ca, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ba170 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ba170 | 20 |
| expr_41 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0x5d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ba170 | 21 |
| expr_43 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0x5d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ba170 | 22 |
| expr_45 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ba170 | 23 |
| expr_47 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ba170 | 24 |
| expr_49 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ba170 | 25 |
| expr_51 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ba170 | 26 |
| expr_53 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ba170 | 27 |
| expr_55 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ba170 | 28 |
| expr_57 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ba170 | 29 |
| expr_59 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ba170 | 30 |
| expr_61 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ba170 | 31 |
| expr_63 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ba170 | 32 |
| expr_65 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ba170 | 33 |
| expr_67 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ba170 | 34 |
| expr_69 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ba170 | 35 |
| expr_71 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ba170 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ba170 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ba174 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ba174 | 39 |
| expr_79 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ba174 | 40 |
| expr_81 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ba174 | 41 |
| expr_83 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ba174 | 42 |
| expr_85 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ba174 | 43 |
| expr_87 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ba174 | 44 |
| expr_89 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ba174 | 45 |
| expr_91 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ba174 | 46 |
| expr_93 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ba174 | 47 |
| expr_95 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ba174 | 48 |
| expr_97 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ba174 | 49 |
| expr_99 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ba174 | 50 |
| expr_101 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ba174 | 51 |
| expr_103 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ba174 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ba174 | 53 |
| expr_107 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ba174 | 54 |
| expr_109 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ba178 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c151, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x6ba178 | 56 |
| expr_113 | ExprNode | None (ram, 0x6ba194, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ba180 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (ram, 0xd8a550, 4), (register, 0x4008, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6ba184 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ba194, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6ba190 | 59 |
| expr_119 | ExprNode | None (ram, 0x31a570, 8), (unique, 0x100000da, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ba190 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ba190 | 61 |
| expr_123 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0x7a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ba190 | 62 |
| expr_125 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0x7a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ba190 | 63 |
| expr_127 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0x7a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ba190 | 64 |
| expr_129 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ba190 | 65 |
| expr_131 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ba190 | 66 |
| expr_133 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ba190 | 67 |
| expr_135 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ba190 | 68 |
| expr_137 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ba190 | 69 |
| expr_139 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ba190 | 70 |
| expr_141 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x7a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ba190 | 71 |
| expr_143 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ba190 | 72 |
| expr_145 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ba190 | 73 |
| expr_147 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x7a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ba190 | 74 |
| expr_149 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ba190 | 75 |
| expr_151 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x7a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ba190 | 76 |
| expr_153 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x7a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ba190 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ba190 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000d2, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_158 | StmtNode | assignment | 0x6ba190 | 79 |
| expr_159 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000016a, 8), (const, 0x60, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ba194 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ba194 | 81 |
| expr_163 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ba194 | 82 |
| expr_165 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ba194 | 83 |
| expr_167 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ba194 | 84 |
| expr_169 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ba194 | 85 |
| expr_171 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ba194 | 86 |
| expr_173 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ba194 | 87 |
| expr_175 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ba194 | 88 |
| expr_177 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ba194 | 89 |
| expr_179 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ba194 | 90 |
| expr_181 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ba194 | 91 |
| expr_183 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ba194 | 92 |
| expr_185 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ba194 | 93 |
| expr_187 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ba194 | 94 |
| expr_189 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ba194 | 95 |
| expr_191 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ba194 | 96 |
| expr_193 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ba198 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c152, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x6ba198 | 98 |
| expr_197 | ExprNode | None (ram, 0x6ba1b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ba1a0 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (ram, 0xd8a9f0, 4), (register, 0x4008, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6ba1a4 | 100 |
| expr_201 | ExprNode | None (ram, 0x6ba1b4, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | call | 0x6ba1b0 | 101 |
| expr_203 | ExprNode | None (ram, 0x31a570, 8), (unique, 0x100000ea, 8), (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ba1b0 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x97, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ba1b0 | 103 |
| expr_207 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0x97, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ba1b0 | 104 |
| expr_209 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0x97, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ba1b0 | 105 |
| expr_211 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0x97, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ba1b0 | 106 |
| expr_213 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0x97, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ba1b0 | 107 |
| expr_215 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0x97, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ba1b0 | 108 |
| expr_217 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0x97, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ba1b0 | 109 |
| expr_219 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0x97, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ba1b0 | 110 |
| expr_221 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0x97, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ba1b0 | 111 |
| expr_223 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x97, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ba1b0 | 112 |
| expr_225 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x97, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ba1b0 | 113 |
| expr_227 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x97, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ba1b0 | 114 |
| expr_229 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x97, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ba1b0 | 115 |
| expr_231 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x97, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ba1b0 | 116 |
| expr_233 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x97, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ba1b0 | 117 |
| expr_235 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x97, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ba1b0 | 118 |
| expr_237 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x97, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ba1b0 | 119 |
| expr_239 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ba1b0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x6ba1b0 | 121 |
| expr_243 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000017a, 8), (const, 0x60, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ba1b4 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ba1b4 | 123 |
| expr_247 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ba1b4 | 124 |
| expr_249 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ba1b4 | 125 |
| expr_251 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ba1b4 | 126 |
| expr_253 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ba1b4 | 127 |
| expr_255 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ba1b4 | 128 |
| expr_257 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ba1b4 | 129 |
| expr_259 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ba1b4 | 130 |
| expr_261 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ba1b4 | 131 |
| expr_263 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ba1b4 | 132 |
| expr_265 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ba1b4 | 133 |
| expr_267 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ba1b4 | 134 |
| expr_269 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ba1b4 | 135 |
| expr_271 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ba1b4 | 136 |
| expr_273 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ba1b4 | 137 |
| expr_275 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ba1b4 | 138 |
| expr_277 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ba1b8 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c153, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x6ba1b8 | 140 |
| expr_281 | ExprNode | None (ram, 0x6ba1d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ba1c0 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (ram, 0xd8ae90, 4), (register, 0x4008, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6ba1c4 | 142 |
| expr_285 | ExprNode | None (ram, 0x6ba1d4, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | call | 0x6ba1d0 | 143 |
| expr_287 | ExprNode | None (ram, 0x31a570, 8), (unique, 0x100000fa, 8), (const, 0xffffffff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ba1d0 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ba1d0 | 145 |
| expr_291 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0xb4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ba1d0 | 146 |
| expr_293 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0xb4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ba1d0 | 147 |
| expr_295 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0xb4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ba1d0 | 148 |
| expr_297 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0xb4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ba1d0 | 149 |
| expr_299 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0xb4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ba1d0 | 150 |
| expr_301 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0xb4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ba1d0 | 151 |
| expr_303 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0xb4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ba1d0 | 152 |
| expr_305 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0xb4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ba1d0 | 153 |
| expr_307 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xb4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ba1d0 | 154 |
| expr_309 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xb4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ba1d0 | 155 |
| expr_311 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xb4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ba1d0 | 156 |
| expr_313 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xb4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ba1d0 | 157 |
| expr_315 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xb4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ba1d0 | 158 |
| expr_317 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xb4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ba1d0 | 159 |
| expr_319 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xb4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ba1d0 | 160 |
| expr_321 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xb4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ba1d0 | 161 |
| expr_323 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ba1d0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000f2, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_326 | StmtNode | assignment | 0x6ba1d0 | 163 |
| expr_327 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000018a, 8), (const, 0x60, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ba1d4 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ba1d4 | 165 |
| expr_331 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ba1d4 | 166 |
| expr_333 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ba1d4 | 167 |
| expr_335 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ba1d4 | 168 |
| expr_337 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ba1d4 | 169 |
| expr_339 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ba1d4 | 170 |
| expr_341 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ba1d4 | 171 |
| expr_343 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ba1d4 | 172 |
| expr_345 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ba1d4 | 173 |
| expr_347 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ba1d4 | 174 |
| expr_349 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ba1d4 | 175 |
| expr_351 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ba1d4 | 176 |
| expr_353 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ba1d4 | 177 |
| expr_355 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ba1d4 | 178 |
| expr_357 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ba1d4 | 179 |
| expr_359 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ba1d4 | 180 |
| expr_361 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ba1d8 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c154, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x6ba1d8 | 182 |
| expr_365 | ExprNode | None (ram, 0x6ba1f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ba1e0 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (ram, 0xd8b330, 4), (register, 0x4008, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x6ba1e4 | 184 |
| expr_369 | ExprNode | None (ram, 0x6ba1f8, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | call | 0x6ba1f4 | 185 |
| expr_371 | ExprNode | None (ram, 0x31a570, 8), (unique, 0x1000010a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ba1f4 | 186 |
| expr_373 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ba1f4 | 187 |
| expr_375 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (const, 0xd2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ba1f4 | 188 |
| expr_377 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (const, 0xd2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ba1f4 | 189 |
| expr_379 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (const, 0xd2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ba1f4 | 190 |
| expr_381 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (const, 0xd2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ba1f4 | 191 |
| expr_383 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (const, 0xd2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ba1f4 | 192 |
| expr_385 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (const, 0xd2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ba1f4 | 193 |
| expr_387 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (const, 0xd2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ba1f4 | 194 |
| expr_389 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (const, 0xd2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ba1f4 | 195 |
| expr_391 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xd2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ba1f4 | 196 |
| expr_393 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xd2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ba1f4 | 197 |
| expr_395 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xd2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ba1f4 | 198 |
| expr_397 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xd2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ba1f4 | 199 |
| expr_399 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xd2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ba1f4 | 200 |
| expr_401 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xd2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ba1f4 | 201 |
| expr_403 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xd2, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ba1f4 | 202 |
| expr_405 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xd2, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ba1f4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ba1f4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000102, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_410 | StmtNode | assignment | 0x6ba1f4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000019a, 8), (const, 0x60, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ba1f8 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ba1f8 | 207 |
| expr_415 | ExprNode | (ram, 0xd8a0b0, 4) (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ba1f8 | 208 |
| expr_417 | ExprNode | (ram, 0xd8a550, 4) (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ba1f8 | 209 |
| expr_419 | ExprNode | (ram, 0xd8a9f0, 4) (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ba1f8 | 210 |
| expr_421 | ExprNode | (ram, 0xd8ae90, 4) (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ba1f8 | 211 |
| expr_423 | ExprNode | (ram, 0xd8b330, 4) (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ba1f8 | 212 |
| expr_425 | ExprNode | (ram, 0xd8b7d0, 4) (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6ba1f8 | 213 |
| expr_427 | ExprNode | (ram, 0xd8bc70, 4) (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ba1f8 | 214 |
| expr_429 | ExprNode | (ram, 0xd8c110, 4) (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ba1f8 | 215 |
| expr_431 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ba1f8 | 216 |
| expr_433 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ba1f8 | 217 |
| expr_435 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ba1f8 | 218 |
| expr_437 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ba1f8 | 219 |
| expr_439 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ba1f8 | 220 |
| expr_441 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ba1f8 | 221 |
| expr_443 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ba1f8 | 222 |
| expr_445 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ba1fc | 223 |
| expr_447 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c155, 1), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x6ba1fc | 224 |
| expr_449 | ExprNode | None (ram, 0x6ba21c, 1), (unique, 0x31500, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ba204 | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (ram, 0xd8b7d0, 4), (register, 0x4008, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x6ba208 | 226 |
| expr_453 | ExprNode | None (ram, 0x6ba21c, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | call | 0x6ba218 | 227 |
| expr_455 | ExprNode | None (ram, 0x31a570, 8), (unique, 0x1000011a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ba218 | 228 |
| expr_457 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ba218 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba100 | (unique, 0x1000023a, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x1000023a, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x6ba124 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x6ba124 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x6ba124 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x6ba124 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x6ba12c | (unique, 0xe300, 8) = ptradd((unique, 0x10000142, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000142, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 6 | 0x6ba12c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x6ba12c | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 8 | 0x6ba130 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6ba130 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba320, 1) |  | (ram, 0x6ba320, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6ba13c | (unique, 0xe300, 8) = ptradd((unique, 0x10000152, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000152, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6ba13c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x6ba13c | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c334, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xd8c334, 8) | inferred |
| 13 | 0x6ba140 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6ba140 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba268, 1) |  | (ram, 0x6ba268, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x6ba158 | if ((ram, 0xd8c150, 1)) goto (ram, 0x6ba174, 1) |  | (ram, 0x6ba174, 1), (ram, 0xd8c150, 1) | inferred |
| 16 | 0x6ba160 | (register, 0x108, 1) = int_equal((ram, 0xd8a0b0, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xd8a0b0, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x6ba164 | if ((register, 0x108, 1)) goto (ram, 0x6ba174, 1) |  | (ram, 0x6ba174, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6ba170 | (ram, 0x31a570, 8)((unique, 0x100000ca, 8), (const, 0xffffffff, 4)) |  | (ram, 0x31a570, 8), (unique, 0x100000ca, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x6ba170 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5d, 4) | inferred |
| 20 | 0x6ba170 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x5d, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x5d, 4) | inferred |
| 21 | 0x6ba170 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x5d, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x5d, 4) | inferred |
| 22 | 0x6ba170 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x5d, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x5d, 4) | inferred |
| 23 | 0x6ba170 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x5d, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x5d, 4) | inferred |
| 24 | 0x6ba170 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x5d, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x5d, 4) | inferred |
| 25 | 0x6ba170 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x5d, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x5d, 4) | inferred |
| 26 | 0x6ba170 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x5d, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x5d, 4) | inferred |
| 27 | 0x6ba170 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x5d, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x5d, 4) | inferred |
| 28 | 0x6ba170 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x5d, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x5d, 4) | inferred |
| 29 | 0x6ba170 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x5d, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x5d, 4) | inferred |
| 30 | 0x6ba170 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x5d, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x5d, 4) | inferred |
| 31 | 0x6ba170 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x5d, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x5d, 4) | inferred |
| 32 | 0x6ba170 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x5d, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x5d, 4) | inferred |
| 33 | 0x6ba170 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x5d, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x5d, 4) | inferred |
| 34 | 0x6ba170 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x5d, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x5d, 4) | inferred |
| 35 | 0x6ba170 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x5d, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x5d, 4) | inferred |
| 36 | 0x6ba170 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 37 | 0x6ba170 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x60, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x60, 8) | inferred |
| 38 | 0x6ba174 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 39 | 0x6ba174 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 40 | 0x6ba174 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 41 | 0x6ba174 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 42 | 0x6ba174 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 43 | 0x6ba174 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 44 | 0x6ba174 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 45 | 0x6ba174 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 46 | 0x6ba174 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 47 | 0x6ba174 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 48 | 0x6ba174 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 49 | 0x6ba174 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 50 | 0x6ba174 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 51 | 0x6ba174 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 52 | 0x6ba174 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 53 | 0x6ba174 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 54 | 0x6ba174 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 55 | 0x6ba178 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c151, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c151, 1), (const, 0x0, 1) | inferred |
| 56 | 0x6ba178 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba194, 1) |  | (ram, 0x6ba194, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x6ba180 | (register, 0x108, 1) = int_equal((ram, 0xd8a550, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xd8a550, 4), (register, 0x4008, 4) | inferred |
| 58 | 0x6ba184 | if ((register, 0x108, 1)) goto (ram, 0x6ba194, 1) |  | (ram, 0x6ba194, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6ba190 | (ram, 0x31a570, 8)((unique, 0x100000da, 8), (const, 0xffffffff, 4)) |  | (ram, 0x31a570, 8), (unique, 0x100000da, 8), (const, 0xffffffff, 4) | inferred |
| 60 | 0x6ba190 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7a, 4) | inferred |
| 61 | 0x6ba190 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x7a, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x7a, 4) | inferred |
| 62 | 0x6ba190 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x7a, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x7a, 4) | inferred |
| 63 | 0x6ba190 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x7a, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x7a, 4) | inferred |
| 64 | 0x6ba190 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x7a, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x7a, 4) | inferred |
| 65 | 0x6ba190 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x7a, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x7a, 4) | inferred |
| 66 | 0x6ba190 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x7a, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x7a, 4) | inferred |
| 67 | 0x6ba190 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x7a, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x7a, 4) | inferred |
| 68 | 0x6ba190 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x7a, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x7a, 4) | inferred |
| 69 | 0x6ba190 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x7a, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x7a, 4) | inferred |
| 70 | 0x6ba190 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x7a, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x7a, 4) | inferred |
| 71 | 0x6ba190 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x7a, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x7a, 4) | inferred |
| 72 | 0x6ba190 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x7a, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x7a, 4) | inferred |
| 73 | 0x6ba190 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x7a, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x7a, 4) | inferred |
| 74 | 0x6ba190 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x7a, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x7a, 4) | inferred |
| 75 | 0x6ba190 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x7a, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x7a, 4) | inferred |
| 76 | 0x6ba190 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x7a, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x7a, 4) | inferred |
| 77 | 0x6ba190 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 78 | 0x6ba190 | (unique, 0x1000016a, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000d2, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 79 | 0x6ba190 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x60, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000016a, 8), (const, 0x60, 8) | inferred |
| 80 | 0x6ba194 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 81 | 0x6ba194 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 82 | 0x6ba194 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 83 | 0x6ba194 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 84 | 0x6ba194 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 85 | 0x6ba194 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 86 | 0x6ba194 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 87 | 0x6ba194 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 88 | 0x6ba194 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 89 | 0x6ba194 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 90 | 0x6ba194 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 91 | 0x6ba194 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 92 | 0x6ba194 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 93 | 0x6ba194 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 94 | 0x6ba194 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 95 | 0x6ba194 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 96 | 0x6ba194 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 97 | 0x6ba198 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c152, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c152, 1), (const, 0x0, 1) | inferred |
| 98 | 0x6ba198 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba1b4, 1) |  | (ram, 0x6ba1b4, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x6ba1a0 | (register, 0x108, 1) = int_equal((ram, 0xd8a9f0, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xd8a9f0, 4), (register, 0x4008, 4) | inferred |
| 100 | 0x6ba1a4 | if ((register, 0x108, 1)) goto (ram, 0x6ba1b4, 1) |  | (ram, 0x6ba1b4, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6ba1b0 | (ram, 0x31a570, 8)((unique, 0x100000ea, 8), (const, 0xffffffff, 4)) |  | (ram, 0x31a570, 8), (unique, 0x100000ea, 8), (const, 0xffffffff, 4) | inferred |
| 102 | 0x6ba1b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x97, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x97, 4) | inferred |
| 103 | 0x6ba1b0 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x97, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x97, 4) | inferred |
| 104 | 0x6ba1b0 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x97, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x97, 4) | inferred |
| 105 | 0x6ba1b0 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x97, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x97, 4) | inferred |
| 106 | 0x6ba1b0 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x97, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x97, 4) | inferred |
| 107 | 0x6ba1b0 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x97, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x97, 4) | inferred |
| 108 | 0x6ba1b0 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x97, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x97, 4) | inferred |
| 109 | 0x6ba1b0 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x97, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x97, 4) | inferred |
| 110 | 0x6ba1b0 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x97, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x97, 4) | inferred |
| 111 | 0x6ba1b0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x97, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x97, 4) | inferred |
| 112 | 0x6ba1b0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x97, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x97, 4) | inferred |
| 113 | 0x6ba1b0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x97, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x97, 4) | inferred |
| 114 | 0x6ba1b0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x97, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x97, 4) | inferred |
| 115 | 0x6ba1b0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x97, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x97, 4) | inferred |
| 116 | 0x6ba1b0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x97, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x97, 4) | inferred |
| 117 | 0x6ba1b0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x97, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x97, 4) | inferred |
| 118 | 0x6ba1b0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x97, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x97, 4) | inferred |
| 119 | 0x6ba1b0 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 120 | 0x6ba1b0 | (unique, 0x1000017a, 8) = ptradd((unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 121 | 0x6ba1b0 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x60, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000017a, 8), (const, 0x60, 8) | inferred |
| 122 | 0x6ba1b4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 123 | 0x6ba1b4 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 124 | 0x6ba1b4 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 125 | 0x6ba1b4 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 126 | 0x6ba1b4 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 127 | 0x6ba1b4 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 128 | 0x6ba1b4 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 129 | 0x6ba1b4 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 130 | 0x6ba1b4 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 131 | 0x6ba1b4 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 132 | 0x6ba1b4 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 133 | 0x6ba1b4 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 134 | 0x6ba1b4 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 135 | 0x6ba1b4 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 136 | 0x6ba1b4 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 137 | 0x6ba1b4 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 138 | 0x6ba1b4 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 139 | 0x6ba1b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c153, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c153, 1), (const, 0x0, 1) | inferred |
| 140 | 0x6ba1b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba1d4, 1) |  | (ram, 0x6ba1d4, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x6ba1c0 | (register, 0x108, 1) = int_equal((ram, 0xd8ae90, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xd8ae90, 4), (register, 0x4008, 4) | inferred |
| 142 | 0x6ba1c4 | if ((register, 0x108, 1)) goto (ram, 0x6ba1d4, 1) |  | (ram, 0x6ba1d4, 1), (register, 0x108, 1) | inferred |
| 143 | 0x6ba1d0 | (ram, 0x31a570, 8)((unique, 0x100000fa, 8), (const, 0xffffffff, 4)) |  | (ram, 0x31a570, 8), (unique, 0x100000fa, 8), (const, 0xffffffff, 4) | inferred |
| 144 | 0x6ba1d0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | inferred |
| 145 | 0x6ba1d0 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0xb4, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0xb4, 4) | inferred |
| 146 | 0x6ba1d0 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0xb4, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0xb4, 4) | inferred |
| 147 | 0x6ba1d0 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0xb4, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0xb4, 4) | inferred |
| 148 | 0x6ba1d0 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0xb4, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0xb4, 4) | inferred |
| 149 | 0x6ba1d0 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0xb4, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0xb4, 4) | inferred |
| 150 | 0x6ba1d0 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0xb4, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0xb4, 4) | inferred |
| 151 | 0x6ba1d0 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0xb4, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0xb4, 4) | inferred |
| 152 | 0x6ba1d0 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0xb4, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0xb4, 4) | inferred |
| 153 | 0x6ba1d0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xb4, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xb4, 4) | inferred |
| 154 | 0x6ba1d0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xb4, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xb4, 4) | inferred |
| 155 | 0x6ba1d0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xb4, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xb4, 4) | inferred |
| 156 | 0x6ba1d0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xb4, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xb4, 4) | inferred |
| 157 | 0x6ba1d0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xb4, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xb4, 4) | inferred |
| 158 | 0x6ba1d0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xb4, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xb4, 4) | inferred |
| 159 | 0x6ba1d0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xb4, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xb4, 4) | inferred |
| 160 | 0x6ba1d0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xb4, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xb4, 4) | inferred |
| 161 | 0x6ba1d0 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 162 | 0x6ba1d0 | (unique, 0x1000018a, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000f2, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 163 | 0x6ba1d0 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x60, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000018a, 8), (const, 0x60, 8) | inferred |
| 164 | 0x6ba1d4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 165 | 0x6ba1d4 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 166 | 0x6ba1d4 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 167 | 0x6ba1d4 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 168 | 0x6ba1d4 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 169 | 0x6ba1d4 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 170 | 0x6ba1d4 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 171 | 0x6ba1d4 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 172 | 0x6ba1d4 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 173 | 0x6ba1d4 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 174 | 0x6ba1d4 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 175 | 0x6ba1d4 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 176 | 0x6ba1d4 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 177 | 0x6ba1d4 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 178 | 0x6ba1d4 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 179 | 0x6ba1d4 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 180 | 0x6ba1d4 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 181 | 0x6ba1d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c154, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c154, 1), (const, 0x0, 1) | inferred |
| 182 | 0x6ba1d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba1f8, 1) |  | (ram, 0x6ba1f8, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x6ba1e0 | (register, 0x108, 1) = int_equal((ram, 0xd8b330, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xd8b330, 4), (register, 0x4008, 4) | inferred |
| 184 | 0x6ba1e4 | if ((register, 0x108, 1)) goto (ram, 0x6ba1f8, 1) |  | (ram, 0x6ba1f8, 1), (register, 0x108, 1) | inferred |
| 185 | 0x6ba1f4 | (ram, 0x31a570, 8)((unique, 0x1000010a, 8), (const, 0xffffffff, 4)) |  | (ram, 0x31a570, 8), (unique, 0x1000010a, 8), (const, 0xffffffff, 4) | inferred |
| 186 | 0x6ba1f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd2, 4) | inferred |
| 187 | 0x6ba1f4 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0xd2, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0xd2, 4) | inferred |
| 188 | 0x6ba1f4 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0xd2, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0xd2, 4) | inferred |
| 189 | 0x6ba1f4 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0xd2, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0xd2, 4) | inferred |
| 190 | 0x6ba1f4 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0xd2, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0xd2, 4) | inferred |
| 191 | 0x6ba1f4 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0xd2, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0xd2, 4) | inferred |
| 192 | 0x6ba1f4 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0xd2, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0xd2, 4) | inferred |
| 193 | 0x6ba1f4 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0xd2, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0xd2, 4) | inferred |
| 194 | 0x6ba1f4 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0xd2, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0xd2, 4) | inferred |
| 195 | 0x6ba1f4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xd2, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xd2, 4) | inferred |
| 196 | 0x6ba1f4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xd2, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xd2, 4) | inferred |
| 197 | 0x6ba1f4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xd2, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xd2, 4) | inferred |
| 198 | 0x6ba1f4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xd2, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xd2, 4) | inferred |
| 199 | 0x6ba1f4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xd2, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xd2, 4) | inferred |
| 200 | 0x6ba1f4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xd2, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xd2, 4) | inferred |
| 201 | 0x6ba1f4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xd2, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xd2, 4) | inferred |
| 202 | 0x6ba1f4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xd2, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xd2, 4) | inferred |
| 203 | 0x6ba1f4 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 204 | 0x6ba1f4 | (unique, 0x1000019a, 8) = ptradd((unique, 0x10000102, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000102, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 205 | 0x6ba1f4 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x60, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000019a, 8), (const, 0x60, 8) | inferred |
| 206 | 0x6ba1f8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 207 | 0x6ba1f8 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 208 | 0x6ba1f8 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 209 | 0x6ba1f8 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 210 | 0x6ba1f8 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 211 | 0x6ba1f8 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 212 | 0x6ba1f8 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 213 | 0x6ba1f8 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 214 | 0x6ba1f8 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 215 | 0x6ba1f8 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 216 | 0x6ba1f8 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 217 | 0x6ba1f8 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 218 | 0x6ba1f8 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 219 | 0x6ba1f8 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 220 | 0x6ba1f8 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 221 | 0x6ba1f8 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 222 | 0x6ba1f8 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 223 | 0x6ba1fc | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c155, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c155, 1), (const, 0x0, 1) | inferred |
| 224 | 0x6ba1fc | if ((unique, 0x31500, 1)) goto (ram, 0x6ba21c, 1) |  | (ram, 0x6ba21c, 1), (unique, 0x31500, 1) | inferred |
| 225 | 0x6ba204 | (register, 0x108, 1) = int_equal((ram, 0xd8b7d0, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xd8b7d0, 4), (register, 0x4008, 4) | inferred |
| 226 | 0x6ba208 | if ((register, 0x108, 1)) goto (ram, 0x6ba21c, 1) |  | (ram, 0x6ba21c, 1), (register, 0x108, 1) | inferred |
| 227 | 0x6ba218 | (ram, 0x31a570, 8)((unique, 0x1000011a, 8), (const, 0xffffffff, 4)) |  | (ram, 0x31a570, 8), (unique, 0x1000011a, 8), (const, 0xffffffff, 4) | inferred |
| 228 | 0x6ba218 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf0, 4) | inferred |
| 229 | 0x6ba218 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0xf0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0xf0, 4) | inferred |
| 230 | 0x6ba218 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0xf0, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0xf0, 4) | inferred |
| 231 | 0x6ba218 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0xf0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0xf0, 4) | inferred |
| 232 | 0x6ba218 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0xf0, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0xf0, 4) | inferred |
| 233 | 0x6ba218 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0xf0, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0xf0, 4) | inferred |
| 234 | 0x6ba218 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0xf0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0xf0, 4) | inferred |
| 235 | 0x6ba218 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0xf0, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0xf0, 4) | inferred |
| 236 | 0x6ba218 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0xf0, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0xf0, 4) | inferred |
| 237 | 0x6ba218 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xf0, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xf0, 4) | inferred |
| 238 | 0x6ba218 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xf0, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xf0, 4) | inferred |
| 239 | 0x6ba218 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xf0, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xf0, 4) | inferred |
| 240 | 0x6ba218 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xf0, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xf0, 4) | inferred |
| 241 | 0x6ba218 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xf0, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xf0, 4) | inferred |
| 242 | 0x6ba218 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xf0, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xf0, 4) | inferred |
| 243 | 0x6ba218 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xf0, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xf0, 4) | inferred |
| 244 | 0x6ba218 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xf0, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xf0, 4) | inferred |
| 245 | 0x6ba218 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 246 | 0x6ba218 | (unique, 0x100001aa, 8) = ptradd((unique, 0x10000112, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000112, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 247 | 0x6ba218 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x60, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100001aa, 8), (const, 0x60, 8) | inferred |
| 248 | 0x6ba21c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 249 | 0x6ba21c | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 250 | 0x6ba21c | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 251 | 0x6ba21c | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 252 | 0x6ba21c | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 253 | 0x6ba21c | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 254 | 0x6ba21c | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 255 | 0x6ba21c | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 256 | 0x6ba21c | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 257 | 0x6ba21c | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 258 | 0x6ba21c | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 259 | 0x6ba21c | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 260 | 0x6ba21c | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 261 | 0x6ba21c | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 262 | 0x6ba21c | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 263 | 0x6ba21c | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 264 | 0x6ba21c | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 265 | 0x6ba220 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c156, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c156, 1), (const, 0x0, 1) | inferred |
| 266 | 0x6ba220 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba240, 1) |  | (ram, 0x6ba240, 1), (unique, 0x31500, 1) | inferred |
| 267 | 0x6ba228 | (register, 0x108, 1) = int_equal((ram, 0xd8bc70, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xd8bc70, 4), (register, 0x4008, 4) | inferred |
| 268 | 0x6ba22c | if ((register, 0x108, 1)) goto (ram, 0x6ba240, 1) |  | (ram, 0x6ba240, 1), (register, 0x108, 1) | inferred |
| 269 | 0x6ba23c | (ram, 0x31a570, 8)((unique, 0x1000012a, 8), (const, 0xffffffff, 4)) |  | (ram, 0x31a570, 8), (unique, 0x1000012a, 8), (const, 0xffffffff, 4) | inferred |
| 270 | 0x6ba23c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10e, 4) | inferred |
| 271 | 0x6ba23c | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x10e, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x10e, 4) | inferred |
| 272 | 0x6ba23c | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x10e, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x10e, 4) | inferred |
| 273 | 0x6ba23c | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x10e, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x10e, 4) | inferred |
| 274 | 0x6ba23c | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x10e, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x10e, 4) | inferred |
| 275 | 0x6ba23c | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x10e, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x10e, 4) | inferred |
| 276 | 0x6ba23c | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x10e, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x10e, 4) | inferred |
| 277 | 0x6ba23c | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x10e, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x10e, 4) | inferred |
| 278 | 0x6ba23c | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x10e, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x10e, 4) | inferred |
| 279 | 0x6ba23c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x10e, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x10e, 4) | inferred |
| 280 | 0x6ba23c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x10e, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x10e, 4) | inferred |
| 281 | 0x6ba23c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x10e, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x10e, 4) | inferred |
| 282 | 0x6ba23c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x10e, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x10e, 4) | inferred |
| 283 | 0x6ba23c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x10e, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x10e, 4) | inferred |
| 284 | 0x6ba23c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x10e, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x10e, 4) | inferred |
| 285 | 0x6ba23c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x10e, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x10e, 4) | inferred |
| 286 | 0x6ba23c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x10e, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x10e, 4) | inferred |
| 287 | 0x6ba23c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 288 | 0x6ba23c | (unique, 0x100001ba, 8) = ptradd((unique, 0x10000122, 8), (const, 0x6, 8), (const, 0x4a0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000122, 8), (const, 0x6, 8), (const, 0x4a0, 8) | inferred |
| 289 | 0x6ba23c | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x60, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100001ba, 8), (const, 0x60, 8) | inferred |
| 290 | 0x6ba240 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 291 | 0x6ba240 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 292 | 0x6ba240 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 293 | 0x6ba240 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 294 | 0x6ba240 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 295 | 0x6ba240 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 296 | 0x6ba240 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 297 | 0x6ba240 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 298 | 0x6ba240 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 299 | 0x6ba240 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 300 | 0x6ba240 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 301 | 0x6ba240 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 302 | 0x6ba240 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 303 | 0x6ba240 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 304 | 0x6ba240 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 305 | 0x6ba240 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 306 | 0x6ba240 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 307 | 0x6ba244 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c157, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c157, 1), (const, 0x0, 1) | inferred |
| 308 | 0x6ba244 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba30c, 1) |  | (ram, 0x6ba30c, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x6ba24c | (register, 0x108, 1) = int_equal((ram, 0xd8c110, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xd8c110, 4), (register, 0x4008, 4) | inferred |
| 310 | 0x6ba250 | if ((register, 0x108, 1)) goto (ram, 0x6ba30c, 1) |  | (ram, 0x6ba30c, 1), (register, 0x108, 1) | inferred |
| 311 | 0x6ba260 | (ram, 0x31a570, 8)((unique, 0x1000013a, 8), (const, 0xffffffff, 4)) |  | (ram, 0x31a570, 8), (unique, 0x1000013a, 8), (const, 0xffffffff, 4) | inferred |
| 312 | 0x6ba260 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | inferred |
| 313 | 0x6ba260 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x12c, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x12c, 4) | inferred |
| 314 | 0x6ba260 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x12c, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x12c, 4) | inferred |
| 315 | 0x6ba260 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x12c, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x12c, 4) | inferred |
| 316 | 0x6ba260 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x12c, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x12c, 4) | inferred |
| 317 | 0x6ba260 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x12c, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x12c, 4) | inferred |
| 318 | 0x6ba260 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x12c, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x12c, 4) | inferred |
| 319 | 0x6ba260 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x12c, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x12c, 4) | inferred |
| 320 | 0x6ba260 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x12c, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x12c, 4) | inferred |
| 321 | 0x6ba260 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x12c, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x12c, 4) | inferred |
| 322 | 0x6ba260 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x12c, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x12c, 4) | inferred |
| 323 | 0x6ba260 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x12c, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x12c, 4) | inferred |
| 324 | 0x6ba260 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x12c, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x12c, 4) | inferred |
| 325 | 0x6ba260 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x12c, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x12c, 4) | inferred |
| 326 | 0x6ba260 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x12c, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x12c, 4) | inferred |
| 327 | 0x6ba260 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x12c, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x12c, 4) | inferred |
| 328 | 0x6ba260 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x12c, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x12c, 4) | inferred |
| 329 | 0x6ba260 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 330 | 0x6ba260 | (unique, 0x100001ca, 8) = ptradd((unique, 0x10000132, 8), (const, 0x7, 8), (const, 0x4a0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000132, 8), (const, 0x7, 8), (const, 0x4a0, 8) | inferred |
| 331 | 0x6ba260 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x60, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100001ca, 8), (const, 0x60, 8) | inferred |
| 332 | 0x6ba264 | branch((ram, 0x6ba30c, 1)) |  | (ram, 0x6ba30c, 1) | inferred |
| 333 | 0x6ba274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x6ba274 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 335 | 0x6ba278 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 336 | 0x6ba278 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba30c, 1) |  | (ram, 0x6ba30c, 1), (unique, 0x31500, 1) | inferred |
| 337 | 0x6ba27c | (register, 0x4058, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 338 | 0x6ba284 | (register, 0x4050, 8) = (unique, 0x100000a4, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (unique, 0x100000a4, 8), (const, 0xffffffffffffffff, 8) | exact |
| 339 | 0x6ba288 | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (const, 0x9c8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x9c8, 8) | inferred |
| 340 | 0x6ba290 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffb70, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffb70, 8) | exact |
| 341 | 0x6ba298 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x6ba298 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 343 | 0x6ba298 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 344 | 0x6ba298 | (unique, 0x100000a4, 8) = phi((register, 0x4058, 8), (register, 0x4050, 8)) | (unique, 0x100000a4, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 345 | 0x6ba298 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 346 | 0x6ba298 | (ram, 0xd8a0b0, 4) = phi((ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (ram, 0xd8a0b0, 4) | inferred |
| 347 | 0x6ba298 | (ram, 0xd8a550, 4) = phi((ram, 0xd8a550, 4), (ram, 0xd8a550, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (ram, 0xd8a550, 4) | inferred |
| 348 | 0x6ba298 | (ram, 0xd8a9f0, 4) = phi((ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (ram, 0xd8a9f0, 4) | inferred |
| 349 | 0x6ba298 | (ram, 0xd8ae90, 4) = phi((ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (ram, 0xd8ae90, 4) | inferred |
| 350 | 0x6ba298 | (ram, 0xd8b330, 4) = phi((ram, 0xd8b330, 4), (ram, 0xd8b330, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (ram, 0xd8b330, 4) | inferred |
| 351 | 0x6ba298 | (ram, 0xd8b7d0, 4) = phi((ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (ram, 0xd8b7d0, 4) | inferred |
| 352 | 0x6ba298 | (ram, 0xd8bc70, 4) = phi((ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (ram, 0xd8bc70, 4) | inferred |
| 353 | 0x6ba298 | (ram, 0xd8c110, 4) = phi((ram, 0xd8c110, 4), (ram, 0xd8c110, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (ram, 0xd8c110, 4) | inferred |
| 354 | 0x6ba298 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 355 | 0x6ba298 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 356 | 0x6ba298 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 357 | 0x6ba298 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 358 | 0x6ba298 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 359 | 0x6ba298 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 360 | 0x6ba298 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 361 | 0x6ba298 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 362 | 0x6ba298 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8), (const, 0x8, 8) | inferred |
| 363 | 0x6ba29c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 364 | 0x6ba29c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 365 | 0x6ba2a0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000242, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000242, 1) | inferred |
| 366 | 0x6ba2a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ba2fc, 1) |  | (ram, 0x6ba2fc, 1), (unique, 0x30c00, 1) | inferred |
| 367 | 0x6ba2a0 | (unique, 0x10000242, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000242, 1) | (unique, 0x4b700, 1) | inferred |
| 368 | 0x6ba2a4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 369 | 0x6ba2a4 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6ba2a8 | (unique, 0x10000202, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6ba2a8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000202, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000202, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 372 | 0x6ba2ac | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x538, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x538, 8) | inferred |
| 373 | 0x6ba2b0 | if ((register, 0x108, 1)) goto (ram, 0x6ba2fc, 1) |  | (ram, 0x6ba2fc, 1), (register, 0x108, 1) | inferred |
| 374 | 0x6ba2b4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 375 | 0x6ba2b4 | (unique, 0x10000212, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6ba2b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000212, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 377 | 0x6ba2b4 | (unique, 0x10000243, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000243, 8) | (unique, 0xe300, 8) | inferred |
| 378 | 0x6ba2b8 | (unique, 0x1000024b, 8) = (register, 0x4068, 8) + (const, 0x160, 8) | (unique, 0x1000024b, 8) | (register, 0x4068, 8), (const, 0x160, 8) | exact |
| 379 | 0x6ba2b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x6ba2b8 | (unique, 0xc000, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8) | inferred |
| 381 | 0x6ba2bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 382 | 0x6ba2c0 | if ((register, 0x108, 1)) goto (ram, 0x6ba2fc, 1) |  | (ram, 0x6ba2fc, 1), (register, 0x108, 1) | inferred |
| 383 | 0x6ba2c8 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 384 | 0x6ba2c8 | (unique, 0x10000222, 8) = (register, 0x4058, 8) + (const, 0x1f0, 8) | (unique, 0x10000222, 8) | (register, 0x4058, 8), (const, 0x1f0, 8) | exact |
| 385 | 0x6ba2c8 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 386 | 0x6ba2c8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022a, 8), (unique, 0x10000222, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (unique, 0x10000222, 8), (const, 0x1, 8) | inferred |
| 387 | 0x6ba2c8 | (unique, 0x10000253, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000253, 8) | (unique, 0xc200, 8) | inferred |
| 388 | 0x6ba2cc | (unique, 0x1000025b, 8) = (register, 0x4070, 8) + (const, 0x32, 8) | (unique, 0x1000025b, 8) | (register, 0x4070, 8), (const, 0x32, 8) | exact |
| 389 | 0x6ba2cc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 390 | 0x6ba2cc | (unique, 0xbc00, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025b, 8) | inferred |
| 391 | 0x6ba2d0 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 392 | 0x6ba2d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba2ec, 1) |  | (ram, 0x6ba2ec, 1), (unique, 0x31500, 1) | inferred |
| 393 | 0x6ba2d0 | (register, 0x4070, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4070, 4) | (unique, 0x4ab00, 1) | inferred |
| 394 | 0x6ba2d4 | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 395 | 0x6ba2d4 | if ((unique, 0x31500, 1)) goto (ram, 0x6ba2f4, 1) |  | (ram, 0x6ba2f4, 1), (unique, 0x31500, 1) | inferred |
| 396 | 0x6ba2d8 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x7, 4) | inferred |
| 397 | 0x6ba2dc | (unique, 0x1000027b, 8) = (register, 0x4068, 8) + (const, 0x160, 8) | (unique, 0x1000027b, 8) | (register, 0x4068, 8), (const, 0x160, 8) | exact |
| 398 | 0x6ba2dc | *((unique, 0xc000, 8)) = (register, 0x4070, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4) | exact |
| 399 | 0x6ba2dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c1, 4) | inferred |
| 400 | 0x6ba2dc | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x1c1, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x1c1, 4) | inferred |
| 401 | 0x6ba2dc | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x1c1, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x1c1, 4) | inferred |
| 402 | 0x6ba2dc | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x1c1, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x1c1, 4) | inferred |
| 403 | 0x6ba2dc | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x1c1, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x1c1, 4) | inferred |
| 404 | 0x6ba2dc | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x1c1, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x1c1, 4) | inferred |
| 405 | 0x6ba2dc | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x1c1, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x1c1, 4) | inferred |
| 406 | 0x6ba2dc | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x1c1, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x1c1, 4) | inferred |
| 407 | 0x6ba2dc | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x1c1, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x1c1, 4) | inferred |
| 408 | 0x6ba2dc | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1c1, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1c1, 4) | inferred |
| 409 | 0x6ba2dc | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1c1, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1c1, 4) | inferred |
| 410 | 0x6ba2dc | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1c1, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1c1, 4) | inferred |
| 411 | 0x6ba2dc | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1c1, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1c1, 4) | inferred |
| 412 | 0x6ba2dc | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1c1, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1c1, 4) | inferred |
| 413 | 0x6ba2dc | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1c1, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1c1, 4) | inferred |
| 414 | 0x6ba2dc | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1c1, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1c1, 4) | inferred |
| 415 | 0x6ba2dc | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1c1, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1c1, 4) | inferred |
| 416 | 0x6ba2dc | (unique, 0xc000, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8) | inferred |
| 417 | 0x6ba2e0 | if ((register, 0x108, 1)) goto (ram, 0x6ba2fc, 1) |  | (ram, 0x6ba2fc, 1), (register, 0x108, 1) | inferred |
| 418 | 0x6ba2e4 | (unique, 0x10000283, 8) = (register, 0x4068, 8) + (const, 0x170, 8) | (unique, 0x10000283, 8) | (register, 0x4068, 8), (const, 0x170, 8) | exact |
| 419 | 0x6ba2e4 | *((unique, 0xc200, 8)) = (const, 0x40a000000000000f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x40a000000000000f, 8) | exact |
| 420 | 0x6ba2e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c5, 4) | inferred |
| 421 | 0x6ba2e4 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x1c5, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x1c5, 4) | inferred |
| 422 | 0x6ba2e4 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x1c5, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x1c5, 4) | inferred |
| 423 | 0x6ba2e4 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x1c5, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x1c5, 4) | inferred |
| 424 | 0x6ba2e4 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x1c5, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x1c5, 4) | inferred |
| 425 | 0x6ba2e4 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x1c5, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x1c5, 4) | inferred |
| 426 | 0x6ba2e4 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x1c5, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x1c5, 4) | inferred |
| 427 | 0x6ba2e4 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x1c5, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x1c5, 4) | inferred |
| 428 | 0x6ba2e4 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x1c5, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x1c5, 4) | inferred |
| 429 | 0x6ba2e4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1c5, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1c5, 4) | inferred |
| 430 | 0x6ba2e4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1c5, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1c5, 4) | inferred |
| 431 | 0x6ba2e4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1c5, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1c5, 4) | inferred |
| 432 | 0x6ba2e4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1c5, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1c5, 4) | inferred |
| 433 | 0x6ba2e4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1c5, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1c5, 4) | inferred |
| 434 | 0x6ba2e4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1c5, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1c5, 4) | inferred |
| 435 | 0x6ba2e4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1c5, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1c5, 4) | inferred |
| 436 | 0x6ba2e4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1c5, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1c5, 4) | inferred |
| 437 | 0x6ba2e4 | (unique, 0xc200, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8) | inferred |
| 438 | 0x6ba2e8 | branch((ram, 0x6ba2fc, 1)) |  | (ram, 0x6ba2fc, 1) | inferred |
| 439 | 0x6ba2ec | (unique, 0x10000263, 8) = (register, 0x4068, 8) + (const, 0x164, 8) | (unique, 0x10000263, 8) | (register, 0x4068, 8), (const, 0x164, 8) | exact |
| 440 | 0x6ba2ec | *((unique, 0xc000, 8)) = (register, 0x4070, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4) | exact |
| 441 | 0x6ba2ec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1d3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1d3, 4) | inferred |
| 442 | 0x6ba2ec | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x1d3, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x1d3, 4) | inferred |
| 443 | 0x6ba2ec | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x1d3, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x1d3, 4) | inferred |
| 444 | 0x6ba2ec | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x1d3, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x1d3, 4) | inferred |
| 445 | 0x6ba2ec | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x1d3, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x1d3, 4) | inferred |
| 446 | 0x6ba2ec | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x1d3, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x1d3, 4) | inferred |
| 447 | 0x6ba2ec | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x1d3, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x1d3, 4) | inferred |
| 448 | 0x6ba2ec | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x1d3, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x1d3, 4) | inferred |
| 449 | 0x6ba2ec | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x1d3, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x1d3, 4) | inferred |
| 450 | 0x6ba2ec | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1d3, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1d3, 4) | inferred |
| 451 | 0x6ba2ec | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1d3, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1d3, 4) | inferred |
| 452 | 0x6ba2ec | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1d3, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1d3, 4) | inferred |
| 453 | 0x6ba2ec | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1d3, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1d3, 4) | inferred |
| 454 | 0x6ba2ec | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1d3, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1d3, 4) | inferred |
| 455 | 0x6ba2ec | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1d3, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1d3, 4) | inferred |
| 456 | 0x6ba2ec | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1d3, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1d3, 4) | inferred |
| 457 | 0x6ba2ec | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1d3, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1d3, 4) | inferred |
| 458 | 0x6ba2ec | (unique, 0xc000, 8) = cast((unique, 0x10000263, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8) | inferred |
| 459 | 0x6ba2f0 | branch((ram, 0x6ba2fc, 1)) |  | (ram, 0x6ba2fc, 1) | inferred |
| 460 | 0x6ba2f4 | (unique, 0x1000026b, 8) = (register, 0x4068, 8) + (const, 0x164, 8) | (unique, 0x1000026b, 8) | (register, 0x4068, 8), (const, 0x164, 8) | exact |
| 461 | 0x6ba2f4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 462 | 0x6ba2f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ce, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ce, 4) | inferred |
| 463 | 0x6ba2f4 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x1ce, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x1ce, 4) | inferred |
| 464 | 0x6ba2f4 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x1ce, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x1ce, 4) | inferred |
| 465 | 0x6ba2f4 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x1ce, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x1ce, 4) | inferred |
| 466 | 0x6ba2f4 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x1ce, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x1ce, 4) | inferred |
| 467 | 0x6ba2f4 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x1ce, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x1ce, 4) | inferred |
| 468 | 0x6ba2f4 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x1ce, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x1ce, 4) | inferred |
| 469 | 0x6ba2f4 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x1ce, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x1ce, 4) | inferred |
| 470 | 0x6ba2f4 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x1ce, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x1ce, 4) | inferred |
| 471 | 0x6ba2f4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1ce, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1ce, 4) | inferred |
| 472 | 0x6ba2f4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1ce, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1ce, 4) | inferred |
| 473 | 0x6ba2f4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1ce, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1ce, 4) | inferred |
| 474 | 0x6ba2f4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1ce, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1ce, 4) | inferred |
| 475 | 0x6ba2f4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1ce, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1ce, 4) | inferred |
| 476 | 0x6ba2f4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1ce, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1ce, 4) | inferred |
| 477 | 0x6ba2f4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1ce, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1ce, 4) | inferred |
| 478 | 0x6ba2f4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1ce, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1ce, 4) | inferred |
| 479 | 0x6ba2f4 | (unique, 0xc000, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8) | inferred |
| 480 | 0x6ba2f8 | (unique, 0x10000273, 8) = (register, 0x4068, 8) + (const, 0x160, 8) | (unique, 0x10000273, 8) | (register, 0x4068, 8), (const, 0x160, 8) | exact |
| 481 | 0x6ba2f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 482 | 0x6ba2f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1d1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1d1, 4) | inferred |
| 483 | 0x6ba2f8 | (ram, 0xd8a0b0, 4) = indirect((ram, 0xd8a0b0, 4), (const, 0x1d1, 4)) | (ram, 0xd8a0b0, 4) | (ram, 0xd8a0b0, 4), (const, 0x1d1, 4) | inferred |
| 484 | 0x6ba2f8 | (ram, 0xd8a550, 4) = indirect((ram, 0xd8a550, 4), (const, 0x1d1, 4)) | (ram, 0xd8a550, 4) | (ram, 0xd8a550, 4), (const, 0x1d1, 4) | inferred |
| 485 | 0x6ba2f8 | (ram, 0xd8a9f0, 4) = indirect((ram, 0xd8a9f0, 4), (const, 0x1d1, 4)) | (ram, 0xd8a9f0, 4) | (ram, 0xd8a9f0, 4), (const, 0x1d1, 4) | inferred |
| 486 | 0x6ba2f8 | (ram, 0xd8ae90, 4) = indirect((ram, 0xd8ae90, 4), (const, 0x1d1, 4)) | (ram, 0xd8ae90, 4) | (ram, 0xd8ae90, 4), (const, 0x1d1, 4) | inferred |
| 487 | 0x6ba2f8 | (ram, 0xd8b330, 4) = indirect((ram, 0xd8b330, 4), (const, 0x1d1, 4)) | (ram, 0xd8b330, 4) | (ram, 0xd8b330, 4), (const, 0x1d1, 4) | inferred |
| 488 | 0x6ba2f8 | (ram, 0xd8b7d0, 4) = indirect((ram, 0xd8b7d0, 4), (const, 0x1d1, 4)) | (ram, 0xd8b7d0, 4) | (ram, 0xd8b7d0, 4), (const, 0x1d1, 4) | inferred |
| 489 | 0x6ba2f8 | (ram, 0xd8bc70, 4) = indirect((ram, 0xd8bc70, 4), (const, 0x1d1, 4)) | (ram, 0xd8bc70, 4) | (ram, 0xd8bc70, 4), (const, 0x1d1, 4) | inferred |
| 490 | 0x6ba2f8 | (ram, 0xd8c110, 4) = indirect((ram, 0xd8c110, 4), (const, 0x1d1, 4)) | (ram, 0xd8c110, 4) | (ram, 0xd8c110, 4), (const, 0x1d1, 4) | inferred |
| 491 | 0x6ba2f8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1d1, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1d1, 4) | inferred |
| 492 | 0x6ba2f8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1d1, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1d1, 4) | inferred |
| 493 | 0x6ba2f8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1d1, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1d1, 4) | inferred |
| 494 | 0x6ba2f8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1d1, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1d1, 4) | inferred |
| 495 | 0x6ba2f8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1d1, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1d1, 4) | inferred |
| 496 | 0x6ba2f8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1d1, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1d1, 4) | inferred |
| 497 | 0x6ba2f8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1d1, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1d1, 4) | inferred |
| 498 | 0x6ba2f8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1d1, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1d1, 4) | inferred |
| 499 | 0x6ba2f8 | (unique, 0xc000, 8) = cast((unique, 0x10000273, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba100\n0x6ba130"]
    BB1["Block 1\n0x6ba134\n0x6ba140"]
    BB2["Block 2\n0x6ba268\n0x6ba278"]
    BB3["Block 3\n0x6ba27c\n0x6ba294"]
    BB4["Block 4\n0x6ba298\n0x6ba2a0"]
    BB5["Block 5\n0x6ba2a4\n0x6ba2b0"]
    BB6["Block 6\n0x6ba2b4\n0x6ba2c0"]
    BB7["Block 7\n0x6ba2c4\n0x6ba2d0"]
    BB8["Block 8\n0x6ba2ec\n0x6ba2f0"]
    BB9["Block 9\n0x6ba2d4\n0x6ba2d4"]
    BB10["Block 10\n0x6ba2f4\n0x6ba2f8"]
    BB11["Block 11\n0x6ba2d8\n0x6ba2e0"]
    BB12["Block 12\n0x6ba2e4\n0x6ba2e8"]
    BB13["Block 13\n0x6ba2fc\n0x6ba308"]
    BB14["Block 14\n0x6ba144\n0x6ba158"]
    BB15["Block 15\n0x6ba15c\n0x6ba164"]
    BB16["Block 16\n0x6ba168\n0x6ba170"]
    BB17["Block 17\n0x6ba174\n0x6ba178"]
    BB18["Block 18\n0x6ba17c\n0x6ba184"]
    BB19["Block 19\n0x6ba188\n0x6ba190"]
    BB20["Block 20\n0x6ba194\n0x6ba198"]
    BB21["Block 21\n0x6ba19c\n0x6ba1a4"]
    BB22["Block 22\n0x6ba1a8\n0x6ba1b0"]
    BB23["Block 23\n0x6ba1b4\n0x6ba1b8"]
    BB24["Block 24\n0x6ba1bc\n0x6ba1c4"]
    BB25["Block 25\n0x6ba1c8\n0x6ba1d0"]
    BB26["Block 26\n0x6ba1d4\n0x6ba1d8"]
    BB27["Block 27\n0x6ba1dc\n0x6ba1e4"]
    BB28["Block 28\n0x6ba1e8\n0x6ba1f4"]
    BB29["Block 29\n0x6ba1f8\n0x6ba1fc"]
    BB30["Block 30\n0x6ba200\n0x6ba208"]
    BB31["Block 31\n0x6ba20c\n0x6ba218"]
    BB32["Block 32\n0x6ba21c\n0x6ba220"]
    BB33["Block 33\n0x6ba224\n0x6ba22c"]
    BB34["Block 34\n0x6ba230\n0x6ba23c"]
    BB35["Block 35\n0x6ba240\n0x6ba244"]
    BB36["Block 36\n0x6ba248\n0x6ba250"]
    BB37["Block 37\n0x6ba254\n0x6ba264"]
    BB38["Block 38\n0x6ba30c\n0x6ba31c"]
    BB39["Block 39\n0x6ba320\n0x6ba334"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB38
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB38
    BB13 -->|"branch true"| BB4
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba100 | 0x6ba130 | 0 | 2 |
| 1 | 0x6ba134 | 0x6ba140 | 1 | 2 |
| 2 | 0x6ba268 | 0x6ba278 | 1 | 2 |
| 3 | 0x6ba27c | 0x6ba294 | 1 | 1 |
| 4 | 0x6ba298 | 0x6ba2a0 | 2 | 2 |
| 5 | 0x6ba2a4 | 0x6ba2b0 | 1 | 2 |
| 6 | 0x6ba2b4 | 0x6ba2c0 | 1 | 2 |
| 7 | 0x6ba2c4 | 0x6ba2d0 | 1 | 2 |
| 8 | 0x6ba2ec | 0x6ba2f0 | 1 | 1 |
| 9 | 0x6ba2d4 | 0x6ba2d4 | 1 | 2 |
| 10 | 0x6ba2f4 | 0x6ba2f8 | 1 | 1 |
| 11 | 0x6ba2d8 | 0x6ba2e0 | 1 | 2 |
| 12 | 0x6ba2e4 | 0x6ba2e8 | 1 | 1 |
| 13 | 0x6ba2fc | 0x6ba308 | 7 | 2 |
| 14 | 0x6ba144 | 0x6ba158 | 1 | 2 |
| 15 | 0x6ba15c | 0x6ba164 | 1 | 2 |
| 16 | 0x6ba168 | 0x6ba170 | 1 | 1 |
| 17 | 0x6ba174 | 0x6ba178 | 3 | 2 |
| 18 | 0x6ba17c | 0x6ba184 | 1 | 2 |
| 19 | 0x6ba188 | 0x6ba190 | 1 | 1 |
| 20 | 0x6ba194 | 0x6ba198 | 3 | 2 |
| 21 | 0x6ba19c | 0x6ba1a4 | 1 | 2 |
| 22 | 0x6ba1a8 | 0x6ba1b0 | 1 | 1 |
| 23 | 0x6ba1b4 | 0x6ba1b8 | 3 | 2 |
| 24 | 0x6ba1bc | 0x6ba1c4 | 1 | 2 |
| 25 | 0x6ba1c8 | 0x6ba1d0 | 1 | 1 |
| 26 | 0x6ba1d4 | 0x6ba1d8 | 3 | 2 |
| 27 | 0x6ba1dc | 0x6ba1e4 | 1 | 2 |
| 28 | 0x6ba1e8 | 0x6ba1f4 | 1 | 1 |
| 29 | 0x6ba1f8 | 0x6ba1fc | 3 | 2 |
| 30 | 0x6ba200 | 0x6ba208 | 1 | 2 |
| 31 | 0x6ba20c | 0x6ba218 | 1 | 1 |
| 32 | 0x6ba21c | 0x6ba220 | 3 | 2 |
| 33 | 0x6ba224 | 0x6ba22c | 1 | 2 |
| 34 | 0x6ba230 | 0x6ba23c | 1 | 1 |
| 35 | 0x6ba240 | 0x6ba244 | 3 | 2 |
| 36 | 0x6ba248 | 0x6ba250 | 1 | 2 |
| 37 | 0x6ba254 | 0x6ba264 | 1 | 1 |
| 38 | 0x6ba30c | 0x6ba31c | 5 | 1 |
| 39 | 0x6ba320 | 0x6ba334 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba100\n0x6ba133"]
    BB1["Block 1\n0x6ba134\n0x6ba143"]
    BB2["Block 2\n0x6ba144\n0x6ba15b"]
    BB3["Block 3\n0x6ba15c\n0x6ba167"]
    BB4["Block 4\n0x6ba168\n0x6ba173"]
    BB5["Block 5\n0x6ba174\n0x6ba17b"]
    BB6["Block 6\n0x6ba17c\n0x6ba187"]
    BB7["Block 7\n0x6ba188\n0x6ba193"]
    BB8["Block 8\n0x6ba194\n0x6ba19b"]
    BB9["Block 9\n0x6ba19c\n0x6ba1a7"]
    BB10["Block 10\n0x6ba1a8\n0x6ba1b3"]
    BB11["Block 11\n0x6ba1b4\n0x6ba1bb"]
    BB12["Block 12\n0x6ba1bc\n0x6ba1c7"]
    BB13["Block 13\n0x6ba1c8\n0x6ba1d3"]
    BB14["Block 14\n0x6ba1d4\n0x6ba1db"]
    BB15["Block 15\n0x6ba1dc\n0x6ba1e7"]
    BB16["Block 16\n0x6ba1e8\n0x6ba1f7"]
    BB17["Block 17\n0x6ba1f8\n0x6ba1ff"]
    BB18["Block 18\n0x6ba200\n0x6ba20b"]
    BB19["Block 19\n0x6ba20c\n0x6ba21b"]
    BB20["Block 20\n0x6ba21c\n0x6ba223"]
    BB21["Block 21\n0x6ba224\n0x6ba22f"]
    BB22["Block 22\n0x6ba230\n0x6ba23f"]
    BB23["Block 23\n0x6ba240\n0x6ba247"]
    BB24["Block 24\n0x6ba248\n0x6ba253"]
    BB25["Block 25\n0x6ba254\n0x6ba267"]
    BB26["Block 26\n0x6ba268\n0x6ba27b"]
    BB27["Block 27\n0x6ba27c\n0x6ba297"]
    BB28["Block 28\n0x6ba298\n0x6ba2a3"]
    BB29["Block 29\n0x6ba2a4\n0x6ba2b3"]
    BB30["Block 30\n0x6ba2b4\n0x6ba2c3"]
    BB31["Block 31\n0x6ba2c4\n0x6ba2d3"]
    BB32["Block 32\n0x6ba2d4\n0x6ba2d7"]
    BB33["Block 33\n0x6ba2d8\n0x6ba2e3"]
    BB34["Block 34\n0x6ba2e4\n0x6ba2eb"]
    BB35["Block 35\n0x6ba2ec\n0x6ba2f3"]
    BB36["Block 36\n0x6ba2f4\n0x6ba2fb"]
    BB37["Block 37\n0x6ba2fc\n0x6ba30b"]
    BB38["Block 38\n0x6ba30c\n0x6ba31f"]
    BB39["Block 39\n0x6ba320\n0x6ba337"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB38
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB28
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba100 | 0x6ba133 | 13 |
| 1 | 0x6ba134 | 0x6ba143 | 4 |
| 2 | 0x6ba144 | 0x6ba15b | 6 |
| 3 | 0x6ba15c | 0x6ba167 | 3 |
| 4 | 0x6ba168 | 0x6ba173 | 3 |
| 5 | 0x6ba174 | 0x6ba17b | 2 |
| 6 | 0x6ba17c | 0x6ba187 | 3 |
| 7 | 0x6ba188 | 0x6ba193 | 3 |
| 8 | 0x6ba194 | 0x6ba19b | 2 |
| 9 | 0x6ba19c | 0x6ba1a7 | 3 |
| 10 | 0x6ba1a8 | 0x6ba1b3 | 3 |
| 11 | 0x6ba1b4 | 0x6ba1bb | 2 |
| 12 | 0x6ba1bc | 0x6ba1c7 | 3 |
| 13 | 0x6ba1c8 | 0x6ba1d3 | 3 |
| 14 | 0x6ba1d4 | 0x6ba1db | 2 |
| 15 | 0x6ba1dc | 0x6ba1e7 | 3 |
| 16 | 0x6ba1e8 | 0x6ba1f7 | 4 |
| 17 | 0x6ba1f8 | 0x6ba1ff | 2 |
| 18 | 0x6ba200 | 0x6ba20b | 3 |
| 19 | 0x6ba20c | 0x6ba21b | 4 |
| 20 | 0x6ba21c | 0x6ba223 | 2 |
| 21 | 0x6ba224 | 0x6ba22f | 3 |
| 22 | 0x6ba230 | 0x6ba23f | 4 |
| 23 | 0x6ba240 | 0x6ba247 | 2 |
| 24 | 0x6ba248 | 0x6ba253 | 3 |
| 25 | 0x6ba254 | 0x6ba267 | 5 |
| 26 | 0x6ba268 | 0x6ba27b | 5 |
| 27 | 0x6ba27c | 0x6ba297 | 7 |
| 28 | 0x6ba298 | 0x6ba2a3 | 3 |
| 29 | 0x6ba2a4 | 0x6ba2b3 | 4 |
| 30 | 0x6ba2b4 | 0x6ba2c3 | 4 |
| 31 | 0x6ba2c4 | 0x6ba2d3 | 4 |
| 32 | 0x6ba2d4 | 0x6ba2d7 | 1 |
| 33 | 0x6ba2d8 | 0x6ba2e3 | 3 |
| 34 | 0x6ba2e4 | 0x6ba2eb | 2 |
| 35 | 0x6ba2ec | 0x6ba2f3 | 2 |
| 36 | 0x6ba2f4 | 0x6ba2fb | 2 |
| 37 | 0x6ba2fc | 0x6ba30b | 4 |
| 38 | 0x6ba30c | 0x6ba31f | 5 |
| 39 | 0x6ba320 | 0x6ba337 | 6 |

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
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 4 | 13 |
| 1 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 1 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |
| parameter | iDecisionMakerIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a570, 8) |
| call_arg | callee: (ram, 0x31a570, 8) |
| call_arg | callee: (ram, 0x31a570, 8) |
| call_arg | callee: (ram, 0x31a570, 8) |
| call_arg | callee: (ram, 0x31a570, 8) |
| call_arg | callee: (ram, 0x31a570, 8) |
| call_arg | callee: (ram, 0x31a570, 8) |
| call_arg | callee: (ram, 0x31a570, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveDecisionMaker["RemoveDecisionMaker"]
    UnloadDecisionMaker_caller["UnloadDecisionMaker"]
    UnloadDecisionMaker_caller --> RemoveDecisionMaker
    ReStart_caller["ReStart"]
    ReStart_caller --> RemoveDecisionMaker
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    RemoveDecisionMaker -->|"call"| SetGroupDecisionMakerType_callee
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    RemoveDecisionMaker -->|"call"| SetGroupDecisionMakerType_callee
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    RemoveDecisionMaker -->|"call"| SetGroupDecisionMakerType_callee
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    RemoveDecisionMaker -->|"call"| SetGroupDecisionMakerType_callee
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    RemoveDecisionMaker -->|"call"| SetGroupDecisionMakerType_callee
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    RemoveDecisionMaker -->|"call"| SetGroupDecisionMakerType_callee
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    RemoveDecisionMaker -->|"call"| SetGroupDecisionMakerType_callee
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    RemoveDecisionMaker -->|"call"| SetGroupDecisionMakerType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba6b4` |
| `ReStart` | `CDecisionMakerTypesFileLoader` | `0x6ba508` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` | `0x6ba170` | No | Yes | SetGroupDecisionMakerType |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` | `0x6ba190` | No | Yes | SetGroupDecisionMakerType |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` | `0x6ba1b0` | No | Yes | SetGroupDecisionMakerType |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` | `0x6ba1d0` | No | Yes | SetGroupDecisionMakerType |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` | `0x6ba1f4` | No | Yes | SetGroupDecisionMakerType |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` | `0x6ba218` | No | Yes | SetGroupDecisionMakerType |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` | `0x6ba23c` | No | Yes | SetGroupDecisionMakerType |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` | `0x6ba260` | No | Yes | SetGroupDecisionMakerType |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87da58` | — | — | INDIRECTION | No | Yes |
| `0x8e61a0` | — | — | DATA | No | Yes |
| `0x6ba540` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba568` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba590` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba5b8` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba5e0` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba608` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba630` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba658` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba680` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba6b0` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba700` | CDecisionMakerTypesFileLoader::UnloadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | WRITE | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

