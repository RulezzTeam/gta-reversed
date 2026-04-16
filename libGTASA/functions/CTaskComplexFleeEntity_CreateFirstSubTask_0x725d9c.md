# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFleeEntity::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725d9c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFleeEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeEntity` |
| **Class** | `CTaskComplexFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x725d9c` .. `0x725f33` |

## Function Metadata

**Comment:**

TaskFlee.cpp:416
DWARF DIE: f7a470
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFleeEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725d9c
 * Qualified namespace: CTaskComplexFleeEntity
 * Class / struct (namespace): CTaskComplexFleeEntity
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFleeEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:416
   DWARF DIE: f7a470
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFleeEntity * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexFleeEntity::CreateFirstSubTask(CTaskComplexFleeEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  RwReal RVar5;
  uint32 uVar6;
  bool8 bVar7;
  CTaskComplex *this_00;
  int32 offsetBoneTag;
  CMatrix *pCVar8;
  _func_int **pp_Var9;
  CEntity *pCVar10;
  
  CInterestingEvents::Add(&g_InterestingEvents,EPanickedPed,(CEntity *)pPed);
  bVar7 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
  if (bVar7 == '\0') {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)this->m_pFleeEntity->m_info & 7) == 3) {
      offsetBoneTag = 5;
    }
    else {
      offsetBoneTag = -1;
    }
    IKChainManager_c::LookAt
              (&g_ikChainMan,"TaskFleeEntity",pPed,this->m_pFleeEntity,3000,offsetBoneTag,
               (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar6 = CTimer::m_snTimeInMilliseconds;
  iVar2 = this->m_iEntityPosCheckPeriod;
  pCVar10 = this->m_pFleeEntity;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_timer).m_bIsActive = '\x01';
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFleeEntity * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
  (this->m_timer).m_iStartTime = uVar6;
  (this->m_timer).m_iDuration = iVar2;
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
  this_00 = CTask::operator_new(0x48);
  bVar4 = this->m_bScream;
  fVar3 = this->m_fSafeDistance;
  iVar2 = this->m_iFleeTime;
                    /* Begin: inline void CTaskComplexFleePoint(CTaskComplexFleePoint * this,
                       CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFleePoint_009384b0;
  *(RwReal *)&this_00[1].super_CTask.m_pParent = (this->m_vFleePos).super_RwV3d.z;
  pp_Var9 = *(_func_int ***)&(this->m_vFleePos).super_RwV3d;
  *(int *)&this_00[2].super_CTask._vptr_CTask = iVar2;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
  *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  *(float *)&this_00[2].m_pSubTask = fVar3;
  *(bool *)((long)&this_00[2].m_pSubTask + 4) = bVar4;
  this_00[1].super_CTask._vptr_CTask = pp_Var9;
  *(undefined1 *)((long)&this_00[2].m_pSubTask + 5) = 0;
  uVar6 = CTimer::m_snTimeInMilliseconds;
  if (iVar2 != -1) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    *(undefined1 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 1;
    *(uint32 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = uVar6;
    *(int *)&this_00[2].super_CTask.m_pParent = iVar2;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725dd0` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000070, 8), (const, 0xd, 4), (unique...` | Direct function call |
| 1 | `0x725dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x725dd0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x725dd0` | **CAST** | `(unique, 0x100003c0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x725de0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000078, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x725de0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x725de0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x725de8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x725de8` | **CBRANCH** | `` | `(ram, 0x725e68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x725dec` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x725dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x725df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x725df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x725df4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003c8, 1), (const, 0x7, 1)` | Bitwise AND |
| 14 | `0x725df4` | **CAST** | `(unique, 0x100003c8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x725df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 16 | `0x725dfc` | **CBRANCH** | `` | `(ram, 0x725e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x725e20` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 18 | `0x725e24` | **BRANCH** | `` | `(ram, 0x725e50, 1)` | Unconditional jump to target address |
| 19 | `0x725e4c` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 20 | `0x725e50` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x725e64` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000080, 8), (unique, 0x10000060, 8),...` | Direct function call |
| 22 | `0x725e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x725e64` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x86071a, 8)` | Direct copy/assignment of a value |
| 24 | `0x725e64` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x725e68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x725e68` | **COPY** | `(unique, 0x100003a8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 27 | `0x725e70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x725e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x725e74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x725e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x725e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x725e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x725e80` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x725e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x725e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100003a8, 4)` | Store value to memory address |
| 36 | `0x725e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x725e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x725e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x725e88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x725e88` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x725e88` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x725e88` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x725e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x725e8c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x725e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x725e90` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x725e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x725e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x725e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x725e9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x725e9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b0, 8), (unique, 0x100003b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x725e9c` | **COPY** | `(unique, 0x100003b0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x725e9c` | **COPY** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003c9, 8)` | Direct copy/assignment of a value |
| 54 | `0x725e9c` | **CAST** | `(unique, 0x100003c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x725ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x725ea0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x725ea0` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x725ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x725ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x725ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x725ea4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x725ea4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x725ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x725ea8` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x725ea8` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x725ea8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x725ea8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x725ea8` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x725ea8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x725ea8` | **LOAD** | `(unique, 0x10000370, 4)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 71 | `0x725ea8` | **LOAD** | `(unique, 0x10000374, 4)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 72 | `0x725eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000388, 8), (unique, 0x10000370, 4)` | Store value to memory address |
| 73 | `0x725eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x725eac` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x725eac` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x725eac` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x725eac` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x725eac` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x725eac` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x725eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8), (unique, 0x10000374, 4)` | Store value to memory address |
| 81 | `0x725eb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 82 | `0x725eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x725eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x725eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x725eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x725eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x725ebc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x725ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x725ec4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x725ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x725ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 92 | `0x725ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x100003d1, 8)` | Store value to memory address |
| 93 | `0x725ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x725ed8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x9384b0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x725ed8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x725ed8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x725ed8` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 98 | `0x725edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x725edc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x725edc` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x725edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x725ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x725ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x725ee0` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x725ee0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x725ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x725ee0` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 108 | `0x725ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 109 | `0x725ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x725ee4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x725ee4` | **CAST** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 112 | `0x725ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 113 | `0x725ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x725ee8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x725ee8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x725ee8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x725ee8` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 118 | `0x725eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 119 | `0x725eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x725eec` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x725eec` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x725eec` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x725eec` | **INT_ADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Integer addition |
| 124 | `0x725eec` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 125 | `0x725eec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 126 | `0x725ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x725ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x725ef0` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x725ef0` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x725ef0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x725ef0` | **INT_ADD** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x4, 8)` | Integer addition |
| 132 | `0x725ef0` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 133 | `0x725ef0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 134 | `0x725ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 135 | `0x725ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x725ef4` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x725ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x725ef4` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 139 | `0x725ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 140 | `0x725ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x725ef8` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x725ef8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x725ef8` | **INT_ADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x4, 8)` | Integer addition |
| 144 | `0x725ef8` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 145 | `0x725ef8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000421, 8)` | Type cast without changing bit representation |
| 146 | `0x725efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x4040, 8)` | Store value to memory address |
| 147 | `0x725efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x725efc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x725efc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x725efc` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x725f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x725f00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x725f00` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x725f00` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x725f00` | **INT_ADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x5, 8)` | Integer addition |
| 156 | `0x725f00` | **COPY** | `(unique, 0x100003ac, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 157 | `0x725f00` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 158 | `0x725f00` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 159 | `0x725f04` | **CBRANCH** | `` | `(ram, 0x725f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x725f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 161 | `0x725f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x725f0c` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x725f0c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x725f0c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000228, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x725f0c` | **INT_ADD** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x4, 8)` | Integer addition |
| 166 | `0x725f0c` | **CAST** | `(unique, 0x10000439, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 167 | `0x725f0c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 168 | `0x725f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003ac, 4)` | Store value to memory address |
| 169 | `0x725f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 170 | `0x725f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x725f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x725f10` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x725f10` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x725f10` | **PTRADD** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x725f10` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x725f10` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x725f10` | **INT_ADD** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x4, 8)` | Integer addition |
| 178 | `0x725f10` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x725f10` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 180 | `0x725f10` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000451, 8)` | Type cast without changing bit representation |
| 181 | `0x725f10` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 182 | `0x725f14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 183 | `0x725f14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x725f30` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000461, 8)` | Return from current function |
| 185 | `0x725f30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 186 | `0x725f30` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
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
| this | (register, 0x4000, 8) | ? | — | 687 | 785 | 98 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 341 | 777 | 436 |
| pCVar1 | (unique, 0x100003b0, 8) | ? | — | 341 | 791 | 450 |
| pCVar1 | (unique, 0x100003b8, 8) | ? | — | 341 | 792 | 451 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 172 | 220 | 48 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 109 | 126 | 17 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 175 | 242 | 67 |
| RVar5 | (unique, 0x10000374, 4) | ? | — | 781 | 788 | 7 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 169 | 223 | 54 |
| bVar7 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| uVar6 | (unique, 0x100003a8, 4) | ? | — | 124 | 789 | 665 |
| uVar6 | (unique, 0x100003ac, 4) | ? | — | 240 | 790 | 550 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 104 | 561 | 457 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 559 | 561 | 2 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 560 | 561 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 167 | 744 | 577 |
| pp_Var9 | (register, 0x4040, 8) | ? | — | 208 | 225 | 17 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 128 | 701 | 573 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 793 | 745 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 112 | 699 | 587 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeEntity * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x725e9c | PTRSUB@0x725ea0, PTRSUB@0x725ea8, PTRSUB@0x725ea8 |
| offsetBoneTag | (register, 0x4028, 4) | 0x725e50 | CALL@0x725e64 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 72

## Decompiler AST

Nodes: 385 | Edges: 384

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725d9c | — |
| block_1 | BlockNode | B1 | 0x725dec | — |
| block_2 | BlockNode | B2 | 0x725e28 | — |
| block_3 | BlockNode | B3 | 0x725e00 | — |
| block_4 | BlockNode | B4 | 0x725e50 | — |
| block_5 | BlockNode | B5 | 0x725e68 | — |
| block_6 | BlockNode | B6 | 0x725e9c | — |
| block_7 | BlockNode | B7 | 0x725e9c | — |
| block_8 | BlockNode | B8 | 0x725f08 | — |
| block_9 | BlockNode | B9 | 0x725f14 | — |
| stmt_0 | StmtNode | call | 0x725dd0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000070, 8), (const, 0xd, 4), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x725dd0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x725dd0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x725dd0 | 3 |
| expr_7 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | call | 0x725de0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000078, 8), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x725de0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x725de0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x725de8 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x725de8 | 8 |
| expr_17 | ExprNode | None (ram, 0x725e68, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x725dec | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x725dec | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x725df0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x725df0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x5a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x725df4 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003c8, 1), (const, 0x7, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x725df4 | 14 |
| expr_29 | ExprNode | (unique, 0x100003c8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x725df8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x725dfc | 16 |
| expr_33 | ExprNode | None (ram, 0x725e28, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x725e20 | 17 |
| expr_35 | ExprNode | (register, 0x4028, 4) (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x725e24 | 18 |
| expr_37 | ExprNode | None (ram, 0x725e50, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x725e4c | 19 |
| expr_39 | ExprNode | (register, 0x4028, 4) (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x725e50 | 20 |
| expr_41 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_42 | StmtNode | call | 0x725e64 | 21 |
| expr_43 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000080, 8), (unique, 0x10000060, 8), (r... | — | — |
| stmt_44 | StmtNode | assignment | 0x725e64 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x725e64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000060, 8) (const, 0x86071a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x725e64 | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x725e68 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x725e68 | 26 |
| expr_53 | ExprNode | (unique, 0x100003a8, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | load | 0x725e70 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x725e70 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_58 | StmtNode | load | 0x725e74 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x725e74 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x725e80 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x725e80 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x725e80 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x725e80 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x725e88 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100003a8, 4) | — | — |
| stmt_72 | StmtNode | store | 0x725e88 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x725e88 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x725e88 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x725e88 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x725e88 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x725e88 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x725e88 | 42 |
| expr_85 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000c8, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x725e8c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x725e8c | 44 |
| expr_89 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x725e8c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x725e90 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x725e90 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x725e94 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x725e98 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x725e9c | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x725e9c | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b0, 8), (unique, 0x100003b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x725e9c | 52 |
| expr_105 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x725e9c | 53 |
| expr_107 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x725e9c | 54 |
| expr_109 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x725ea0 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x725ea0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000100, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x725ea0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x725ea0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x725ea4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x725ea4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x725ea4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x725ea4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x725ea4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000298, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x725ea8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000340, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x725ea8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x725ea8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x725ea8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000358, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x725ea8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x725ea8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x725ea8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000370, 4) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_142 | StmtNode | load | 0x725ea8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000374, 4) (const, 0x1b1, 4), (unique, 0x10000368, 8) | — | — |
| stmt_144 | StmtNode | store | 0x725eac | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000388, 8), (unique, 0x10000370, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x725eac | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x725eac | 74 |
| expr_149 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x725eac | 75 |
| expr_151 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x725eac | 76 |
| expr_153 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x725eac | 77 |
| expr_155 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x725eac | 78 |
| expr_157 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x725eac | 79 |
| expr_159 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000398, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x725eac | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a0, 8), (unique, 0x10000374, 4) | — | — |
| stmt_162 | StmtNode | call | 0x725eb0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x725eb0 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_166 | StmtNode | load | 0x725eb4 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x725eb4 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_170 | StmtNode | load | 0x725eb8 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x725eb8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_174 | StmtNode | load | 0x725ebc | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x725ebc | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_178 | StmtNode | call | 0x725ec4 | 89 |
| expr_179 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x725ec4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x725ed0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | store | 0x725ed8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x100003d1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x725ed8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x725ed8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x9384b0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x725ed8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x725ed8 | 96 |
| expr_193 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x725ed8 | 97 |
| expr_195 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000068, 8) | — | — |
| stmt_196 | StmtNode | load | 0x725edc | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x725edc | 99 |
| expr_199 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x725edc | 100 |
| expr_201 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x725edc | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b8, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x725ee0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x725ee0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x725ee0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x725ee0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x725ee0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x725ee0 | 107 |
| expr_215 | ExprNode | (unique, 0x100003d9, 8) (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | load | 0x725ee4 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x725ee4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x725ee4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000188, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x725ee4 | 111 |
| expr_223 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000188, 8) | — | — |
| stmt_224 | StmtNode | store | 0x725ee8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x725ee8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x725ee8 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x725ee8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x725ee8 | 116 |
| expr_233 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x725ee8 | 117 |
| expr_235 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_236 | StmtNode | store | 0x725eec | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x725eec | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x725eec | 120 |
| expr_241 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x725eec | 121 |
| expr_243 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x725eec | 122 |
| expr_245 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x725eec | 123 |
| expr_247 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x725eec | 124 |
| expr_249 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x725eec | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003f9, 8) | — | — |
| stmt_252 | StmtNode | store | 0x725ef0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x725ef0 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x725ef0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x725ef0 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x725ef0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x725ef0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x725ef0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x725ef0 | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000409, 8) | — | — |
| stmt_268 | StmtNode | store | 0x725ef4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x725ef4 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x725ef4 | 136 |
| expr_273 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x725ef4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x725ef4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000411, 8) (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | store | 0x725ef8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x725ef8 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x725ef8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x725ef8 | 142 |
| expr_285 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x725ef8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x725ef8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x725ef8 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000421, 8) | — | — |
| stmt_292 | StmtNode | store | 0x725efc | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x725efc | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x725efc | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x725efc | 149 |
| expr_299 | ExprNode | (unique, 0x10000200, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x725efc | 150 |
| expr_301 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | store | 0x725f00 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x725f00 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x725f00 | 153 |
| expr_307 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x725f00 | 154 |
| expr_309 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x725f00 | 155 |
| expr_311 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x5, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x725f00 | 156 |
| expr_313 | ExprNode | (unique, 0x100003ac, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x725f00 | 157 |
| expr_315 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000210, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x725f00 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000431, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x725f04 | 159 |
| expr_319 | ExprNode | None (ram, 0x725f14, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | store | 0x725f0c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x725f0c | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x725f0c | 162 |
| expr_325 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x725f0c | 163 |
| expr_327 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x725f0c | 164 |
| expr_329 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000228, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x725f0c | 165 |
| expr_331 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x725f0c | 166 |
| expr_333 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x725f0c | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000441, 8) | — | — |
| stmt_336 | StmtNode | store | 0x725f10 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003ac, 4) | — | — |
| stmt_338 | StmtNode | store | 0x725f10 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x725f10 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x725f10 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x725f10 | 172 |
| expr_345 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x725f10 | 173 |
| expr_347 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x725f10 | 174 |
| expr_349 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x725f10 | 175 |
| expr_351 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x725f10 | 176 |
| expr_353 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x725f10 | 177 |
| expr_355 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x725f10 | 178 |
| expr_357 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000258, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x725f10 | 179 |
| expr_359 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000310, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x725f10 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000451, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x725f10 | 181 |
| expr_363 | ExprNode | (unique, 0x10000459, 8) (unique, 0x73e00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x725f14 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x725f14 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_368 | StmtNode | return | 0x725f30 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (unique, 0x10000461, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x725f30 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x725f30 | 186 |
| expr_373 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725dd0 | (ram, 0x329860, 8)((unique, 0x10000070, 8), (const, 0xd, 4), (unique, 0x100003c0, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000070, 8), (const, 0xd, 4), (uniq... | inferred |
| 1 | 0x725dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 2 | 0x725dd0 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 3 | 0x725dd0 | (unique, 0x100003c0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c0, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x725de0 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000078, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000078, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x725de0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 6 | 0x725de0 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 7 | 0x725de8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x725de8 | if ((unique, 0x31300, 1)) goto (ram, 0x725e68, 1) |  | (ram, 0x725e68, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x725dec | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x725dec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x725df0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x725df0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x5a, 8) | inferred |
| 13 | 0x725df4 | (unique, 0x24300, 1) = int_and((unique, 0x100003c8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003c8, 1), (const, 0x7, 1) | inferred |
| 14 | 0x725df4 | (unique, 0x100003c8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003c8, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x725df8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 16 | 0x725dfc | if ((register, 0x108, 1)) goto (ram, 0x725e28, 1) |  | (ram, 0x725e28, 1), (register, 0x108, 1) | inferred |
| 17 | 0x725e20 | (register, 0x4028, 4) = copy((const, 0x5, 4)) | (register, 0x4028, 4) | (const, 0x5, 4) | inferred |
| 18 | 0x725e24 | branch((ram, 0x725e50, 1)) |  | (ram, 0x725e50, 1) | inferred |
| 19 | 0x725e4c | (register, 0x4028, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4028, 4) | (const, 0xffffffff, 4) | inferred |
| 20 | 0x725e50 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 21 | 0x725e64 | (ram, 0x31ff90, 8)((unique, 0x10000080, 8), (unique, 0x10000060, 8), (register, 0x4008, 8), (register, 0x4018, 8), (const, 0xbb8, 4), (register, 0x4028, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000080, 8), (unique, 0x10000060, 8... | inferred |
| 22 | 0x725e64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 23 | 0x725e64 | (unique, 0x10000060, 8) = copy((const, 0x86071a, 8)) | (unique, 0x10000060, 8) | (const, 0x86071a, 8) | inferred |
| 24 | 0x725e64 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 25 | 0x725e68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 26 | 0x725e68 | (unique, 0x100003a8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003a8, 4) | (ram, 0xcdc558, 4) | inferred |
| 27 | 0x725e70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x725e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 29 | 0x725e74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x725e74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x725e80 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 32 | 0x725e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 33 | 0x725e80 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x725e80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 35 | 0x725e88 | *((unique, 0x100000c0, 8)) = (unique, 0x100003a8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100003a8, 4) | exact |
| 36 | 0x725e88 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x725e88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 38 | 0x725e88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 39 | 0x725e88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x725e88 | (unique, 0x100000c0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x725e88 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x725e88 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000c8, 8), (const, 0x4, 8) | inferred |
| 43 | 0x725e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x725e8c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 45 | 0x725e8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x18, 8) | inferred |
| 46 | 0x725e90 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 47 | 0x725e90 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x725e94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x725e98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x725e9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x725e9c | (unique, 0x3b500, 8) = phi((unique, 0x100003b0, 8), (unique, 0x100003b8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b0, 8), (unique, 0x100003b8, 8) | inferred |
| 52 | 0x725e9c | (unique, 0x100003b0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b0, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x725e9c | (unique, 0x100003b8, 8) = copy((unique, 0x100003c9, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003c9, 8) | inferred |
| 54 | 0x725e9c | (unique, 0x100003c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c9, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x725ea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x725ea0 | (unique, 0x10000100, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x725ea0 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 58 | 0x725ea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 59 | 0x725ea4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x725ea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 61 | 0x725ea4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x725ea4 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 63 | 0x725ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 64 | 0x725ea8 | (unique, 0x10000340, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x725ea8 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 66 | 0x725ea8 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 67 | 0x725ea8 | (unique, 0x10000358, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x725ea8 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 69 | 0x725ea8 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x4, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x4, 8) | inferred |
| 70 | 0x725ea8 | (unique, 0x10000370, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000370, 4) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 71 | 0x725ea8 | (unique, 0x10000374, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000374, 4) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 72 | 0x725eac | *((unique, 0x10000388, 8)) = (unique, 0x10000370, 4) |  | (const, 0x1b1, 4), (unique, 0x10000388, 8), (unique, 0x10000370, 4) | exact |
| 73 | 0x725eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 74 | 0x725eac | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x725eac | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 76 | 0x725eac | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 77 | 0x725eac | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x725eac | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 79 | 0x725eac | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x4, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (const, 0x4, 8) | inferred |
| 80 | 0x725eac | *((unique, 0x100003a0, 8)) = (unique, 0x10000374, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a0, 8), (unique, 0x10000374, 4) | exact |
| 81 | 0x725eb0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 82 | 0x725eb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 83 | 0x725eb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x725eb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 85 | 0x725eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x725eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 87 | 0x725ebc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x725ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 89 | 0x725ec4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x725ec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 91 | 0x725ed0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 92 | 0x725ed8 | *((unique, 0x100002b0, 8)) = (unique, 0x100003d1, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x100003d1, 8) | exact |
| 93 | 0x725ed8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 94 | 0x725ed8 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x9384b0, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x9384b0, 8) | inferred |
| 95 | 0x725ed8 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x725ed8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 97 | 0x725ed8 | (unique, 0x100003d1, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000068, 8) | inferred |
| 98 | 0x725edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x725edc | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x725edc | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 101 | 0x725edc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b8, 8), (const, 0x8, 8) | inferred |
| 102 | 0x725ee0 | *((unique, 0x100003d9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x725ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 104 | 0x725ee0 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 105 | 0x725ee0 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 106 | 0x725ee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 107 | 0x725ee0 | (unique, 0x100003d9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003d9, 8) | (unique, 0xc000, 8) | inferred |
| 108 | 0x725ee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 109 | 0x725ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x725ee4 | (unique, 0x10000188, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 111 | 0x725ee4 | (unique, 0x100003e1, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000188, 8) | inferred |
| 112 | 0x725ee8 | *((unique, 0x100003e9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x48f00, 4) | exact |
| 113 | 0x725ee8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 114 | 0x725ee8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 115 | 0x725ee8 | (unique, 0x10000198, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x725ee8 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 117 | 0x725ee8 | (unique, 0x100003e9, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100002d0, 8) | inferred |
| 118 | 0x725eec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 119 | 0x725eec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 120 | 0x725eec | (unique, 0x100001a0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 121 | 0x725eec | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 122 | 0x725eec | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 123 | 0x725eec | (unique, 0x100003f9, 8) = (unique, 0x100003f1, 8) + (const, 0x4, 8) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | exact |
| 124 | 0x725eec | (unique, 0x100003f1, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100002d8, 8) | inferred |
| 125 | 0x725eec | (unique, 0xbe00, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f9, 8) | inferred |
| 126 | 0x725ef0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 127 | 0x725ef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 128 | 0x725ef0 | (unique, 0x100001b8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 129 | 0x725ef0 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 130 | 0x725ef0 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 131 | 0x725ef0 | (unique, 0x10000409, 8) = (unique, 0x10000401, 8) + (const, 0x4, 8) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x4, 8) | exact |
| 132 | 0x725ef0 | (unique, 0x10000401, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0x10000401, 8) | (unique, 0x100002e8, 8) | inferred |
| 133 | 0x725ef0 | (unique, 0xcb00, 8) = cast((unique, 0x10000409, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000409, 8) | inferred |
| 134 | 0x725ef4 | *((unique, 0x10000411, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x48f00, 4) | exact |
| 135 | 0x725ef4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 136 | 0x725ef4 | (unique, 0x100001d0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 137 | 0x725ef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (const, 0x10, 8) | inferred |
| 138 | 0x725ef4 | (unique, 0x10000411, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000411, 8) | (unique, 0xc000, 8) | inferred |
| 139 | 0x725ef8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 140 | 0x725ef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 141 | 0x725ef8 | (unique, 0x100001e0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 142 | 0x725ef8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x10, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x10, 8) | inferred |
| 143 | 0x725ef8 | (unique, 0x10000421, 8) = (unique, 0x10000419, 8) + (const, 0x4, 8) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x4, 8) | exact |
| 144 | 0x725ef8 | (unique, 0x10000419, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000419, 8) | (unique, 0x100001e8, 8) | inferred |
| 145 | 0x725ef8 | (unique, 0xbc00, 8) = cast((unique, 0x10000421, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000421, 8) | inferred |
| 146 | 0x725efc | *((unique, 0x100002f8, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (register, 0x4040, 8) | exact |
| 147 | 0x725efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 148 | 0x725efc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 149 | 0x725efc | (unique, 0x10000200, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 150 | 0x725efc | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 151 | 0x725f00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 152 | 0x725f00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 153 | 0x725f00 | (unique, 0x10000208, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 154 | 0x725f00 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x10, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x10, 8) | inferred |
| 155 | 0x725f00 | (unique, 0x10000431, 8) = (unique, 0x10000429, 8) + (const, 0x5, 8) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x5, 8) | exact |
| 156 | 0x725f00 | (unique, 0x100003ac, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003ac, 4) | (ram, 0xcdc558, 4) | inferred |
| 157 | 0x725f00 | (unique, 0x10000429, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000210, 8) | inferred |
| 158 | 0x725f00 | (unique, 0xbc00, 8) = cast((unique, 0x10000431, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000431, 8) | inferred |
| 159 | 0x725f04 | if ((register, 0x108, 1)) goto (ram, 0x725f14, 1) |  | (ram, 0x725f14, 1), (register, 0x108, 1) | inferred |
| 160 | 0x725f0c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 161 | 0x725f0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 162 | 0x725f0c | (unique, 0x10000220, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 163 | 0x725f0c | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 164 | 0x725f0c | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x8, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000228, 8), (const, 0x8, 8) | inferred |
| 165 | 0x725f0c | (unique, 0x10000441, 8) = (unique, 0x10000439, 8) + (const, 0x4, 8) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x4, 8) | exact |
| 166 | 0x725f0c | (unique, 0x10000439, 8) = cast((unique, 0x10000300, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000300, 8) | inferred |
| 167 | 0x725f0c | (unique, 0xbc00, 8) = cast((unique, 0x10000441, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000441, 8) | inferred |
| 168 | 0x725f10 | *((unique, 0xef00, 8)) = (unique, 0x100003ac, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003ac, 4) | exact |
| 169 | 0x725f10 | *((unique, 0x10000459, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x48f00, 4) | exact |
| 170 | 0x725f10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 171 | 0x725f10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 172 | 0x725f10 | (unique, 0x10000238, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 173 | 0x725f10 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 174 | 0x725f10 | (unique, 0x10000250, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 175 | 0x725f10 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 176 | 0x725f10 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 177 | 0x725f10 | (unique, 0x10000451, 8) = (unique, 0x10000449, 8) + (const, 0x4, 8) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x4, 8) | exact |
| 178 | 0x725f10 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 179 | 0x725f10 | (unique, 0x10000449, 8) = cast((unique, 0x10000310, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000310, 8) | inferred |
| 180 | 0x725f10 | (unique, 0xef00, 8) = cast((unique, 0x10000451, 8)) | (unique, 0xef00, 8) | (unique, 0x10000451, 8) | inferred |
| 181 | 0x725f10 | (unique, 0x10000459, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000459, 8) | (unique, 0x73e00, 8) | inferred |
| 182 | 0x725f14 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 183 | 0x725f14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 184 | 0x725f30 | return (unique, 0x10000461, 8) |  | (const, 0x0, 8), (unique, 0x10000461, 8) | inferred |
| 185 | 0x725f30 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 186 | 0x725f30 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x725d9c\n0x725de8"]
    BB1["Block 1\n0x725dec\n0x725dfc"]
    BB2["Block 2\n0x725e28\n0x725e4c"]
    BB3["Block 3\n0x725e00\n0x725e24"]
    BB4["Block 4\n0x725e50\n0x725e64"]
    BB5["Block 5\n0x725e68\n0x725e9c"]
    BB6["Block 6\n0x725e9c\n0x725e9c"]
    BB7["Block 7\n0x725e9c\n0x725f04"]
    BB8["Block 8\n0x725f08\n0x725f10"]
    BB9["Block 9\n0x725f14\n0x725f30"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725d9c | 0x725de8 | 0 | 2 |
| 1 | 0x725dec | 0x725dfc | 1 | 2 |
| 2 | 0x725e28 | 0x725e4c | 1 | 1 |
| 3 | 0x725e00 | 0x725e24 | 1 | 1 |
| 4 | 0x725e50 | 0x725e64 | 2 | 1 |
| 5 | 0x725e68 | 0x725e9c | 2 | 2 |
| 6 | 0x725e9c | 0x725e9c | 1 | 1 |
| 7 | 0x725e9c | 0x725f04 | 2 | 2 |
| 8 | 0x725f08 | 0x725f10 | 1 | 1 |
| 9 | 0x725f14 | 0x725f30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x725d9c\n0x725deb"]
    BB1["Block 1\n0x725dec\n0x725dff"]
    BB2["Block 2\n0x725e00\n0x725e27"]
    BB3["Block 3\n0x725e28\n0x725e4f"]
    BB4["Block 4\n0x725e50\n0x725e67"]
    BB5["Block 5\n0x725e68\n0x725f07"]
    BB6["Block 6\n0x725f08\n0x725f13"]
    BB7["Block 7\n0x725f14\n0x725f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725d9c | 0x725deb | 20 |
| 1 | 0x725dec | 0x725dff | 5 |
| 2 | 0x725e00 | 0x725e27 | 10 |
| 3 | 0x725e28 | 0x725e4f | 10 |
| 4 | 0x725e50 | 0x725e67 | 6 |
| 5 | 0x725e68 | 0x725f07 | 40 |
| 6 | 0x725f08 | 0x725f13 | 3 |
| 7 | 0x725f14 | 0x725f33 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeEntity * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000388, 8) |
| global_write | addr: (unique, 0x100003a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002b0, 8) |
| global_write | addr: (unique, 0x100003d9, 8) |
| global_write | addr: (unique, 0x100003e9, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002f8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000461 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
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

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x329860` | `0x725dd0` | No | Yes | Add |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x725de0` | No | Yes | IsLooking |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x725e64` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x725eb0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x725ec4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882160` | — | — | INDIRECTION | No | Yes |
| `0x8f8108` | — | — | DATA | No | Yes |
| `0x938580` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleeEntity`

```mermaid
classDiagram
    class CTaskComplexFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        CTaskTimer m_timer
        CTaskComplexFleeEntity()
        CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938518`
