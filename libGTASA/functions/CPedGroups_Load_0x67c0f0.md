# Function: `Load`

> **Qualified Name:** `CPedGroups::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c0f0` |
| **Signature** | `void Load(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x67c0f0` .. `0x67c3ab` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1915
DWARF DIE: ceec24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67c0f0
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: SetDefaultTaskAllocatorType @ 0x31f790 | CPedGroupIntelligence
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexBeInGroup @ 0x32eac0 | CTaskComplexBeInGroup
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: SetLeader @ 0x31e1e0 | CPedGroupMembership
 * CALLEE: Process @ 0x31a000 | CPedGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: AddFollower @ 0x330a80 | CPedGroupMembership
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1915
   DWARF DIE: ceec24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGroups::Load(void)

{
  bool bVar1;
  CPed *this;
  CPed *pCVar2;
  CTaskComplexBeInGroup *pCVar3;
  int iVar4;
  long lVar5;
  int local_9c;
  CEventScriptCommand CStack_98;
  int local_70;
  int local_6c;
  undefined1[4] auStack_68 [4];
  int local_64;
  
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ms_activeGroups,8);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptReferenceIndex,8);
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int iGroupID@[???] */
    bVar1 = UseDataFence;
    if (ms_activeGroups[lVar5] != false) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int slot@[???]
                       Unresolved local var: int defaultTaskAllocType@[???]
                       Unresolved local var: int lslot@[???]
                       Unresolved local var: CPed * leader@[???]
                       Unresolved local var: CPedGroup * pg@[???]
                       Unresolved local var: CPed * ped@[???]
                       Unresolved local var: bool8 m_followLeader@[???] */
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_98,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_64,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
      if (local_64 != -1) {
        CPools::GetPed(local_64);
      }
      bVar1 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_98,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
      UseDataFence = bVar1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_68,1);
      bVar1 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_98,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_6c,4);
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
      CPedGroupIntelligence::SetDefaultTaskAllocatorType(&ms_groups[lVar5].m_intelligence,local_6c);
      bVar1 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_98,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_70,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
      if (local_70 == -1) {
        this = (CPed *)0x0;
      }
      else {
        this = CPools::GetPed(local_70);
        if (this != (CPed *)0x0) {
          bVar1 = CPed::IsPlayer(this);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
          if ((!bVar1) ||
             (pCVar2 = CPedGroupMembership::GetLeader(&ms_groups[lVar5].m_membership),
             pCVar2 == (CPed *)0x0)) {
                    /* Begin: lexical_block_2_0_12
                       Unresolved local var: CEventScriptCommand event@[???] */
            pCVar3 = CTask::operator_new(0x48);
            CTaskComplexBeInGroup::CTaskComplexBeInGroup(pCVar3,(int)lVar5,true);
            CEventScriptCommand::CEventScriptCommand(&CStack_98,3,(CTask *)pCVar3,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,&CStack_98.super_CEvent,false);
            CPedGroupMembership::SetLeader(&ms_groups[lVar5].m_membership,this);
            CPedGroup::Process(ms_groups + lVar5);
            CEventScriptCommand::~CEventScriptCommand(&CStack_98);
          }
        }
      }
      iVar4 = 8;
      do {
                    /* Begin: lexical_block_2_0_13
                       Unresolved local var: int gi@[???]
                       Begin: lexical_block_2_0_13_0
                       Unresolved local var: int gslot@[???] */
        bVar1 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
          UseDataFence = false;
          CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_98,2);
        }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar1;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_9c,4);
                    /* Begin: lexical_block_2_0_13_0_2
                       Unresolved local var: CPed * gped@[???]
                       Begin: inline CPed * GetPoolPed(int slot) */
        if ((((local_9c != -1) && (pCVar2 = CPools::GetPed(local_9c), pCVar2 != (CPed *)0x0)) &&
            (bVar1 = CPed::IsPlayer(pCVar2), this != pCVar2)) && (!bVar1)) {
                    /* Begin: lexical_block_2_0_13_0_2_1
                       Unresolved local var: CEventScriptCommand event@[???] */
          pCVar3 = CTask::operator_new(0x48);
          CTaskComplexBeInGroup::CTaskComplexBeInGroup(pCVar3,(int)lVar5,false);
          CEventScriptCommand::CEventScriptCommand(&CStack_98,3,(CTask *)pCVar3,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&pCVar2->m_pPedIntelligence->m_eventGroup,&CStack_98.super_CEvent,false);
          CPedGroupMembership::AddFollower(&ms_groups[lVar5].m_membership,pCVar2);
          CPedGroup::Process(ms_groups + lVar5);
          CEventScriptCommand::~CEventScriptCommand(&CStack_98);
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67c11c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000019a, 8), (const, 0x8, 4)` | Direct function call |
| 1 | `0x67c11c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67c11c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67c11c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67c11c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67c11c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67c11c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67c12c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001aa, 8), (const, 0x8, 4)` | Direct function call |
| 8 | `0x67c12c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67c12c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67c12c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67c12c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67c12c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67c12c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xd8c158, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67c140` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x67c148` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x67c148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x67c148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x67c148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x67c148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x67c148` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x67c148` | **COPY** | `(unique, 0x100002a2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x67c150` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a2, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x67c150` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x67c150` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x67c154` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x67c154` | **CBRANCH** | `` | `(ram, 0x67c380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x67c15c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x67c15c` | **CBRANCH** | `` | `(ram, 0x67c174, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x67c160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x67c168` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x67c16c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 32 | `0x67c16c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67c16c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67c16c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67c16c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67c16c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67c174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x67c174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x67c174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x67c174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x67c174` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x67c17c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x67c17c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67c17c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67c17c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67c17c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67c17c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002a7, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67c17c` | **COPY** | `(unique, 0x100002a7, 1)` | `(unique, 0x100002a2, 1)` | Direct copy/assignment of a value |
| 49 | `0x67c184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 50 | `0x67c188` | **CBRANCH** | `` | `(ram, 0x67c190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x67c18c` | **CALL** | `` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffff9c, 4)` | Direct function call |
| 52 | `0x67c18c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67c18c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67c18c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67c18c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67c18c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67c190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x67c190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x67c190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x67c190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x67c190` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x67c190` | **COPY** | `(unique, 0x100002a3, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 63 | `0x67c194` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x67c194` | **CBRANCH** | `` | `(ram, 0x67c1ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x67c198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x67c1a0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x67c1a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 68 | `0x67c1a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67c1a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67c1a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67c1a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67c1a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67c1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x67c1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x67c1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x67c1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x67c1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x67c1b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 79 | `0x67c1b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67c1b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67c1b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67c1b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67c1b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002a8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67c1b4` | **COPY** | `(unique, 0x100002a4, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 85 | `0x67c1b4` | **COPY** | `(unique, 0x100002a8, 1)` | `(unique, 0x100002a3, 1)` | Direct copy/assignment of a value |
| 86 | `0x67c1bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x67c1bc` | **CBRANCH** | `` | `(ram, 0x67c1d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x67c1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x67c1c8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x67c1cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 91 | `0x67c1cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67c1cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67c1cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67c1cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67c1cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67c1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x67c1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x67c1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x67c1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x67c1d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x67c1dc` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x67c1dc` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000162, 8), (register, 0x40a0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x67c1e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 104 | `0x67c1e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67c1e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67c1e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67c1e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67c1e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002a9, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67c1e0` | **COPY** | `(unique, 0x100002a9, 1)` | `(unique, 0x100002a4, 1)` | Direct copy/assignment of a value |
| 110 | `0x67c1f0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x67c1f0` | **PTRADD** | `(unique, 0x10000272, 8)` | `(unique, 0x1000018a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x67c1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000272, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x67c1f4` | **CALL** | `` | `(ram, 0x31f790, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff94, 4)` | Direct function call |
| 114 | `0x67c1f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67c1f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67c1f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67c1f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67c1f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67c1f4` | **COPY** | `(unique, 0x100002a5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 120 | `0x67c1fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x67c1fc` | **CBRANCH** | `` | `(ram, 0x67c214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x67c200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x67c208` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x67c20c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 125 | `0x67c20c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67c20c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67c20c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67c20c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67c20c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67c214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x67c214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x67c214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x67c214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x67c214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x67c21c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 136 | `0x67c21c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67c21c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67c21c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67c21c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67c21c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002aa, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67c21c` | **COPY** | `(unique, 0x100002aa, 1)` | `(unique, 0x100002a5, 1)` | Direct copy/assignment of a value |
| 142 | `0x67c224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 143 | `0x67c228` | **CBRANCH** | `` | `(ram, 0x67c2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x67c228` | **SUBPIECE** | `(unique, 0x10000131, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x67c22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffff90, 4)` | Direct function call |
| 146 | `0x67c22c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67c22c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67c22c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67c22c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67c22c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67c234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x67c234` | **CBRANCH** | `` | `(ram, 0x67c2bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x67c23c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x67c23c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67c23c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67c23c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67c23c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67c23c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67c244` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x67c244` | **PTRADD** | `(unique, 0x10000282, 8)` | `(unique, 0x1000016a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x67c244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000282, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x67c248` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 163 | `0x67c248` | **CBRANCH** | `` | `(ram, 0x67c258, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x67c250` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 165 | `0x67c250` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67c250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67c250` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67c250` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67c250` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67c254` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 171 | `0x67c254` | **CBRANCH** | `` | `(ram, 0x67c2bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x67c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x67c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x67c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x67c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x67c258` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x67c25c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 178 | `0x67c25c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67c25c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67c25c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67c25c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67c25c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67c26c` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x10000131, 4), (...` | Direct function call |
| 184 | `0x67c26c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67c26c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67c26c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67c26c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67c26c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67c270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x67c280` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 191 | `0x67c280` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67c280` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67c280` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67c280` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67c280` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67c280` | **CAST** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 197 | `0x67c284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x67c284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x67c288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x67c290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x67c294` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002b4, 8), (c...` | Direct function call |
| 202 | `0x67c294` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67c294` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67c294` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67c294` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67c294` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67c294` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x67c2a0` | **CALL** | `` | `(ram, 0x31e1e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x67c2a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67c2a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67c2a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67c2a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67c2a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67c2a8` | **CALL** | `` | `(ram, 0x31a000, 8), (register, 0x40a8, 8)` | Direct function call |
| 215 | `0x67c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67c2a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67c2ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x67c2b0` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 222 | `0x67c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67c2b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67c2b4` | **BRANCH** | `` | `(ram, 0x67c2bc, 1)` | Unconditional jump to target address |
| 228 | `0x67c2b8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 229 | `0x67c2bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x67c2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x67c2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x67c2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x67c2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x67c2bc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x67c2c0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x67c2c0` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x1000017a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x67c2c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000292, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x67c2c4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 239 | `0x67c2c8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x67c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x67c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x67c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x67c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x67c2c8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x67c2c8` | **COPY** | `(unique, 0x100002a6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 246 | `0x67c2cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 247 | `0x67c2cc` | **CBRANCH** | `` | `(ram, 0x67c2e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x67c2d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x67c2d8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 250 | `0x67c2dc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 251 | `0x67c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67c2dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67c2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x67c2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x67c2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x67c2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x67c2e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x67c2ec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 262 | `0x67c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x67c2ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002ab, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67c2ec` | **COPY** | `(unique, 0x100002ab, 1)` | `(unique, 0x100002a6, 1)` | Direct copy/assignment of a value |
| 268 | `0x67c2f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 269 | `0x67c2f8` | **CBRANCH** | `` | `(ram, 0x67c378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x67c2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffff64, 4)` | Direct function call |
| 271 | `0x67c2fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67c2fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67c2fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67c2fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67c2fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67c304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x67c304` | **CBRANCH** | `` | `(ram, 0x67c378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x67c30c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 279 | `0x67c30c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x67c30c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x67c30c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67c30c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67c30c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67c310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 285 | `0x67c314` | **CBRANCH** | `` | `(ram, 0x67c378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x67c318` | **CBRANCH** | `` | `(ram, 0x67c378, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 287 | `0x67c318` | **BOOL_NEGATE** | `(unique, 0x10000161, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 288 | `0x67c320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 289 | `0x67c320` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67c320` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67c320` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67c320` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67c320` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67c330` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x10000131, 4), (...` | Direct function call |
| 295 | `0x67c330` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67c330` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67c330` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67c330` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67c330` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67c334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x67c344` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 302 | `0x67c344` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67c344` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67c344` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67c344` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67c344` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67c344` | **CAST** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 308 | `0x67c348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x67c348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x67c34c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x67c354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x67c358` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002c4, 8), (c...` | Direct function call |
| 313 | `0x67c358` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67c358` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67c358` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67c358` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67c358` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67c358` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x67c364` | **CALL** | `` | `(ram, 0x330a80, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 320 | `0x67c364` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67c364` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67c364` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67c364` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67c364` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67c36c` | **CALL** | `` | `(ram, 0x31a000, 8), (register, 0x40a8, 8)` | Direct function call |
| 326 | `0x67c36c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67c36c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67c36c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67c36c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67c36c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x67c370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x67c374` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 333 | `0x67c374` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x67c374` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x67c374` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x67c374` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x67c374` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67c378` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 339 | `0x67c378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x67c378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x67c378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x67c378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x67c378` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x67c37c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x67c37c` | **CBRANCH** | `` | `(ram, 0x67c2c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 346 | `0x67c380` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 347 | `0x67c380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x67c380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x67c380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x67c380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x67c380` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x67c384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 353 | `0x67c388` | **CBRANCH** | `` | `(ram, 0x67c148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x67c3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 355 | `0x67c3a8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 482 | 1482 | 1000 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 70 | 2354 | 2284 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 62 | 1482 | 1420 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 273 | 274 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 393 | 2346 | 1953 |
| this | (register, 0x4000, 8) | ? | — | 250 | 2338 | 2088 |
| this | (register, 0x40b0, 8) | ? | — | 404 | 1485 | 1081 |
| this | (register, 0x40b0, 8) | ? | — | 543 | 1485 | 942 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 475 | 1533 | 1058 |
| iVar4 | (register, 0x4098, 4) | ? | — | 475 | 1533 | 1058 |
| iVar4 | (register, 0x4098, 4) | ? | — | 1533 | 1534 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 278 | 2366 | 2088 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 417 | 2368 | 1951 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1626 | 1626 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1626 | 1627 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1627 | 1670 | 43 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1628 | 1670 | 42 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1628 | 1669 | 41 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1629 | 1669 | 40 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1629 | 1668 | 39 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1630 | 1668 | 38 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1631 | 1668 | 37 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1631 | 1667 | 36 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1632 | 1667 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1632 | 1666 | 34 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1633 | 1666 | 33 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1634 | 1666 | 32 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 202 | 1635 | 1433 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1635 | 1665 | 30 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1636 | 1665 | 29 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1637 | 1665 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1637 | 1663 | 26 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1638 | 1663 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1639 | 1664 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1640 | 1664 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1641 | 1664 | 23 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1641 | 1642 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1642 | 1643 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1643 | 1644 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1644 | 1645 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1645 | 1646 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1646 | 1647 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1647 | 1663 | 16 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1661 | 1663 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1648 | 1662 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1648 | 1662 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1649 | 1662 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1649 | 1659 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1650 | 1659 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1651 | 1659 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1652 | 1653 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1653 | 1654 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1654 | 1655 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1655 | 1656 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1656 | 1657 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1657 | 1658 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1658 | 1659 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1659 | 1661 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1660 | 1670 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1581 | 1581 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1581 | 1582 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1582 | 1625 | 43 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1583 | 1625 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1583 | 1624 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1584 | 1624 | 40 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1584 | 1623 | 39 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1585 | 1623 | 38 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1586 | 1623 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1586 | 1622 | 36 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1587 | 1622 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1587 | 1621 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1588 | 1621 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1589 | 1621 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1589 | 1590 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1590 | 1620 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1591 | 1620 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1592 | 1620 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 243 | 1618 | 1375 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1593 | 1618 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1594 | 1619 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1595 | 1619 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1596 | 1619 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1596 | 1597 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1597 | 1598 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1598 | 1599 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1599 | 1600 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1600 | 1601 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1601 | 1602 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1602 | 1618 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1616 | 1618 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1603 | 1617 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1603 | 1617 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1604 | 1617 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1604 | 1614 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1605 | 1614 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1606 | 1614 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1607 | 1608 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1608 | 1609 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1609 | 1610 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1610 | 1611 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1611 | 1612 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1612 | 1613 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1613 | 1614 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1614 | 1616 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1615 | 1625 | 10 |
| bVar1 | (unique, 0x100002a2, 1) | ? | — | 2356 | 2361 | 5 |
| bVar1 | (unique, 0x100002a3, 1) | ? | — | 2357 | 2362 | 5 |
| bVar1 | (unique, 0x100002a4, 1) | ? | — | 2358 | 2363 | 5 |
| bVar1 | (unique, 0x100002a5, 1) | ? | — | 2359 | 2364 | 5 |
| bVar1 | (unique, 0x100002a6, 1) | ? | — | 2360 | 2365 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 256 | 268 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 399 | 2269 | 1870 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1536 | 1536 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1536 | 1537 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1537 | 1580 | 43 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1538 | 1580 | 42 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1538 | 1579 | 41 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1539 | 1579 | 40 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1539 | 1578 | 39 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1540 | 1578 | 38 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1541 | 1578 | 37 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1541 | 1577 | 36 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1542 | 1577 | 35 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1542 | 1576 | 34 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1543 | 1576 | 33 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1544 | 1576 | 32 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1544 | 1545 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1545 | 1575 | 30 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1546 | 1575 | 29 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1547 | 1575 | 28 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1547 | 1573 | 26 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1548 | 1573 | 25 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1549 | 1574 | 25 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1550 | 1574 | 24 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1551 | 1574 | 23 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1551 | 1552 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1552 | 1553 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1553 | 1554 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1554 | 1555 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1555 | 1556 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1556 | 1557 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1557 | 1573 | 16 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1571 | 1573 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1558 | 1572 | 14 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1558 | 1572 | 14 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1559 | 1572 | 13 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 386 | 1569 | 1183 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1560 | 1569 | 9 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1561 | 1569 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1562 | 1563 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1563 | 1564 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1564 | 1565 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1565 | 1566 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1566 | 1567 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1567 | 1568 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1568 | 1569 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1569 | 1571 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1570 | 1580 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1671 | 1671 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1671 | 1672 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1672 | 1715 | 43 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1673 | 1715 | 42 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1673 | 1714 | 41 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1674 | 1714 | 40 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 115 | 1713 | 1598 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1675 | 1713 | 38 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1676 | 1713 | 37 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1676 | 1712 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1677 | 1712 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1677 | 1711 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1678 | 1711 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1679 | 1711 | 32 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1679 | 1680 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1680 | 1710 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1681 | 1710 | 29 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1682 | 1710 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1682 | 1708 | 26 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1683 | 1708 | 25 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1684 | 1709 | 25 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1685 | 1709 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1686 | 1709 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1686 | 1687 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1687 | 1688 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1688 | 1689 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1689 | 1690 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1690 | 1691 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1691 | 1692 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1692 | 1708 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1706 | 1708 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1693 | 1707 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1693 | 1707 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1694 | 1707 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1694 | 1704 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1695 | 1704 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1696 | 1704 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1697 | 1698 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1698 | 1699 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1699 | 1700 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1700 | 1701 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1701 | 1702 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1702 | 1703 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1703 | 1704 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1704 | 1706 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1705 | 1715 | 10 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a0, 8) | 0x67c148 | PTRADD@0x67c150, PTRADD@0x67c1dc, PTRADD@0x67c1f0, SUBPIECE@0x67c228, PTRADD@0x67c244, ... |
| this | (register, 0x40b0, 8) | 0x67c2bc | INT_NOTEQUAL@0x67c310 |
| iVar4 | (register, 0x4098, 4) | 0x67c2c8 | INT_ADD@0x67c378 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c148 | INDIRECT@0x67c16c, MULTIEQUAL@0x67c174, MULTIEQUAL@0x67c380 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c174 | INDIRECT@0x67c17c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c190 | INDIRECT@0x67c1a4, MULTIEQUAL@0x67c1ac |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c1ac | INDIRECT@0x67c1b4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c1d4 | INDIRECT@0x67c1e0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c214 | INDIRECT@0x67c21c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c258 | INDIRECT@0x67c25c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c2bc | MULTIEQUAL@0x67c2c8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c2c8 | INDIRECT@0x67c2dc, MULTIEQUAL@0x67c2e4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c2e4 | INDIRECT@0x67c2ec |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c378 | MULTIEQUAL@0x67c2c8, MULTIEQUAL@0x67c380 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x67c380 | MULTIEQUAL@0x67c148 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c148 | INDIRECT@0x67c16c, MULTIEQUAL@0x67c174, MULTIEQUAL@0x67c380 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c174 | INDIRECT@0x67c17c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c190 | INDIRECT@0x67c1a4, MULTIEQUAL@0x67c1ac |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c1ac | INDIRECT@0x67c1b4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c1d4 | INDIRECT@0x67c1e0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c214 | INDIRECT@0x67c21c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c258 | INDIRECT@0x67c25c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c2bc | MULTIEQUAL@0x67c2c8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c2c8 | INDIRECT@0x67c2dc, MULTIEQUAL@0x67c2e4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c2e4 | INDIRECT@0x67c2ec |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c378 | MULTIEQUAL@0x67c2c8, MULTIEQUAL@0x67c380 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x67c380 | MULTIEQUAL@0x67c148 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c148 | INDIRECT@0x67c16c, MULTIEQUAL@0x67c174, MULTIEQUAL@0x67c380 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c174 | INDIRECT@0x67c17c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c190 | INDIRECT@0x67c1a4, MULTIEQUAL@0x67c1ac |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c1ac | INDIRECT@0x67c1b4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c1d4 | INDIRECT@0x67c1e0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c214 | INDIRECT@0x67c21c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c258 | INDIRECT@0x67c25c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c2bc | MULTIEQUAL@0x67c2c8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c2c8 | INDIRECT@0x67c2dc, MULTIEQUAL@0x67c2e4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c2e4 | INDIRECT@0x67c2ec |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c378 | MULTIEQUAL@0x67c2c8, MULTIEQUAL@0x67c380 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x67c380 | MULTIEQUAL@0x67c148 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c148 | INDIRECT@0x67c16c, MULTIEQUAL@0x67c174, MULTIEQUAL@0x67c380 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c174 | INDIRECT@0x67c17c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c190 | INDIRECT@0x67c1a4, MULTIEQUAL@0x67c1ac |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c1ac | INDIRECT@0x67c1b4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c1d4 | INDIRECT@0x67c1e0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c214 | INDIRECT@0x67c21c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c258 | INDIRECT@0x67c25c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c2bc | MULTIEQUAL@0x67c2c8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c2c8 | INDIRECT@0x67c2dc, MULTIEQUAL@0x67c2e4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c2e4 | INDIRECT@0x67c2ec |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c378 | MULTIEQUAL@0x67c2c8, MULTIEQUAL@0x67c380 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x67c380 | MULTIEQUAL@0x67c148 |

### SSA Def-Use Graph

Nodes: 204 | Edges: 495

## Decompiler AST

Nodes: 742 | Edges: 741

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67c0f0 | — |
| block_1 | BlockNode | B1 | 0x67c148 | — |
| block_2 | BlockNode | B2 | 0x67c158 | — |
| block_3 | BlockNode | B3 | 0x67c160 | — |
| block_4 | BlockNode | B4 | 0x67c174 | — |
| block_5 | BlockNode | B5 | 0x67c18c | — |
| block_6 | BlockNode | B6 | 0x67c190 | — |
| block_7 | BlockNode | B7 | 0x67c198 | — |
| block_8 | BlockNode | B8 | 0x67c1ac | — |
| block_9 | BlockNode | B9 | 0x67c1c0 | — |
| block_10 | BlockNode | B10 | 0x67c1d4 | — |
| block_11 | BlockNode | B11 | 0x67c200 | — |
| block_12 | BlockNode | B12 | 0x67c214 | — |
| block_13 | BlockNode | B13 | 0x67c2b8 | — |
| block_14 | BlockNode | B14 | 0x67c22c | — |
| block_15 | BlockNode | B15 | 0x67c238 | — |
| block_16 | BlockNode | B16 | 0x67c24c | — |
| block_17 | BlockNode | B17 | 0x67c258 | — |
| block_18 | BlockNode | B18 | 0x67c2bc | — |
| block_19 | BlockNode | B19 | 0x67c2c8 | — |
| block_20 | BlockNode | B20 | 0x67c2d0 | — |
| block_21 | BlockNode | B21 | 0x67c2e4 | — |
| block_22 | BlockNode | B22 | 0x67c2fc | — |
| block_23 | BlockNode | B23 | 0x67c308 | — |
| block_24 | BlockNode | B24 | 0x67c318 | — |
| block_25 | BlockNode | B25 | 0x67c31c | — |
| block_26 | BlockNode | B26 | 0x67c378 | — |
| block_27 | BlockNode | B27 | 0x67c380 | — |
| block_28 | BlockNode | B28 | 0x67c38c | — |
| stmt_0 | StmtNode | call | 0x67c11c | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000019a, 8), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x67c11c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x31, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67c11c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x31, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67c11c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67c11c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67c11c | 5 |
| expr_11 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67c11c | 6 |
| expr_13 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_14 | StmtNode | call | 0x67c12c | 7 |
| expr_15 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001aa, 8), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67c12c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67c12c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67c12c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67c12c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67c12c | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67c12c | 13 |
| expr_27 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0xd8c158, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67c140 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67c148 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67c148 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x67c148 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x67c148 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x67c148 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x67c148 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x67c148 | 21 |
| expr_43 | ExprNode | (unique, 0x100002a2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x67c150 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a2, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x67c150 | 23 |
| expr_47 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67c150 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67c154 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x67c154 | 26 |
| expr_53 | ExprNode | None (ram, 0x67c380, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x67c15c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x67c15c | 28 |
| expr_57 | ExprNode | None (ram, 0x67c174, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x67c160 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67c168 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | call | 0x67c16c | 31 |
| expr_63 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67c16c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67c16c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67c16c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67c16c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67c16c | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67c174 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x67c174 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x67c174 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x67c174 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x67c174 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_84 | StmtNode | call | 0x67c17c | 42 |
| expr_85 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67c17c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67c17c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67c17c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67c17c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67c17c | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002a7, 1), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67c17c | 48 |
| expr_97 | ExprNode | (unique, 0x100002a7, 1) (unique, 0x100002a2, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x67c184 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x67c188 | 50 |
| expr_101 | ExprNode | None (ram, 0x67c190, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | call | 0x67c18c | 51 |
| expr_103 | ExprNode | None (ram, 0x31f840, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67c18c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67c18c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67c18c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67c18c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67c18c | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67c190 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x67c190 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x67c190 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x67c190 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x67c190 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x67c190 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a3, 1) (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x67c194 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x67c194 | 64 |
| expr_129 | ExprNode | None (ram, 0x67c1ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x67c198 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x67c1a0 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | call | 0x67c1a4 | 67 |
| expr_135 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67c1a4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67c1a4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67c1a4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67c1a4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67c1a4 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67c1ac | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x67c1ac | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x67c1ac | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x67c1ac | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x67c1ac | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_156 | StmtNode | call | 0x67c1b4 | 78 |
| expr_157 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67c1b4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67c1b4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67c1b4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67c1b4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67c1b4 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002a8, 1), (const, 0x9a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67c1b4 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a4, 1) (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x67c1b4 | 85 |
| expr_171 | ExprNode | (unique, 0x100002a8, 1) (unique, 0x100002a3, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x67c1bc | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x67c1bc | 87 |
| expr_175 | ExprNode | None (ram, 0x67c1d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x67c1c0 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x67c1c8 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | call | 0x67c1cc | 90 |
| expr_181 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67c1cc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xad, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67c1cc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67c1cc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xad, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67c1cc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67c1cc | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67c1d4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x67c1d4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x67c1d4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x67c1d4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x67c1d4 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x67c1dc | 101 |
| expr_203 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x67c1dc | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000162, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_206 | StmtNode | call | 0x67c1e0 | 103 |
| expr_207 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67c1e0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67c1e0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67c1e0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67c1e0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67c1e0 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002a9, 1), (const, 0xbc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67c1e0 | 109 |
| expr_219 | ExprNode | (unique, 0x100002a9, 1) (unique, 0x100002a4, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x67c1f0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x67c1f0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000018a, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_224 | StmtNode | assignment | 0x67c1f0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000272, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | call | 0x67c1f4 | 113 |
| expr_227 | ExprNode | None (ram, 0x31f790, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67c1f4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xca, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67c1f4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xca, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67c1f4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xca, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67c1f4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xca, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67c1f4 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67c1f4 | 119 |
| expr_239 | ExprNode | (unique, 0x100002a5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x67c1fc | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x67c1fc | 121 |
| expr_243 | ExprNode | None (ram, 0x67c214, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x67c200 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x67c208 | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | call | 0x67c20c | 124 |
| expr_249 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67c20c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xdd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67c20c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67c20c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67c20c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67c20c | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdd, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67c214 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x67c214 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x67c214 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x67c214 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x67c214 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_270 | StmtNode | call | 0x67c21c | 135 |
| expr_271 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67c21c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xea, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67c21c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xea, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67c21c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xea, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67c21c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xea, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67c21c | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002aa, 1), (const, 0xea, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67c21c | 141 |
| expr_283 | ExprNode | (unique, 0x100002aa, 1) (unique, 0x100002a5, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x67c224 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff90, 4), (const, 0xffffffff, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x67c228 | 143 |
| expr_287 | ExprNode | None (ram, 0x67c2b8, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x67c228 | 144 |
| expr_289 | ExprNode | (unique, 0x10000131, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | call | 0x67c22c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67c22c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67c22c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67c22c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67c22c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67c22c | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67c234 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x67c234 | 152 |
| expr_305 | ExprNode | None (ram, 0x67c2bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | call | 0x67c23c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x67c23c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x100, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67c23c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x100, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67c23c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x100, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67c23c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67c23c | 158 |
| expr_317 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67c244 | 159 |
| expr_319 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x67c244 | 160 |
| expr_321 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000016a, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_322 | StmtNode | assignment | 0x67c244 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000282, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x67c248 | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x67c248 | 163 |
| expr_327 | ExprNode | None (ram, 0x67c258, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | call | 0x67c250 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x67c250 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x111, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67c250 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x111, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67c250 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x111, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67c250 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x111, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67c250 | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x111, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67c254 | 170 |
| expr_341 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x67c254 | 171 |
| expr_343 | ExprNode | None (ram, 0x67c2bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x67c258 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x67c258 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x67c258 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x67c258 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x67c258 | 176 |
| expr_353 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_354 | StmtNode | call | 0x67c25c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x67c25c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x116, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67c25c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x116, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67c25c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x116, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x67c25c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x116, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67c25c | 182 |
| expr_365 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x116, 4) | — | — |
| stmt_366 | StmtNode | call | 0x67c26c | 183 |
| expr_367 | ExprNode | None (ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x10000131, 4), (con... | — | — |
| stmt_368 | StmtNode | assignment | 0x67c26c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67c26c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67c26c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67c26c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67c26c | 188 |
| expr_377 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67c270 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_380 | StmtNode | call | 0x67c280 | 190 |
| expr_381 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10... | — | — |
| stmt_382 | StmtNode | assignment | 0x67c280 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x12a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x67c280 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67c280 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x12a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67c280 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x12a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67c280 | 195 |
| expr_391 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67c280 | 196 |
| expr_393 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | load | 0x67c284 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x67c284 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x67c288 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x67c290 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_402 | StmtNode | call | 0x67c294 | 201 |
| expr_403 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002b4, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x67c294 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x13e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67c294 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x13e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67c294 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x13e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67c294 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x13e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67c294 | 206 |
| expr_413 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67c294 | 207 |
| expr_415 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | call | 0x67c2a0 | 208 |
| expr_417 | ExprNode | None (ram, 0x31e1e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x67c2a0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x142, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67c2a0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x142, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67c2a0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x142, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67c2a0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x142, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67c2a0 | 213 |
| expr_427 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x142, 4) | — | — |
| stmt_428 | StmtNode | call | 0x67c2a8 | 214 |
| expr_429 | ExprNode | None (ram, 0x31a000, 8), (register, 0x40a8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x67c2a8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x145, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67c2a8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x145, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67c2a8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x145, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67c2a8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x145, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67c2a8 | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x145, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67c2ac | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_442 | StmtNode | call | 0x67c2b0 | 221 |
| expr_443 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x67c2b0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x14e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67c2b0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x14e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67c2b0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x14e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67c2b0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67c2b0 | 226 |
| expr_453 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x14e, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x67c2b4 | 227 |
| expr_455 | ExprNode | None (ram, 0x67c2bc, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x67c2b8 | 228 |
| expr_457 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x67c2bc | 229 |
| expr_459 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_460 | StmtNode | assignment | 0x67c2bc | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x67c2bc | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x67c2bc | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x67c2bc | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x67c2bc | 234 |
| expr_469 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67c11c | (ram, 0x3232b0, 8)((unique, 0x1000019a, 8), (const, 0x8, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000019a, 8), (const, 0x8, 4) | inferred |
| 1 | 0x67c11c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x31, 4) | inferred |
| 2 | 0x67c11c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x31, 4) | inferred |
| 3 | 0x67c11c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x31, 4) | inferred |
| 4 | 0x67c11c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x31, 4) | inferred |
| 5 | 0x67c11c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x31, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x31, 4) | inferred |
| 6 | 0x67c11c | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 7 | 0x67c12c | (ram, 0x3232b0, 8)((unique, 0x100001aa, 8), (const, 0x8, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001aa, 8), (const, 0x8, 4) | inferred |
| 8 | 0x67c12c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x37, 4) | inferred |
| 9 | 0x67c12c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x37, 4) | inferred |
| 10 | 0x67c12c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x37, 4) | inferred |
| 11 | 0x67c12c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x37, 4) | inferred |
| 12 | 0x67c12c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 13 | 0x67c12c | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c158, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xd8c158, 8) | inferred |
| 14 | 0x67c140 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x67c148 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x67c148 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 17 | 0x67c148 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 18 | 0x67c148 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 19 | 0x67c148 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 20 | 0x67c148 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 21 | 0x67c148 | (unique, 0x100002a2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002a2, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x67c150 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a2, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a2, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 23 | 0x67c150 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x67c150 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 25 | 0x67c154 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 26 | 0x67c154 | if ((unique, 0x31500, 1)) goto (ram, 0x67c380, 1) |  | (ram, 0x67c380, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x67c15c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 28 | 0x67c15c | if ((unique, 0x31500, 1)) goto (ram, 0x67c174, 1) |  | (ram, 0x67c174, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x67c160 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 30 | 0x67c168 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x67c16c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 32 | 0x67c16c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5d, 4) | inferred |
| 33 | 0x67c16c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | inferred |
| 34 | 0x67c16c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x67c16c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x67c16c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 37 | 0x67c174 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 38 | 0x67c174 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 39 | 0x67c174 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 40 | 0x67c174 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 41 | 0x67c174 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 42 | 0x67c17c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 43 | 0x67c17c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6a, 4) | inferred |
| 44 | 0x67c17c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6a, 4) | inferred |
| 45 | 0x67c17c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6a, 4) | inferred |
| 46 | 0x67c17c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4) | inferred |
| 47 | 0x67c17c | (ram, 0xd88608, 1) = indirect((unique, 0x100002a7, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002a7, 1), (const, 0x6a, 4) | inferred |
| 48 | 0x67c17c | (unique, 0x100002a7, 1) = copy((unique, 0x100002a2, 1)) | (unique, 0x100002a7, 1) | (unique, 0x100002a2, 1) | inferred |
| 49 | 0x67c184 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4) | inferred |
| 50 | 0x67c188 | if ((register, 0x108, 1)) goto (ram, 0x67c190, 1) |  | (ram, 0x67c190, 1), (register, 0x108, 1) | inferred |
| 51 | 0x67c18c | (ram, 0x31f840, 8)((stack, 0xffffffffffffff9c, 4)) |  | (ram, 0x31f840, 8), (stack, 0xffffffffffffff9c, 4) | inferred |
| 52 | 0x67c18c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x7a, 4) | inferred |
| 53 | 0x67c18c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7a, 4) | inferred |
| 54 | 0x67c18c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7a, 4) | inferred |
| 55 | 0x67c18c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4) | inferred |
| 56 | 0x67c18c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 57 | 0x67c190 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 58 | 0x67c190 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 59 | 0x67c190 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 60 | 0x67c190 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 61 | 0x67c190 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 62 | 0x67c190 | (unique, 0x100002a3, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002a3, 1) | (ram, 0xd88608, 1) | inferred |
| 63 | 0x67c194 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 64 | 0x67c194 | if ((unique, 0x31500, 1)) goto (ram, 0x67c1ac, 1) |  | (ram, 0x67c1ac, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x67c198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 66 | 0x67c1a0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x67c1a4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 68 | 0x67c1a4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | inferred |
| 69 | 0x67c1a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8d, 4) | inferred |
| 70 | 0x67c1a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | inferred |
| 71 | 0x67c1a4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4) | inferred |
| 72 | 0x67c1a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 73 | 0x67c1ac | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 74 | 0x67c1ac | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 75 | 0x67c1ac | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 76 | 0x67c1ac | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 77 | 0x67c1ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 78 | 0x67c1b4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 79 | 0x67c1b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x9a, 4) | inferred |
| 80 | 0x67c1b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9a, 4) | inferred |
| 81 | 0x67c1b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9a, 4) | inferred |
| 82 | 0x67c1b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x9a, 4) | inferred |
| 83 | 0x67c1b4 | (ram, 0xd88608, 1) = indirect((unique, 0x100002a8, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002a8, 1), (const, 0x9a, 4) | inferred |
| 84 | 0x67c1b4 | (unique, 0x100002a4, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002a4, 1) | (ram, 0xd88608, 1) | inferred |
| 85 | 0x67c1b4 | (unique, 0x100002a8, 1) = copy((unique, 0x100002a3, 1)) | (unique, 0x100002a8, 1) | (unique, 0x100002a3, 1) | inferred |
| 86 | 0x67c1bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 87 | 0x67c1bc | if ((unique, 0x31500, 1)) goto (ram, 0x67c1d4, 1) |  | (ram, 0x67c1d4, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x67c1c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 89 | 0x67c1c8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x67c1cc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 91 | 0x67c1cc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xad, 4) | inferred |
| 92 | 0x67c1cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | inferred |
| 93 | 0x67c1cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xad, 4) | inferred |
| 94 | 0x67c1cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xad, 4) | inferred |
| 95 | 0x67c1cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 96 | 0x67c1d4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 97 | 0x67c1d4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 98 | 0x67c1d4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 99 | 0x67c1d4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 100 | 0x67c1d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 101 | 0x67c1dc | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 102 | 0x67c1dc | (register, 0x40a8, 8) = ptradd((unique, 0x10000162, 8), (register, 0x40a0, 8), (const, 0x4a0, 8)) | (register, 0x40a8, 8) | (unique, 0x10000162, 8), (register, 0x40a0, 8), (const, 0x4a0, 8) | inferred |
| 103 | 0x67c1e0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 104 | 0x67c1e0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xbc, 4) | inferred |
| 105 | 0x67c1e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbc, 4) | inferred |
| 106 | 0x67c1e0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbc, 4) | inferred |
| 107 | 0x67c1e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4) | inferred |
| 108 | 0x67c1e0 | (ram, 0xd88608, 1) = indirect((unique, 0x100002a9, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002a9, 1), (const, 0xbc, 4) | inferred |
| 109 | 0x67c1e0 | (unique, 0x100002a9, 1) = copy((unique, 0x100002a4, 1)) | (unique, 0x100002a9, 1) | (unique, 0x100002a4, 1) | inferred |
| 110 | 0x67c1f0 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 111 | 0x67c1f0 | (unique, 0x10000272, 8) = ptradd((unique, 0x1000018a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000018a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8) | inferred |
| 112 | 0x67c1f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000272, 8), (const, 0x60, 8) | inferred |
| 113 | 0x67c1f4 | (ram, 0x31f790, 8)((unique, 0x23700, 8), (stack, 0xffffffffffffff94, 4)) |  | (ram, 0x31f790, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff9... | inferred |
| 114 | 0x67c1f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xca, 4) | inferred |
| 115 | 0x67c1f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xca, 4) | inferred |
| 116 | 0x67c1f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xca, 4) | inferred |
| 117 | 0x67c1f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xca, 4) | inferred |
| 118 | 0x67c1f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 119 | 0x67c1f4 | (unique, 0x100002a5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002a5, 1) | (ram, 0xd88608, 1) | inferred |
| 120 | 0x67c1fc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 121 | 0x67c1fc | if ((unique, 0x31500, 1)) goto (ram, 0x67c214, 1) |  | (ram, 0x67c214, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x67c200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 123 | 0x67c208 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x67c20c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 125 | 0x67c20c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xdd, 4) | inferred |
| 126 | 0x67c20c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | inferred |
| 127 | 0x67c20c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdd, 4) | inferred |
| 128 | 0x67c20c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4) | inferred |
| 129 | 0x67c20c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdd, 4) | inferred |
| 130 | 0x67c214 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 131 | 0x67c214 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 132 | 0x67c214 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 133 | 0x67c214 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 134 | 0x67c214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 135 | 0x67c21c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 136 | 0x67c21c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xea, 4) | inferred |
| 137 | 0x67c21c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xea, 4) | inferred |
| 138 | 0x67c21c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xea, 4) | inferred |
| 139 | 0x67c21c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xea, 4) | inferred |
| 140 | 0x67c21c | (ram, 0xd88608, 1) = indirect((unique, 0x100002aa, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002aa, 1), (const, 0xea, 4) | inferred |
| 141 | 0x67c21c | (unique, 0x100002aa, 1) = copy((unique, 0x100002a5, 1)) | (unique, 0x100002aa, 1) | (unique, 0x100002a5, 1) | inferred |
| 142 | 0x67c224 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff90, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff90, 4), (const, 0xffffffff, 4) | inferred |
| 143 | 0x67c228 | if ((register, 0x108, 1)) goto (ram, 0x67c2b8, 1) |  | (ram, 0x67c2b8, 1), (register, 0x108, 1) | inferred |
| 144 | 0x67c228 | (unique, 0x10000131, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000131, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 145 | 0x67c22c | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffff90, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffff90, 4) | inferred |
| 146 | 0x67c22c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | inferred |
| 147 | 0x67c22c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | inferred |
| 148 | 0x67c22c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | inferred |
| 149 | 0x67c22c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4) | inferred |
| 150 | 0x67c22c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 151 | 0x67c234 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x67c234 | if ((unique, 0x31600, 1)) goto (ram, 0x67c2bc, 1) |  | (ram, 0x67c2bc, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x67c23c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x67c23c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x100, 4) | inferred |
| 155 | 0x67c23c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x100, 4) | inferred |
| 156 | 0x67c23c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x100, 4) | inferred |
| 157 | 0x67c23c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x100, 4) | inferred |
| 158 | 0x67c23c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x100, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x100, 4) | inferred |
| 159 | 0x67c244 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 160 | 0x67c244 | (unique, 0x10000282, 8) = ptradd((unique, 0x1000016a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000016a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8) | inferred |
| 161 | 0x67c244 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000282, 8), (const, 0x10, 8) | inferred |
| 162 | 0x67c248 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 163 | 0x67c248 | if ((unique, 0x30c00, 1)) goto (ram, 0x67c258, 1) |  | (ram, 0x67c258, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x67c250 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 165 | 0x67c250 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x111, 4) | inferred |
| 166 | 0x67c250 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x111, 4) | inferred |
| 167 | 0x67c250 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x111, 4) | inferred |
| 168 | 0x67c250 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x111, 4) | inferred |
| 169 | 0x67c250 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x111, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x111, 4) | inferred |
| 170 | 0x67c254 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x67c254 | if ((unique, 0x31400, 1)) goto (ram, 0x67c2bc, 1) |  | (ram, 0x67c2bc, 1), (unique, 0x31400, 1) | inferred |
| 172 | 0x67c258 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 173 | 0x67c258 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 174 | 0x67c258 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 175 | 0x67c258 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 176 | 0x67c258 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 177 | 0x67c25c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 178 | 0x67c25c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x116, 4) | inferred |
| 179 | 0x67c25c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x116, 4) | inferred |
| 180 | 0x67c25c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x116, 4) | inferred |
| 181 | 0x67c25c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x116, 4) | inferred |
| 182 | 0x67c25c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x116, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x116, 4) | inferred |
| 183 | 0x67c26c | (ram, 0x32eac0, 8)((register, 0x4000, 8), (unique, 0x10000131, 4), (const, 0x1, 1)) |  | (ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x10000131, 4),... | inferred |
| 184 | 0x67c26c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | inferred |
| 185 | 0x67c26c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11b, 4) | inferred |
| 186 | 0x67c26c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | inferred |
| 187 | 0x67c26c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4) | inferred |
| 188 | 0x67c26c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11b, 4) | inferred |
| 189 | 0x67c270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 190 | 0x67c280 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x100002ac, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 191 | 0x67c280 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x12a, 4) | inferred |
| 192 | 0x67c280 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12a, 4) | inferred |
| 193 | 0x67c280 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12a, 4) | inferred |
| 194 | 0x67c280 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12a, 4) | inferred |
| 195 | 0x67c280 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12a, 4) | inferred |
| 196 | 0x67c280 | (unique, 0x100002ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x67c284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x67c284 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 199 | 0x67c288 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 200 | 0x67c290 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 201 | 0x67c294 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100002b4, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002b4, 8), ... | inferred |
| 202 | 0x67c294 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x13e, 4) | inferred |
| 203 | 0x67c294 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13e, 4) | inferred |
| 204 | 0x67c294 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x13e, 4) | inferred |
| 205 | 0x67c294 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x13e, 4) | inferred |
| 206 | 0x67c294 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13e, 4) | inferred |
| 207 | 0x67c294 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002b4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 208 | 0x67c2a0 | (ram, 0x31e1e0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x31e1e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x67c2a0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x142, 4) | inferred |
| 210 | 0x67c2a0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x142, 4) | inferred |
| 211 | 0x67c2a0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x142, 4) | inferred |
| 212 | 0x67c2a0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x142, 4) | inferred |
| 213 | 0x67c2a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x142, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x142, 4) | inferred |
| 214 | 0x67c2a8 | (ram, 0x31a000, 8)((register, 0x40a8, 8)) |  | (ram, 0x31a000, 8), (register, 0x40a8, 8) | inferred |
| 215 | 0x67c2a8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x145, 4) | inferred |
| 216 | 0x67c2a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x145, 4) | inferred |
| 217 | 0x67c2a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x145, 4) | inferred |
| 218 | 0x67c2a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x145, 4) | inferred |
| 219 | 0x67c2a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x145, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x145, 4) | inferred |
| 220 | 0x67c2ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 221 | 0x67c2b0 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x67c2b0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x14e, 4) | inferred |
| 223 | 0x67c2b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14e, 4) | inferred |
| 224 | 0x67c2b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14e, 4) | inferred |
| 225 | 0x67c2b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4) | inferred |
| 226 | 0x67c2b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14e, 4) | inferred |
| 227 | 0x67c2b4 | branch((ram, 0x67c2bc, 1)) |  | (ram, 0x67c2bc, 1) | inferred |
| 228 | 0x67c2b8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 229 | 0x67c2bc | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 230 | 0x67c2bc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 231 | 0x67c2bc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 232 | 0x67c2bc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 233 | 0x67c2bc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 234 | 0x67c2bc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 235 | 0x67c2c0 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 236 | 0x67c2c0 | (unique, 0x10000292, 8) = ptradd((unique, 0x1000017a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000017a, 8), (register, 0x40a0, 8), (const, 0x4a0, 8) | inferred |
| 237 | 0x67c2c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000292, 8), (const, 0x10, 8) | inferred |
| 238 | 0x67c2c4 | (register, 0x4098, 4) = copy((const, 0x8, 4)) | (register, 0x4098, 4) | (const, 0x8, 4) | inferred |
| 239 | 0x67c2c8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x78c00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x78c00, 4) | inferred |
| 240 | 0x67c2c8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 241 | 0x67c2c8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 242 | 0x67c2c8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 243 | 0x67c2c8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 244 | 0x67c2c8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 245 | 0x67c2c8 | (unique, 0x100002a6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002a6, 1) | (ram, 0xd88608, 1) | inferred |
| 246 | 0x67c2cc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 247 | 0x67c2cc | if ((unique, 0x31500, 1)) goto (ram, 0x67c2e4, 1) |  | (ram, 0x67c2e4, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x67c2d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 249 | 0x67c2d8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 250 | 0x67c2dc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 251 | 0x67c2dc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x16c, 4) | inferred |
| 252 | 0x67c2dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x16c, 4) | inferred |
| 253 | 0x67c2dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16c, 4) | inferred |
| 254 | 0x67c2dc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4) | inferred |
| 255 | 0x67c2dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16c, 4) | inferred |
| 256 | 0x67c2e4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 257 | 0x67c2e4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 258 | 0x67c2e4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 259 | 0x67c2e4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 260 | 0x67c2e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 261 | 0x67c2ec | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 262 | 0x67c2ec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x179, 4) | inferred |
| 263 | 0x67c2ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x179, 4) | inferred |
| 264 | 0x67c2ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x179, 4) | inferred |
| 265 | 0x67c2ec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x179, 4) | inferred |
| 266 | 0x67c2ec | (ram, 0xd88608, 1) = indirect((unique, 0x100002ab, 1), (const, 0x179, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002ab, 1), (const, 0x179, 4) | inferred |
| 267 | 0x67c2ec | (unique, 0x100002ab, 1) = copy((unique, 0x100002a6, 1)) | (unique, 0x100002ab, 1) | (unique, 0x100002a6, 1) | inferred |
| 268 | 0x67c2f4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff64, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff64, 4), (const, 0xffffffff, 4) | inferred |
| 269 | 0x67c2f8 | if ((register, 0x108, 1)) goto (ram, 0x67c378, 1) |  | (ram, 0x67c378, 1), (register, 0x108, 1) | inferred |
| 270 | 0x67c2fc | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffff64, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffff64, 4) | inferred |
| 271 | 0x67c2fc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x189, 4) | inferred |
| 272 | 0x67c2fc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x189, 4) | inferred |
| 273 | 0x67c2fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x189, 4) | inferred |
| 274 | 0x67c2fc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x189, 4) | inferred |
| 275 | 0x67c2fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x189, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x189, 4) | inferred |
| 276 | 0x67c304 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x67c304 | if ((unique, 0x31600, 1)) goto (ram, 0x67c378, 1) |  | (ram, 0x67c378, 1), (unique, 0x31600, 1) | inferred |
| 278 | 0x67c30c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x67c30c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x18f, 4) | inferred |
| 280 | 0x67c30c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18f, 4) | inferred |
| 281 | 0x67c30c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18f, 4) | inferred |
| 282 | 0x67c30c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4) | inferred |
| 283 | 0x67c30c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x18f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x18f, 4) | inferred |
| 284 | 0x67c310 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x67c314 | if ((register, 0x108, 1)) goto (ram, 0x67c378, 1) |  | (ram, 0x67c378, 1), (register, 0x108, 1) | inferred |
| 286 | 0x67c318 | if ((unique, 0x10000161, 1)) goto (ram, 0x67c378, 1) |  | (ram, 0x67c378, 1), (unique, 0x10000161, 1) | inferred |
| 287 | 0x67c318 | (unique, 0x10000161, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000161, 1) | (register, 0x4000, 1) | inferred |
| 288 | 0x67c320 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 289 | 0x67c320 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4) | inferred |
| 290 | 0x67c320 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4) | inferred |
| 291 | 0x67c320 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4) | inferred |
| 292 | 0x67c320 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4) | inferred |
| 293 | 0x67c320 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a1, 4) | inferred |
| 294 | 0x67c330 | (ram, 0x32eac0, 8)((register, 0x4000, 8), (unique, 0x10000131, 4), (const, 0x0, 1)) |  | (ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x10000131, 4),... | inferred |
| 295 | 0x67c330 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a7, 4) | inferred |
| 296 | 0x67c330 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4) | inferred |
| 297 | 0x67c330 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1a7, 4) | inferred |
| 298 | 0x67c330 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a7, 4) | inferred |
| 299 | 0x67c330 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a7, 4) | inferred |
| 300 | 0x67c334 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 301 | 0x67c344 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x100002bc, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 302 | 0x67c344 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b6, 4) | inferred |
| 303 | 0x67c344 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b6, 4) | inferred |
| 304 | 0x67c344 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b6, 4) | inferred |
| 305 | 0x67c344 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b6, 4) | inferred |
| 306 | 0x67c344 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1b6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1b6, 4) | inferred |
| 307 | 0x67c344 | (unique, 0x100002bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8) | inferred |
| 308 | 0x67c348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x67c348 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 310 | 0x67c34c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 311 | 0x67c354 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 312 | 0x67c358 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100002c4, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002c4, 8), ... | inferred |
| 313 | 0x67c358 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ca, 4) | inferred |
| 314 | 0x67c358 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ca, 4) | inferred |
| 315 | 0x67c358 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ca, 4) | inferred |
| 316 | 0x67c358 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ca, 4) | inferred |
| 317 | 0x67c358 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ca, 4) | inferred |
| 318 | 0x67c358 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002c4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 319 | 0x67c364 | (ram, 0x330a80, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x330a80, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 320 | 0x67c364 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ce, 4) | inferred |
| 321 | 0x67c364 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4) | inferred |
| 322 | 0x67c364 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ce, 4) | inferred |
| 323 | 0x67c364 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1ce, 4) | inferred |
| 324 | 0x67c364 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ce, 4) | inferred |
| 325 | 0x67c36c | (ram, 0x31a000, 8)((register, 0x40a8, 8)) |  | (ram, 0x31a000, 8), (register, 0x40a8, 8) | inferred |
| 326 | 0x67c36c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1d1, 4) | inferred |
| 327 | 0x67c36c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4) | inferred |
| 328 | 0x67c36c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4) | inferred |
| 329 | 0x67c36c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4) | inferred |
| 330 | 0x67c36c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d1, 4) | inferred |
| 331 | 0x67c370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 332 | 0x67c374 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 333 | 0x67c374 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1da, 4) | inferred |
| 334 | 0x67c374 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1da, 4) | inferred |
| 335 | 0x67c374 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1da, 4) | inferred |
| 336 | 0x67c374 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1da, 4) | inferred |
| 337 | 0x67c374 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1da, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1da, 4) | inferred |
| 338 | 0x67c378 | (unique, 0x78c00, 4) = (register, 0x4098, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0xffffffff, 4) | exact |
| 339 | 0x67c378 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 340 | 0x67c378 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 341 | 0x67c378 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 342 | 0x67c378 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 343 | 0x67c378 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 344 | 0x67c37c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 345 | 0x67c37c | if ((unique, 0x31300, 1)) goto (ram, 0x67c2c8, 1) |  | (ram, 0x67c2c8, 1), (unique, 0x31300, 1) | inferred |
| 346 | 0x67c380 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 347 | 0x67c380 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 348 | 0x67c380 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 349 | 0x67c380 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 350 | 0x67c380 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 351 | 0x67c380 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 352 | 0x67c384 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 353 | 0x67c388 | if ((register, 0x108, 1)) goto (ram, 0x67c148, 1) |  | (ram, 0x67c148, 1), (register, 0x108, 1) | inferred |
| 354 | 0x67c3a8 | return  |  | (const, 0x0, 8) | inferred |
| 355 | 0x67c3a8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x67c0f0\n0x67c144"]
    BB1["Block 1\n0x67c148\n0x67c154"]
    BB2["Block 2\n0x67c158\n0x67c15c"]
    BB3["Block 3\n0x67c160\n0x67c170"]
    BB4["Block 4\n0x67c174\n0x67c188"]
    BB5["Block 5\n0x67c18c\n0x67c18c"]
    BB6["Block 6\n0x67c190\n0x67c194"]
    BB7["Block 7\n0x67c198\n0x67c1a8"]
    BB8["Block 8\n0x67c1ac\n0x67c1bc"]
    BB9["Block 9\n0x67c1c0\n0x67c1d0"]
    BB10["Block 10\n0x67c1d4\n0x67c1fc"]
    BB11["Block 11\n0x67c200\n0x67c210"]
    BB12["Block 12\n0x67c214\n0x67c228"]
    BB13["Block 13\n0x67c2b8\n0x67c2b8"]
    BB14["Block 14\n0x67c22c\n0x67c234"]
    BB15["Block 15\n0x67c238\n0x67c248"]
    BB16["Block 16\n0x67c24c\n0x67c254"]
    BB17["Block 17\n0x67c258\n0x67c2b4"]
    BB18["Block 18\n0x67c2bc\n0x67c2c4"]
    BB19["Block 19\n0x67c2c8\n0x67c2cc"]
    BB20["Block 20\n0x67c2d0\n0x67c2e0"]
    BB21["Block 21\n0x67c2e4\n0x67c2f8"]
    BB22["Block 22\n0x67c2fc\n0x67c304"]
    BB23["Block 23\n0x67c308\n0x67c314"]
    BB24["Block 24\n0x67c318\n0x67c318"]
    BB25["Block 25\n0x67c31c\n0x67c374"]
    BB26["Block 26\n0x67c378\n0x67c37c"]
    BB27["Block 27\n0x67c380\n0x67c388"]
    BB28["Block 28\n0x67c38c\n0x67c3a8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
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
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB19
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c0f0 | 0x67c144 | 0 | 1 |
| 1 | 0x67c148 | 0x67c154 | 2 | 2 |
| 2 | 0x67c158 | 0x67c15c | 1 | 2 |
| 3 | 0x67c160 | 0x67c170 | 1 | 1 |
| 4 | 0x67c174 | 0x67c188 | 2 | 2 |
| 5 | 0x67c18c | 0x67c18c | 1 | 1 |
| 6 | 0x67c190 | 0x67c194 | 2 | 2 |
| 7 | 0x67c198 | 0x67c1a8 | 1 | 1 |
| 8 | 0x67c1ac | 0x67c1bc | 2 | 2 |
| 9 | 0x67c1c0 | 0x67c1d0 | 1 | 1 |
| 10 | 0x67c1d4 | 0x67c1fc | 2 | 2 |
| 11 | 0x67c200 | 0x67c210 | 1 | 1 |
| 12 | 0x67c214 | 0x67c228 | 2 | 2 |
| 13 | 0x67c2b8 | 0x67c2b8 | 1 | 1 |
| 14 | 0x67c22c | 0x67c234 | 1 | 2 |
| 15 | 0x67c238 | 0x67c248 | 1 | 2 |
| 16 | 0x67c24c | 0x67c254 | 1 | 2 |
| 17 | 0x67c258 | 0x67c2b4 | 2 | 1 |
| 18 | 0x67c2bc | 0x67c2c4 | 4 | 1 |
| 19 | 0x67c2c8 | 0x67c2cc | 2 | 2 |
| 20 | 0x67c2d0 | 0x67c2e0 | 1 | 1 |
| 21 | 0x67c2e4 | 0x67c2f8 | 2 | 2 |
| 22 | 0x67c2fc | 0x67c304 | 1 | 2 |
| 23 | 0x67c308 | 0x67c314 | 1 | 2 |
| 24 | 0x67c318 | 0x67c318 | 1 | 2 |
| 25 | 0x67c31c | 0x67c374 | 1 | 1 |
| 26 | 0x67c378 | 0x67c37c | 5 | 2 |
| 27 | 0x67c380 | 0x67c388 | 2 | 2 |
| 28 | 0x67c38c | 0x67c3a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x67c0f0\n0x67c147"]
    BB1["Block 1\n0x67c148\n0x67c157"]
    BB2["Block 2\n0x67c158\n0x67c15f"]
    BB3["Block 3\n0x67c160\n0x67c173"]
    BB4["Block 4\n0x67c174\n0x67c18b"]
    BB5["Block 5\n0x67c18c\n0x67c18f"]
    BB6["Block 6\n0x67c190\n0x67c197"]
    BB7["Block 7\n0x67c198\n0x67c1ab"]
    BB8["Block 8\n0x67c1ac\n0x67c1bf"]
    BB9["Block 9\n0x67c1c0\n0x67c1d3"]
    BB10["Block 10\n0x67c1d4\n0x67c1ff"]
    BB11["Block 11\n0x67c200\n0x67c213"]
    BB12["Block 12\n0x67c214\n0x67c22b"]
    BB13["Block 13\n0x67c22c\n0x67c237"]
    BB14["Block 14\n0x67c238\n0x67c24b"]
    BB15["Block 15\n0x67c24c\n0x67c257"]
    BB16["Block 16\n0x67c258\n0x67c2b7"]
    BB17["Block 17\n0x67c2b8\n0x67c2bb"]
    BB18["Block 18\n0x67c2bc\n0x67c2c7"]
    BB19["Block 19\n0x67c2c8\n0x67c2cf"]
    BB20["Block 20\n0x67c2d0\n0x67c2e3"]
    BB21["Block 21\n0x67c2e4\n0x67c2fb"]
    BB22["Block 22\n0x67c2fc\n0x67c307"]
    BB23["Block 23\n0x67c308\n0x67c317"]
    BB24["Block 24\n0x67c318\n0x67c31b"]
    BB25["Block 25\n0x67c31c\n0x67c377"]
    BB26["Block 26\n0x67c378\n0x67c37f"]
    BB27["Block 27\n0x67c380\n0x67c38b"]
    BB28["Block 28\n0x67c38c\n0x67c3ab"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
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
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB19
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB1
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67c0f0 | 0x67c147 | 22 |
| 1 | 0x67c148 | 0x67c157 | 4 |
| 2 | 0x67c158 | 0x67c15f | 2 |
| 3 | 0x67c160 | 0x67c173 | 5 |
| 4 | 0x67c174 | 0x67c18b | 6 |
| 5 | 0x67c18c | 0x67c18f | 1 |
| 6 | 0x67c190 | 0x67c197 | 2 |
| 7 | 0x67c198 | 0x67c1ab | 5 |
| 8 | 0x67c1ac | 0x67c1bf | 5 |
| 9 | 0x67c1c0 | 0x67c1d3 | 5 |
| 10 | 0x67c1d4 | 0x67c1ff | 11 |
| 11 | 0x67c200 | 0x67c213 | 5 |
| 12 | 0x67c214 | 0x67c22b | 6 |
| 13 | 0x67c22c | 0x67c237 | 3 |
| 14 | 0x67c238 | 0x67c24b | 5 |
| 15 | 0x67c24c | 0x67c257 | 3 |
| 16 | 0x67c258 | 0x67c2b7 | 24 |
| 17 | 0x67c2b8 | 0x67c2bb | 1 |
| 18 | 0x67c2bc | 0x67c2c7 | 3 |
| 19 | 0x67c2c8 | 0x67c2cf | 2 |
| 20 | 0x67c2d0 | 0x67c2e3 | 5 |
| 21 | 0x67c2e4 | 0x67c2fb | 6 |
| 22 | 0x67c2fc | 0x67c307 | 3 |
| 23 | 0x67c308 | 0x67c317 | 4 |
| 24 | 0x67c318 | 0x67c31b | 1 |
| 25 | 0x67c31c | 0x67c377 | 23 |
| 26 | 0x67c378 | 0x67c37f | 2 |
| 27 | 0x67c380 | 0x67c38b | 3 |
| 28 | 0x67c38c | 0x67c3ab | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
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
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 1 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f790, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32eac0, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31e1e0, 8) |
| call_arg | callee: (ram, 0x31a000, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32eac0, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    Load -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    SetDefaultTaskAllocatorType_callee["SetDefaultTaskAllocatorType"]
    Load -->|"call"| SetDefaultTaskAllocatorType_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    Load -->|"call"| GetPed_callee
    IsPlayer_callee["IsPlayer"]
    Load -->|"call"| IsPlayer_callee
    GetLeader_callee["GetLeader"]
    Load -->|"call"| GetLeader_callee
    operator_new_callee["operator_new"]
    Load -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    Load -->|"call"| CTaskComplexBeInGroup_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    Load -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    Load -->|"call"| Add_callee
    SetLeader_callee["SetLeader"]
    Load -->|"call"| SetLeader_callee
    Process_callee["Process"]
    Load -->|"call"| Process_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    Load -->|"call"| _CEventScriptCommand_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    Load -->|"call"| GetPed_callee
    IsPlayer_callee["IsPlayer"]
    Load -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    Load -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    Load -->|"call"| CTaskComplexBeInGroup_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    Load -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    Load -->|"call"| Add_callee
    AddFollower_callee["AddFollower"]
    Load -->|"call"| AddFollower_callee
    Process_callee["Process"]
    Load -->|"call"| Process_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    Load -->|"call"| _CEventScriptCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c11c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c12c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c16c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c17c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67c18c` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c1a4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c1b4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c1cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c1e0` | No | Yes | _LoadDataFromWorkBuffer |
| `SetDefaultTaskAllocatorType` | `CPedGroupIntelligence` | `0x31f790` | `0x67c1f4` | No | Yes | SetDefaultTaskAllocatorType |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c20c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c21c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67c22c` | No | Yes | GetPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x67c23c` | No | Yes | IsPlayer |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x67c250` | No | Yes | GetLeader |
| `operator_new` | `CTask` | `0x32c460` | `0x67c25c` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x67c26c` | No | Yes | CTaskComplexBeInGroup |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x67c280` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x67c294` | No | Yes | Add |
| `SetLeader` | `CPedGroupMembership` | `0x31e1e0` | `0x67c2a0` | No | Yes | SetLeader |
| `Process` | `CPedGroup` | `0x31a000` | `0x67c2a8` | No | Yes | Process |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x67c2b0` | No | Yes | ~CEventScriptCommand |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c2dc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c2ec` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67c2fc` | No | Yes | GetPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x67c30c` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x67c320` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x67c330` | No | Yes | CTaskComplexBeInGroup |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x67c344` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x67c358` | No | Yes | Add |
| `AddFollower` | `CPedGroupMembership` | `0x330a80` | `0x67c364` | No | Yes | AddFollower |
| `Process` | `CPedGroup` | `0x31a000` | `0x67c36c` | No | Yes | Process |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x67c374` | No | Yes | ~CEventScriptCommand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0e0` | — | — | INDIRECTION | No | Yes |
| `0x8df630` | — | — | DATA | No | Yes |
| `0x67bd84` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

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

