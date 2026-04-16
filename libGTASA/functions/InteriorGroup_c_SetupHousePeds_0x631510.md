# Function: `SetupHousePeds`

> **Qualified Name:** `InteriorGroup_c::SetupHousePeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631510` |
| **Signature** | `void SetupHousePeds(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x631510` .. `0x631763` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1048
DWARF DIE: b4dd10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupHousePeds(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x631510
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void SetupHousePeds(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsForInterior @ 0x324f90 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: PickGangToCreateMembersOf @ 0x327830 | CPopCycle
 * CALLEE: ChooseGangOccupation @ 0x31ee90 | CPopulation
 * CALLEE: FindMIPedSlotForInterior @ 0x31d1b0 | CStreaming
 * CALLEE: AddPed @ 0x329540 | CPopulation
 * CALLEE: StartOrRequestNewStreamedScriptBrainWithThisName @ 0x323d10 | CScriptsForBrains
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskInteriorBeInHouse @ 0x323110 | CTaskInteriorBeInHouse
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: RemovePed @ 0x631968 | InteriorGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskInteriorBeInHouse * | CTaskInteriorBeInHouse
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: ePedType | ePedType
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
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
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1048
   DWARF DIE: b4dd10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupHousePeds(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::SetupHousePeds(InteriorGroup_c *this)

{
  char cVar1;
  uint uVar2;
  int32 iVar3;
  Int32 Slot;
  UInt32 PedOcc;
  uint uVar4;
  CMatrix *m;
  CPed *pCVar5;
  CTaskInteriorBeInHouse *this_00;
  CEntity *this_01;
  ulong uVar6;
  ePedType unaff_w21;
  CPed **ppCVar7;
  bool bVar8;
  CPedIntelligence *pCVar9;
  CVector CVar10;
  RwV3d local_80;
  
                    /* Unresolved local var: CVector pedPos@[???]
                       Unresolved local var: int32 randNum@[???]
                       Unresolved local var: bool8 useGangGuys@[???]
                       Unresolved local var: int32 numPedsToCreate@[???]
                       Unresolved local var: ePedType gangPedType@[???] */
  CStreaming::StreamPedsForInterior(0);
  CStreaming::LoadAllRequestedModels(false);
  this->m_numPeds = '\0';
  local_80.x = 0.0;
  local_80.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.0;
  this_01 = this->m_pEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  m = (this_01->super_CPlaceable).m_pMat;
  if (m == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this_01->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this_01->super_CPlaceable).m_transform,(this_01->super_CPlaceable).m_pMat);
    m = (this_01->super_CPlaceable).m_pMat;
  }
  CVar10 = operator*(m,(CVector *)&local_80);
  local_80.z = CVar10.super_RwV3d.z;
  local_80._0_8_ = CVar10.super_RwV3d._0_8_;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  bVar8 = true;
  uVar4 = 1;
  if ((int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0) < 0x33) {
    uVar4 = 2;
  }
  if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
    unaff_w21 = CPopCycle::PickGangToCreateMembersOf();
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if (((unaff_w21 == PEDTYPE_PLAYER1) ||
        (iVar3 = CPopulation::ChooseGangOccupation(unaff_w21 - PEDTYPE_GANG1), iVar3 < 0)) ||
       (uVar2 = rand(), 0xf < (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0))) {
      bVar8 = true;
    }
    else {
                    /* Begin: inline bool GetRandomTrueFalse(void) */
      uVar4 = rand();
      uVar4 = 4 - (uVar4 & 1);
      if (uVar4 == 0) {
        return;
      }
      bVar8 = false;
    }
  }
  uVar6 = 0;
  do {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_5_0
                       Unresolved local var: uint32 pedOccupation@[???]
                       Unresolved local var: ePedType pedType@[???]
                       Unresolved local var: int32 pedId@[???] */
    if (bVar8) {
      if (uVar4 == 1) {
        uVar2 = rand();
        if ((uVar2 & 1) == 0) {
          Slot = 1;
        }
        else {
          Slot = 0;
        }
      }
      else {
        Slot = (Int32)uVar6;
      }
      PedOcc = CStreaming::FindMIPedSlotForInterior(Slot);
    }
    else {
      PedOcc = CPopulation::ChooseGangOccupation(unaff_w21 - PEDTYPE_GANG1);
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    cVar1 = this->m_numPeds;
    pCVar5 = CPopulation::AddPed(*(ePedType *)
                                  CModelInfo::ms_modelInfoPtrs[(int)PedOcc][1].m_modelName,PedOcc,
                                 (CVector *)&local_80,false);
    ppCVar7 = this->m_pPeds + cVar1;
    *ppCVar7 = pCVar5;
    if (pCVar5 != (CPed *)0x0) {
      this->m_numPeds = this->m_numPeds + '\x01';
      CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName
                (&CTheScripts::ScriptsForBrains,(Char *)"house",(CEntity *)*ppCVar7,'\x03');
      CPed::SetCharCreatedBy(*ppCVar7,'\x02');
      CPedIntelligence::SetPedDecisionMakerType((*ppCVar7)->m_pPedIntelligence,7);
      pCVar9 = (*ppCVar7)->m_pPedIntelligence;
      this_00 = CTask::operator_new(0x30);
      CTaskInteriorBeInHouse::CTaskInteriorBeInHouse(this_00,this);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      CTaskManager::SetTask(&pCVar9->m_taskManager,(CTask *)this_00,4,false);
    }
    if (g_interiorMan.m_pedsAlive[uVar6] == '\0') {
      RemovePed(this,*ppCVar7);
    }
    uVar6 = uVar6 + 1;
  } while (uVar4 != uVar6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x631510` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x631510` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63153c` | **CALL** | `` | `(ram, 0x324f90, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x63153c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x631544` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x631544` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x631548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x631548` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x631548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63154c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 10 | `0x63154c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x63154c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x631550` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x631554` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x631554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x631558` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x631558` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x631558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63155c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x63155c` | **CBRANCH** | `` | `(ram, 0x631578, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x631564` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000248, 8)` | Direct function call |
| 21 | `0x631564` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x631564` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x631564` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x631564` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x631568` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x631568` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x631568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63156c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63156c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x631570` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x631570` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x631570` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x631570` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x631574` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x631574` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x631574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x631578` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x631578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x631578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x631578` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x63157c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000250, 8)` | Direct function call |
| 42 | `0x63157c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x63157c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x63157c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x63157c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x63157c` | **CAST** | `(unique, 0x10000250, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 47 | `0x631580` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x631588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 49 | `0x631588` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x631588` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x631588` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6315a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 53 | `0x6315a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 54 | `0x6315ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 55 | `0x6315b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 56 | `0x6315b8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x6315c0` | **COPY** | `(unique, 0x100000e1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x6315c4` | **INT_SLESS** | `(unique, 0x34800, 1)` | `(register, 0x4048, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 59 | `0x6315c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6315c4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 61 | `0x6315c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40c8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6315c4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 63 | `0x6315c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6315c8` | **CBRANCH** | `` | `(ram, 0x63160c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6315cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327830, 8)` | Direct function call |
| 66 | `0x6315cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6315cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6315cc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6315d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x6315d4` | **CBRANCH** | `` | `(ram, 0x631604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6315d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer subtraction |
| 72 | `0x6315dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee90, 8), (unique, 0x78c00, 4)` | Direct function call |
| 73 | `0x6315dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6315dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6315dc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6315e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 77 | `0x6315e0` | **CBRANCH** | `` | `(ram, 0x631604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6315e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 79 | `0x6315e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6315e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6315e4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6315e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 83 | `0x6315ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 84 | `0x6315f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 85 | `0x6315f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 86 | `0x6315f8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 87 | `0x631600` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0xf, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 88 | `0x631600` | **CBRANCH** | `` | `(ram, 0x631748, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x631604` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 90 | `0x631604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x631604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x631604` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x631608` | **BRANCH** | `` | `(ram, 0x63160c, 1)` | Unconditional jump to target address |
| 94 | `0x63160c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x63160c` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(unique, 0x100000e1, 1), (register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x63160c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x63160c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x63160c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x63160c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x631614` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x631618` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x7, 4)` | Integer subtraction |
| 102 | `0x63161c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x631624` | **CBRANCH** | `` | `(ram, 0x631640, 1), (register, 0x40c8, 1)` | Conditional branch based on boolean condition |
| 104 | `0x631624` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x631624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x631624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x631624` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x631628` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 109 | `0x63162c` | **CBRANCH** | `` | `(ram, 0x63164c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x631630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 111 | `0x631630` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x631630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x631630` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x631634` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 115 | `0x631634` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x631634` | **CBRANCH** | `` | `(ram, 0x631654, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x631638` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 118 | `0x63163c` | **BRANCH** | `` | `(ram, 0x631658, 1)` | Unconditional jump to target address |
| 119 | `0x631644` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee90, 8), (unique, 0x78c00, 4)` | Direct function call |
| 120 | `0x631644` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x631644` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x631644` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x631648` | **BRANCH** | `` | `(ram, 0x63165c, 1)` | Unconditional jump to target address |
| 124 | `0x63164c` | **SUBPIECE** | `(unique, 0x100000f6, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x631650` | **BRANCH** | `` | `(ram, 0x631658, 1)` | Unconditional jump to target address |
| 126 | `0x631654` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x631658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d1b0, 8), (register, 0x4000, 4)` | Direct function call |
| 128 | `0x631658` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x631658` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x631658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x631658` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x631658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x631658` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x631658` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x63165c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x63165c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x63165c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x63165c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x631668` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x631668` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 141 | `0x631668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x631670` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000258, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x631670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x631670` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x631670` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000120, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x631670` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 147 | `0x631678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 148 | `0x631678` | **PTRADD** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x631678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x631678` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 151 | `0x63167c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (uni...` | Direct function call |
| 152 | `0x63167c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x63167c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x63167c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x63167c` | **CAST** | `(unique, 0x10000264, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 156 | `0x631684` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 157 | `0x631684` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x631684` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x631684` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x100001b8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x631688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x631688` | **CBRANCH** | `` | `(ram, 0x631700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x63168c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x63168c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x63169c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 165 | `0x6316a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 166 | `0x6316a0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6316a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6316a4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 169 | `0x6316b0` | **CALL** | `` | `(ram, 0x323d10, 8), (unique, 0x10000118, 8), (unique, 0x1000026c, 8),...` | Direct function call |
| 170 | `0x6316b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6316b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6316b0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6316b0` | **COPY** | `(unique, 0x10000110, 8)` | `(const, 0x854b64, 8)` | Direct copy/assignment of a value |
| 174 | `0x6316b0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6316b0` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 176 | `0x6316b0` | **CAST** | `(unique, 0x10000274, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 177 | `0x6316b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 178 | `0x6316bc` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 179 | `0x6316bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6316bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6316bc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6316c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 183 | `0x6316c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x6316c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6316cc` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 186 | `0x6316cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6316cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6316cc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6316d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 190 | `0x6316d8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x6316d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6316dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 193 | `0x6316dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6316dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6316dc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6316e8` | **CALL** | `` | `(ram, 0x323110, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x6316e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6316e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6316e8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6316ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6316fc` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000027c, 8), (c...` | Direct function call |
| 202 | `0x6316fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6316fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6316fc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6316fc` | **CAST** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 206 | `0x631700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x631700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x631700` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x631704` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 210 | `0x631704` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x631704` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000128, 8), (const, 0x5310, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x631704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x631708` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 214 | `0x631708` | **CBRANCH** | `` | `(ram, 0x631718, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x63170c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 216 | `0x631714` | **CALL** | `` | `(ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 217 | `0x631714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x631714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x631714` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x631718` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 221 | `0x631718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x631718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x631718` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x63171c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 225 | `0x631720` | **CBRANCH** | `` | `(ram, 0x631624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x631724` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 227 | `0x631744` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x631744` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 229 | `0x631744` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 230 | `0x631744` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 231 | `0x631748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 232 | `0x631748` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x631748` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x631748` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x63174c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 236 | `0x631754` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 237 | `0x631758` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 238 | `0x631758` | **CBRANCH** | `` | `(ram, 0x631724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x63175c` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x631760` | **BRANCH** | `` | `(ram, 0x63160c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 166 | 169 | 3 |
| this | (register, 0x4000, 8) | ? | — | 334 | 2301 | 1967 |
| Slot | (unique, 0x100000f6, 4) | ? | — | 1719 | 1743 | 24 |
| Slot | (register, 0x4000, 4) | ? | — | 243 | 1719 | 1476 |
| Slot | (register, 0x4000, 4) | ? | — | 1716 | 1719 | 3 |
| Slot | (register, 0x4000, 4) | ? | — | 1717 | 1719 | 2 |
| PedOcc | (register, 0x4000, 4) | ? | — | 263 | 2321 | 2058 |
| PedOcc | (register, 0x4000, 4) | ? | — | 243 | 1714 | 1471 |
| PedOcc | (register, 0x4000, 4) | ? | — | 447 | 1714 | 1267 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 603 | 1680 | 1077 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 154 | 603 | 449 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 454 | 1680 | 1226 |
| uVar4 | (register, 0x4000, 4) | ? | — | 450 | 451 | 1 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 214 | 1680 | 1466 |
| uVar4 | (register, 0x40c8, 4) | ? | — | 603 | 1240 | 637 |
| m | (register, 0x4000, 8) | ? | — | 91 | 980 | 889 |
| m | (register, 0x4000, 8) | ? | — | 70 | 980 | 910 |
| m | (register, 0x4000, 8) | ? | — | 88 | 980 | 892 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 263 | 275 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 330 | 2326 | 1996 |
| this_01 | (register, 0x40a0, 8) | ? | — | 68 | 2319 | 2251 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 371 | 1224 | 853 |
| uVar6 | (register, 0x40a0, 8) | ? | — | 371 | 2305 | 1934 |
| uVar6 | (register, 0x40a0, 8) | ? | — | 211 | 1224 | 1013 |
| unaff_w21 | (register, 0x4000, 4) | ? | — | 159 | 2236 | 2077 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 212 | 2236 | 2024 |
| unaff_w21 | (register, 0x40a8, 4) | ? | — | 2236 | 2236 | 0 |
| ppCVar7 | (register, 0x40b8, 8) | ? | — | 274 | 2312 | 2038 |
| bVar8 | (unique, 0x100000e1, 1) | ? | — | 1700 | 1704 | 4 |
| bVar8 | (register, 0x40c8, 1) | ? | — | 220 | 1700 | 1480 |
| bVar8 | (register, 0x40c8, 1) | ? | — | 1700 | 1703 | 3 |
| bVar8 | (register, 0x40c8, 1) | ? | — | 1700 | 1701 | 1 |
| pCVar9 | (register, 0x40d8, 8) | ? | — | 328 | 2315 | 1987 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 91 | 1748 | 1657 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1751 | 2316 | 565 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1751 | 1752 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1752 | 1778 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1753 | 1778 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1753 | 1753 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1748 | 1754 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1754 | 1776 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1755 | 1777 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1756 | 1777 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1757 | 1777 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1776 | 1777 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1772 | 1776 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1759 | 1775 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1760 | 1775 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1759 | 1774 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1761 | 1774 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1761 | 1775 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1762 | 1774 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1762 | 1773 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1763 | 1764 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1764 | 1765 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1765 | 1766 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1766 | 1767 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1767 | 1768 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1768 | 1773 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1769 | 1773 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1769 | 1770 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1770 | 1772 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1758 | 1776 | 18 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 249 | 250 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 99 | 117 | 18 |
| uVar2 | (register, 0x4000, 4) | ? | — | 173 | 174 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 234 | 236 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Slot | (register, 0x4000, 4) | 0x631658 | CALL@0x631658 |
| PedOcc | (register, 0x4000, 4) | 0x63165c | CAST@0x631670, CALL@0x63167c |
| uVar4 | (unique, 0x34700, 4) | 0x6315c4 | MULTIEQUAL@0x63160c, MULTIEQUAL@0x63160c |
| uVar4 | (register, 0x40b0, 4) | 0x63160c | INT_ZEXT@0x63161c, INT_EQUAL@0x631628 |
| m | (register, 0x4000, 8) | 0x631578 | CALL@0x63157c |
| uVar6 | (register, 0x40a0, 8) | 0x631624 | SUBPIECE@0x63164c, PTRADD@0x631704, INT_ADD@0x631718 |
| unaff_w21 | (register, 0x40a8, 4) | 0x63160c | INT_SUB@0x631618 |
| bVar8 | (register, 0x40c8, 1) | 0x63160c | CBRANCH@0x631624 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x631578 | INDIRECT@0x63157c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x631604 | MULTIEQUAL@0x63160c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x63160c | MULTIEQUAL@0x631624 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x631624 | INDIRECT@0x631644, INDIRECT@0x631630, MULTIEQUAL@0x631658 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x631658 | INDIRECT@0x631658 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x63165c | INDIRECT@0x63167c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x631700 | INDIRECT@0x631714, MULTIEQUAL@0x631718 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x631718 | MULTIEQUAL@0x631624 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 171

## Decompiler AST

Nodes: 510 | Edges: 509

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x631510 | — |
| block_1 | BlockNode | B1 | 0x631560 | — |
| block_2 | BlockNode | B2 | 0x631578 | — |
| block_3 | BlockNode | B3 | 0x6315c4 | — |
| block_4 | BlockNode | B4 | 0x6315c4 | — |
| block_5 | BlockNode | B5 | 0x6315cc | — |
| block_6 | BlockNode | B6 | 0x6315d8 | — |
| block_7 | BlockNode | B7 | 0x6315e4 | — |
| block_8 | BlockNode | B8 | 0x631604 | — |
| block_9 | BlockNode | B9 | 0x631748 | — |
| block_10 | BlockNode | B10 | 0x631724 | — |
| block_11 | BlockNode | B11 | 0x63175c | — |
| block_12 | BlockNode | B12 | 0x63160c | — |
| block_13 | BlockNode | B13 | 0x631624 | — |
| block_14 | BlockNode | B14 | 0x631640 | — |
| block_15 | BlockNode | B15 | 0x631628 | — |
| block_16 | BlockNode | B16 | 0x63164c | — |
| block_17 | BlockNode | B17 | 0x631630 | — |
| block_18 | BlockNode | B18 | 0x631654 | — |
| block_19 | BlockNode | B19 | 0x631638 | — |
| block_20 | BlockNode | B20 | 0x631658 | — |
| block_21 | BlockNode | B21 | 0x63165c | — |
| block_22 | BlockNode | B22 | 0x63168c | — |
| block_23 | BlockNode | B23 | 0x631700 | — |
| block_24 | BlockNode | B24 | 0x63170c | — |
| block_25 | BlockNode | B25 | 0x631718 | — |
| block_26 | BlockNode | B26 | 0x631724 | — |
| stmt_0 | StmtNode | assignment | 0x631510 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x631510 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | call | 0x63153c | 2 |
| expr_5 | ExprNode | None (ram, 0x324f90, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63153c | 3 |
| expr_7 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | call | 0x631544 | 4 |
| expr_9 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x631544 | 5 |
| expr_11 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | store | 0x631548 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x631548 | 7 |
| expr_15 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x631548 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63154c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x63154c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63154c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x631550 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x631554 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x631554 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x631558 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x631558 | 16 |
| expr_33 | ExprNode | (unique, 0x10000158, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x631558 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63155c | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x63155c | 19 |
| expr_39 | ExprNode | None (ram, 0x631578, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | call | 0x631564 | 20 |
| expr_41 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000248, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x631564 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x631564 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x631564 | 23 |
| expr_47 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x631564 | 24 |
| expr_49 | ExprNode | (unique, 0x10000248, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x631568 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x631568 | 26 |
| expr_53 | ExprNode | (unique, 0x10000168, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x631568 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63156c | 28 |
| expr_57 | ExprNode | (unique, 0x10000178, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63156c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x631570 | 30 |
| expr_61 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x631570 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x631570 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x631570 | 33 |
| expr_67 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | load | 0x631574 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x631574 | 35 |
| expr_71 | ExprNode | (unique, 0x10000188, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x631574 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x631578 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x631578 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x631578 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x631578 | 40 |
| expr_81 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_82 | StmtNode | call | 0x63157c | 41 |
| expr_83 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_84 | StmtNode | assignment | 0x63157c | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63157c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63157c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63157c | 45 |
| expr_91 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63157c | 46 |
| expr_93 | ExprNode | (unique, 0x10000250, 8) (register, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x631580 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x631588 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x631588 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x631588 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x631588 | 51 |
| expr_103 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6315a4 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6315a8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6315ac | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6315b4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6315b8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6315c0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e1, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6315c4 | 58 |
| expr_117 | ExprNode | (unique, 0x34800, 1) (register, 0x4048, 4), (const, 0x33, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6315c4 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x34800, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6315c4 | 60 |
| expr_121 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6315c4 | 61 |
| expr_123 | ExprNode | (unique, 0x34700, 4) (register, 0x40c8, 4), (unique, 0x34700, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6315c4 | 62 |
| expr_125 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6315c8 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6315c8 | 64 |
| expr_129 | ExprNode | None (ram, 0x63160c, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6315cc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x327830, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6315cc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x9f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6315cc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6315cc | 68 |
| expr_137 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x9f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6315d4 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6315d4 | 70 |
| expr_141 | ExprNode | None (ram, 0x631604, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6315d8 | 71 |
| expr_143 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6315dc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x31ee90, 8), (unique, 0x78c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6315dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6315dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6315dc | 75 |
| expr_151 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xa6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6315e0 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6315e0 | 77 |
| expr_155 | ExprNode | None (ram, 0x631604, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | call | 0x6315e4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6315e4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xad, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6315e4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xad, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6315e4 | 81 |
| expr_163 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xad, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6315e8 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6315ec | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6315f0 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6315f4 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6315f8 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x631600 | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (const, 0xf, 4), (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x631600 | 88 |
| expr_177 | ExprNode | None (ram, 0x631748, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x631604 | 89 |
| expr_179 | ExprNode | (register, 0x40c8, 1) (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x631604 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x631604 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x631604 | 92 |
| expr_185 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x631608 | 93 |
| expr_187 | ExprNode | None (ram, 0x63160c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x63160c | 94 |
| expr_189 | ExprNode | (register, 0x40b0, 4) (unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x63160c | 95 |
| expr_191 | ExprNode | (register, 0x40c8, 1) (unique, 0x100000e1, 1), (register, 0x40c8, 1), (regist... | — | — |
| stmt_192 | StmtNode | assignment | 0x63160c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x63160c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x63160c | 98 |
| expr_197 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_198 | StmtNode | assignment | 0x63160c | 99 |
| expr_199 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x631614 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x631618 | 101 |
| expr_203 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63161c | 102 |
| expr_205 | ExprNode | (register, 0x40d0, 8) (register, 0x40b0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x631624 | 103 |
| expr_207 | ExprNode | None (ram, 0x631640, 1), (register, 0x40c8, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x631624 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x631624 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x631624 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x631624 | 107 |
| expr_215 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x631628 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x63162c | 109 |
| expr_219 | ExprNode | None (ram, 0x63164c, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | call | 0x631630 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x631630 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xea, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x631630 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xea, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x631630 | 113 |
| expr_227 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xea, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x631634 | 114 |
| expr_229 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x631634 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x631634 | 116 |
| expr_233 | ExprNode | None (ram, 0x631654, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x631638 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x63163c | 118 |
| expr_237 | ExprNode | None (ram, 0x631658, 1) | — | — |
| stmt_238 | StmtNode | call | 0x631644 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x31ee90, 8), (unique, 0x78c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x631644 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x631644 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1bf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x631644 | 122 |
| expr_245 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x1bf, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x631648 | 123 |
| expr_247 | ExprNode | None (ram, 0x63165c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x63164c | 124 |
| expr_249 | ExprNode | (unique, 0x100000f6, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x631650 | 125 |
| expr_251 | ExprNode | None (ram, 0x631658, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x631654 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | call | 0x631658 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x31d1b0, 8), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x631658 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_258 | StmtNode | assignment | 0x631658 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x631658 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x631658 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x631658 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x631658 | 133 |
| expr_267 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xf3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x631658 | 134 |
| expr_269 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63165c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63165c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x63165c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x63165c | 138 |
| expr_277 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_278 | StmtNode | load | 0x631668 | 139 |
| expr_279 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x631668 | 140 |
| expr_281 | ExprNode | (register, 0x40b8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x631668 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x631670 | 142 |
| expr_285 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000258, 4) | — | — |
| stmt_286 | StmtNode | load | 0x631670 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x631670 | 144 |
| expr_289 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x631670 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000120, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_292 | StmtNode | assignment | 0x631670 | 146 |
| expr_293 | ExprNode | (unique, 0x10000258, 4) (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | load | 0x631678 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x631678 | 148 |
| expr_297 | ExprNode | (unique, 0x10000218, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x631678 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0xc, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x631678 | 150 |
| expr_301 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | call | 0x63167c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x329540, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_304 | StmtNode | assignment | 0x63167c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x107, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63167c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x107, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63167c | 154 |
| expr_309 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x107, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63167c | 155 |
| expr_311 | ExprNode | (unique, 0x10000264, 8) (register, 0x8, 8) | — | — |
| stmt_312 | StmtNode | store | 0x631684 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x631684 | 157 |
| expr_315 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x112, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x631684 | 158 |
| expr_317 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x631684 | 159 |
| expr_319 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001b8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_320 | StmtNode | assignment | 0x631688 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x631688 | 161 |
| expr_323 | ExprNode | None (ram, 0x631700, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | load | 0x63168c | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63168c | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x63169c | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | store | 0x6316a0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6316a0 | 166 |
| expr_333 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x126, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6316a0 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6316a4 | 168 |
| expr_337 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x6316b0 | 169 |
| expr_339 | ExprNode | None (ram, 0x323d10, 8), (unique, 0x10000118, 8), (unique, 0x1000026c, 8), (u... | — | — |
| stmt_340 | StmtNode | assignment | 0x6316b0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x133, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6316b0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x133, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6316b0 | 172 |
| expr_345 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x133, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6316b0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000110, 8) (const, 0x854b64, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6316b0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6316b0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000110, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6316b0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000274, 8) (register, 0x4010, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6316b4 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x6316bc | 178 |
| expr_357 | ExprNode | None (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6316bc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x138, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6316bc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x138, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6316bc | 181 |
| expr_363 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x138, 4) | — | — |
| stmt_364 | StmtNode | load | 0x6316c0 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6316c8 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6316c8 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_370 | StmtNode | call | 0x6316cc | 185 |
| expr_371 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6316cc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x141, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6316cc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x141, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6316cc | 188 |
| expr_377 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x141, 4) | — | — |
| stmt_378 | StmtNode | load | 0x6316d0 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x6316d8 | 190 |
| expr_381 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6316d8 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_384 | StmtNode | call | 0x6316dc | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6316dc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x14a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6316dc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6316dc | 195 |
| expr_391 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x14a, 4) | — | — |
| stmt_392 | StmtNode | call | 0x6316e8 | 196 |
| expr_393 | ExprNode | None (ram, 0x323110, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6316e8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x14e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6316e8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6316e8 | 199 |
| expr_399 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x14e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6316ec | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | call | 0x6316fc | 201 |
| expr_403 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000027c, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x6316fc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x15b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6316fc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x15b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6316fc | 204 |
| expr_409 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x15b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6316fc | 205 |
| expr_411 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x631700 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x631700 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x631700 | 208 |
| expr_417 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_418 | StmtNode | load | 0x631704 | 209 |
| expr_419 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x631704 | 210 |
| expr_421 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x631704 | 211 |
| expr_423 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000128, 8), (const, 0x5310, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x631704 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e8, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x631708 | 213 |
| expr_427 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x631708 | 214 |
| expr_429 | ExprNode | None (ram, 0x631718, 1), (unique, 0x31300, 1) | — | — |
| stmt_430 | StmtNode | load | 0x63170c | 215 |
| expr_431 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_432 | StmtNode | call | 0x631714 | 216 |
| expr_433 | ExprNode | None (ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x631714 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x16f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x631714 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x16f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x631714 | 219 |
| expr_439 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x16f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x631718 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x631718 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x631718 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x631718 | 223 |
| expr_447 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x63171c | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x631720 | 225 |
| expr_451 | ExprNode | None (ram, 0x631624, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x631724 | 226 |
| expr_453 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_454 | StmtNode | return | 0x631744 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x631744 | 228 |
| expr_457 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x631744 | 229 |
| expr_459 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_460 | StmtNode | return | 0x631744 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | call | 0x631748 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x631748 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1c2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x631748 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x631748 | 234 |
| expr_469 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x1c2, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x63174c | 235 |
| expr_471 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x631510 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x631510 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x63153c | (ram, 0x324f90, 8)((const, 0x0, 4)) |  | (ram, 0x324f90, 8), (const, 0x0, 4) | inferred |
| 3 | 0x63153c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x34, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x34, 4) | inferred |
| 4 | 0x631544 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 5 | 0x631544 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x38, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x38, 4) | inferred |
| 6 | 0x631548 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x631548 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x3c, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x3c, 4) | inferred |
| 8 | 0x631548 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 9 | 0x63154c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 10 | 0x63154c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x63154c | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x631550 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x631554 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x631554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x631558 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x631558 | (unique, 0x10000158, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x631558 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x18, 8) | inferred |
| 18 | 0x63155c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63155c | if ((unique, 0x31400, 1)) goto (ram, 0x631578, 1) |  | (ram, 0x631578, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x631564 | (ram, 0x325610, 8)((unique, 0x10000248, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000248, 8) | inferred |
| 21 | 0x631564 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4b, 4) | inferred |
| 22 | 0x631564 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x631564 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x4b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x4b, 4) | inferred |
| 24 | 0x631564 | (unique, 0x10000248, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000248, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 25 | 0x631568 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x631568 | (unique, 0x10000168, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x631568 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x18, 8) | inferred |
| 28 | 0x63156c | (unique, 0x10000178, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63156c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 30 | 0x631570 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x631570 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x56, 4) | inferred |
| 32 | 0x631570 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x56, 4) | inferred |
| 33 | 0x631570 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x56, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x56, 4) | inferred |
| 34 | 0x631574 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x631574 | (unique, 0x10000188, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x631574 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x18, 8) | inferred |
| 37 | 0x631578 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x631578 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 39 | 0x631578 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 40 | 0x631578 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 41 | 0x63157c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000250, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000250, 8) | inferred |
| 42 | 0x63157c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 43 | 0x63157c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5b, 4) | inferred |
| 44 | 0x63157c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5b, 4) | inferred |
| 45 | 0x63157c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x5b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x5b, 4) | inferred |
| 46 | 0x63157c | (unique, 0x10000250, 8) = cast((register, 0x8, 8)) | (unique, 0x10000250, 8) | (register, 0x8, 8) | inferred |
| 47 | 0x631580 | (stack, 0xffffffffffffff80, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 48 | 0x631588 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 49 | 0x631588 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x63, 4) | inferred |
| 50 | 0x631588 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x63, 4) | inferred |
| 51 | 0x631588 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x63, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x63, 4) | inferred |
| 52 | 0x6315a4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 53 | 0x6315a8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 54 | 0x6315ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 55 | 0x6315b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 56 | 0x6315b8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x6315c0 | (unique, 0x100000e1, 1) = copy((const, 0x1, 1)) | (unique, 0x100000e1, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x6315c4 | (unique, 0x34800, 1) = int_sless((register, 0x4048, 4), (const, 0x33, 4)) | (unique, 0x34800, 1) | (register, 0x4048, 4), (const, 0x33, 4) | inferred |
| 59 | 0x6315c4 | if ((unique, 0x34800, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x34800, 1) | inferred |
| 60 | 0x6315c4 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 61 | 0x6315c4 | (unique, 0x34700, 4) = phi((register, 0x40c8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40c8, 4), (unique, 0x34700, 4) | inferred |
| 62 | 0x6315c4 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 63 | 0x6315c8 | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6315c8 | if ((unique, 0x31600, 1)) goto (ram, 0x63160c, 1) |  | (ram, 0x63160c, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x6315cc | (register, 0x4000, 4) = (ram, 0x327830, 8)() | (register, 0x4000, 4) | (ram, 0x327830, 8) | inferred |
| 66 | 0x6315cc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9f, 4) | inferred |
| 67 | 0x6315cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9f, 4) | inferred |
| 68 | 0x6315cc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x9f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x9f, 4) | inferred |
| 69 | 0x6315d4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6315d4 | if ((unique, 0x31500, 1)) goto (ram, 0x631604, 1) |  | (ram, 0x631604, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x6315d8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 72 | 0x6315dc | (register, 0x4000, 4) = (ram, 0x31ee90, 8)((unique, 0x78c00, 4)) | (register, 0x4000, 4) | (ram, 0x31ee90, 8), (unique, 0x78c00, 4) | inferred |
| 73 | 0x6315dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | inferred |
| 74 | 0x6315dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa6, 4) | inferred |
| 75 | 0x6315dc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xa6, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xa6, 4) | inferred |
| 76 | 0x6315e0 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x6315e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x631604, 1) |  | (ram, 0x631604, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x6315e4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 79 | 0x6315e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xad, 4) | inferred |
| 80 | 0x6315e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xad, 4) | inferred |
| 81 | 0x6315e4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xad, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xad, 4) | inferred |
| 82 | 0x6315e8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 83 | 0x6315ec | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 84 | 0x6315f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 85 | 0x6315f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 86 | 0x6315f8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x631600 | (unique, 0x2b00, 1) = int_sless((const, 0xf, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0xf, 4), (register, 0x4040, 4) | inferred |
| 88 | 0x631600 | if ((unique, 0x2b00, 1)) goto (ram, 0x631748, 1) |  | (ram, 0x631748, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x631604 | (register, 0x40c8, 1) = copy((const, 0x1, 1)) | (register, 0x40c8, 1) | (const, 0x1, 1) | inferred |
| 90 | 0x631604 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 91 | 0x631604 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 92 | 0x631604 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 93 | 0x631608 | branch((ram, 0x63160c, 1)) |  | (ram, 0x63160c, 1) | inferred |
| 94 | 0x63160c | (register, 0x40b0, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x79a00, 4)) | (register, 0x40b0, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4), (unique, 0x79a00, 4) | inferred |
| 95 | 0x63160c | (register, 0x40c8, 1) = phi((unique, 0x100000e1, 1), (register, 0x40c8, 1), (register, 0x40c8, 1)) | (register, 0x40c8, 1) | (unique, 0x100000e1, 1), (register, 0x40c8, 1), (register, 0x40c8, 1) | inferred |
| 96 | 0x63160c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 97 | 0x63160c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 98 | 0x63160c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 99 | 0x63160c | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 100 | 0x631614 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x631618 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x7, 4) | exact |
| 102 | 0x63161c | (register, 0x40d0, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x40d0, 8) | (register, 0x40b0, 4) | inferred |
| 103 | 0x631624 | if ((register, 0x40c8, 1)) goto (ram, 0x631640, 1) |  | (ram, 0x631640, 1), (register, 0x40c8, 1) | inferred |
| 104 | 0x631624 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x631624 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 106 | 0x631624 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 107 | 0x631624 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 108 | 0x631628 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 109 | 0x63162c | if ((register, 0x108, 1)) goto (ram, 0x63164c, 1) |  | (ram, 0x63164c, 1), (register, 0x108, 1) | inferred |
| 110 | 0x631630 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 111 | 0x631630 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xea, 4) | inferred |
| 112 | 0x631630 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xea, 4) | inferred |
| 113 | 0x631630 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xea, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xea, 4) | inferred |
| 114 | 0x631634 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 115 | 0x631634 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x631634 | if ((unique, 0x30c00, 1)) goto (ram, 0x631654, 1) |  | (ram, 0x631654, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x631638 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 118 | 0x63163c | branch((ram, 0x631658, 1)) |  | (ram, 0x631658, 1) | inferred |
| 119 | 0x631644 | (register, 0x4000, 4) = (ram, 0x31ee90, 8)((unique, 0x78c00, 4)) | (register, 0x4000, 4) | (ram, 0x31ee90, 8), (unique, 0x78c00, 4) | inferred |
| 120 | 0x631644 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4) | inferred |
| 121 | 0x631644 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bf, 4) | inferred |
| 122 | 0x631644 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1bf, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1bf, 4) | inferred |
| 123 | 0x631648 | branch((ram, 0x63165c, 1)) |  | (ram, 0x63165c, 1) | inferred |
| 124 | 0x63164c | (unique, 0x100000f6, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100000f6, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 125 | 0x631650 | branch((ram, 0x631658, 1)) |  | (ram, 0x631658, 1) | inferred |
| 126 | 0x631654 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x631658 | (register, 0x4000, 4) = (ram, 0x31d1b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x31d1b0, 8), (register, 0x4000, 4) | inferred |
| 128 | 0x631658 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x100000f6, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x100000f6, 4) | inferred |
| 129 | 0x631658 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf3, 4) | inferred |
| 130 | 0x631658 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 131 | 0x631658 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf3, 4) | inferred |
| 132 | 0x631658 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 133 | 0x631658 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xf3, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xf3, 4) | inferred |
| 134 | 0x631658 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 135 | 0x63165c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 136 | 0x63165c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 137 | 0x63165c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 138 | 0x63165c | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 139 | 0x631668 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x631668 | (register, 0x40b8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b8, 8) | (unique, 0x4b100, 1) | inferred |
| 141 | 0x631668 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 142 | 0x631670 | (unique, 0xb700, 8) = int_sext((unique, 0x10000258, 4)) | (unique, 0xb700, 8) | (unique, 0x10000258, 4) | inferred |
| 143 | 0x631670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x631670 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 145 | 0x631670 | (unique, 0xe300, 8) = ptradd((unique, 0x10000120, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000120, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 146 | 0x631670 | (unique, 0x10000258, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000258, 4) | (register, 0x4000, 4) | inferred |
| 147 | 0x631678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 148 | 0x631678 | (unique, 0x10000218, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 149 | 0x631678 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0xc, 8) | inferred |
| 150 | 0x631678 | (unique, 0x1000025c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000025c, 8) | (unique, 0xc000, 8) | inferred |
| 151 | 0x63167c | (register, 0x4000, 8) = (ram, 0x329540, 8)((unique, 0x48f00, 4), (register, 0x4000, 4), (unique, 0x10000264, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x329540, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (u... | inferred |
| 152 | 0x63167c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x107, 4) | inferred |
| 153 | 0x63167c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x107, 4) | inferred |
| 154 | 0x63167c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x107, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x107, 4) | inferred |
| 155 | 0x63167c | (unique, 0x10000264, 8) = cast((register, 0x8, 8)) | (unique, 0x10000264, 8) | (register, 0x8, 8) | inferred |
| 156 | 0x631684 | *((register, 0x40b8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8) | exact |
| 157 | 0x631684 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x112, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x112, 4) | inferred |
| 158 | 0x631684 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 159 | 0x631684 | (register, 0x40b8, 8) = ptradd((unique, 0x100001b8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x100001b8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 160 | 0x631688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x631688 | if ((unique, 0x31600, 1)) goto (ram, 0x631700, 1) |  | (ram, 0x631700, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x63168c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x63168c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 164 | 0x63169c | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 165 | 0x6316a0 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 166 | 0x6316a0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x126, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x126, 4) | inferred |
| 167 | 0x6316a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 168 | 0x6316a4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 169 | 0x6316b0 | (ram, 0x323d10, 8)((unique, 0x10000118, 8), (unique, 0x1000026c, 8), (unique, 0x10000274, 8), (const, 0x3, 1)) |  | (ram, 0x323d10, 8), (unique, 0x10000118, 8), (unique, 0x1000026c, 8... | inferred |
| 170 | 0x6316b0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x133, 4) | inferred |
| 171 | 0x6316b0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x133, 4) | inferred |
| 172 | 0x6316b0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x133, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x133, 4) | inferred |
| 173 | 0x6316b0 | (unique, 0x10000110, 8) = copy((const, 0x854b64, 8)) | (unique, 0x10000110, 8) | (const, 0x854b64, 8) | inferred |
| 174 | 0x6316b0 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 175 | 0x6316b0 | (unique, 0x1000026c, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000110, 8) | inferred |
| 176 | 0x6316b0 | (unique, 0x10000274, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000274, 8) | (register, 0x4010, 8) | inferred |
| 177 | 0x6316b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 178 | 0x6316bc | (ram, 0x322d90, 8)((register, 0x4000, 8), (const, 0x2, 1)) |  | (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1) | inferred |
| 179 | 0x6316bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x138, 4) | inferred |
| 180 | 0x6316bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x138, 4) | inferred |
| 181 | 0x6316bc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x138, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x138, 4) | inferred |
| 182 | 0x6316c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 183 | 0x6316c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x6316c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 185 | 0x6316cc | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 186 | 0x6316cc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x141, 4) | inferred |
| 187 | 0x6316cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x141, 4) | inferred |
| 188 | 0x6316cc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x141, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x141, 4) | inferred |
| 189 | 0x6316d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 190 | 0x6316d8 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x6316d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 192 | 0x6316dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 193 | 0x6316dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14a, 4) | inferred |
| 194 | 0x6316dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14a, 4) | inferred |
| 195 | 0x6316dc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x14a, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x14a, 4) | inferred |
| 196 | 0x6316e8 | (ram, 0x323110, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323110, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x6316e8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14e, 4) | inferred |
| 198 | 0x6316e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14e, 4) | inferred |
| 199 | 0x6316e8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x14e, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x14e, 4) | inferred |
| 200 | 0x6316ec | (unique, 0x23700, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 201 | 0x6316fc | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000027c, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000027c, 8), ... | inferred |
| 202 | 0x6316fc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15b, 4) | inferred |
| 203 | 0x6316fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15b, 4) | inferred |
| 204 | 0x6316fc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x15b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x15b, 4) | inferred |
| 205 | 0x6316fc | (unique, 0x1000027c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8) | inferred |
| 206 | 0x631700 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 207 | 0x631700 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 208 | 0x631700 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 209 | 0x631704 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 210 | 0x631704 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 211 | 0x631704 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x5310, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000128, 8), (const, 0x5310, 8) | inferred |
| 212 | 0x631704 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e8, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e8, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 213 | 0x631708 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 214 | 0x631708 | if ((unique, 0x31300, 1)) goto (ram, 0x631718, 1) |  | (ram, 0x631718, 1), (unique, 0x31300, 1) | inferred |
| 215 | 0x63170c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 216 | 0x631714 | (ram, 0x631968, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 217 | 0x631714 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16f, 4) | inferred |
| 218 | 0x631714 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16f, 4) | inferred |
| 219 | 0x631714 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x16f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x16f, 4) | inferred |
| 220 | 0x631718 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 221 | 0x631718 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 222 | 0x631718 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 223 | 0x631718 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 224 | 0x63171c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x631720 | if ((register, 0x108, 1)) goto (ram, 0x631624, 1) |  | (ram, 0x631624, 1), (register, 0x108, 1) | inferred |
| 226 | 0x631724 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 227 | 0x631744 | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x631744 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 229 | 0x631744 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 230 | 0x631744 | return  |  | (const, 0x0, 8) | inferred |
| 231 | 0x631748 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 232 | 0x631748 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c2, 4) | inferred |
| 233 | 0x631748 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c2, 4) | inferred |
| 234 | 0x631748 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1c2, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1c2, 4) | inferred |
| 235 | 0x63174c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 236 | 0x631754 | (unique, 0x79a00, 4) = (const, 0x4, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (unique, 0x24300, 4) | exact |
| 237 | 0x631758 | (unique, 0x31500, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 238 | 0x631758 | if ((unique, 0x31500, 1)) goto (ram, 0x631724, 1) |  | (ram, 0x631724, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x63175c | (register, 0x40c8, 1) = copy((const, 0x0, 1)) | (register, 0x40c8, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x631760 | branch((ram, 0x63160c, 1)) |  | (ram, 0x63160c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x631510\n0x63155c"]
    BB1["Block 1\n0x631560\n0x631574"]
    BB2["Block 2\n0x631578\n0x6315c4"]
    BB3["Block 3\n0x6315c4\n0x6315c4"]
    BB4["Block 4\n0x6315c4\n0x6315c8"]
    BB5["Block 5\n0x6315cc\n0x6315d4"]
    BB6["Block 6\n0x6315d8\n0x6315e0"]
    BB7["Block 7\n0x6315e4\n0x631600"]
    BB8["Block 8\n0x631604\n0x631608"]
    BB9["Block 9\n0x631748\n0x631758"]
    BB10["Block 10\n0x631724\n0x631744"]
    BB11["Block 11\n0x63175c\n0x631760"]
    BB12["Block 12\n0x63160c\n0x631620"]
    BB13["Block 13\n0x631624\n0x631624"]
    BB14["Block 14\n0x631640\n0x631648"]
    BB15["Block 15\n0x631628\n0x63162c"]
    BB16["Block 16\n0x63164c\n0x631650"]
    BB17["Block 17\n0x631630\n0x631634"]
    BB18["Block 18\n0x631654\n0x631654"]
    BB19["Block 19\n0x631638\n0x63163c"]
    BB20["Block 20\n0x631658\n0x631658"]
    BB21["Block 21\n0x63165c\n0x631688"]
    BB22["Block 22\n0x63168c\n0x6316fc"]
    BB23["Block 23\n0x631700\n0x631708"]
    BB24["Block 24\n0x63170c\n0x631714"]
    BB25["Block 25\n0x631718\n0x631720"]
    BB26["Block 26\n0x631724\n0x631744"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB26
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631510 | 0x63155c | 0 | 2 |
| 1 | 0x631560 | 0x631574 | 1 | 1 |
| 2 | 0x631578 | 0x6315c4 | 2 | 2 |
| 3 | 0x6315c4 | 0x6315c4 | 1 | 1 |
| 4 | 0x6315c4 | 0x6315c8 | 2 | 2 |
| 5 | 0x6315cc | 0x6315d4 | 1 | 2 |
| 6 | 0x6315d8 | 0x6315e0 | 1 | 2 |
| 7 | 0x6315e4 | 0x631600 | 1 | 2 |
| 8 | 0x631604 | 0x631608 | 3 | 1 |
| 9 | 0x631748 | 0x631758 | 1 | 2 |
| 10 | 0x631724 | 0x631744 | 1 | 0 |
| 11 | 0x63175c | 0x631760 | 1 | 1 |
| 12 | 0x63160c | 0x631620 | 3 | 1 |
| 13 | 0x631624 | 0x631624 | 2 | 2 |
| 14 | 0x631640 | 0x631648 | 1 | 1 |
| 15 | 0x631628 | 0x63162c | 1 | 2 |
| 16 | 0x63164c | 0x631650 | 1 | 1 |
| 17 | 0x631630 | 0x631634 | 1 | 2 |
| 18 | 0x631654 | 0x631654 | 1 | 1 |
| 19 | 0x631638 | 0x63163c | 1 | 1 |
| 20 | 0x631658 | 0x631658 | 3 | 1 |
| 21 | 0x63165c | 0x631688 | 2 | 2 |
| 22 | 0x63168c | 0x6316fc | 1 | 1 |
| 23 | 0x631700 | 0x631708 | 2 | 2 |
| 24 | 0x63170c | 0x631714 | 1 | 1 |
| 25 | 0x631718 | 0x631720 | 2 | 2 |
| 26 | 0x631724 | 0x631744 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x631510\n0x63155f"]
    BB1["Block 1\n0x631560\n0x631577"]
    BB2["Block 2\n0x631578\n0x6315cb"]
    BB3["Block 3\n0x6315cc\n0x6315d7"]
    BB4["Block 4\n0x6315d8\n0x6315e3"]
    BB5["Block 5\n0x6315e4\n0x631603"]
    BB6["Block 6\n0x631604\n0x63160b"]
    BB7["Block 7\n0x63160c\n0x631623"]
    BB8["Block 8\n0x631624\n0x631627"]
    BB9["Block 9\n0x631628\n0x63162f"]
    BB10["Block 10\n0x631630\n0x631637"]
    BB11["Block 11\n0x631638\n0x63163f"]
    BB12["Block 12\n0x631640\n0x63164b"]
    BB13["Block 13\n0x63164c\n0x631653"]
    BB14["Block 14\n0x631654\n0x631657"]
    BB15["Block 15\n0x631658\n0x63165b"]
    BB16["Block 16\n0x63165c\n0x63168b"]
    BB17["Block 17\n0x63168c\n0x6316ff"]
    BB18["Block 18\n0x631700\n0x63170b"]
    BB19["Block 19\n0x63170c\n0x631717"]
    BB20["Block 20\n0x631718\n0x631723"]
    BB21["Block 21\n0x631724\n0x631747"]
    BB22["Block 22\n0x631748\n0x63175b"]
    BB23["Block 23\n0x63175c\n0x631763"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x631510 | 0x63155f | 20 |
| 1 | 0x631560 | 0x631577 | 6 |
| 2 | 0x631578 | 0x6315cb | 21 |
| 3 | 0x6315cc | 0x6315d7 | 3 |
| 4 | 0x6315d8 | 0x6315e3 | 3 |
| 5 | 0x6315e4 | 0x631603 | 8 |
| 6 | 0x631604 | 0x63160b | 2 |
| 7 | 0x63160c | 0x631623 | 6 |
| 8 | 0x631624 | 0x631627 | 1 |
| 9 | 0x631628 | 0x63162f | 2 |
| 10 | 0x631630 | 0x631637 | 2 |
| 11 | 0x631638 | 0x63163f | 2 |
| 12 | 0x631640 | 0x63164b | 3 |
| 13 | 0x63164c | 0x631653 | 2 |
| 14 | 0x631654 | 0x631657 | 1 |
| 15 | 0x631658 | 0x63165b | 1 |
| 16 | 0x63165c | 0x63168b | 12 |
| 17 | 0x63168c | 0x6316ff | 29 |
| 18 | 0x631700 | 0x63170b | 3 |
| 19 | 0x63170c | 0x631717 | 3 |
| 20 | 0x631718 | 0x631723 | 3 |
| 21 | 0x631724 | 0x631747 | 9 |
| 22 | 0x631748 | 0x63175b | 5 |
| 23 | 0x63175c | 0x631763 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 7 | 9 |
| 9 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 13 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 4 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f90, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327830, 8) |
| call_arg | callee: (ram, 0x31ee90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ee90, 8) |
| call_arg | callee: (ram, 0x31d1b0, 8) |
| call_arg | callee: (ram, 0x329540, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323d10, 8) |
| call_arg | callee: (ram, 0x322d90, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323110, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x631968, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    SetupHousePeds["SetupHousePeds"]
    Update_caller["Update"]
    Update_caller --> SetupHousePeds
    SetupPeds_caller["SetupPeds"]
    SetupPeds_caller --> SetupHousePeds
    StreamPedsForInterior_callee["StreamPedsForInterior"]
    SetupHousePeds -->|"call"| StreamPedsForInterior_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    SetupHousePeds -->|"call"| LoadAllRequestedModels_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SetupHousePeds -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SetupHousePeds -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    SetupHousePeds -->|"call"| operator__callee
    rand_callee["rand"]
    SetupHousePeds -->|"call"| rand_callee
    PickGangToCreateMembersOf_callee["PickGangToCreateMembersOf"]
    SetupHousePeds -->|"call"| PickGangToCreateMembersOf_callee
    ChooseGangOccupation_callee["ChooseGangOccupation"]
    SetupHousePeds -->|"call"| ChooseGangOccupation_callee
    rand_callee["rand"]
    SetupHousePeds -->|"call"| rand_callee
    rand_callee["rand"]
    SetupHousePeds -->|"call"| rand_callee
    ChooseGangOccupation_callee["ChooseGangOccupation"]
    SetupHousePeds -->|"call"| ChooseGangOccupation_callee
    FindMIPedSlotForInterior_callee["FindMIPedSlotForInterior"]
    SetupHousePeds -->|"call"| FindMIPedSlotForInterior_callee
    AddPed_callee["AddPed"]
    SetupHousePeds -->|"call"| AddPed_callee
    StartOrRequestNewStreamedScriptBrainWithThisName_callee["StartOrRequestNewStreamedScriptBrainWithThisName"]
    SetupHousePeds -->|"call"| StartOrRequestNewStreamedScriptBrainWithThisName_callee
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    SetupHousePeds -->|"call"| SetCharCreatedBy_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetupHousePeds -->|"call"| SetPedDecisionMakerType_callee
    operator_new_callee["operator_new"]
    SetupHousePeds -->|"call"| operator_new_callee
    CTaskInteriorBeInHouse_callee["CTaskInteriorBeInHouse"]
    SetupHousePeds -->|"call"| CTaskInteriorBeInHouse_callee
    SetTask_callee["SetTask"]
    SetupHousePeds -->|"call"| SetTask_callee
    RemovePed_callee["RemovePed"]
    SetupHousePeds -->|"call"| RemovePed_callee
    rand_callee["rand"]
    SetupHousePeds -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `SetupPeds` | `InteriorGroup_c` | `0x6308e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsForInterior` | `CStreaming` | `0x324f90` | `0x63153c` | No | Yes | StreamPedsForInterior |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x631544` | No | Yes | LoadAllRequestedModels |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x631564` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x631570` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x63157c` | No | Yes | operator* |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x631588` | No | Yes | rand |
| `PickGangToCreateMembersOf` | `CPopCycle` | `0x327830` | `0x6315cc` | No | Yes | PickGangToCreateMembersOf |
| `ChooseGangOccupation` | `CPopulation` | `0x31ee90` | `0x6315dc` | No | Yes | ChooseGangOccupation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6315e4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x631630` | No | Yes | rand |
| `ChooseGangOccupation` | `CPopulation` | `0x31ee90` | `0x631644` | No | Yes | ChooseGangOccupation |
| `FindMIPedSlotForInterior` | `CStreaming` | `0x31d1b0` | `0x631658` | No | Yes | FindMIPedSlotForInterior |
| `AddPed` | `CPopulation` | `0x329540` | `0x63167c` | No | Yes | AddPed |
| `StartOrRequestNewStreamedScriptBrainWithThisName` | `CScriptsForBrains` | `0x323d10` | `0x6316b0` | No | Yes | StartOrRequestNewStreamedScriptBrainWithThisName |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x6316bc` | No | Yes | SetCharCreatedBy |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6316cc` | No | Yes | SetPedDecisionMakerType |
| `operator_new` | `CTask` | `0x32c460` | `0x6316dc` | No | Yes | operator_new |
| `CTaskInteriorBeInHouse` | `CTaskInteriorBeInHouse` | `0x323110` | `0x6316e8` | No | Yes | CTaskInteriorBeInHouse |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6316fc` | No | Yes | SetTask |
| `RemovePed` | `InteriorGroup_c` | `0x631968` | `0x631714` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x631748` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a798` | — | — | INDIRECTION | No | Yes |
| `0x8d8760` | — | — | DATA | No | Yes |
| `0x62fadc` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63092c` | InteriorGroup_c::SetupPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

