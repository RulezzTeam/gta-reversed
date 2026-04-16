# Function: `ComputeFleePedResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeFleePedResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0978` |
| **Signature** | `CTaskAllocator * ComputeFleePedResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x6b0978` .. `0x6b0acf` |

## Function Metadata

**Comment:**

PedGroup.cpp:2943
DWARF DIE: db4dc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0978
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeFleePedResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexSmartFleeEntity @ 0x32b580 | CTaskComplexSmartFleeEntity
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPedGroup * | CPedGroup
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2943
   DWARF DIE: db4dc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeFleePedResponse
          (CPedGroup *pPedGroup,CPed *pThreatPed,CPed *pOriginatorPed,bool8 bDamageOriginator)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPedGroupIntelligence *this;
  CPed *pCVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  CTask local_c0;
  CTaskComplexSmartFleeEntity CStack_b0;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  if ((pThreatPed != (CPed *)0x0) &&
     (pCVar3 = (pPedGroup->m_membership).m_pMembers[7], pCVar3 != (CPed *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pThreatPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pThreatPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    pCVar2 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar7 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar8 = (float)uVar10 - (float)uVar11;
    fVar9 = (float)((ulong)uVar10 >> 0x20) - (float)((ulong)uVar11 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9 <= 64.0) {
      lVar6 = 0;
                    /* Begin: lexical_block_5
                       Unresolved local var: int i@[???] */
      do {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: CPed * pMember@[???] */
        pCVar3 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar6);
        if (pCVar3 != (CPed *)0x0) {
                    /* Begin: lexical_block_5_0_1
                       Unresolved local var: CTaskComplexSmartFleeEntity task@[???]
                       Unresolved local var: int32 time@[???] */
          rand();
          CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                    (&CStack_b0,(CEntity *)pThreatPed,false,60.0,10000,1000,1.0);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_c0);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
          local_c0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
          CPedGroupIntelligence::SetTask
                    (this,pCVar3,(CTask *)&CStack_b0,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,
                     false);
          CTask::~CTask(&local_c0);
          CTaskComplexSmartFleeEntity::~CTaskComplexSmartFleeEntity(&CStack_b0);
        }
        lVar6 = lVar6 + 8;
      } while (lVar6 != 0x40);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0978` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b0978` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b099c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6b099c` | **CBRANCH** | `` | `(ram, 0x6b0aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b09a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6b09a0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b09a0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b09a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b09a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6b09a4` | **CBRANCH** | `` | `(ram, 0x6b0aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b09a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6b09a8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b09a8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b09a8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b09a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b09ac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6b09ac` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b09ac` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b09ac` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b09ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b09b0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b09b0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b09b0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b09b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b09b4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b09b4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b09b4` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b09b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b09b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6b09bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b09c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6b09c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000299, 8), (unique, 0x100002a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6b09c0` | **COPY** | `(unique, 0x10000299, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b09c0` | **COPY** | `(unique, 0x100002a1, 8)` | `(unique, 0x100002b1, 8)` | Direct copy/assignment of a value |
| 34 | `0x6b09c0` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6b09c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b09c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6b09cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6b09cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000289, 8), (unique, 0x10000291, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6b09cc` | **COPY** | `(unique, 0x10000289, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x6b09cc` | **COPY** | `(unique, 0x10000291, 8)` | `(unique, 0x100002b9, 8)` | Direct copy/assignment of a value |
| 41 | `0x6b09cc` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x6b09d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 43 | `0x6b09d0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b09d0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b09d0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b09d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 47 | `0x6b09d4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b09d4` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b09d4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b09d8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 51 | `0x6b09d8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b09d8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b09d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b09d8` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x6b09dc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 56 | `0x6b09dc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b09dc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b09dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b09dc` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x6b09e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 61 | `0x6b09e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 62 | `0x6b09e8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 63 | `0x6b09e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x6b09e8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x6b09e8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x6b09e8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000281, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x6b09e8` | **INT_RIGHT** | `(unique, 0x10000279, 8)` | `(unique, 0x100002d1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x6b09e8` | **INT_RIGHT** | `(unique, 0x10000281, 8)` | `(unique, 0x100002d9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x6b09e8` | **CAST** | `(unique, 0x100002d1, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 70 | `0x6b09e8` | **CAST** | `(unique, 0x100002d9, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 71 | `0x6b09f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x6b09f0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 73 | `0x6b09f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x6b09f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x6b09fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 76 | `0x6b0a04` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 77 | `0x6b0a04` | **CBRANCH** | `` | `(ram, 0x6b0aac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6b0a30` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x6b0a34` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b0a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000109, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b0a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b0a40` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x6b0a40` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6b0a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6b0a40` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b0a40` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b0a40` | **INT_ADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (register, 0x40b8, 8)` | Integer addition |
| 88 | `0x6b0a40` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 89 | `0x6b0a40` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 90 | `0x6b0a44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x6b0a44` | **CBRANCH** | `` | `(ram, 0x6b0aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6b0a48` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 93 | `0x6b0a48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b0a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6b0a68` | **CALL** | `` | `(ram, 0x330600, 8), (unique, 0x23700, 8), (unique, 0x100002f1, 8), (c...` | Direct function call |
| 96 | `0x6b0a68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6b0a68` | **CAST** | `(unique, 0x100002f1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 98 | `0x6b0a70` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002f9, 8)` | Direct function call |
| 99 | `0x6b0a70` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b0a70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6b0a70` | **CAST** | `(unique, 0x100002f9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 102 | `0x6b0a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b0a8c` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 104 | `0x6b0a8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100002a9, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b0a8c` | **COPY** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000301, 8)` | Direct copy/assignment of a value |
| 106 | `0x6b0a8c` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x6b0a8c` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 108 | `0x6b0a94` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 109 | `0x6b0a94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b0a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6b0a9c` | **CALL** | `` | `(ram, 0x32b580, 8), (unique, 0x23700, 8)` | Direct function call |
| 112 | `0x6b0a9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b0aa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 114 | `0x6b0aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6b0aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 116 | `0x6b0aa8` | **CBRANCH** | `` | `(ram, 0x6b0a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6b0ac4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x6b0acc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x5060, 8) | ? | — | 123 | 1110 | 987 |
| fVar9 | (register, 0x5024, 4) | ? | — | 134 | 145 | 11 |
| uVar10 | (register, 0x5040, 8) | ? | — | 118 | 1109 | 991 |
| fVar7 | (register, 0x5000, 4) | ? | — | 128 | 149 | 21 |
| fVar8 | (register, 0x5020, 4) | ? | — | 133 | 144 | 11 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 48 | 1045 | 997 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 287 | 598 | 311 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 287 | 1080 | 793 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 202 | 598 | 396 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 42 | 1042 | 1000 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 228 | 271 | 43 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 46 | 1044 | 998 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 403 | 1050 | 647 |
| pCVar2 | (unique, 0x10000289, 8) | ? | — | 403 | 1100 | 697 |
| pCVar2 | (unique, 0x10000291, 8) | ? | — | 403 | 1101 | 698 |
| this | (register, 0x4000, 8) | ? | — | 271 | 498 | 227 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 405 | 1048 | 643 |
| pCVar1 | (unique, 0x10000299, 8) | ? | — | 405 | 1102 | 697 |
| pCVar1 | (unique, 0x100002a1, 8) | ? | — | 405 | 1103 | 698 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 1034 | 1056 | 22 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| local_c0 | (unique, 0x100002a9, 8) | ? | — | 916 | 1104 | 188 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 921 | 921 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 913 | 921 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 913 | 914 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 914 | 915 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 915 | 915 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 916 | 917 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 917 | 918 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 918 | 919 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 919 | 921 | 2 |
| pThreatPed | (register, 0x4008, 8) | ? | — | 39 | 1113 | 1074 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 1 |
| pThreatPed | CPed * | 1 |
| bDamageOriginator | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40b8, 8) | 0x6b0a40 | INT_ADD@0x6b0a40, INT_ADD@0x6b0aa0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b09cc | PTRSUB@0x6b09d4, PTRSUB@0x6b09dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b09c0 | PTRSUB@0x6b09d0, PTRSUB@0x6b09d8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b0a40 | INDIRECT@0x6b0a48, MULTIEQUAL@0x6b0aa0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b0aa0 | MULTIEQUAL@0x6b0a40 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 78

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0978 | — |
| block_1 | BlockNode | B1 | 0x6b09a0 | — |
| block_2 | BlockNode | B2 | 0x6b09a8 | — |
| block_3 | BlockNode | B3 | 0x6b09c0 | — |
| block_4 | BlockNode | B4 | 0x6b09c0 | — |
| block_5 | BlockNode | B5 | 0x6b09cc | — |
| block_6 | BlockNode | B6 | 0x6b09cc | — |
| block_7 | BlockNode | B7 | 0x6b0a08 | — |
| block_8 | BlockNode | B8 | 0x6b0a40 | — |
| block_9 | BlockNode | B9 | 0x6b0a48 | — |
| block_10 | BlockNode | B10 | 0x6b0aa0 | — |
| block_11 | BlockNode | B11 | 0x6b0aac | — |
| stmt_0 | StmtNode | assignment | 0x6b0978 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0978 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b099c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b099c | 3 |
| expr_7 | ExprNode | None (ram, 0x6b0aac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b09a0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b09a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b09a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b09a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b09a4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6b09a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b0aac, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6b09a8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b09a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b09a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b09a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b09a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f9, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6b09ac | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b09ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b09ac | 17 |
| expr_35 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b09ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b09ac | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000209, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b09b0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b09b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b09b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b09b0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b09b4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b09b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b09b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b09b4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b09b8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b09bc | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6b09c0 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b09c0 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000299, 8), (unique, 0x100002a1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b09c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000299, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b09c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100002b1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b09c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b09c4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b09c8 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6b09cc | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b09cc | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000289, 8), (unique, 0x10000291, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b09cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000289, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b09cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b09cc | 41 |
| expr_83 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6b09d0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b09d0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b09d0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b09d0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6b09d4 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b09d4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b09d4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b09d4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6b09d8 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b09d8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b09d8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b09d8 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b1, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b09d8 | 54 |
| expr_109 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6b09dc | 55 |
| expr_111 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b09dc | 56 |
| expr_113 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b09dc | 57 |
| expr_115 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b09dc | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b09dc | 59 |
| expr_119 | ExprNode | (unique, 0x100002c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b09e4 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b09e8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b09e8 | 62 |
| expr_125 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b09e8 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b09e8 | 64 |
| expr_129 | ExprNode | (register, 0x5044, 4) (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b09e8 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b09e8 | 66 |
| expr_133 | ExprNode | (register, 0x5064, 4) (unique, 0x10000281, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b09e8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100002d1, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b09e8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100002d9, 8), (const, 0x20, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b09e8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002d1, 8) (register, 0x5040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b09e8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002d9, 8) (register, 0x5060, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b09f0 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b09f0 | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b09f4 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b09f4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b09fc | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b0a04 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6b0a04 | 77 |
| expr_155 | ExprNode | None (ram, 0x6b0aac, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b0a30 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b0a34 | 79 |
| expr_159 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b0a34 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000109, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b0a3c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6b0a40 | 82 |
| expr_165 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b0a40 | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b0a40 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x6b0a40 | 85 |
| expr_171 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b0a40 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b0a40 | 87 |
| expr_175 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (register, 0x40b8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b0a40 | 88 |
| expr_177 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b0a40 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b0a44 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6b0a44 | 91 |
| expr_183 | ExprNode | None (ram, 0x6b0aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | call | 0x6b0a48 | 92 |
| expr_185 | ExprNode | None (ram, 0x329460, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b0a48 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b0a4c | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_190 | StmtNode | call | 0x6b0a68 | 95 |
| expr_191 | ExprNode | None (ram, 0x330600, 8), (unique, 0x23700, 8), (unique, 0x100002f1, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x6b0a68 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xfc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b0a68 | 97 |
| expr_195 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6b0a70 | 98 |
| expr_197 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002f9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b0a70 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b0a70 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b0a70 | 101 |
| expr_203 | ExprNode | (unique, 0x100002f9, 8) (register, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b0a74 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_206 | StmtNode | call | 0x6b0a8c | 103 |
| expr_207 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (uniqu... | — | — |
| stmt_208 | StmtNode | assignment | 0x6b0a8c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x100002a9, 8), (const, 0x10f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b0a8c | 105 |
| expr_211 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000301, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b0a8c | 106 |
| expr_213 | ExprNode | (unique, 0x10000301, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b0a8c | 107 |
| expr_215 | ExprNode | (unique, 0x10000309, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6b0a94 | 108 |
| expr_217 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b0a94 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x112, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b0a98 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6b0a9c | 111 |
| expr_223 | ExprNode | None (ram, 0x32b580, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b0a9c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x11b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b0aa0 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b0aa0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x6b0aa4 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6b0aa8 | 116 |
| expr_233 | ExprNode | None (ram, 0x6b0a40, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b0ac4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | return | 0x6b0acc | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0978 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x6b0978 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x6b099c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b099c | if ((unique, 0x31600, 1)) goto (ram, 0x6b0aac, 1) |  | (ram, 0x6b0aac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b09a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6b09a0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6b09a0 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6b09a0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000151, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6b09a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b09a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0aac, 1) |  | (ram, 0x6b0aac, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6b09a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6b09a8 | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b09a8 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b09a8 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b09a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6b09ac | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6b09ac | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b09ac | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b09ac | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b09ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6b09b0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b09b0 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b09b0 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b09b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6b09b4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b09b4 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b09b4 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b09b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6b09b8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b09bc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6b09c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6b09c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000299, 8), (unique, 0x100002a1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000299, 8), (unique, 0x100002a1, 8) | inferred |
| 32 | 0x6b09c0 | (unique, 0x10000299, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000299, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6b09c0 | (unique, 0x100002a1, 8) = copy((unique, 0x100002b1, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100002b1, 8) | inferred |
| 34 | 0x6b09c0 | (unique, 0x100002b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b1, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6b09c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6b09c8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b09cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6b09cc | (unique, 0x3b500, 8) = phi((unique, 0x10000289, 8), (unique, 0x10000291, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000289, 8), (unique, 0x10000291, 8) | inferred |
| 39 | 0x6b09cc | (unique, 0x10000289, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000289, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6b09cc | (unique, 0x10000291, 8) = copy((unique, 0x100002b9, 8)) | (unique, 0x10000291, 8) | (unique, 0x100002b9, 8) | inferred |
| 41 | 0x6b09cc | (unique, 0x100002b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b9, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6b09d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 43 | 0x6b09d0 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6b09d0 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6b09d0 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6b09d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 47 | 0x6b09d4 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6b09d4 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6b09d4 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6b09d8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 51 | 0x6b09d8 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6b09d8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b09d8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b1, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6b09d8 | (unique, 0x100002c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c1, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x6b09dc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 56 | 0x6b09dc | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b09dc | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6b09dc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6b09dc | (unique, 0x100002c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c9, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x6b09e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x6b09e8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x6b09e8 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 63 | 0x6b09e8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 64 | 0x6b09e8 | (register, 0x5044, 4) = subpiece((unique, 0x10000279, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 65 | 0x6b09e8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 66 | 0x6b09e8 | (register, 0x5064, 4) = subpiece((unique, 0x10000281, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000281, 8), (const, 0x0, 4) | inferred |
| 67 | 0x6b09e8 | (unique, 0x10000279, 8) = int_right((unique, 0x100002d1, 8), (const, 0x20, 4)) | (unique, 0x10000279, 8) | (unique, 0x100002d1, 8), (const, 0x20, 4) | inferred |
| 68 | 0x6b09e8 | (unique, 0x10000281, 8) = int_right((unique, 0x100002d9, 8), (const, 0x20, 4)) | (unique, 0x10000281, 8) | (unique, 0x100002d9, 8), (const, 0x20, 4) | inferred |
| 69 | 0x6b09e8 | (unique, 0x100002d1, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002d1, 8) | (register, 0x5040, 8) | inferred |
| 70 | 0x6b09e8 | (unique, 0x100002d9, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002d9, 8) | (register, 0x5060, 8) | inferred |
| 71 | 0x6b09f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x6b09f0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 73 | 0x6b09f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x6b09f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x6b09fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 76 | 0x6b0a04 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 77 | 0x6b0a04 | if ((unique, 0x2800, 1)) goto (ram, 0x6b0aac, 1) |  | (ram, 0x6b0aac, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x6b0a30 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x6b0a34 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 80 | 0x6b0a34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000109, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6b0a3c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 82 | 0x6b0a40 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x6b0a40 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x6b0a40 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 85 | 0x6b0a40 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 86 | 0x6b0a40 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6b0a40 | (unique, 0x100002e9, 8) = (unique, 0x100002e1, 8) + (register, 0x40b8, 8) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (register, 0x40b8, 8) | exact |
| 88 | 0x6b0a40 | (unique, 0x100002e1, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001e1, 8) | inferred |
| 89 | 0x6b0a40 | (unique, 0xe300, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e9, 8) | inferred |
| 90 | 0x6b0a44 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6b0a44 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0aa0, 1) |  | (ram, 0x6b0aa0, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x6b0a48 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 93 | 0x6b0a48 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe8, 4) | inferred |
| 94 | 0x6b0a4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 95 | 0x6b0a68 | (ram, 0x330600, 8)((unique, 0x23700, 8), (unique, 0x100002f1, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0x2710, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (unique, 0x23700, 8), (unique, 0x100002f1, 8), ... | inferred |
| 96 | 0x6b0a68 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xfc, 4) | inferred |
| 97 | 0x6b0a68 | (unique, 0x100002f1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002f1, 8) | (register, 0x4008, 8) | inferred |
| 98 | 0x6b0a70 | (ram, 0x32b7f0, 8)((unique, 0x100002f9, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002f9, 8) | inferred |
| 99 | 0x6b0a70 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xff, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xff, 4) | inferred |
| 100 | 0x6b0a70 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xff, 4) | inferred |
| 101 | 0x6b0a70 | (unique, 0x100002f9, 8) = cast((register, 0x8, 8)) | (unique, 0x100002f9, 8) | (register, 0x8, 8) | inferred |
| 102 | 0x6b0a74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 103 | 0x6b0a8c | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x10000309, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 104 | 0x6b0a8c | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x100002a9, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100002a9, 8), (const, 0x10f, 4) | inferred |
| 105 | 0x6b0a8c | (unique, 0x100002a9, 8) = copy((unique, 0x10000301, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000301, 8) | inferred |
| 106 | 0x6b0a8c | (unique, 0x10000301, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000301, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x6b0a8c | (unique, 0x10000309, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000309, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x6b0a94 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 109 | 0x6b0a94 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x112, 4) | inferred |
| 110 | 0x6b0a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 111 | 0x6b0a9c | (ram, 0x32b580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b580, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x6b0a9c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x11b, 4) | inferred |
| 113 | 0x6b0aa0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 114 | 0x6b0aa0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 115 | 0x6b0aa4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 116 | 0x6b0aa8 | if ((register, 0x108, 1)) goto (ram, 0x6b0a40, 1) |  | (ram, 0x6b0a40, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6b0ac4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x6b0acc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0978\n0x6b099c"]
    BB1["Block 1\n0x6b09a0\n0x6b09a4"]
    BB2["Block 2\n0x6b09a8\n0x6b09c0"]
    BB3["Block 3\n0x6b09c0\n0x6b09c0"]
    BB4["Block 4\n0x6b09c0\n0x6b09cc"]
    BB5["Block 5\n0x6b09cc\n0x6b09cc"]
    BB6["Block 6\n0x6b09cc\n0x6b0a04"]
    BB7["Block 7\n0x6b0a08\n0x6b0a3c"]
    BB8["Block 8\n0x6b0a40\n0x6b0a44"]
    BB9["Block 9\n0x6b0a48\n0x6b0a9c"]
    BB10["Block 10\n0x6b0aa0\n0x6b0aa8"]
    BB11["Block 11\n0x6b0aac\n0x6b0acc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0978 | 0x6b099c | 0 | 2 |
| 1 | 0x6b09a0 | 0x6b09a4 | 1 | 2 |
| 2 | 0x6b09a8 | 0x6b09c0 | 1 | 2 |
| 3 | 0x6b09c0 | 0x6b09c0 | 1 | 1 |
| 4 | 0x6b09c0 | 0x6b09cc | 2 | 2 |
| 5 | 0x6b09cc | 0x6b09cc | 1 | 1 |
| 6 | 0x6b09cc | 0x6b0a04 | 2 | 2 |
| 7 | 0x6b0a08 | 0x6b0a3c | 1 | 1 |
| 8 | 0x6b0a40 | 0x6b0a44 | 2 | 2 |
| 9 | 0x6b0a48 | 0x6b0a9c | 1 | 1 |
| 10 | 0x6b0aa0 | 0x6b0aa8 | 2 | 2 |
| 11 | 0x6b0aac | 0x6b0acc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0978\n0x6b099f"]
    BB1["Block 1\n0x6b09a0\n0x6b09a7"]
    BB2["Block 2\n0x6b09a8\n0x6b0a07"]
    BB3["Block 3\n0x6b0a08\n0x6b0a3f"]
    BB4["Block 4\n0x6b0a40\n0x6b0a47"]
    BB5["Block 5\n0x6b0a48\n0x6b0a9f"]
    BB6["Block 6\n0x6b0aa0\n0x6b0aab"]
    BB7["Block 7\n0x6b0aac\n0x6b0acf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0978 | 0x6b099f | 10 |
| 1 | 0x6b09a0 | 0x6b09a7 | 2 |
| 2 | 0x6b09a8 | 0x6b0a07 | 24 |
| 3 | 0x6b0a08 | 0x6b0a3f | 14 |
| 4 | 0x6b0a40 | 0x6b0a47 | 2 |
| 5 | 0x6b0a48 | 0x6b0a9f | 22 |
| 6 | 0x6b0aa0 | 0x6b0aab | 3 |
| 7 | 0x6b0aac | 0x6b0acf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |
| parameter | pThreatPed | CPed * |
| parameter | bDamageOriginator | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x32b580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeFleePedResponse["ComputeFleePedResponse"]
    ComputeResponseDraggedOutCar_caller["ComputeResponseDraggedOutCar"]
    ComputeResponseDraggedOutCar_caller --> ComputeFleePedResponse
    ComputeResponseGunAimedAt_caller["ComputeResponseGunAimedAt"]
    ComputeResponseGunAimedAt_caller --> ComputeFleePedResponse
    ComputeResponseDanger_caller["ComputeResponseDanger"]
    ComputeResponseDanger_caller --> ComputeFleePedResponse
    ComputeResponseSeenCop_caller["ComputeResponseSeenCop"]
    ComputeResponseSeenCop_caller --> ComputeFleePedResponse
    ComputeKillThreatsBasicResponse_caller["ComputeKillThreatsBasicResponse"]
    ComputeKillThreatsBasicResponse_caller --> ComputeFleePedResponse
    ComputeResponseDamage_caller["ComputeResponseDamage"]
    ComputeResponseDamage_caller --> ComputeFleePedResponse
    ComputeResponseVehicleDamage_caller["ComputeResponseVehicleDamage"]
    ComputeResponseVehicleDamage_caller --> ComputeFleePedResponse
    ComputeResponsePedThreat_caller["ComputeResponsePedThreat"]
    ComputeResponsePedThreat_caller --> ComputeFleePedResponse
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeFleePedResponse
    ComputeKillPlayerBasicResponse_caller["ComputeKillPlayerBasicResponse"]
    ComputeKillPlayerBasicResponse_caller --> ComputeFleePedResponse
    ComputeResponseShotFired_caller["ComputeResponseShotFired"]
    ComputeResponseShotFired_caller --> ComputeFleePedResponse
    rand_callee["rand"]
    ComputeFleePedResponse -->|"call"| rand_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeFleePedResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeFleePedResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeFleePedResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeFleePedResponse -->|"call"| _CTask_callee
    _CTaskComplexSmartFleeEntity_callee["~CTaskComplexSmartFleeEntity"]
    ComputeFleePedResponse -->|"call"| _CTaskComplexSmartFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseDraggedOutCar` | `CGroupEventHandler` | `0x6b0364` |
| `ComputeResponseGunAimedAt` | `CGroupEventHandler` | `0x6b0188` |
| `ComputeResponseDanger` | `CGroupEventHandler` | `0x6b081c` |
| `ComputeResponseSeenCop` | `CGroupEventHandler` | `0x6afdd4` |
| `ComputeKillThreatsBasicResponse` | `CGroupEventHandler` | `0x6b08fc` |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` |
| `ComputeResponseVehicleDamage` | `CGroupEventHandler` | `0x6b0468` |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` |
| `ComputeResponseShotFired` | `CGroupEventHandler` | `0x6b02a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b0a48` | No | Yes | rand |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x6b0a68` | No | Yes | CTaskComplexSmartFleeEntity |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b0a70` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b0a8c` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b0a94` | No | Yes | ~CTask |
| `~CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x32b580` | `0x6b0a9c` | No | Yes | ~CTaskComplexSmartFleeEntity |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d658` | — | — | INDIRECTION | No | Yes |
| `0x8e4f60` | — | — | DATA | No | Yes |
| `0x6afe40` | CGroupEventHandler::ComputeResponseSeenCop | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0260` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0324` | CGroupEventHandler::ComputeResponseShotFired | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0868` | CGroupEventHandler::ComputeResponseDanger | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0944` | CGroupEventHandler::ComputeKillThreatsBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b17b8` | CGroupEventHandler::ComputeKillPlayerBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b041c` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aff60` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afb90` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aec88` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b050c` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

