# Function: `ComputeWalkAlongsideResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeWalkAlongsideResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1b10` |
| **Signature** | `CTaskAllocator * ComputeWalkAlongsideResponse(CPedGroup * pPedGroup, CPed * pFriendPed, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6b1b10` .. `0x6b1c23` |

## Function Metadata

**Comment:**

PedGroup.cpp:3200
DWARF DIE: db6876
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b1b10
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeWalkAlongsideResponse(CPedGroup * pPedGroup, CPed * pFriendPed, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CTaskComplexWalkAlongsidePed @ 0x31ec60 | CTaskComplexWalkAlongsidePed
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexWalkAlongsidePed @ 0x326ad0 | CTaskComplexWalkAlongsidePed
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3200
   DWARF DIE: db6876
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeWalkAlongsideResponse
          (CPedGroup *pPedGroup,CPed *pFriendPed,CPed *pOriginatorPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CPedGroupIntelligence *this;
  long lVar4;
  CPed *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  CPed *pCVar8;
  CPed *pPed;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uVar15;
  CTask local_70;
  CTaskComplexWalkAlongsidePed CStack_60;
  
                    /* Unresolved local var: float smallestDistSq@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPed * pMemberClosest@[???]
                       Unresolved local var: CTaskComplexWalkAlongsidePed task@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  if (pFriendPed != (CPed *)0x0) {
    fVar9 = 999999.0;
    lVar4 = 0;
    pCVar8 = (CPed *)0x0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pMember@[???] */
      pCVar5 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar4);
      pPed = pCVar8;
      if (pCVar5 != (CPed *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float distSq@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pFriendPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pFriendPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        pCVar2 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar7->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar11 = (pCVar1->m_translate).super_RwV3d.y;
        uVar13 = (pCVar1->m_translate).super_RwV3d.z;
        uVar15 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar12 = (float)uVar11 - (float)uVar15;
        fVar14 = (float)uVar13 - (float)((ulong)uVar15 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar10 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar10 = fVar12 * fVar12 + fVar10 * fVar10 + fVar14 * fVar14;
        bVar3 = fVar9 <= fVar10;
        fVar9 = (float)NEON_fminnm(fVar10,fVar9);
        pPed = pCVar5;
        if (bVar3) {
          pPed = pCVar8;
        }
      }
      lVar4 = lVar4 + 8;
      pCVar8 = pPed;
    } while (lVar4 != 0x38);
    if (pPed != (CPed *)0x0) {
      CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed(&CStack_60,pFriendPed,10.0);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)&local_70);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
      local_70._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
      CPedGroupIntelligence::SetTask
                (this,pPed,(CTask *)&CStack_60,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false);
      CTask::~CTask(&local_70);
      pPedGroup->m_lastPedRespondedTo = pFriendPed;
      CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed(&CStack_60);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1b10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b1b10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b1b2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6b1b2c` | **CBRANCH** | `` | `(ram, 0x6b1c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b1b34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6b1b38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6b1b3c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6b1b40` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b1b40` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b1b40` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b1b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b1b44` | **COPY** | `(unique, 0x100002b9, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 12 | `0x6b1b48` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x6b1b48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6b1b48` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100002b9, 8), (unique, 0x100002c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6b1b48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b1b48` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b1b48` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b1b48` | **INT_ADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (register, 0x4040, 8)` | Integer addition |
| 19 | `0x6b1b48` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 20 | `0x6b1b48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 21 | `0x6b1b4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6b1b4c` | **CBRANCH** | `` | `(ram, 0x6b1ba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b1b4c` | **COPY** | `(unique, 0x100002a1, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 24 | `0x6b1b50` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6b1b50` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b1b50` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b1b50` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b1b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b1b54` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6b1b54` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b1b54` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b1b54` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b1b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b1b58` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b1b58` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b1b58` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b1b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b1b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b1b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6b1b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b1b68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6b1b68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6b1b68` | **COPY** | `(unique, 0x10000291, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x6b1b68` | **COPY** | `(unique, 0x10000299, 8)` | `(unique, 0x100002d9, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b1b68` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x6b1b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6b1b70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6b1b70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000281, 8), (unique, 0x10000289, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6b1b70` | **COPY** | `(unique, 0x10000281, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x6b1b70` | **COPY** | `(unique, 0x10000289, 8)` | `(unique, 0x100002e1, 8)` | Direct copy/assignment of a value |
| 51 | `0x6b1b70` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x6b1b74` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b1b74` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b1b74` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b1b74` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b1b74` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b1b74` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b1b74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 59 | `0x6b1b74` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 60 | `0x6b1b78` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 61 | `0x6b1b78` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b1b78` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b1b78` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b1b78` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x6b1b7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 66 | `0x6b1b7c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b1b7c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b1b7c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b1b80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 70 | `0x6b1b80` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b1b80` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b1b80` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b1b84` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100002f1, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 74 | `0x6b1b84` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100002fd, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 75 | `0x6b1b84` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x6b1b84` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x6b1b84` | **INT_RIGHT** | `(unique, 0x10000279, 8)` | `(unique, 0x100002f5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x6b1b84` | **CAST** | `(unique, 0x100002f1, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 79 | `0x6b1b84` | **CAST** | `(unique, 0x100002f5, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 80 | `0x6b1b84` | **CAST** | `(unique, 0x100002fd, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 81 | `0x6b1b88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 82 | `0x6b1b88` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 83 | `0x6b1b8c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 84 | `0x6b1b90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x6b1b90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x6b1b98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 87 | `0x6b1b9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 88 | `0x6b1ba0` | **CALLOTHER** | `(unique, 0x10000301, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 89 | `0x6b1ba0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| 90 | `0x6b1ba4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6b1ba4` | **COPY** | `(unique, 0x100002a9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 92 | `0x6b1ba4` | **COPY** | `(unique, 0x100002b1, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 93 | `0x6b1ba8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 94 | `0x6b1ba8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100002a1, 8), (unique, 0x100002a9, 8), (unique, 0x100002b1...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6b1ba8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6b1bac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6b1bb0` | **CBRANCH** | `` | `(ram, 0x6b1b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6b1bb0` | **COPY** | `(unique, 0x100002c1, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 99 | `0x6b1bb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6b1bb4` | **CBRANCH** | `` | `(ram, 0x6b1c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6b1bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b1bc4` | **CALL** | `` | `(ram, 0x31ec60, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 103 | `0x6b1bcc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000305, 8)` | Direct function call |
| 104 | `0x6b1bcc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b1bcc` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 106 | `0x6b1bd8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b1bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000111, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b1bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6b1be4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b1be4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 111 | `0x6b1bf4` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 112 | `0x6b1bf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x23700, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b1bf4` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x6b1bfc` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 115 | `0x6b1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b1c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6b1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4008, 8)` | Store value to memory address |
| 118 | `0x6b1c04` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6b1c08` | **CALL** | `` | `(ram, 0x326ad0, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x6b1c08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b1c18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x6b1c20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFriendPed | (register, 0x4008, 8) | ? | — | 24 | 789 | 765 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 787 | 808 | 21 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| uVar15 | (register, 0x5080, 8) | ? | — | 115 | 868 | 753 |
| fVar14 | (register, 0x5044, 4) | ? | — | 132 | 137 | 5 |
| uVar13 | (register, 0x5044, 4) | ? | — | 851 | 869 | 18 |
| fVar12 | (register, 0x5040, 4) | ? | — | 131 | 136 | 5 |
| local_70 | (unique, 0x23700, 8) | ? | — | 736 | 872 | 136 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 736 | 737 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 737 | 738 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 738 | 738 | 0 |
| uVar11 | (register, 0x5040, 4) | ? | — | 850 | 867 | 17 |
| fVar10 | (register, 0x5020, 4) | ? | — | 141 | 146 | 5 |
| fVar10 | (register, 0x5020, 4) | ? | — | 153 | 729 | 576 |
| fVar9 | (register, 0x5000, 4) | ? | — | 529 | 531 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 170 | 729 | 559 |
| fVar9 | (register, 0x5000, 4) | ? | — | 529 | 870 | 341 |
| fVar9 | (register, 0x5000, 4) | ? | — | 28 | 531 | 503 |
| pPed | (unique, 0x100002a1, 8) | ? | — | 520 | 857 | 337 |
| pPed | (unique, 0x100002a9, 8) | ? | — | 520 | 858 | 338 |
| pPed | (unique, 0x100002b1, 8) | ? | — | 520 | 859 | 339 |
| pPed | (register, 0x40a8, 8) | ? | — | 195 | 861 | 666 |
| pCVar8 | (unique, 0x100002b9, 8) | ? | — | 521 | 860 | 339 |
| pCVar8 | (unique, 0x100002c1, 8) | ? | — | 521 | 861 | 340 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 521 | 859 | 338 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 59 | 796 | 737 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 57 | 795 | 738 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 53 | 858 | 805 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 179 | 468 | 289 |
| lVar4 | (register, 0x4040, 8) | ? | — | 179 | 813 | 634 |
| lVar4 | (register, 0x4040, 8) | ? | — | 33 | 468 | 435 |
| this | (register, 0x4000, 8) | ? | — | 246 | 425 | 179 |
| bVar3 | (register, 0x100, 1) | ? | — | 173 | 729 | 556 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 343 | 802 | 459 |
| pCVar2 | (unique, 0x10000281, 8) | ? | — | 343 | 853 | 510 |
| pCVar2 | (unique, 0x10000289, 8) | ? | — | 343 | 854 | 511 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 344 | 846 | 502 |
| pCVar1 | (unique, 0x10000291, 8) | ? | — | 344 | 855 | 511 |
| pCVar1 | (unique, 0x10000299, 8) | ? | — | 344 | 856 | 512 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFriendPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x6b1ba8 | MULTIEQUAL@0x6b1b48 |
| fVar9 | (register, 0x5000, 4) | 0x6b1b48 | FLOAT_LESSEQUAL@0x6b1b9c, CALLOTHER@0x6b1ba0, MULTIEQUAL@0x6b1ba8 |
| pPed | (register, 0x40a8, 8) | 0x6b1ba8 | COPY@0x6b1bb0, INT_NOTEQUAL@0x6b1bb4, CALL@0x6b1bf4 |
| pCVar8 | (register, 0x40a8, 8) | 0x6b1b48 | COPY@0x6b1b4c, COPY@0x6b1ba4 |
| lVar4 | (register, 0x4040, 8) | 0x6b1b48 | INT_ADD@0x6b1b48, INT_ADD@0x6b1ba8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b1b70 | PTRSUB@0x6b1b78, PTRSUB@0x6b1b80 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b1b68 | PTRSUB@0x6b1b74, PTRSUB@0x6b1b74, PTRSUB@0x6b1b7c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 100

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b1b10 | — |
| block_1 | BlockNode | B1 | 0x6b1b30 | — |
| block_2 | BlockNode | B2 | 0x6b1b48 | — |
| block_3 | BlockNode | B3 | 0x6b1b50 | — |
| block_4 | BlockNode | B4 | 0x6b1b68 | — |
| block_5 | BlockNode | B5 | 0x6b1b68 | — |
| block_6 | BlockNode | B6 | 0x6b1b70 | — |
| block_7 | BlockNode | B7 | 0x6b1b70 | — |
| block_8 | BlockNode | B8 | 0x6b1ba4 | — |
| block_9 | BlockNode | B9 | 0x6b1ba8 | — |
| block_10 | BlockNode | B10 | 0x6b1bb4 | — |
| block_11 | BlockNode | B11 | 0x6b1bb8 | — |
| block_12 | BlockNode | B12 | 0x6b1c0c | — |
| stmt_0 | StmtNode | assignment | 0x6b1b10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b1b10 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b1b2c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b1b2c | 3 |
| expr_7 | ExprNode | None (ram, 0x6b1c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b1b34 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x497423f0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b1b38 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b1b3c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1b40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b1b40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b1b40 | 9 |
| expr_19 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b1b40 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c9, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b1b44 | 11 |
| expr_23 | ExprNode | (unique, 0x100002b9, 8) (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6b1b48 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1b48 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b1b48 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x100002b9, 8), (unique, 0x100002c1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b1b48 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b1b48 | 16 |
| expr_33 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b1b48 | 17 |
| expr_35 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b1b48 | 18 |
| expr_37 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1b48 | 19 |
| expr_39 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000151, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1b48 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b1b4c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6b1b4c | 22 |
| expr_45 | ExprNode | None (ram, 0x6b1ba8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b1b4c | 23 |
| expr_47 | ExprNode | (unique, 0x100002a1, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6b1b50 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b1b50 | 25 |
| expr_51 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b1b50 | 26 |
| expr_53 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b1b50 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b1b50 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6b1b54 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b1b54 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b1b54 | 31 |
| expr_63 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b1b54 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b1b54 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e9, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b1b58 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b1b58 | 35 |
| expr_71 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b1b58 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b1b58 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b1b5c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b1b60 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b1b64 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6b1b68 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b1b68 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000291, 8), (unique, 0x10000299, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b1b68 | 43 |
| expr_87 | ExprNode | (unique, 0x10000291, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b1b68 | 44 |
| expr_89 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b1b68 | 45 |
| expr_91 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b1b6c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6b1b70 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b1b70 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000281, 8), (unique, 0x10000289, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b1b70 | 49 |
| expr_99 | ExprNode | (unique, 0x10000281, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b1b70 | 50 |
| expr_101 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100002e1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b1b70 | 51 |
| expr_103 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b1b74 | 52 |
| expr_105 | ExprNode | (unique, 0x10000249, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b1b74 | 53 |
| expr_107 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b1b74 | 54 |
| expr_109 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b1b74 | 55 |
| expr_111 | ExprNode | (unique, 0x10000261, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b1b74 | 56 |
| expr_113 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b1b74 | 57 |
| expr_115 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6b1b74 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6b1b74 | 59 |
| expr_119 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6b1b78 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b1b78 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b1b78 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b1b78 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b1b78 | 64 |
| expr_129 | ExprNode | (unique, 0x100002e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6b1b7c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b1b7c | 66 |
| expr_133 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b1b7c | 67 |
| expr_135 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b1b7c | 68 |
| expr_137 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6b1b80 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b1b80 | 70 |
| expr_141 | ExprNode | (unique, 0x10000101, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b1b80 | 71 |
| expr_143 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b1b80 | 72 |
| expr_145 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b1b84 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (unique, 0x100002f1, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b1b84 | 74 |
| expr_149 | ExprNode | (register, 0x5044, 4) (unique, 0x100002fd, 4), (register, 0x5084, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b1b84 | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b1b84 | 76 |
| expr_153 | ExprNode | (register, 0x5084, 4) (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b1b84 | 77 |
| expr_155 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100002f5, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b1b84 | 78 |
| expr_157 | ExprNode | (unique, 0x100002f1, 4) (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b1b84 | 79 |
| expr_159 | ExprNode | (unique, 0x100002f5, 8) (register, 0x5080, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b1b84 | 80 |
| expr_161 | ExprNode | (unique, 0x100002fd, 4) (register, 0x5044, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b1b88 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b1b88 | 82 |
| expr_165 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b1b8c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b1b90 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b1b90 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b1b98 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b1b9c | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | call | 0x6b1ba0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000301, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x6b1ba0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (unique, 0x10000301, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6b1ba4 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b1ba4 | 91 |
| expr_183 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4058, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b1ba4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002b1, 8) (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b1ba8 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b1ba8 | 94 |
| expr_189 | ExprNode | (register, 0x40a8, 8) (unique, 0x100002a1, 8), (unique, 0x100002a9, 8), (uniq... | — | — |
| stmt_190 | StmtNode | assignment | 0x6b1ba8 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x6b1bac | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6b1bb0 | 97 |
| expr_195 | ExprNode | None (ram, 0x6b1b48, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b1bb0 | 98 |
| expr_197 | ExprNode | (unique, 0x100002c1, 8) (register, 0x40a8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b1bb4 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6b1bb4 | 100 |
| expr_201 | ExprNode | None (ram, 0x6b1c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b1bbc | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_204 | StmtNode | call | 0x6b1bc4 | 102 |
| expr_205 | ExprNode | None (ram, 0x31ec60, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_206 | StmtNode | call | 0x6b1bcc | 103 |
| expr_207 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000305, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b1bcc | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b1bcc | 105 |
| expr_211 | ExprNode | (unique, 0x10000305, 8) (register, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b1bd8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b1bd8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000111, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b1bdc | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b1be4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000030d, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b1be4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6b1bf4 | 111 |
| expr_223 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_224 | StmtNode | assignment | 0x6b1bf4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x23700, 8), (const, 0xf6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b1bf4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | call | 0x6b1bfc | 114 |
| expr_229 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b1bfc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b1c00 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x6b1c04 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b1c04 | 118 |
| expr_237 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x6b1c08 | 119 |
| expr_239 | ExprNode | None (ram, 0x326ad0, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b1c08 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x104, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b1c18 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | return | 0x6b1c20 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b1b10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x6b1b10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x6b1b2c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b1b2c | if ((unique, 0x31600, 1)) goto (ram, 0x6b1c0c, 1) |  | (ram, 0x6b1c0c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b1b34 | (register, 0x5000, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5000, 4) | (const, 0x497423f0, 4) | inferred |
| 5 | 0x6b1b38 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6b1b3c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6b1b40 | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b1b40 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b1b40 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b1b40 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c9, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6b1b44 | (unique, 0x100002b9, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002b9, 8) | (register, 0x40a8, 8) | inferred |
| 12 | 0x6b1b48 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x6b1b48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6b1b48 | (register, 0x40a8, 8) = phi((unique, 0x100002b9, 8), (unique, 0x100002c1, 8)) | (register, 0x40a8, 8) | (unique, 0x100002b9, 8), (unique, 0x100002c1, 8) | inferred |
| 15 | 0x6b1b48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x6b1b48 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6b1b48 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6b1b48 | (unique, 0x100002d1, 8) = (unique, 0x100002c9, 8) + (register, 0x4040, 8) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (register, 0x4040, 8) | exact |
| 19 | 0x6b1b48 | (unique, 0x100002c9, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000151, 8) | inferred |
| 20 | 0x6b1b48 | (unique, 0xe300, 8) = cast((unique, 0x100002d1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d1, 8) | inferred |
| 21 | 0x6b1b4c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b1b4c | if ((unique, 0x31600, 1)) goto (ram, 0x6b1ba8, 1) |  | (ram, 0x6b1ba8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6b1b4c | (unique, 0x100002a1, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002a1, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x6b1b50 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6b1b50 | (unique, 0x10000099, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b1b50 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b1b50 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b1b50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6b1b54 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6b1b54 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b1b54 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6b1b54 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b1b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e9, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6b1b58 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b1b58 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6b1b58 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b1b58 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6b1b5c | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6b1b60 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6b1b64 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6b1b68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6b1b68 | (unique, 0x3b500, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 43 | 0x6b1b68 | (unique, 0x10000291, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000291, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6b1b68 | (unique, 0x10000299, 8) = copy((unique, 0x100002d9, 8)) | (unique, 0x10000299, 8) | (unique, 0x100002d9, 8) | inferred |
| 45 | 0x6b1b68 | (unique, 0x100002d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x6b1b6c | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6b1b70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6b1b70 | (unique, 0x3b500, 8) = phi((unique, 0x10000281, 8), (unique, 0x10000289, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000281, 8), (unique, 0x10000289, 8) | inferred |
| 49 | 0x6b1b70 | (unique, 0x10000281, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000281, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6b1b70 | (unique, 0x10000289, 8) = copy((unique, 0x100002e1, 8)) | (unique, 0x10000289, 8) | (unique, 0x100002e1, 8) | inferred |
| 51 | 0x6b1b70 | (unique, 0x100002e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e1, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x6b1b74 | (unique, 0x10000249, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b1b74 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6b1b74 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x4, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6b1b74 | (unique, 0x10000261, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6b1b74 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b1b74 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6b1b74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 59 | 0x6b1b74 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 60 | 0x6b1b78 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 61 | 0x6b1b78 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6b1b78 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6b1b78 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | inferred |
| 64 | 0x6b1b78 | (unique, 0x100002e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002e9, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x6b1b7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 66 | 0x6b1b7c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6b1b7c | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6b1b7c | (unique, 0x10000219, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b1b80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 70 | 0x6b1b80 | (unique, 0x10000101, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b1b80 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6b1b80 | (unique, 0x10000221, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b1b84 | (register, 0x5040, 4) = float_sub((unique, 0x100002f1, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x100002f1, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x6b1b84 | (register, 0x5044, 4) = float_sub((unique, 0x100002fd, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x100002fd, 4), (register, 0x5084, 4) | inferred |
| 75 | 0x6b1b84 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 76 | 0x6b1b84 | (register, 0x5084, 4) = subpiece((unique, 0x10000279, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6b1b84 | (unique, 0x10000279, 8) = int_right((unique, 0x100002f5, 8), (const, 0x20, 4)) | (unique, 0x10000279, 8) | (unique, 0x100002f5, 8), (const, 0x20, 4) | inferred |
| 78 | 0x6b1b84 | (unique, 0x100002f1, 4) = cast((register, 0x5040, 4)) | (unique, 0x100002f1, 4) | (register, 0x5040, 4) | inferred |
| 79 | 0x6b1b84 | (unique, 0x100002f5, 8) = cast((register, 0x5080, 8)) | (unique, 0x100002f5, 8) | (register, 0x5080, 8) | inferred |
| 80 | 0x6b1b84 | (unique, 0x100002fd, 4) = cast((register, 0x5044, 4)) | (unique, 0x100002fd, 4) | (register, 0x5044, 4) | inferred |
| 81 | 0x6b1b88 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x6b1b88 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 83 | 0x6b1b8c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x6b1b90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x6b1b90 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x6b1b98 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 87 | 0x6b1b9c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x6b1ba0 | (unique, 0x10000301, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000301, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x6b1ba0 | (register, 0x5000, 4) = cast((unique, 0x10000301, 4)) | (register, 0x5000, 4) | (unique, 0x10000301, 4) | inferred |
| 90 | 0x6b1ba4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 91 | 0x6b1ba4 | (unique, 0x100002a9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002a9, 8) | (register, 0x4058, 8) | inferred |
| 92 | 0x6b1ba4 | (unique, 0x100002b1, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002b1, 8) | (register, 0x40a8, 8) | inferred |
| 93 | 0x6b1ba8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 94 | 0x6b1ba8 | (register, 0x40a8, 8) = phi((unique, 0x100002a1, 8), (unique, 0x100002a9, 8), (unique, 0x100002b1, 8)) | (register, 0x40a8, 8) | (unique, 0x100002a1, 8), (unique, 0x100002a9, 8), (unique, 0x100002... | inferred |
| 95 | 0x6b1ba8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x6b1bac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 97 | 0x6b1bb0 | if ((register, 0x108, 1)) goto (ram, 0x6b1b48, 1) |  | (ram, 0x6b1b48, 1), (register, 0x108, 1) | inferred |
| 98 | 0x6b1bb0 | (unique, 0x100002c1, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002c1, 8) | (register, 0x40a8, 8) | inferred |
| 99 | 0x6b1bb4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6b1bb4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1c0c, 1) |  | (ram, 0x6b1c0c, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x6b1bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 102 | 0x6b1bc4 | (ram, 0x31ec60, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x41200000, 4)) |  | (ram, 0x31ec60, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 103 | 0x6b1bcc | (ram, 0x32b7f0, 8)((unique, 0x10000305, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000305, 8) | inferred |
| 104 | 0x6b1bcc | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xd6, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd6, 4) | inferred |
| 105 | 0x6b1bcc | (unique, 0x10000305, 8) = cast((register, 0x8, 8)) | (unique, 0x10000305, 8) | (register, 0x8, 8) | inferred |
| 106 | 0x6b1bd8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 107 | 0x6b1bd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000111, 8), (const, 0x18, 8) | inferred |
| 108 | 0x6b1bdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 109 | 0x6b1be4 | (unique, 0x1000030d, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x1000030d, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 110 | 0x6b1be4 | (unique, 0x23700, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030d, 8) | inferred |
| 111 | 0x6b1bf4 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x10000315, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 112 | 0x6b1bf4 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x23700, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x23700, 8), (const, 0xf6, 4) | inferred |
| 113 | 0x6b1bf4 | (unique, 0x10000315, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x6b1bfc | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 115 | 0x6b1bfc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf9, 4) | inferred |
| 116 | 0x6b1c00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 117 | 0x6b1c04 | *((unique, 0x10000131, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4008, 8) | exact |
| 118 | 0x6b1c04 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6b1c08 | (ram, 0x326ad0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326ad0, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x6b1c08 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x104, 4) | inferred |
| 121 | 0x6b1c18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x6b1c20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1b10\n0x6b1b2c"]
    BB1["Block 1\n0x6b1b30\n0x6b1b44"]
    BB2["Block 2\n0x6b1b48\n0x6b1b4c"]
    BB3["Block 3\n0x6b1b50\n0x6b1b68"]
    BB4["Block 4\n0x6b1b68\n0x6b1b68"]
    BB5["Block 5\n0x6b1b68\n0x6b1b70"]
    BB6["Block 6\n0x6b1b70\n0x6b1b70"]
    BB7["Block 7\n0x6b1b70\n0x6b1ba4"]
    BB8["Block 8\n0x6b1ba4\n0x6b1ba4"]
    BB9["Block 9\n0x6b1ba8\n0x6b1bb0"]
    BB10["Block 10\n0x6b1bb4\n0x6b1bb4"]
    BB11["Block 11\n0x6b1bb8\n0x6b1c08"]
    BB12["Block 12\n0x6b1c0c\n0x6b1c20"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1b10 | 0x6b1b2c | 0 | 2 |
| 1 | 0x6b1b30 | 0x6b1b44 | 1 | 1 |
| 2 | 0x6b1b48 | 0x6b1b4c | 2 | 2 |
| 3 | 0x6b1b50 | 0x6b1b68 | 1 | 2 |
| 4 | 0x6b1b68 | 0x6b1b68 | 1 | 1 |
| 5 | 0x6b1b68 | 0x6b1b70 | 2 | 2 |
| 6 | 0x6b1b70 | 0x6b1b70 | 1 | 1 |
| 7 | 0x6b1b70 | 0x6b1ba4 | 2 | 2 |
| 8 | 0x6b1ba4 | 0x6b1ba4 | 1 | 1 |
| 9 | 0x6b1ba8 | 0x6b1bb0 | 3 | 2 |
| 10 | 0x6b1bb4 | 0x6b1bb4 | 1 | 2 |
| 11 | 0x6b1bb8 | 0x6b1c08 | 1 | 1 |
| 12 | 0x6b1c0c | 0x6b1c20 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1b10\n0x6b1b2f"]
    BB1["Block 1\n0x6b1b30\n0x6b1b47"]
    BB2["Block 2\n0x6b1b48\n0x6b1b4f"]
    BB3["Block 3\n0x6b1b50\n0x6b1ba7"]
    BB4["Block 4\n0x6b1ba8\n0x6b1bb3"]
    BB5["Block 5\n0x6b1bb4\n0x6b1bb7"]
    BB6["Block 6\n0x6b1bb8\n0x6b1c0b"]
    BB7["Block 7\n0x6b1c0c\n0x6b1c23"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b1b10 | 0x6b1b2f | 8 |
| 1 | 0x6b1b30 | 0x6b1b47 | 6 |
| 2 | 0x6b1b48 | 0x6b1b4f | 2 |
| 3 | 0x6b1b50 | 0x6b1ba7 | 22 |
| 4 | 0x6b1ba8 | 0x6b1bb3 | 3 |
| 5 | 0x6b1bb4 | 0x6b1bb7 | 1 |
| 6 | 0x6b1bb8 | 0x6b1c0b | 21 |
| 7 | 0x6b1c0c | 0x6b1c23 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 7 | 8 |
| 9 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFriendPed | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ec60, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| call_arg | callee: (ram, 0x326ad0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeWalkAlongsideResponse["ComputeWalkAlongsideResponse"]
    None_callee[""]
    ComputeWalkAlongsideResponse -->|"call"| None_callee
    CTaskComplexWalkAlongsidePed_callee["CTaskComplexWalkAlongsidePed"]
    ComputeWalkAlongsideResponse -->|"call"| CTaskComplexWalkAlongsidePed_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeWalkAlongsideResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeWalkAlongsideResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeWalkAlongsideResponse -->|"call"| _CTask_callee
    _CTaskComplexWalkAlongsidePed_callee["~CTaskComplexWalkAlongsidePed"]
    ComputeWalkAlongsideResponse -->|"call"| _CTaskComplexWalkAlongsidePed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6b1ba0` | No | No |  |
| `CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x31ec60` | `0x6b1bc4` | No | Yes | CTaskComplexWalkAlongsidePed |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b1bcc` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b1bf4` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b1bfc` | No | Yes | ~CTask |
| `~CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x326ad0` | `0x6b1c08` | No | Yes | ~CTaskComplexWalkAlongsidePed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d6c0` | — | — | INDIRECTION | No | Yes |
| `0x8e51b8` | — | — | DATA | No | Yes |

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

