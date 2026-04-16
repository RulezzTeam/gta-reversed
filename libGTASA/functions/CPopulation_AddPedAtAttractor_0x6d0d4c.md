# Function: `AddPedAtAttractor`

> **Qualified Name:** `CPopulation::AddPedAtAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0d4c` |
| **Signature** | `bool8 AddPedAtAttractor(int32 pedModelIndex, C2dEffect * pEffect, CVector effectPos, CEntity * pEntity, int32 decisionMaker)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x6d0d4c` .. `0x6d0f4f` |

## Function Metadata

**Comment:**

Population.cpp:4815
DWARF DIE: e478e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0d4c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool8 AddPedAtAttractor(int32 pedModelIndex, C2dEffect * pEffect, CVector effectPos, CEntity * pEntity, int32 decisionMaker)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: HasQueueTailArrivedAtSlot @ 0x327690 | CPedAttractorManager
 * CALLEE: AddPed @ 0x6ceb40 | CPopulation
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: PlacePedAtEffect @ 0x31b440 | CPedAttractorPedPlacer
 * CALLEE: CEventAttractor @ 0x3273c0 | CEventAttractor
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ProcessEventHandler @ 0x32e4b0 | CPedIntelligence
 * CALLEE: Process @ 0x32e6e0 | CPedIntelligence
 * CALLEE: ~CEventAttractor @ 0x321fa0 | CEventAttractor
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint8 * | uint8
 * TYPE: /DWARF/Events.h/CEventAttractor
pack()
Structure CEventAttractor {
   0   CEventEditableResponse   2 | /DWARF/Events.h/CEventAttractor
pack()
Structure CEventAttractor {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   C2dEffect *   8   m_pEffect   ""
   32   CEntity *   8   m_pEntity   ""
   40   bool8   1   m_forceUse   ""
}
Length: 48 Alignment: 8
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Population.cpp:4815
   DWARF DIE: e478e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPopulation::AddPedAtAttractor
                (int32 pedModelIndex,C2dEffect *pEffect,CVector effectPos,CEntity *pEntity,
                int32 decisionMaker)

{
  undefined1 *puVar1;
  uint8 *puVar2;
  uint8 *puVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  CPedAttractorManager *this;
  CPed *this_00;
  CTaskComplexWander *pTask;
  int iVar7;
  long lVar8;
  CPedIntelligence *pCVar9;
  float fVar10;
  CEventAttractor CStack_80;
  CVector local_50;
  
                    /* Unresolved local var: float fClosest2@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pClosestPed@[???]
                       Unresolved local var: CPed * pPed@[???] */
  local_50.super_RwV3d.z = effectPos.super_RwV3d.z;
  local_50.super_RwV3d.y = effectPos.super_RwV3d.y;
  local_50.super_RwV3d.x = effectPos.super_RwV3d.x;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar7 = CPools::ms_pPedPool->m_nSize;
  if (iVar7 != 0) {
    fVar10 = 3.4028235e+38;
    do {
      lVar8 = 0;
      lVar5 = (long)iVar7 * 0x9c8;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      while (((char)CPools::ms_pPedPool->m_aFlags[lVar8 + (long)iVar7 + -1] < '\0' ||
             (puVar2 = CPools::ms_pPedPool->m_aStorage[-1] + lVar5, puVar2 == (uint8 *)0x0))) {
        lVar8 = lVar8 + -1;
        lVar5 = lVar5 + -0x9c8;
        if (-iVar7 == (int)lVar8) goto LAB_006d0e2c;
      }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      iVar4 = 1 - iVar7;
      puVar3 = puVar2 + 8;
      if (*(long *)(puVar2 + 0x18) != 0) {
        puVar3 = (uint8 *)(*(long *)(puVar2 + 0x18) + 0x30);
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      iVar7 = iVar7 + (int)lVar8 + -1;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar10 = (float)NEON_fminnm((local_50.super_RwV3d.y - *(float *)(puVar3 + 4)) *
                                  (local_50.super_RwV3d.y - *(float *)(puVar3 + 4)) +
                                  (local_50.super_RwV3d.x - *(float *)puVar3) *
                                  (local_50.super_RwV3d.x - *(float *)puVar3) + 0.0,fVar10);
    } while (iVar4 != (int)lVar8);
LAB_006d0e2c:
    if (fVar10 <= 0.122499995) {
      return '\0';
    }
  }
  this = GetPedAttractorManager();
  bVar6 = CPedAttractorManager::HasQueueTailArrivedAtSlot(this,pEffect,pEntity);
                    /* Begin: lexical_block_4
                       Unresolved local var: ePedType pedType@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if ((bVar6) &&
     (this_00 = AddPed(*(ePedType *)CModelInfo::ms_modelInfoPtrs[pedModelIndex][1].m_modelName,
                       pedModelIndex,&local_50,false), this_00 != (CPed *)0x0)) {
                    /* Begin: lexical_block_4_2
                       Unresolved local var: CEventAttractor event@[???] */
    CPed::SetCharCreatedBy(this_00,'\x01');
    iVar7 = 2;
    if (decisionMaker != -1) {
      iVar7 = decisionMaker;
    }
    CPedIntelligence::SetPedDecisionMakerType(this_00->m_pPedIntelligence,iVar7);
    pCVar9 = this_00->m_pPedIntelligence;
    pTask = CTaskComplexWander::GetWanderTaskByPedType(this_00);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar9->m_taskManager,(CTask *)pTask,4,false);
    CPedAttractorPedPlacer::PlacePedAtEffect(pEffect,pEntity,this_00,0.02);
    puVar1 = &(this_00->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 0x200000;
    CEventAttractor::CEventAttractor(&CStack_80,pEffect,pEntity,'\x01');
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
    CStack_80.super_CEventEditableResponse.super_CEvent._14_2_ = 0xe9;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&this_00->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_80,false);
    CPedIntelligence::ProcessEventHandler(this_00->m_pPedIntelligence);
    CPedIntelligence::Process(this_00->m_pPedIntelligence);
    CEventAttractor::~CEventAttractor(&CStack_80);
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0d4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6d0d4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6d0d4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6d0d4c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d0d4c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d0d4c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d0d88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6d0d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d0d8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6d0d8c` | **CBRANCH** | `` | `(ram, 0x6d0e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d0d90` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6d0d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d0d98` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x6d0db0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6d0db0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d0db0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6d0db4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6d0db4` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 18 | `0x6d0db4` | **INT_ADD** | `(register, 0x4078, 8)` | `(unique, 0x100000bf, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 19 | `0x6d0db8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x6d0db8` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 21 | `0x6d0dbc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 22 | `0x6d0dbc` | **COPY** | `(unique, 0x100001c3, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 23 | `0x6d0dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0x10000109, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6d0dc0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x6d0dc0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6d0dc0` | **MULTIEQUAL** | `(unique, 0x100000bf, 8)` | `(unique, 0x100001c3, 8), (unique, 0x100001cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6d0dc0` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(register, 0x4070, 8), (unique, 0x10000101, 8)` | Integer addition |
| 28 | `0x6d0dc4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d3, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 29 | `0x6d0dc4` | **CBRANCH** | `` | `(ram, 0x6d0dd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d0dc4` | **CAST** | `(unique, 0x100001d3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 31 | `0x6d0dc8` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 32 | `0x6d0dc8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d0dcc` | **PTRADD** | `(unique, 0x10000179, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d0dcc` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d0dcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000181, 8), (unique, 0x100000bf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6d0dd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x6d0dd0` | **CBRANCH** | `` | `(ram, 0x6d0de8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d0dd4` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 39 | `0x6d0dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x56900, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 40 | `0x6d0dd8` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x6d0de0` | **CBRANCH** | `` | `(ram, 0x6d0dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6d0de0` | **COPY** | `(unique, 0x100001cb, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 43 | `0x6d0de8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6d0de8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 45 | `0x6d0de8` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 46 | `0x6d0dec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6d0df0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4048, 4)` | Integer subtraction |
| 48 | `0x6d0df4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4070, 4)` | Integer addition |
| 49 | `0x6d0df4` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x6d0df8` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Integer addition |
| 51 | `0x6d0df8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 52 | `0x6d0dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x6d0e00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6d0e00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b3, 8), (unique, 0x100001bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6d0e00` | **COPY** | `(unique, 0x100001b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x6d0e00` | **COPY** | `(unique, 0x100001bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x6d0e04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 58 | `0x6d0e04` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 59 | `0x6d0e04` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6d0e04` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 61 | `0x6d0e04` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 62 | `0x6d0e08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x6d0e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x4070, 4)` | Integer inequality comparison (!=) |
| 64 | `0x6d0e10` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 65 | `0x6d0e14` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 66 | `0x6d0e18` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 67 | `0x6d0e1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 68 | `0x6d0e1c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x6d0e20` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 70 | `0x6d0e24` | **CALLOTHER** | `(unique, 0x100001f4, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 71 | `0x6d0e24` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| 72 | `0x6d0e28` | **CBRANCH** | `` | `(ram, 0x6d0db0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6d0e2c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6d0e38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3dfae147, 4)` | Floating-point less-than-or-equal |
| 75 | `0x6d0e38` | **CBRANCH** | `` | `(ram, 0x6d0f30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6d0e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 77 | `0x6d0e3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6d0e3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6d0e3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6d0e3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d0e48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 82 | `0x6d0e48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d0e48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d0e48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d0e48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d0e4c` | **CBRANCH** | `` | `(ram, 0x6d0f30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6d0e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d0e64` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x6d0e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x6d0e64` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d0e64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6d0e68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 93 | `0x6d0e68` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6d0e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d0e68` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 96 | `0x6d0e6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ceb40, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (uni...` | Direct function call |
| 97 | `0x6d0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d0e6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d0e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6d0e74` | **CBRANCH** | `` | `(ram, 0x6d0f30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6d0e84` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 104 | `0x6d0e84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d0e84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6d0e84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6d0e84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6d0e88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6d0e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6d0e8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 111 | `0x6d0e94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6d0e94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6d0e94` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 114 | `0x6d0e94` | **COPY** | `(unique, 0x100001ab, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 115 | `0x6d0e94` | **COPY** | `(unique, 0x100001af, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 116 | `0x6d0e98` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 117 | `0x6d0e98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6d0e98` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d0e98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d0e98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d0e9c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6d0e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6d0ea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x6d0ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6d0ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6d0ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6d0ea4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d0eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d0eb8` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000200, 8), (c...` | Direct function call |
| 130 | `0x6d0eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d0eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d0eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d0eb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d0eb8` | **CAST** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x6d0ed0` | **CALL** | `` | `(ram, 0x31b440, 8), (register, 0x4008, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 136 | `0x6d0ed0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d0ed0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d0ed0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d0ed0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d0ed4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6d0ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6d0ed8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 143 | `0x6d0ed8` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x6d0ee8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200000, 8)` | Bitwise OR |
| 145 | `0x6d0ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (register, 0x4048, 8)` | Store value to memory address |
| 146 | `0x6d0ef0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6d0ef0` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x6d0ef4` | **CALL** | `` | `(ram, 0x3273c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 149 | `0x6d0ef4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6d0ef4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d0ef4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d0ef4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d0efc` | **COPY** | `(stack, 0xffffffffffffff8e, 2)` | `(const, 0xe9, 2)` | Direct copy/assignment of a value |
| 154 | `0x6d0f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x6d0f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6d0f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6d0f10` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000218, 8), (c...` | Direct function call |
| 158 | `0x6d0f10` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6d0f10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6d0f10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6d0f10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6d0f10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6d0f10` | **CAST** | `(unique, 0x10000218, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 164 | `0x6d0f14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x6d0f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6d0f18` | **CALL** | `` | `(ram, 0x32e4b0, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x6d0f18` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6d0f18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6d0f18` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6d0f18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6d0f18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6d0f1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x6d0f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6d0f20` | **CALL** | `` | `(ram, 0x32e6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x6d0f20` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6d0f20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6d0f20` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6d0f20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6d0f20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6d0f28` | **CALL** | `` | `(ram, 0x321fa0, 8), (register, 0x8, 8)` | Direct function call |
| 181 | `0x6d0f28` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6d0f28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6d0f28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6d0f28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6d0f28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6d0f30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6d0f34` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 188 | `0x6d0f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 189 | `0x6d0f4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 190 | `0x6d0f4c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 191 | `0x6d0f4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 192 | `0x6d0f4c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 193 | `0x6d0f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 194 | `0x6d0f4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x6d0f4c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 196 | `0x6d0f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | ? | — | 380 | 1620 | 1240 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1620 | 1621 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1621 | 1622 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1622 | 1623 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1623 | 1624 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1624 | 1625 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1625 | 1626 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1626 | 1627 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1627 | 1628 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1628 | 1629 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1629 | 1630 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1630 | 1631 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1631 | 1632 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1632 | 1632 | 0 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1829 | 1857 | 28 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 104 | 1826 | 1722 |
| CStack_80 | (stack, 0xffffffffffffff8e, 2) | ? | — | 254 | 1614 | 1360 |
| CStack_80 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1614 | 1615 | 1 |
| CStack_80 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1615 | 1616 | 1 |
| CStack_80 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1616 | 1617 | 1 |
| CStack_80 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1617 | 1617 | 0 |
| lVar5 | (unique, 0x100000bf, 8) | ? | — | 71 | 1826 | 1755 |
| lVar5 | (unique, 0x100001c3, 8) | ? | — | 1602 | 1846 | 244 |
| lVar5 | (unique, 0x100001cb, 8) | ? | — | 1602 | 1847 | 245 |
| bVar6 | (register, 0x4000, 1) | ? | — | 147 | 152 | 5 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 591 | 1851 | 1260 |
| puVar3 | (unique, 0x100001b3, 8) | ? | — | 591 | 1844 | 1253 |
| puVar3 | (unique, 0x100001bb, 8) | ? | — | 591 | 1845 | 1254 |
| iVar4 | (unique, 0x79a00, 4) | ? | — | 322 | 370 | 48 |
| pTask | (register, 0x4000, 8) | ? | — | 207 | 1855 | 1648 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 202 | 589 | 387 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 44 | 1569 | 1525 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 364 | 1569 | 1205 |
| iVar7 | (unique, 0x100001ab, 4) | ? | — | 589 | 1842 | 1253 |
| iVar7 | (unique, 0x100001af, 4) | ? | — | 589 | 1843 | 1254 |
| iVar7 | (register, 0x4048, 4) | ? | — | 68 | 1569 | 1501 |
| this | (register, 0x4000, 8) | ? | — | 143 | 147 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 175 | 1823 | 1648 |
| fVar10 | (register, 0x5040, 4) | ? | — | 140 | 1237 | 1097 |
| fVar10 | (register, 0x5040, 4) | ? | — | 397 | 1237 | 840 |
| fVar10 | (register, 0x5040, 4) | ? | — | 52 | 1236 | 1184 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1236 | 1853 | 617 |
| lVar8 | (register, 0x4070, 8) | ? | — | 106 | 1810 | 1704 |
| lVar8 | (register, 0x4070, 8) | ? | — | 67 | 1028 | 961 |
| lVar8 | (register, 0x4070, 8) | ? | — | 106 | 1028 | 922 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 204 | 1817 | 1613 |
| pedModelIndex | (register, 0x4000, 4) | ? | — | 166 | 175 | 9 |
| effectPos | (VARIABLE, 0x0, 12) | ? | — | 429 | 432 | 3 |
| pEffect | (register, 0x4008, 8) | ? | — | 147 | 250 | 103 |
| decisionMaker | (register, 0x4018, 4) | ? | — | 191 | 1843 | 1652 |
| pEntity | (register, 0x4010, 8) | ? | — | 147 | 250 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedModelIndex | typedef int32 sdword | 1 |
| effectPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pEffect | C2dEffect * | 1 |
| decisionMaker | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (unique, 0x100000bf, 8) | 0x6d0dc0 | INT_ADD@0x6d0db4, PTRADD@0x6d0dcc |
| puVar3 | (unique, 0x3b500, 8) | 0x6d0e00 | CAST@0x6d0e04, PTRADD@0x6d0e04 |
| iVar7 | (unique, 0x3b200, 4) | 0x6d0e94 | CALL@0x6d0e98 |
| iVar7 | (register, 0x4048, 4) | 0x6d0db0 | INT_SEXT@0x6d0db4, INT_SEXT@0x6d0db8, INT_2COMP@0x6d0dbc, INT_SUB@0x6d0df0, INT_ADD@0x6... |
| fVar10 | (register, 0x5040, 4) | 0x6d0e2c | FLOAT_LESSEQUAL@0x6d0e38 |
| fVar10 | (register, 0x5040, 4) | 0x6d0db0 | CALLOTHER@0x6d0e24, MULTIEQUAL@0x6d0e2c |
| lVar8 | (register, 0x4070, 8) | 0x6d0dc0 | INT_ADD@0x6d0dc0, INT_ADD@0x6d0dd4, SUBPIECE@0x6d0df4 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 128

## Decompiler AST

Nodes: 412 | Edges: 411

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0d4c | — |
| block_1 | BlockNode | B1 | 0x6d0d90 | — |
| block_2 | BlockNode | B2 | 0x6d0db0 | — |
| block_3 | BlockNode | B3 | 0x6d0dc0 | — |
| block_4 | BlockNode | B4 | 0x6d0dc8 | — |
| block_5 | BlockNode | B5 | 0x6d0dd4 | — |
| block_6 | BlockNode | B6 | 0x6d0de8 | — |
| block_7 | BlockNode | B7 | 0x6d0e00 | — |
| block_8 | BlockNode | B8 | 0x6d0e00 | — |
| block_9 | BlockNode | B9 | 0x6d0e2c | — |
| block_10 | BlockNode | B10 | 0x6d0f30 | — |
| block_11 | BlockNode | B11 | 0x6d0e3c | — |
| block_12 | BlockNode | B12 | 0x6d0e50 | — |
| block_13 | BlockNode | B13 | 0x6d0e78 | — |
| block_14 | BlockNode | B14 | 0x6d0e94 | — |
| block_15 | BlockNode | B15 | 0x6d0e94 | — |
| block_16 | BlockNode | B16 | 0x6d0f30 | — |
| stmt_0 | StmtNode | assignment | 0x6d0d4c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d0d4c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d0d4c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d0d4c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d0d4c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d0d4c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d0d88 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d0d88 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d0d8c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6d0d8c | 9 |
| expr_19 | ExprNode | None (ram, 0x6d0e3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6d0d90 | 10 |
| expr_21 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d0d90 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d0d98 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d0db0 | 13 |
| expr_27 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d0db0 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d0db0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d0db4 | 16 |
| expr_33 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d0db4 | 17 |
| expr_35 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d0db4 | 18 |
| expr_37 | ExprNode | (register, 0x4078, 8) (unique, 0x100000bf, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d0db8 | 19 |
| expr_39 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d0db8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000101, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d0dbc | 21 |
| expr_43 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d0dbc | 22 |
| expr_45 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x6df00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d0dc0 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0x10000109, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x6d0dc0 | 24 |
| expr_49 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d0dc0 | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d0dc0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100001c3, 8), (unique, 0x100001cb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d0dc0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000109, 8) (register, 0x4070, 8), (unique, 0x10000101, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d0dc4 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d3, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6d0dc4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6d0dd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d0dc4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d3, 1) (unique, 0x4b700, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6d0dc8 | 31 |
| expr_63 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d0dc8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000111, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d0dcc | 33 |
| expr_67 | ExprNode | (unique, 0x10000179, 8) (register, 0x4090, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x6d0dcc | 34 |
| expr_69 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d0dcc | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000181, 8), (unique, 0x100000bf, 8), (const... | — | — |
| stmt_72 | StmtNode | assignment | 0x6d0dd0 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6d0dd0 | 37 |
| expr_75 | ExprNode | None (ram, 0x6d0de8, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d0dd4 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d0dd8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x56900, 4), (register, 0x4070, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d0dd8 | 40 |
| expr_81 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6d0de0 | 41 |
| expr_83 | ExprNode | None (ram, 0x6d0dc0, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d0de0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4078, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d0de8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6d0de8 | 44 |
| expr_89 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d0de8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d0dec | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d0df0 | 47 |
| expr_95 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d0df4 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4070, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d0df4 | 49 |
| expr_99 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d0df8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d0df8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d0dfc | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6d0e00 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d0e00 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d0e00 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d0e00 | 56 |
| expr_113 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6d0e04 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6d0e04 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d0e04 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d0e04 | 60 |
| expr_121 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x3b500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d0e04 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d0e08 | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d0e0c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (register, 0x4070, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d0e10 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d0e14 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d0e18 | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d0e1c | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d0e1c | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d0e20 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x6d0e24 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f4, 4) (const, 0xa9, 4), (register, 0x5080, 4), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x6d0e24 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (unique, 0x100001f4, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6d0e28 | 72 |
| expr_145 | ExprNode | None (ram, 0x6d0db0, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d0e2c | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d0e38 | 74 |
| expr_149 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x3dfae147, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6d0e38 | 75 |
| expr_151 | ExprNode | None (ram, 0x6d0f30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_152 | StmtNode | call | 0x6d0e3c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d0e3c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x8f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d0e3c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x8f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d0e3c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x8f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d0e3c | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x8f, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6d0e48 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x327690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x6d0e48 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x93, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d0e48 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d0e48 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x93, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d0e48 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x93, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6d0e4c | 86 |
| expr_173 | ExprNode | None (ram, 0x6d0f30, 1), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d0e58 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d0e64 | 88 |
| expr_177 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | load | 0x6d0e64 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d0e64 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d0e64 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_184 | StmtNode | load | 0x6d0e68 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d0e68 | 93 |
| expr_187 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d0e68 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d0e68 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f8, 8) (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6d0e6c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x6ceb40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x6d0e6c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d0e6c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d0e6c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d0e6c | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xaf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d0e74 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6d0e74 | 102 |
| expr_205 | ExprNode | None (ram, 0x6d0f30, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | call | 0x6d0e84 | 103 |
| expr_207 | ExprNode | None (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d0e84 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d0e84 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d0e84 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d0e84 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb7, 4) | — | — |
| stmt_216 | StmtNode | load | 0x6d0e88 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d0e88 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d0e8c | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x6d0e94 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d0e94 | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001ab, 4), (unique, 0x100001af, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d0e94 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d0e94 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ab, 4) (register, 0x4040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d0e94 | 115 |
| expr_231 | ExprNode | (unique, 0x100001af, 4) (register, 0x4018, 4) | — | — |
| stmt_232 | StmtNode | call | 0x6d0e98 | 116 |
| expr_233 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d0e98 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xca, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d0e98 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xca, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d0e98 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d0e98 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xca, 4) | — | — |
| stmt_242 | StmtNode | load | 0x6d0e9c | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d0e9c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6d0ea4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x31f900, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d0ea4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xcf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d0ea4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d0ea4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d0ea4 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d0eac | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | call | 0x6d0eb8 | 129 |
| expr_259 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000200, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x6d0eb8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d0eb8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d0eb8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d0eb8 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xdc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d0eb8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6d0ed0 | 135 |
| expr_271 | ExprNode | None (ram, 0x31b440, 8), (register, 0x4008, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_272 | StmtNode | assignment | 0x6d0ed0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d0ed0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d0ed0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d0ed0 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d0ed4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d0ed4 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6d0ed8 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d0ed8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000208, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d0ee8 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x200000, 8) | — | — |
| stmt_290 | StmtNode | store | 0x6d0ef0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (register, 0x4048, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d0ef0 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d0ef0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000210, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | call | 0x6d0ef4 | 148 |
| expr_297 | ExprNode | None (ram, 0x3273c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_298 | StmtNode | assignment | 0x6d0ef4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d0ef4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d0ef4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d0ef4 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xfa, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d0efc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff8e, 2) (const, 0xe9, 2) | — | — |
| stmt_308 | StmtNode | load | 0x6d0f00 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d0f00 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d0f0c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x6d0f10 | 157 |
| expr_315 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000218, 8), (cons... | — | — |
| stmt_316 | StmtNode | assignment | 0x6d0f10 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x10c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d0f10 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d0f10 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d0f10 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d0f10 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d0f10 | 163 |
| expr_327 | ExprNode | (unique, 0x10000218, 8) (register, 0x8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6d0f14 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d0f14 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_332 | StmtNode | call | 0x6d0f18 | 166 |
| expr_333 | ExprNode | None (ram, 0x32e4b0, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d0f18 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x110, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d0f18 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x110, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d0f18 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x110, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d0f18 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x110, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d0f18 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x110, 4) | — | — |
| stmt_344 | StmtNode | load | 0x6d0f1c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d0f1c | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_348 | StmtNode | call | 0x6d0f20 | 174 |
| expr_349 | ExprNode | None (ram, 0x32e6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d0f20 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x114, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d0f20 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x114, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d0f20 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x114, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d0f20 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x114, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d0f20 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x114, 4) | — | — |
| stmt_360 | StmtNode | call | 0x6d0f28 | 180 |
| expr_361 | ExprNode | None (ram, 0x321fa0, 8), (register, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d0f28 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x117, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d0f28 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x117, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d0f28 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x117, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d0f28 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d0f28 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x117, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d0f30 | 186 |
| expr_373 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d0f34 | 187 |
| expr_375 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_376 | StmtNode | return | 0x6d0f4c | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d0f4c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d0f4c | 190 |
| expr_381 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d0f4c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d0f4c | 192 |
| expr_385 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_386 | StmtNode | return | 0x6d0f4c | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d0f4c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d0f4c | 195 |
| expr_391 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_392 | StmtNode | return | 0x6d0f4c | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d0d4c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6d0d4c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6d0d4c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6d0d4c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x6d0d4c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x6d0d4c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 6 | 0x6d0d88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6d0d88 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6d0d8c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6d0d8c | if ((unique, 0x31500, 1)) goto (ram, 0x6d0e3c, 1) |  | (ram, 0x6d0e3c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6d0d90 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6d0d90 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6d0d98 | (register, 0x5040, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5040, 4) | (const, 0x7f7fffff, 4) | inferred |
| 13 | 0x6d0db0 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6d0db0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x6d0db0 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 16 | 0x6d0db4 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 17 | 0x6d0db4 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 18 | 0x6d0db4 | (register, 0x4078, 8) = (unique, 0x100000bf, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x4078, 8) | (unique, 0x100000bf, 8), (const, 0xfffffffffffff638, 8) | exact |
| 19 | 0x6d0db8 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 20 | 0x6d0db8 | (unique, 0x10000101, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000101, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 21 | 0x6d0dbc | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 22 | 0x6d0dbc | (unique, 0x100001c3, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x100001c3, 8) | (unique, 0x6df00, 8) | inferred |
| 23 | 0x6d0dc0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0x10000109, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0x10000109, 8), (const, 0x1, 8) | inferred |
| 24 | 0x6d0dc0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x6d0dc0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 26 | 0x6d0dc0 | (unique, 0x100000bf, 8) = phi((unique, 0x100001c3, 8), (unique, 0x100001cb, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100001c3, 8), (unique, 0x100001cb, 8) | inferred |
| 27 | 0x6d0dc0 | (unique, 0x10000109, 8) = (register, 0x4070, 8) + (unique, 0x10000101, 8) | (unique, 0x10000109, 8) | (register, 0x4070, 8), (unique, 0x10000101, 8) | exact |
| 28 | 0x6d0dc4 | (unique, 0x30c00, 1) = int_sless((unique, 0x100001d3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d3, 1), (const, 0x0, 1) | inferred |
| 29 | 0x6d0dc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d0dd4, 1) |  | (ram, 0x6d0dd4, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x6d0dc4 | (unique, 0x100001d3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001d3, 1) | (unique, 0x4b700, 1) | inferred |
| 31 | 0x6d0dc8 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 32 | 0x6d0dc8 | (unique, 0x10000111, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d0dcc | (unique, 0x10000179, 8) = ptradd((register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000179, 8) | (register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 34 | 0x6d0dcc | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d0dcc | (unique, 0x24100, 8) = ptradd((unique, 0x10000181, 8), (unique, 0x100000bf, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000181, 8), (unique, 0x100000bf, 8), (const, 0x1, 8) | inferred |
| 36 | 0x6d0dd0 | (unique, 0x31400, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d0dd0 | if ((unique, 0x31400, 1)) goto (ram, 0x6d0de8, 1) |  | (ram, 0x6d0de8, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x6d0dd4 | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 39 | 0x6d0dd8 | (register, 0x108, 1) = int_equal((unique, 0x56900, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (unique, 0x56900, 4), (register, 0x4070, 4) | inferred |
| 40 | 0x6d0dd8 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6d0de0 | if ((register, 0x108, 1)) goto (ram, 0x6d0dc0, 1) |  | (ram, 0x6d0dc0, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6d0de0 | (unique, 0x100001cb, 8) = copy((register, 0x4078, 8)) | (unique, 0x100001cb, 8) | (register, 0x4078, 8) | inferred |
| 43 | 0x6d0de8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 44 | 0x6d0de8 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 45 | 0x6d0de8 | (unique, 0x100001d4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc200, 8) | inferred |
| 46 | 0x6d0dec | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 47 | 0x6d0df0 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4048, 4) | exact |
| 48 | 0x6d0df4 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4070, 4) | exact |
| 49 | 0x6d0df4 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 50 | 0x6d0df8 | (unique, 0x100001dc, 8) = (register, 0x4078, 8) + (const, 0x30, 8) | (unique, 0x100001dc, 8) | (register, 0x4078, 8), (const, 0x30, 8) | exact |
| 51 | 0x6d0df8 | (unique, 0x23700, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x23700, 8) | (unique, 0x100001dc, 8) | inferred |
| 52 | 0x6d0dfc | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d0e00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6d0e00 | (unique, 0x3b500, 8) = phi((unique, 0x100001b3, 8), (unique, 0x100001bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | inferred |
| 55 | 0x6d0e00 | (unique, 0x100001b3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b3, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x6d0e00 | (unique, 0x100001bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001bb, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x6d0e04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 58 | 0x6d0e04 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 59 | 0x6d0e04 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 60 | 0x6d0e04 | (unique, 0x100001e4, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100001e4, 8) | (unique, 0x3b500, 8) | inferred |
| 61 | 0x6d0e04 | (unique, 0x100001ec, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1a2300, 8) | inferred |
| 62 | 0x6d0e08 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x6d0e0c | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (register, 0x4070, 4) | inferred |
| 64 | 0x6d0e10 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 65 | 0x6d0e14 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x6d0e18 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 67 | 0x6d0e1c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 68 | 0x6d0e1c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x6d0e20 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6d0e24 | (unique, 0x100001f4, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x100001f4, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x6d0e24 | (register, 0x5040, 4) = cast((unique, 0x100001f4, 4)) | (register, 0x5040, 4) | (unique, 0x100001f4, 4) | inferred |
| 72 | 0x6d0e28 | if ((register, 0x108, 1)) goto (ram, 0x6d0db0, 1) |  | (ram, 0x6d0db0, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6d0e2c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x6d0e38 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3dfae147, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3dfae147, 4) | inferred |
| 75 | 0x6d0e38 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d0f30, 1) |  | (ram, 0x6d0f30, 1), (unique, 0x2b00, 1) | inferred |
| 76 | 0x6d0e3c | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 77 | 0x6d0e3c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x8f, 4) | inferred |
| 78 | 0x6d0e3c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x8f, 4) | inferred |
| 79 | 0x6d0e3c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x8f, 4) | inferred |
| 80 | 0x6d0e3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8f, 4) | inferred |
| 81 | 0x6d0e48 | (register, 0x4000, 1) = (ram, 0x327690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x327690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 82 | 0x6d0e48 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x93, 4) | inferred |
| 83 | 0x6d0e48 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x93, 4) | inferred |
| 84 | 0x6d0e48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x93, 4) | inferred |
| 85 | 0x6d0e48 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x93, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x93, 4) | inferred |
| 86 | 0x6d0e4c | if ((register, 0x4000, 1)) goto (ram, 0x6d0f30, 1) |  | (ram, 0x6d0f30, 1), (register, 0x4000, 1) | inferred |
| 87 | 0x6d0e58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 88 | 0x6d0e64 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 89 | 0x6d0e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x6d0e64 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 91 | 0x6d0e64 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6d0e68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 93 | 0x6d0e68 | (unique, 0x10000191, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 94 | 0x6d0e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0xc, 8) | inferred |
| 95 | 0x6d0e68 | (unique, 0x100001f8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f8, 8) | (unique, 0xc000, 8) | inferred |
| 96 | 0x6d0e6c | (register, 0x4000, 8) = (ram, 0x6ceb40, 8)((unique, 0x48f00, 4), (register, 0x4000, 4), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x6ceb40, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (u... | inferred |
| 97 | 0x6d0e6c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | inferred |
| 98 | 0x6d0e6c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4) | inferred |
| 99 | 0x6d0e6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | inferred |
| 100 | 0x6d0e6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xaf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xaf, 4) | inferred |
| 101 | 0x6d0e74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6d0e74 | if ((unique, 0x31600, 1)) goto (ram, 0x6d0f30, 1) |  | (ram, 0x6d0f30, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6d0e84 | (ram, 0x322d90, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 104 | 0x6d0e84 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb7, 4) | inferred |
| 105 | 0x6d0e84 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb7, 4) | inferred |
| 106 | 0x6d0e84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb7, 4) | inferred |
| 107 | 0x6d0e84 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb7, 4) | inferred |
| 108 | 0x6d0e88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6d0e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 110 | 0x6d0e8c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 111 | 0x6d0e94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x6d0e94 | (unique, 0x3b200, 4) = phi((unique, 0x100001ab, 4), (unique, 0x100001af, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001ab, 4), (unique, 0x100001af, 4) | inferred |
| 113 | 0x6d0e94 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 114 | 0x6d0e94 | (unique, 0x100001ab, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001ab, 4) | (register, 0x4040, 4) | inferred |
| 115 | 0x6d0e94 | (unique, 0x100001af, 4) = copy((register, 0x4018, 4)) | (unique, 0x100001af, 4) | (register, 0x4018, 4) | inferred |
| 116 | 0x6d0e98 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 117 | 0x6d0e98 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xca, 4) | inferred |
| 118 | 0x6d0e98 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xca, 4) | inferred |
| 119 | 0x6d0e98 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | inferred |
| 120 | 0x6d0e98 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xca, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xca, 4) | inferred |
| 121 | 0x6d0e9c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6d0e9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 123 | 0x6d0ea4 | (register, 0x4000, 8) = (ram, 0x31f900, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f900, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x6d0ea4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xcf, 4) | inferred |
| 125 | 0x6d0ea4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4) | inferred |
| 126 | 0x6d0ea4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4) | inferred |
| 127 | 0x6d0ea4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xcf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | inferred |
| 128 | 0x6d0eac | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6d0eb8 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x10000200, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000200, 8), ... | inferred |
| 130 | 0x6d0eb8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4) | inferred |
| 131 | 0x6d0eb8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4) | inferred |
| 132 | 0x6d0eb8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | inferred |
| 133 | 0x6d0eb8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xdc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xdc, 4) | inferred |
| 134 | 0x6d0eb8 | (unique, 0x10000200, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x6d0ed0 | (ram, 0x31b440, 8)((register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x3ca3d70a, 4)) |  | (ram, 0x31b440, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 136 | 0x6d0ed0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4) | inferred |
| 137 | 0x6d0ed0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4) | inferred |
| 138 | 0x6d0ed0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4) | inferred |
| 139 | 0x6d0ed0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe8, 4) | inferred |
| 140 | 0x6d0ed4 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 141 | 0x6d0ed4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6d0ed8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 143 | 0x6d0ed8 | (unique, 0x10000208, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000208, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x6d0ee8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x200000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x200000, 8) | inferred |
| 145 | 0x6d0ef0 | *((unique, 0x10000210, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (register, 0x4048, 8) | exact |
| 146 | 0x6d0ef0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf8, 4) | inferred |
| 147 | 0x6d0ef0 | (unique, 0x10000210, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000210, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x6d0ef4 | (ram, 0x3273c0, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x3273c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (reg... | inferred |
| 149 | 0x6d0ef4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4) | inferred |
| 150 | 0x6d0ef4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4) | inferred |
| 151 | 0x6d0ef4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4) | inferred |
| 152 | 0x6d0ef4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xfa, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xfa, 4) | inferred |
| 153 | 0x6d0efc | (stack, 0xffffffffffffff8e, 2) = copy((const, 0xe9, 2)) | (stack, 0xffffffffffffff8e, 2) | (const, 0xe9, 2) | inferred |
| 154 | 0x6d0f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x6d0f00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 156 | 0x6d0f0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 157 | 0x6d0f10 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000218, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000218, 8), ... | inferred |
| 158 | 0x6d0f10 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x10c, 4) | inferred |
| 159 | 0x6d0f10 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4) | inferred |
| 160 | 0x6d0f10 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4) | inferred |
| 161 | 0x6d0f10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4) | inferred |
| 162 | 0x6d0f10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10c, 4) | inferred |
| 163 | 0x6d0f10 | (unique, 0x10000218, 8) = cast((register, 0x8, 8)) | (unique, 0x10000218, 8) | (register, 0x8, 8) | inferred |
| 164 | 0x6d0f14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x6d0f14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 166 | 0x6d0f18 | (ram, 0x32e4b0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e4b0, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x6d0f18 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x110, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x110, 4) | inferred |
| 168 | 0x6d0f18 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x110, 4) | inferred |
| 169 | 0x6d0f18 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x110, 4) | inferred |
| 170 | 0x6d0f18 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x110, 4) | inferred |
| 171 | 0x6d0f18 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x110, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x110, 4) | inferred |
| 172 | 0x6d0f1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x6d0f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 174 | 0x6d0f20 | (ram, 0x32e6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6e0, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x6d0f20 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x114, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x114, 4) | inferred |
| 176 | 0x6d0f20 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x114, 4) | inferred |
| 177 | 0x6d0f20 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x114, 4) | inferred |
| 178 | 0x6d0f20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x114, 4) | inferred |
| 179 | 0x6d0f20 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x114, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x114, 4) | inferred |
| 180 | 0x6d0f28 | (ram, 0x321fa0, 8)((register, 0x8, 8)) |  | (ram, 0x321fa0, 8), (register, 0x8, 8) | inferred |
| 181 | 0x6d0f28 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x117, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x117, 4) | inferred |
| 182 | 0x6d0f28 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x117, 4) | inferred |
| 183 | 0x6d0f28 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x117, 4) | inferred |
| 184 | 0x6d0f28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | inferred |
| 185 | 0x6d0f28 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x117, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x117, 4) | inferred |
| 186 | 0x6d0f30 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 187 | 0x6d0f34 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 188 | 0x6d0f4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 189 | 0x6d0f4c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 190 | 0x6d0f4c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 191 | 0x6d0f4c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 192 | 0x6d0f4c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 193 | 0x6d0f4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 194 | 0x6d0f4c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x6d0f4c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 196 | 0x6d0f4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -114 | local_72 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0d4c\n0x6d0d8c"]
    BB1["Block 1\n0x6d0d90\n0x6d0dac"]
    BB2["Block 2\n0x6d0db0\n0x6d0dbc"]
    BB3["Block 3\n0x6d0dc0\n0x6d0dc4"]
    BB4["Block 4\n0x6d0dc8\n0x6d0dd0"]
    BB5["Block 5\n0x6d0dd4\n0x6d0de0"]
    BB6["Block 6\n0x6d0de8\n0x6d0e00"]
    BB7["Block 7\n0x6d0e00\n0x6d0e00"]
    BB8["Block 8\n0x6d0e00\n0x6d0e28"]
    BB9["Block 9\n0x6d0e2c\n0x6d0e38"]
    BB10["Block 10\n0x6d0f30\n0x6d0f4c"]
    BB11["Block 11\n0x6d0e3c\n0x6d0e4c"]
    BB12["Block 12\n0x6d0e50\n0x6d0e74"]
    BB13["Block 13\n0x6d0e78\n0x6d0e94"]
    BB14["Block 14\n0x6d0e94\n0x6d0e94"]
    BB15["Block 15\n0x6d0e94\n0x6d0f4c"]
    BB16["Block 16\n0x6d0f30\n0x6d0f4c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0d4c | 0x6d0d8c | 0 | 2 |
| 1 | 0x6d0d90 | 0x6d0dac | 1 | 1 |
| 2 | 0x6d0db0 | 0x6d0dbc | 2 | 1 |
| 3 | 0x6d0dc0 | 0x6d0dc4 | 2 | 2 |
| 4 | 0x6d0dc8 | 0x6d0dd0 | 1 | 2 |
| 5 | 0x6d0dd4 | 0x6d0de0 | 2 | 2 |
| 6 | 0x6d0de8 | 0x6d0e00 | 1 | 2 |
| 7 | 0x6d0e00 | 0x6d0e00 | 1 | 1 |
| 8 | 0x6d0e00 | 0x6d0e28 | 2 | 2 |
| 9 | 0x6d0e2c | 0x6d0e38 | 2 | 2 |
| 10 | 0x6d0f30 | 0x6d0f4c | 1 | 0 |
| 11 | 0x6d0e3c | 0x6d0e4c | 2 | 2 |
| 12 | 0x6d0e50 | 0x6d0e74 | 1 | 2 |
| 13 | 0x6d0e78 | 0x6d0e94 | 1 | 2 |
| 14 | 0x6d0e94 | 0x6d0e94 | 1 | 1 |
| 15 | 0x6d0e94 | 0x6d0f4c | 2 | 0 |
| 16 | 0x6d0f30 | 0x6d0f4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0d4c\n0x6d0d8f"]
    BB1["Block 1\n0x6d0d90\n0x6d0daf"]
    BB2["Block 2\n0x6d0db0\n0x6d0dbf"]
    BB3["Block 3\n0x6d0dc0\n0x6d0dc7"]
    BB4["Block 4\n0x6d0dc8\n0x6d0dd3"]
    BB5["Block 5\n0x6d0dd4\n0x6d0de3"]
    BB6["Block 6\n0x6d0de4\n0x6d0de7"]
    BB7["Block 7\n0x6d0de8\n0x6d0e2b"]
    BB8["Block 8\n0x6d0e2c\n0x6d0e3b"]
    BB9["Block 9\n0x6d0e3c\n0x6d0e4f"]
    BB10["Block 10\n0x6d0e50\n0x6d0e77"]
    BB11["Block 11\n0x6d0e78\n0x6d0f2f"]
    BB12["Block 12\n0x6d0f30\n0x6d0f33"]
    BB13["Block 13\n0x6d0f34\n0x6d0f4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0d4c | 0x6d0d8f | 17 |
| 1 | 0x6d0d90 | 0x6d0daf | 8 |
| 2 | 0x6d0db0 | 0x6d0dbf | 4 |
| 3 | 0x6d0dc0 | 0x6d0dc7 | 2 |
| 4 | 0x6d0dc8 | 0x6d0dd3 | 3 |
| 5 | 0x6d0dd4 | 0x6d0de3 | 4 |
| 6 | 0x6d0de4 | 0x6d0de7 | 1 |
| 7 | 0x6d0de8 | 0x6d0e2b | 17 |
| 8 | 0x6d0e2c | 0x6d0e3b | 4 |
| 9 | 0x6d0e3c | 0x6d0e4f | 5 |
| 10 | 0x6d0e50 | 0x6d0e77 | 10 |
| 11 | 0x6d0e78 | 0x6d0f2f | 46 |
| 12 | 0x6d0f30 | 0x6d0f33 | 1 |
| 13 | 0x6d0f34 | 0x6d0f4f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedModelIndex | typedef int32 sdword |
| parameter | effectPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pEffect | C2dEffect * |
| parameter | decisionMaker | typedef int32 sdword |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x327690, 8) |
| call_arg | callee: (ram, 0x6ceb40, 8) |
| call_arg | callee: (ram, 0x322d90, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x31b440, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| call_arg | callee: (ram, 0x3273c0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e4b0, 8) |
| call_arg | callee: (ram, 0x32e6e0, 8) |
| call_arg | callee: (ram, 0x321fa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddPedAtAttractor["AddPedAtAttractor"]
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> AddPedAtAttractor
    None_callee[""]
    AddPedAtAttractor -->|"call"| None_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    AddPedAtAttractor -->|"call"| GetPedAttractorManager_callee
    HasQueueTailArrivedAtSlot_callee["HasQueueTailArrivedAtSlot"]
    AddPedAtAttractor -->|"call"| HasQueueTailArrivedAtSlot_callee
    AddPed_callee["AddPed"]
    AddPedAtAttractor -->|"call"| AddPed_callee
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    AddPedAtAttractor -->|"call"| SetCharCreatedBy_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    AddPedAtAttractor -->|"call"| SetPedDecisionMakerType_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    AddPedAtAttractor -->|"call"| GetWanderTaskByPedType_callee
    SetTask_callee["SetTask"]
    AddPedAtAttractor -->|"call"| SetTask_callee
    PlacePedAtEffect_callee["PlacePedAtEffect"]
    AddPedAtAttractor -->|"call"| PlacePedAtEffect_callee
    CEventAttractor_callee["CEventAttractor"]
    AddPedAtAttractor -->|"call"| CEventAttractor_callee
    Add_callee["Add"]
    AddPedAtAttractor -->|"call"| Add_callee
    ProcessEventHandler_callee["ProcessEventHandler"]
    AddPedAtAttractor -->|"call"| ProcessEventHandler_callee
    Process_callee["Process"]
    AddPedAtAttractor -->|"call"| Process_callee
    _CEventAttractor_callee["~CEventAttractor"]
    AddPedAtAttractor -->|"call"| _CEventAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6d0e24` | No | No |  |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6d0e3c` | No | Yes | GetPedAttractorManager |
| `HasQueueTailArrivedAtSlot` | `CPedAttractorManager` | `0x327690` | `0x6d0e48` | No | Yes | HasQueueTailArrivedAtSlot |
| `AddPed` | `CPopulation` | `0x6ceb40` | `0x6d0e6c` | No | No |  |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x6d0e84` | No | Yes | SetCharCreatedBy |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6d0e98` | No | Yes | SetPedDecisionMakerType |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x6d0ea4` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6d0eb8` | No | Yes | SetTask |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x31b440` | `0x6d0ed0` | No | Yes | PlacePedAtEffect |
| `CEventAttractor` | `CEventAttractor` | `0x3273c0` | `0x6d0ef4` | No | Yes | CEventAttractor |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6d0f10` | No | Yes | Add |
| `ProcessEventHandler` | `CPedIntelligence` | `0x32e4b0` | `0x6d0f18` | No | Yes | ProcessEventHandler |
| `Process` | `CPedIntelligence` | `0x32e6e0` | `0x6d0f20` | No | Yes | Process |
| `~CEventAttractor` | `CEventAttractor` | `0x321fa0` | `0x6d0f28` | No | Yes | ~CEventAttractor |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e520` | — | — | INDIRECTION | No | Yes |
| `0x8e8cf0` | — | — | DATA | No | Yes |
| `0x6cd278` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

