# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726b58` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x726b58` .. `0x726d07` |

## Function Metadata

**Comment:**

TaskFlee.cpp:853
DWARF DIE: f7e805
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726b58
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSmartFleeEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:853
   DWARF DIE: f7e805
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSmartFleeEntity * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexSmartFleeEntity::CreateFirstSubTask(CTaskComplexSmartFleeEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  RwReal RVar5;
  uint32 uVar6;
  bool8 bVar7;
  CTaskComplex *this_00;
  int32 offsetBoneTag;
  CMatrix *pCVar8;
  undefined8 uVar9;
  CEntity *pCVar10;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  if (this->m_pFleeEntity == (CEntity *)0x0) {
    this_00 = (CTaskComplex *)0x0;
  }
  else {
    CInterestingEvents::Add(&g_InterestingEvents,EPanickedPed,(CEntity *)pPed);
    if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) &&
       (bVar7 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar7 == '\0')) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)this->m_pFleeEntity->m_info & 7) == 3) {
        offsetBoneTag = 5;
      }
      else {
        offsetBoneTag = -1;
      }
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskSmartFleeEntity",pPed,this->m_pFleeEntity,3000,offsetBoneTag,
                 (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSmartFleeEntity * this, int
                       iSubTaskType)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar6 = CTimer::m_snTimeInMilliseconds;
    iVar3 = this->m_iEntityPosCheckPeriod;
    pCVar10 = this->m_pFleeEntity;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar6;
    (this->m_timer).m_iDuration = iVar3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar10->super_CPlaceable).m_pMat;
    pCVar1 = &(pCVar10->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    (this->m_vFleePos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar5 = (pCVar1->m_translate).super_RwV3d.y;
    (this->m_vFleePos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vFleePos).super_RwV3d.y = RVar5;
    this_00 = CTask::operator_new(0x50);
    bVar4 = this->m_bScream;
    iVar3 = this->m_iFleeTime;
    fVar2 = this->m_fSafeDistance;
                    /* Begin: inline void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint *
                       this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)
                        */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSmartFleePoint_009385a0;
    *(RwReal *)((long)&this_00[1].m_pSubTask + 4) = (this->m_vFleePos).super_RwV3d.z;
    uVar9 = *(undefined8 *)&(this->m_vFleePos).super_RwV3d;
    *(bool *)&this_00[2].super_CTask._vptr_CTask = bVar4;
    *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = iVar3;
    *(float *)&this_00[2].super_CTask.m_pParent = fVar2;
    *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0;
    this_00[2].m_pSubTask = (CTask *)0x0;
    *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = uVar9;
    *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
    uVar6 = CTimer::m_snTimeInMilliseconds;
    if (iVar3 != -1) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      *(undefined1 *)&this_00[3].super_CTask._vptr_CTask = 1;
      *(uint32 *)&this_00[2].m_pSubTask = uVar6;
      *(int *)((long)&this_00[2].m_pSubTask + 4) = iVar3;
    }
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x726b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x726b80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x726b80` | **CBRANCH** | `` | `(ram, 0x726bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x726b94` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x1000007a, 8), (const, 0xd, 4), (unique...` | Direct function call |
| 5 | `0x726b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x726b94` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x726b94` | **CAST** | `(unique, 0x100003f2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x726b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x726b98` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x726b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x726b9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000061, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x726b9c` | **CBRANCH** | `` | `(ram, 0x726c3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x726b9c` | **INT_AND** | `(unique, 0x10000061, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x726bac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000082, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x726bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x726bac` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x726bb4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x726bb4` | **CBRANCH** | `` | `(ram, 0x726c3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x726bb8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x726bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x726bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x726bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x726bc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003fa, 1), (const, 0x7, 1)` | Bitwise AND |
| 24 | `0x726bc0` | **CAST** | `(unique, 0x100003fa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 25 | `0x726bc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 26 | `0x726bc8` | **CBRANCH** | `` | `(ram, 0x726bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x726bec` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 28 | `0x726bf0` | **BRANCH** | `` | `(ram, 0x726c24, 1)` | Unconditional jump to target address |
| 29 | `0x726bf4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x726bf8` | **BRANCH** | `` | `(ram, 0x726ce8, 1)` | Unconditional jump to target address |
| 31 | `0x726c20` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 32 | `0x726c24` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x726c38` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x1000008a, 8), (unique, 0x1000006a, 8),...` | Direct function call |
| 34 | `0x726c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x726c38` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x86073c, 8)` | Direct copy/assignment of a value |
| 36 | `0x726c38` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x726c3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x726c3c` | **COPY** | `(unique, 0x100003da, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x726c44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x726c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x726c48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x726c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x726c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x726c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x726c54` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x726c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x726c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x100003da, 4)` | Store value to memory address |
| 48 | `0x726c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x726c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x726c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x726c5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x726c5c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x726c5c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x726c5c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x726c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x726c60` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x726c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x726c64` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x726c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x726c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x726c6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x726c70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x726c70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e2, 8), (unique, 0x100003ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x726c70` | **COPY** | `(unique, 0x100003e2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x726c70` | **COPY** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003fb, 8)` | Direct copy/assignment of a value |
| 66 | `0x726c70` | **CAST** | `(unique, 0x100003fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x726c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x726c74` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x726c74` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x726c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x726c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 72 | `0x726c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x726c78` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x726c78` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x726c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x726c7c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x726c7c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x726c7c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x726c7c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x726c7c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x726c7c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x726c7c` | **LOAD** | `(unique, 0x100003a2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000382, 8)` | Load value from memory address |
| 83 | `0x726c7c` | **LOAD** | `(unique, 0x100003a6, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 84 | `0x726c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (unique, 0x100003a2, 4)` | Store value to memory address |
| 85 | `0x726c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x726c80` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x726c80` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x726c80` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x726c80` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x726c80` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x726c80` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x726c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8), (unique, 0x100003a6, 4)` | Store value to memory address |
| 93 | `0x726c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 94 | `0x726c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x726c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x726c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x726c8c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 98 | `0x726c8c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 99 | `0x726c8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x726c8c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x726c94` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x726c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x726ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 104 | `0x726ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x10000403, 8)` | Store value to memory address |
| 105 | `0x726ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x726ca8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x9385a0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x726ca8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x726ca8` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x726ca8` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 110 | `0x726cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x726cac` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x726cac` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x726cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x726cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 115 | `0x726cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x726cb0` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x726cb0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x726cb0` | **INT_ADD** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x4, 8)` | Integer addition |
| 119 | `0x726cb0` | **CAST** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 120 | `0x726cb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000413, 8)` | Type cast without changing bit representation |
| 121 | `0x726cb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 122 | `0x726cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x726cb4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x726cb4` | **CAST** | `(unique, 0x1000041b, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 125 | `0x726cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 126 | `0x726cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x726cbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x726cbc` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x726cbc` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x726cbc` | **CAST** | `(unique, 0x10000423, 8)` | `(unique, 0x100002fa, 8)` | Type cast without changing bit representation |
| 131 | `0x726cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 132 | `0x726cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 133 | `0x726cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x726cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x726cc0` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x726cc0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x726cc0` | **PTRADD** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x726cc0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x726cc0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x726cc0` | **INT_ADD** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Integer addition |
| 141 | `0x726cc0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x726cc0` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 143 | `0x726cc0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 144 | `0x726cc0` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 145 | `0x726cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 146 | `0x726cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x726cc4` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x726cc4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x726cc4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x726cc4` | **INT_ADD** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x4, 8)` | Integer addition |
| 151 | `0x726cc4` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x1000031a, 8)` | Type cast without changing bit representation |
| 152 | `0x726cc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 153 | `0x726cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (const, 0x0, 2)` | Store value to memory address |
| 154 | `0x726cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x726cc8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x726cc8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x726cc8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x726cc8` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 159 | `0x726ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x726ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x726ccc` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x726ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x726cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 164 | `0x726cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x726cd0` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x726cd0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x726cd0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x726cd0` | **INT_ADD** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x4, 8)` | Integer addition |
| 169 | `0x726cd0` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 170 | `0x726cd0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 171 | `0x726cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 172 | `0x726cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x726cd4` | **PTRADD** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x726cd4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x726cd4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x726cd4` | **INT_ADD** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x4, 8)` | Integer addition |
| 177 | `0x726cd4` | **COPY** | `(unique, 0x100003de, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 178 | `0x726cd4` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 179 | `0x726cd4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000473, 8)` | Type cast without changing bit representation |
| 180 | `0x726cd8` | **CBRANCH** | `` | `(ram, 0x726ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x726ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x1, 1)` | Store value to memory address |
| 182 | `0x726ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x726ce0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x726ce0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x726ce0` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x726ce0` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 187 | `0x726ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000483, 8), (unique, 0x100003de, 4)` | Store value to memory address |
| 188 | `0x726ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 189 | `0x726ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x726ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x726ce4` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x726ce4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000026a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x726ce4` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x726ce4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x726ce4` | **INT_ADD** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Integer addition |
| 196 | `0x726ce4` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 197 | `0x726ce4` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 198 | `0x726ce4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 199 | `0x726ce8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 200 | `0x726ce8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x726ce8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x726d04` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000049b, 8)` | Return from current function |
| 203 | `0x726d04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 204 | `0x726d04` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x4048, 8) | ? | — | 222 | 246 | 24 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 140 | 813 | 673 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 116 | 652 | 536 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 650 | 652 | 2 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 651 | 652 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 179 | 857 | 678 |
| this_00 | (register, 0x40a0, 8) | ? | — | 264 | 587 | 323 |
| this_00 | (register, 0x40a0, 8) | ? | — | 326 | 587 | 261 |
| bVar7 | (register, 0x4000, 1) | ? | — | 60 | 63 | 3 |
| uVar6 | (unique, 0x100003da, 4) | ? | — | 136 | 903 | 767 |
| uVar6 | (unique, 0x100003de, 4) | ? | — | 261 | 904 | 643 |
| RVar5 | (unique, 0x100003a6, 4) | ? | — | 895 | 902 | 7 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 181 | 228 | 47 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 124 | 811 | 687 |
| this | (register, 0x4000, 8) | ? | — | 796 | 899 | 103 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 184 | 263 | 79 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 121 | 138 | 17 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 187 | 234 | 47 |
| pPed | (register, 0x4008, 8) | ? | — | 60 | 907 | 847 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 387 | 891 | 504 |
| pCVar1 | (unique, 0x100003e2, 8) | ? | — | 387 | 905 | 518 |
| pCVar1 | (unique, 0x100003ea, 8) | ? | — | 387 | 906 | 519 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSmartFleeEntity * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| offsetBoneTag | (register, 0x4028, 4) | 0x726c24 | CALL@0x726c38 |
| this_00 | (register, 0x40a0, 8) | 0x726ce8 | COPY@0x726ce8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x726c70 | PTRSUB@0x726c74, PTRSUB@0x726c7c, PTRSUB@0x726c7c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 80

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726b58 | — |
| block_1 | BlockNode | B1 | 0x726bf4 | — |
| block_2 | BlockNode | B2 | 0x726b84 | — |
| block_3 | BlockNode | B3 | 0x726ba0 | — |
| block_4 | BlockNode | B4 | 0x726bb8 | — |
| block_5 | BlockNode | B5 | 0x726bfc | — |
| block_6 | BlockNode | B6 | 0x726bcc | — |
| block_7 | BlockNode | B7 | 0x726c24 | — |
| block_8 | BlockNode | B8 | 0x726c3c | — |
| block_9 | BlockNode | B9 | 0x726c70 | — |
| block_10 | BlockNode | B10 | 0x726c70 | — |
| block_11 | BlockNode | B11 | 0x726cdc | — |
| block_12 | BlockNode | B12 | 0x726ce8 | — |
| stmt_0 | StmtNode | load | 0x726b78 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x726b78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x726b80 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x726b80 | 3 |
| expr_7 | ExprNode | None (ram, 0x726bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x726b94 | 4 |
| expr_9 | ExprNode | None (ram, 0x329860, 8), (unique, 0x1000007a, 8), (const, 0xd, 4), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x726b94 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x726b94 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x726b94 | 7 |
| expr_15 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x726b98 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x726b98 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x726b98 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x726b9c | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000061, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x726b9c | 12 |
| expr_25 | ExprNode | None (ram, 0x726c3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x726b9c | 13 |
| expr_27 | ExprNode | (unique, 0x10000061, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x726bac | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000082, 8), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x726bac | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x726bac | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x726bb4 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x726bb4 | 18 |
| expr_37 | ExprNode | None (ram, 0x726c3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | load | 0x726bb8 | 19 |
| expr_39 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x726bb8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x726bbc | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x726bbc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x5a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x726bc0 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003fa, 1), (const, 0x7, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x726bc0 | 24 |
| expr_49 | ExprNode | (unique, 0x100003fa, 1) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x726bc4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x726bc8 | 26 |
| expr_53 | ExprNode | None (ram, 0x726bfc, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x726bec | 27 |
| expr_55 | ExprNode | (register, 0x4028, 4) (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x726bf0 | 28 |
| expr_57 | ExprNode | None (ram, 0x726c24, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x726bf4 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x726bf8 | 30 |
| expr_61 | ExprNode | None (ram, 0x726ce8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x726c20 | 31 |
| expr_63 | ExprNode | (register, 0x4028, 4) (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x726c24 | 32 |
| expr_65 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_66 | StmtNode | call | 0x726c38 | 33 |
| expr_67 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x1000008a, 8), (unique, 0x1000006a, 8), (r... | — | — |
| stmt_68 | StmtNode | assignment | 0x726c38 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x726c38 | 35 |
| expr_71 | ExprNode | (unique, 0x1000006a, 8) (const, 0x86073c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x726c38 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x726c3c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x726c3c | 38 |
| expr_77 | ExprNode | (unique, 0x100003da, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | load | 0x726c44 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x726c44 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | load | 0x726c48 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x726c48 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | store | 0x726c54 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x726c54 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x726c54 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x726c54 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x726c5c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x100003da, 4) | — | — |
| stmt_96 | StmtNode | store | 0x726c5c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x726c5c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x726c5c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x726c5c | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x726c5c | 52 |
| expr_105 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x726c5c | 53 |
| expr_107 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x726c5c | 54 |
| expr_109 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x726c60 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x726c60 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x726c60 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x726c64 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x726c64 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x726c68 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x726c6c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x726c70 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x726c70 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e2, 8), (unique, 0x100003ea, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x726c70 | 64 |
| expr_129 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x726c70 | 65 |
| expr_131 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x726c70 | 66 |
| expr_133 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | load | 0x726c74 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x726c74 | 68 |
| expr_137 | ExprNode | (unique, 0x10000122, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x726c74 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x726c74 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x726c78 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x726c78 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x726c78 | 73 |
| expr_147 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x726c78 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x726c78 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ca, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x726c7c | 76 |
| expr_153 | ExprNode | (unique, 0x10000372, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x726c7c | 77 |
| expr_155 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x726c7c | 78 |
| expr_157 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x726c7c | 79 |
| expr_159 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x726c7c | 80 |
| expr_161 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x726c7c | 81 |
| expr_163 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x726c7c | 82 |
| expr_165 | ExprNode | (unique, 0x100003a2, 4) (const, 0x1b1, 4), (unique, 0x10000382, 8) | — | — |
| stmt_166 | StmtNode | load | 0x726c7c | 83 |
| expr_167 | ExprNode | (unique, 0x100003a6, 4) (const, 0x1b1, 4), (unique, 0x1000039a, 8) | — | — |
| stmt_168 | StmtNode | store | 0x726c80 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ba, 8), (unique, 0x100003a2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x726c80 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x726c80 | 86 |
| expr_173 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x726c80 | 87 |
| expr_175 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x726c80 | 88 |
| expr_177 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x726c80 | 89 |
| expr_179 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x726c80 | 90 |
| expr_181 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x726c80 | 91 |
| expr_183 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x726c80 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d2, 8), (unique, 0x100003a6, 4) | — | — |
| stmt_186 | StmtNode | call | 0x726c84 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x726c84 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_190 | StmtNode | load | 0x726c88 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x726c88 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_194 | StmtNode | load | 0x726c8c | 97 |
| expr_195 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x726c8c | 98 |
| expr_197 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x726c8c | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x726c8c | 100 |
| expr_201 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | call | 0x726c94 | 101 |
| expr_203 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x726c94 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x726ca0 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_208 | StmtNode | store | 0x726ca8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x10000403, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x726ca8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x726ca8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x9385a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x726ca8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x726ca8 | 108 |
| expr_217 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x726ca8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000072, 8) | — | — |
| stmt_220 | StmtNode | load | 0x726cac | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x726cac | 111 |
| expr_223 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x726cac | 112 |
| expr_225 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x726cac | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ea, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x726cb0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x726cb0 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x726cb0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x726cb0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x726cb0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x726cb0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000192, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x726cb0 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000413, 8) | — | — |
| stmt_242 | StmtNode | load | 0x726cb4 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000041b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x726cb4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x726cb4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x726cb4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_250 | StmtNode | store | 0x726cbc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x726cbc | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x726cbc | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x726cbc | 128 |
| expr_257 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x726cbc | 129 |
| expr_259 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x726cbc | 130 |
| expr_261 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100002fa, 8) | — | — |
| stmt_262 | StmtNode | store | 0x726cc0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_264 | StmtNode | store | 0x726cc0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x48000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x726cc0 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x726cc0 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xea, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x726cc0 | 135 |
| expr_271 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x726cc0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x726cc0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x726cc0 | 138 |
| expr_277 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x726cc0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x726cc0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x726cc0 | 141 |
| expr_283 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x726cc0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000302, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x726cc0 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000433, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x726cc0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x73e00, 8) | — | — |
| stmt_290 | StmtNode | store | 0x726cc4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x726cc4 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x726cc4 | 147 |
| expr_295 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x726cc4 | 148 |
| expr_297 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x726cc4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x726cc4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x726cc4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000031a, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x726cc4 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_306 | StmtNode | store | 0x726cc8 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000453, 8), (const, 0x0, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x726cc8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x726cc8 | 155 |
| expr_311 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x726cc8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000212, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x726cc8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x726cc8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_318 | StmtNode | store | 0x726ccc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x726ccc | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x726ccc | 161 |
| expr_323 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x726ccc | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | store | 0x726cd0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x726cd0 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x726cd0 | 165 |
| expr_331 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x726cd0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x726cd0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x726cd0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x726cd0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000332, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x726cd0 | 170 |
| expr_341 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000463, 8) | — | — |
| stmt_342 | StmtNode | store | 0x726cd4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x726cd4 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x726cd4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x726cd4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x726cd4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x726cd4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000046b, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x726cd4 | 177 |
| expr_355 | ExprNode | (unique, 0x100003de, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x726cd4 | 178 |
| expr_357 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000342, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x726cd4 | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000473, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x726cd8 | 180 |
| expr_361 | ExprNode | None (ram, 0x726ce8, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | store | 0x726ce0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x1, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x726ce0 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x726ce0 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x726ce0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000262, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x726ce0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x726ce0 | 186 |
| expr_373 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000352, 8) | — | — |
| stmt_374 | StmtNode | store | 0x726ce4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000483, 8), (unique, 0x100003de, 4) | — | — |
| stmt_376 | StmtNode | store | 0x726ce4 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x726ce4 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x726ce4 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x726ce4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x726ce4 | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000026a, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x726ce4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x726ce4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x726ce4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x726ce4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000483, 8) (unique, 0xef00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x726ce4 | 197 |
| expr_395 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000282, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x726ce4 | 198 |
| expr_397 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000493, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x726ce8 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x726ce8 | 200 |
| expr_401 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x726ce8 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_404 | StmtNode | return | 0x726d04 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x726d04 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x726d04 | 204 |
| expr_409 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726b78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x726b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x726b80 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x726b80 | if ((unique, 0x31600, 1)) goto (ram, 0x726bf4, 1) |  | (ram, 0x726bf4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x726b94 | (ram, 0x329860, 8)((unique, 0x1000007a, 8), (const, 0xd, 4), (unique, 0x100003f2, 8)) |  | (ram, 0x329860, 8), (unique, 0x1000007a, 8), (const, 0xd, 4), (uniq... | inferred |
| 5 | 0x726b94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x726b94 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 7 | 0x726b94 | (unique, 0x100003f2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003f2, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x726b98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x726b98 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 10 | 0x726b98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8), (const, 0x1, 8) | inferred |
| 11 | 0x726b9c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000061, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000061, 1), (const, 0x0, 1) | inferred |
| 12 | 0x726b9c | if ((unique, 0x30c00, 1)) goto (ram, 0x726c3c, 1) |  | (ram, 0x726c3c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x726b9c | (unique, 0x10000061, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000061, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x726bac | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000082, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000082, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x726bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x726bac | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 17 | 0x726bb4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 18 | 0x726bb4 | if ((unique, 0x31300, 1)) goto (ram, 0x726c3c, 1) |  | (ram, 0x726c3c, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x726bb8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x726bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x726bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x726bbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x5a, 8) | inferred |
| 23 | 0x726bc0 | (unique, 0x24300, 1) = int_and((unique, 0x100003fa, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003fa, 1), (const, 0x7, 1) | inferred |
| 24 | 0x726bc0 | (unique, 0x100003fa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003fa, 1) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x726bc4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 26 | 0x726bc8 | if ((register, 0x108, 1)) goto (ram, 0x726bfc, 1) |  | (ram, 0x726bfc, 1), (register, 0x108, 1) | inferred |
| 27 | 0x726bec | (register, 0x4028, 4) = copy((const, 0x5, 4)) | (register, 0x4028, 4) | (const, 0x5, 4) | inferred |
| 28 | 0x726bf0 | branch((ram, 0x726c24, 1)) |  | (ram, 0x726c24, 1) | inferred |
| 29 | 0x726bf4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x726bf8 | branch((ram, 0x726ce8, 1)) |  | (ram, 0x726ce8, 1) | inferred |
| 31 | 0x726c20 | (register, 0x4028, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4028, 4) | (const, 0xffffffff, 4) | inferred |
| 32 | 0x726c24 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 33 | 0x726c38 | (ram, 0x31ff90, 8)((unique, 0x1000008a, 8), (unique, 0x1000006a, 8), (register, 0x4008, 8), (register, 0x4018, 8), (const, 0xbb8, 4), (register, 0x4028, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x1000008a, 8), (unique, 0x1000006a, 8... | inferred |
| 34 | 0x726c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 35 | 0x726c38 | (unique, 0x1000006a, 8) = copy((const, 0x86073c, 8)) | (unique, 0x1000006a, 8) | (const, 0x86073c, 8) | inferred |
| 36 | 0x726c38 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 37 | 0x726c3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 38 | 0x726c3c | (unique, 0x100003da, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003da, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x726c44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x726c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x726c48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x726c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x726c54 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 44 | 0x726c54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 45 | 0x726c54 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 46 | 0x726c54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 47 | 0x726c5c | *((unique, 0x100000e2, 8)) = (unique, 0x100003da, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x100003da, 4) | exact |
| 48 | 0x726c5c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x726c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 50 | 0x726c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 51 | 0x726c5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 52 | 0x726c5c | (unique, 0x100000e2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x726c5c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 54 | 0x726c5c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | inferred |
| 55 | 0x726c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x726c60 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 57 | 0x726c60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x18, 8) | inferred |
| 58 | 0x726c64 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 59 | 0x726c64 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 60 | 0x726c68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 61 | 0x726c6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x726c70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x726c70 | (unique, 0x3b500, 8) = phi((unique, 0x100003e2, 8), (unique, 0x100003ea, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e2, 8), (unique, 0x100003ea, 8) | inferred |
| 64 | 0x726c70 | (unique, 0x100003e2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e2, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x726c70 | (unique, 0x100003ea, 8) = copy((unique, 0x100003fb, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003fb, 8) | inferred |
| 66 | 0x726c70 | (unique, 0x100003fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003fb, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x726c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x726c74 | (unique, 0x10000122, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x726c74 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 70 | 0x726c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 71 | 0x726c78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 72 | 0x726c78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 73 | 0x726c78 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x726c78 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 75 | 0x726c78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ca, 8), (const, 0x8, 8) | inferred |
| 76 | 0x726c7c | (unique, 0x10000372, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x726c7c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 78 | 0x726c7c | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x726c7c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x726c7c | (unique, 0x10000392, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x726c7c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x4, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x4, 8) | inferred |
| 82 | 0x726c7c | (unique, 0x100003a2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a2, 4) | (const, 0x1b1, 4), (unique, 0x10000382, 8) | exact |
| 83 | 0x726c7c | (unique, 0x100003a6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a6, 4) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 84 | 0x726c80 | *((unique, 0x100003ba, 8)) = (unique, 0x100003a2, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (unique, 0x100003a2, 4) | exact |
| 85 | 0x726c80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 86 | 0x726c80 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x726c80 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 88 | 0x726c80 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 89 | 0x726c80 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 90 | 0x726c80 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 91 | 0x726c80 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x4, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x4, 8) | inferred |
| 92 | 0x726c80 | *((unique, 0x100003d2, 8)) = (unique, 0x100003a6, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d2, 8), (unique, 0x100003a6, 4) | exact |
| 93 | 0x726c84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 94 | 0x726c84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 95 | 0x726c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x726c88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 97 | 0x726c8c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 98 | 0x726c8c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 99 | 0x726c8c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 100 | 0x726c8c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 101 | 0x726c94 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x726c94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 103 | 0x726ca0 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | inferred |
| 104 | 0x726ca8 | *((unique, 0x100002e2, 8)) = (unique, 0x10000403, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x10000403, 8) | exact |
| 105 | 0x726ca8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 106 | 0x726ca8 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x9385a0, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x9385a0, 8) | inferred |
| 107 | 0x726ca8 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x726ca8 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 109 | 0x726ca8 | (unique, 0x10000403, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000072, 8) | inferred |
| 110 | 0x726cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x726cac | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 112 | 0x726cac | (unique, 0x100002ea, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x726cac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (const, 0x8, 8) | inferred |
| 114 | 0x726cb0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 115 | 0x726cb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 116 | 0x726cb0 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 117 | 0x726cb0 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x10, 8) | inferred |
| 118 | 0x726cb0 | (unique, 0x10000413, 8) = (unique, 0x1000040b, 8) + (const, 0x4, 8) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x4, 8) | exact |
| 119 | 0x726cb0 | (unique, 0x1000040b, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000192, 8) | inferred |
| 120 | 0x726cb0 | (unique, 0xc000, 8) = cast((unique, 0x10000413, 8)) | (unique, 0xc000, 8) | (unique, 0x10000413, 8) | inferred |
| 121 | 0x726cb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 122 | 0x726cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 123 | 0x726cb4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 124 | 0x726cb4 | (unique, 0x1000041b, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x1000041b, 8) | (unique, 0x100001aa, 8) | inferred |
| 125 | 0x726cbc | *((unique, 0x10000423, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x4a100, 1) | exact |
| 126 | 0x726cbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 127 | 0x726cbc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 128 | 0x726cbc | (unique, 0x100001ba, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x726cbc | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 130 | 0x726cbc | (unique, 0x10000423, 8) = cast((unique, 0x100002fa, 8)) | (unique, 0x10000423, 8) | (unique, 0x100002fa, 8) | inferred |
| 131 | 0x726cc0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 132 | 0x726cc0 | *((unique, 0x1000043b, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x48000, 4) | exact |
| 133 | 0x726cc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 134 | 0x726cc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 135 | 0x726cc0 | (unique, 0x100001c2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 136 | 0x726cc0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 137 | 0x726cc0 | (unique, 0x100001da, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 138 | 0x726cc0 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 139 | 0x726cc0 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 140 | 0x726cc0 | (unique, 0x10000433, 8) = (unique, 0x1000042b, 8) + (const, 0x4, 8) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | exact |
| 141 | 0x726cc0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 142 | 0x726cc0 | (unique, 0x1000042b, 8) = cast((unique, 0x10000302, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000302, 8) | inferred |
| 143 | 0x726cc0 | (unique, 0xef00, 8) = cast((unique, 0x10000433, 8)) | (unique, 0xef00, 8) | (unique, 0x10000433, 8) | inferred |
| 144 | 0x726cc0 | (unique, 0x1000043b, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000043b, 8) | (unique, 0x73e00, 8) | inferred |
| 145 | 0x726cc4 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 146 | 0x726cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 147 | 0x726cc4 | (unique, 0x100001f2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 148 | 0x726cc4 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 149 | 0x726cc4 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 150 | 0x726cc4 | (unique, 0x1000044b, 8) = (unique, 0x10000443, 8) + (const, 0x4, 8) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x4, 8) | exact |
| 151 | 0x726cc4 | (unique, 0x10000443, 8) = cast((unique, 0x1000031a, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000031a, 8) | inferred |
| 152 | 0x726cc4 | (unique, 0xc000, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8) | inferred |
| 153 | 0x726cc8 | *((unique, 0x10000453, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000453, 8), (const, 0x0, 2) | exact |
| 154 | 0x726cc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 155 | 0x726cc8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 156 | 0x726cc8 | (unique, 0x10000212, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x726cc8 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 158 | 0x726cc8 | (unique, 0x10000453, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000032a, 8) | inferred |
| 159 | 0x726ccc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 160 | 0x726ccc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 161 | 0x726ccc | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 162 | 0x726ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x10, 8) | inferred |
| 163 | 0x726cd0 | *((unique, 0xcb00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | exact |
| 164 | 0x726cd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 165 | 0x726cd0 | (unique, 0x1000022a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 166 | 0x726cd0 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x726cd0 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 168 | 0x726cd0 | (unique, 0x10000463, 8) = (unique, 0x1000045b, 8) + (const, 0x4, 8) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x4, 8) | exact |
| 169 | 0x726cd0 | (unique, 0x1000045b, 8) = cast((unique, 0x10000332, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000332, 8) | inferred |
| 170 | 0x726cd0 | (unique, 0xcb00, 8) = cast((unique, 0x10000463, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000463, 8) | inferred |
| 171 | 0x726cd4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 172 | 0x726cd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 173 | 0x726cd4 | (unique, 0x10000242, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 174 | 0x726cd4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 175 | 0x726cd4 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 176 | 0x726cd4 | (unique, 0x10000473, 8) = (unique, 0x1000046b, 8) + (const, 0x4, 8) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x4, 8) | exact |
| 177 | 0x726cd4 | (unique, 0x100003de, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003de, 4) | (ram, 0xcdc558, 4) | inferred |
| 178 | 0x726cd4 | (unique, 0x1000046b, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000342, 8) | inferred |
| 179 | 0x726cd4 | (unique, 0xbe00, 8) = cast((unique, 0x10000473, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000473, 8) | inferred |
| 180 | 0x726cd8 | if ((register, 0x108, 1)) goto (ram, 0x726ce8, 1) |  | (ram, 0x726ce8, 1), (register, 0x108, 1) | inferred |
| 181 | 0x726ce0 | *((unique, 0x1000047b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x1, 1) | exact |
| 182 | 0x726ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 183 | 0x726ce0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 184 | 0x726ce0 | (unique, 0x10000262, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 185 | 0x726ce0 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 186 | 0x726ce0 | (unique, 0x1000047b, 8) = cast((unique, 0x10000352, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000352, 8) | inferred |
| 187 | 0x726ce4 | *((unique, 0x10000483, 8)) = (unique, 0x100003de, 4) |  | (const, 0x1b1, 4), (unique, 0x10000483, 8), (unique, 0x100003de, 4) | exact |
| 188 | 0x726ce4 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 189 | 0x726ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 190 | 0x726ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 191 | 0x726ce4 | (unique, 0x1000026a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 192 | 0x726ce4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000026a, 8), (const, 0x10, 8) | inferred |
| 193 | 0x726ce4 | (unique, 0x1000027a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 194 | 0x726ce4 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x10, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x10, 8) | inferred |
| 195 | 0x726ce4 | (unique, 0x10000493, 8) = (unique, 0x1000048b, 8) + (const, 0x4, 8) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | exact |
| 196 | 0x726ce4 | (unique, 0x10000483, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000483, 8) | (unique, 0xef00, 8) | inferred |
| 197 | 0x726ce4 | (unique, 0x1000048b, 8) = cast((unique, 0x10000282, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000282, 8) | inferred |
| 198 | 0x726ce4 | (unique, 0x73e00, 8) = cast((unique, 0x10000493, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000493, 8) | inferred |
| 199 | 0x726ce8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 200 | 0x726ce8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 201 | 0x726ce8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 202 | 0x726d04 | return (unique, 0x1000049b, 8) |  | (const, 0x0, 8), (unique, 0x1000049b, 8) | inferred |
| 203 | 0x726d04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 204 | 0x726d04 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x726b58\n0x726b80"]
    BB1["Block 1\n0x726bf4\n0x726bf8"]
    BB2["Block 2\n0x726b84\n0x726b9c"]
    BB3["Block 3\n0x726ba0\n0x726bb4"]
    BB4["Block 4\n0x726bb8\n0x726bc8"]
    BB5["Block 5\n0x726bfc\n0x726c20"]
    BB6["Block 6\n0x726bcc\n0x726bf0"]
    BB7["Block 7\n0x726c24\n0x726c38"]
    BB8["Block 8\n0x726c3c\n0x726c70"]
    BB9["Block 9\n0x726c70\n0x726c70"]
    BB10["Block 10\n0x726c70\n0x726cd8"]
    BB11["Block 11\n0x726cdc\n0x726ce4"]
    BB12["Block 12\n0x726ce8\n0x726d04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726b58 | 0x726b80 | 0 | 2 |
| 1 | 0x726bf4 | 0x726bf8 | 1 | 1 |
| 2 | 0x726b84 | 0x726b9c | 1 | 2 |
| 3 | 0x726ba0 | 0x726bb4 | 1 | 2 |
| 4 | 0x726bb8 | 0x726bc8 | 1 | 2 |
| 5 | 0x726bfc | 0x726c20 | 1 | 1 |
| 6 | 0x726bcc | 0x726bf0 | 1 | 1 |
| 7 | 0x726c24 | 0x726c38 | 2 | 1 |
| 8 | 0x726c3c | 0x726c70 | 3 | 2 |
| 9 | 0x726c70 | 0x726c70 | 1 | 1 |
| 10 | 0x726c70 | 0x726cd8 | 2 | 2 |
| 11 | 0x726cdc | 0x726ce4 | 1 | 1 |
| 12 | 0x726ce8 | 0x726d04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x726b58\n0x726b83"]
    BB1["Block 1\n0x726b84\n0x726b9f"]
    BB2["Block 2\n0x726ba0\n0x726bb7"]
    BB3["Block 3\n0x726bb8\n0x726bcb"]
    BB4["Block 4\n0x726bcc\n0x726bf3"]
    BB5["Block 5\n0x726bf4\n0x726bfb"]
    BB6["Block 6\n0x726bfc\n0x726c23"]
    BB7["Block 7\n0x726c24\n0x726c3b"]
    BB8["Block 8\n0x726c3c\n0x726cdb"]
    BB9["Block 9\n0x726cdc\n0x726ce7"]
    BB10["Block 10\n0x726ce8\n0x726d07"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x726b58 | 0x726b83 | 11 |
| 1 | 0x726b84 | 0x726b9f | 7 |
| 2 | 0x726ba0 | 0x726bb7 | 6 |
| 3 | 0x726bb8 | 0x726bcb | 5 |
| 4 | 0x726bcc | 0x726bf3 | 10 |
| 5 | 0x726bf4 | 0x726bfb | 2 |
| 6 | 0x726bfc | 0x726c23 | 10 |
| 7 | 0x726c24 | 0x726c3b | 6 |
| 8 | 0x726c3c | 0x726cdb | 40 |
| 9 | 0x726cdc | 0x726ce7 | 3 |
| 10 | 0x726ce8 | 0x726d07 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 8 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleeEntity * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003ba, 8) |
| global_write | addr: (unique, 0x100003d2, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000423, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000043b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000453, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x10000483, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000049b |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateFirstSubTask
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    IsLooking_callee["IsLooking"]
    CreateFirstSubTask -->|"call"| IsLooking_callee
    LookAt_callee["LookAt"]
    CreateFirstSubTask -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexFleeShooting` | `0x7271d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x329860` | `0x726b94` | No | Yes | Add |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x726bac` | No | Yes | IsLooking |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x726c38` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x726c84` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x726c94` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821f0` | — | — | INDIRECTION | No | Yes |
| `0x8f8360` | — | — | DATA | No | Yes |
| `0x7271f4` | CTaskComplexFleeShooting::CreateFirstSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x938670` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
