# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSunbathe::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3a64` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSunbathe * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x6f3a64` .. `0x6f3c7b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2820
DWARF DIE: edbdb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSunbathe * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f3a64
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSunbathe * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsSunbather @ 0x3254b0 | CPopulation
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x6f36bc | CTaskComplexSunbathe
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x321140 | CTaskSimpleRunAnim
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: eSunbatherType | eSunbatherType
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:2820
   DWARF DIE: edbdb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSunbathe * this, CPed * pPed) */

CTask * __thiscall CTaskComplexSunbathe::CreateFirstSubTask(CTaskComplexSunbathe *this,CPed *pPed)

{
  uint32 uVar1;
  bool bVar2;
  uint uVar3;
  eSunbatherType eVar4;
  int iVar5;
  CTask *pCVar6;
  CTaskSimpleRunAnim *this_00;
  CPed *in_x2;
  CVehicle *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: int32 rand@[???]
                       Unresolved local var: bool bShouldLoadSunbatheAnims@[???] */
  rand();
  if (pPed->m_nPedType == 5) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    eVar4 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 3.0) + SUNBATHER_FEMALE_1;
  }
  else {
    bVar2 = CPopulation::IsSunbather((int)(pPed->super_CPhysical).super_CEntity.m_nModelIndex);
    if (bVar2) {
                    /* Begin: inline bool GetRandomTrueFalse(void) */
      eVar4 = rand();
      eVar4 = eVar4 & SUNBATHER_MALE_2;
    }
    else {
      eVar4 = SUNBATHER_MALE_2;
    }
  }
  this->m_SunbatherType = eVar4;
  if (this->m_pBeachAnimBlock->m_loaded == false) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
    CStreaming::RequestModel(this->m_BeachAnimBlockIndex + 0x63e7,8);
  }
  if (this->m_pSunbatheAnimBlock->m_loaded == false) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
    CStreaming::RequestModel(this->m_SunbatheAnimBlockIndex + 0x63e7,8);
  }
  this->m_bBathing = false;
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool ShouldLoadSunbatheAnims(CTaskComplexSunbathe * this)
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar7 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar7 == (CVehicle *)0x0) ||
      (((uint)*(undefined8 *)
               &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1) ==
       0)) || (fVar8 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
              fVar9 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              fVar10 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10 <= 0.040000003)) {
    if (this->m_bStartStanding == false) {
      if (this->m_pBeachAnimBlock->m_loaded != false) goto LAB_006f3bd0;
    }
    else if ((this->m_pTowel == (CObject *)0x0) && (this->m_pSunbatheAnimBlock->m_loaded != false))
    {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSunbathe * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: AnimationId animId@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
      if ((pCVar6 != (CTask *)0x0) && (iVar5 = (*pCVar6->_vptr_CTask[5])(), iVar5 == 0x1ac)) {
        return (this->super_CTaskComplex).m_pSubTask;
      }
      eVar4 = this->m_SunbatherType;
      this_00 = CTask::operator_new(0x30);
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                (this_00,ANIM_SUNBATHE_PED,eVar4 + 0xf4,4.0,0x1ac,"start sunbathing",true);
      return (CTask *)this_00;
    }
    iVar5 = 0xca;
  }
  else {
    if (this->m_pBeachAnimBlock->m_loaded == false) {
      return (CTask *)0x0;
    }
LAB_006f3bd0:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    iVar5 = 0x1a2;
    (this->m_BathingTimer).m_bIsActive = '\x01';
    (this->m_BathingTimer).m_iStartTime = uVar1;
    (this->m_BathingTimer).m_iDuration =
         (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 80000.0) + 20000;
    this->m_bBathing = true;
  }
  pCVar6 = CreateSubTask(this,iVar5,in_x2);
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f3a78` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x6f3a78` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6f3a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6f3a78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6f3a7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6f3a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f3a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 7 | `0x6f3a84` | **CBRANCH** | `` | `(ram, 0x6f3ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f3a88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 9 | `0x6f3a88` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6f3a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f3a88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f3a94` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 13 | `0x6f3a98` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 14 | `0x6f3a9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 15 | `0x6f3aa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 16 | `0x6f3aa8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x6f3aac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 18 | `0x6f3ab0` | **BRANCH** | `` | `(ram, 0x6f3ad0, 1)` | Unconditional jump to target address |
| 19 | `0x6f3ab4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x6f3ab4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f3ab4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f3ab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f3ab8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254b0, 8), (register, 0x4000, 4)` | Direct function call |
| 24 | `0x6f3ab8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6f3ab8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6f3ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6f3ab8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6f3abc` | **CBRANCH** | `` | `(ram, 0x6f3acc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f3ac0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 30 | `0x6f3ac0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f3ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6f3ac0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6f3ac4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 34 | `0x6f3ac8` | **BRANCH** | `` | `(ram, 0x6f3ad0, 1)` | Unconditional jump to target address |
| 35 | `0x6f3acc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 36 | `0x6f3ad0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6f3ad0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6f3ad0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6f3ad0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6f3ad0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6f3ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f3ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 43 | `0x6f3ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6f3ad4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6f3ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f3ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x6f3ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f3adc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x6f3adc` | **CBRANCH** | `` | `(ram, 0x6f3af4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6f3ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6f3ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f3aec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x63e7, 4)` | Integer addition |
| 53 | `0x6f3af0` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 54 | `0x6f3af0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6f3af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6f3af0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6f3af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6f3af4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6f3af4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6f3af4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6f3af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f3af8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x6f3af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f3afc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x6f3afc` | **CBRANCH** | `` | `(ram, 0x6f3b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6f3b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x6f3b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f3b0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x63e7, 4)` | Integer addition |
| 69 | `0x6f3b10` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 70 | `0x6f3b10` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6f3b10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6f3b10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6f3b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x6f3b14` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6f3b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6f3b14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6f3b14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6f3b14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6f3b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f3b14` | **COPY** | `(unique, 0x100002a4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 81 | `0x6f3b24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x6f3b34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 83 | `0x6f3b34` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f3b34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6f3b34` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f3b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6f3b38` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f3b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f3b3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x6f3b3c` | **CBRANCH** | `` | `(ram, 0x6f3b84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6f3b40` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f3b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f2, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f3b44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8)` | Load value from memory address |
| 94 | `0x6f3b44` | **CAST** | `(unique, 0x100002a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x6f3b48` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x6f3b48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 97 | `0x6f3b48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x6f3b48` | **CBRANCH** | `` | `(ram, 0x6f3b84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6f3b48` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x6f3b4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 101 | `0x6f3b4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x6f3b4c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6f3b4c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6f3b4c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f3b4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000020a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f3b4c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000222, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6f3b4c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6f3b4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6f3b4c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f3b50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6f3b50` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f3b50` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000262, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f3b50` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6f3b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6f3b5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 116 | `0x6f3b60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 117 | `0x6f3b60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x6f3b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 119 | `0x6f3b64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x6f3b6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 121 | `0x6f3b6c` | **CBRANCH** | `` | `(ram, 0x6f3b84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6f3b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6f3b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6f3b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x6f3b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6f3b78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x6f3b78` | **CBRANCH** | `` | `(ram, 0x6f3bd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6f3b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x6f3b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6f3b88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x6f3b88` | **CBRANCH** | `` | `(ram, 0x6f3bc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6f3b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x6f3b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6f3b90` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x6f3b90` | **CBRANCH** | `` | `(ram, 0x6f3c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6f3b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x6f3b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6f3b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x6f3b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6f3b9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x6f3b9c` | **CBRANCH** | `` | `(ram, 0x6f3c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6f3ba0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x6f3ba0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6f3ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6f3ba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x6f3ba4` | **CBRANCH** | `` | `(ram, 0x6f3c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6f3ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 148 | `0x6f3ba8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6f3bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x6f3bac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6f3bb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x6f3bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6f3bb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6f3bb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1ac, 4)` | Integer equality comparison (==) |
| 155 | `0x6f3bb8` | **CBRANCH** | `` | `(ram, 0x6f3c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6f3bbc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6f3bbc` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6f3bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6f3bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6f3bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6f3bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x6f3bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6f3bcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 164 | `0x6f3bcc` | **CBRANCH** | `` | `(ram, 0x6f3c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6f3bdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 166 | `0x6f3bdc` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6f3bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6f3bdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6f3bf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 170 | `0x6f3bf4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 171 | `0x6f3bf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 172 | `0x6f3bfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x479c4000, 4)` | Floating-point multiplication |
| 173 | `0x6f3c04` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 174 | `0x6f3c0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (const, 0x4e20, 4)` | Integer addition |
| 175 | `0x6f3c10` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1a2, 4)` | Direct copy/assignment of a value |
| 176 | `0x6f3c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 177 | `0x6f3c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6f3c14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6f3c14` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6f3c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6f3c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x100002a4, 4)` | Store value to memory address |
| 182 | `0x6f3c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 183 | `0x6f3c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6f3c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6f3c18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6f3c18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6f3c18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6f3c18` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6f3c18` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6f3c18` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6f3c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 192 | `0x6f3c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6f3c1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6f3c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6f3c20` | **BRANCH** | `` | `(ram, 0x6f3c28, 1)` | Unconditional jump to target address |
| 196 | `0x6f3c24` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 197 | `0x6f3c28` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6f3c28` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6f3c28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6f3c28` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6f3c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f36bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 202 | `0x6f3c34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 203 | `0x6f3c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6f3c34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 205 | `0x6f3c34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6f3c34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 207 | `0x6f3c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x6f3c38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6f3c38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6f3c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6f3c40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf4, 4)` | Integer addition |
| 212 | `0x6f3c44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 213 | `0x6f3c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6f3c44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6f3c68` | **CALL** | `` | `(ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x30, 4), (unique,...` | Direct function call |
| 216 | `0x6f3c68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6f3c68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6f3c68` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x85f136, 8)` | Direct copy/assignment of a value |
| 219 | `0x6f3c6c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 220 | `0x6f3c6c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 221 | `0x6f3c70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 222 | `0x6f3c70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 223 | `0x6f3c70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 224 | `0x6f3c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 225 | `0x6f3c78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 226 | `0x6f3c78` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 227 | `0x6f3c78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 228 | `0x6f3c78` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 229 | `0x6f3c78` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002b0, 8)` | Return from current function |
| 230 | `0x6f3c78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 231 | `0x6f3c78` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 232 | `0x6f3c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 233 | `0x6f3c78` | **CAST** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 1556 | 1557 | 1 |
| uVar1 | (unique, 0x100002a4, 4) | ? | — | 292 | 1639 | 1347 |
| bVar2 | (register, 0x4000, 1) | ? | — | 406 | 411 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 39 | 47 | 8 |
| uVar3 | (register, 0x4000, 4) | ? | — | 242 | 257 | 15 |
| in_x2 | (register, 0x4010, 8) | ? | — | 313 | 827 | 514 |
| in_x2 | (register, 0x4010, 8) | ? | — | 823 | 827 | 4 |
| in_x2 | (register, 0x4010, 8) | ? | — | 823 | 828 | 5 |
| in_x2 | (register, 0x4010, 8) | ? | — | 819 | 828 | 9 |
| in_x2 | (register, 0x4010, 8) | ? | — | 819 | 829 | 10 |
| in_x2 | (register, 0x4010, 8) | ? | — | 818 | 829 | 11 |
| in_x2 | (register, 0x4010, 8) | ? | — | 818 | 830 | 12 |
| in_x2 | (register, 0x4010, 8) | ? | — | 817 | 830 | 13 |
| in_x2 | (register, 0x4010, 8) | ? | — | 816 | 830 | 14 |
| in_x2 | (register, 0x4010, 8) | ? | — | 815 | 830 | 15 |
| in_x2 | (register, 0x4010, 8) | ? | — | 814 | 817 | 3 |
| in_x2 | (register, 0x4010, 8) | ? | — | 814 | 814 | 0 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 144 | 1615 | 1471 |
| fVar8 | (register, 0x5000, 4) | ? | — | 162 | 191 | 29 |
| fVar9 | (register, 0x5020, 4) | ? | — | 168 | 186 | 18 |
| eVar4 | (unique, 0x22f00, 4) | ? | — | 74 | 1391 | 1317 |
| eVar4 | (unique, 0x24300, 4) | ? | — | 414 | 1391 | 977 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 358 | 366 | 8 |
| eVar4 | (register, 0x4000, 4) | ? | — | 413 | 414 | 1 |
| eVar4 | (register, 0x4040, 4) | ? | — | 82 | 1391 | 1309 |
| eVar4 | (register, 0x4040, 4) | ? | — | 1391 | 1392 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 341 | 347 | 6 |
| iVar5 | (register, 0x4008, 4) | ? | — | 313 | 1423 | 1110 |
| iVar5 | (register, 0x4008, 4) | ? | — | 1421 | 1423 | 2 |
| iVar5 | (register, 0x4008, 4) | ? | — | 1422 | 1423 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 332 | 1580 | 1248 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 313 | 314 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 371 | 1626 | 1255 |
| fVar10 | (register, 0x5040, 4) | ? | — | 174 | 193 | 19 |
| this | (register, 0x4000, 8) | ? | — | 313 | 1595 | 1282 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSunbathe * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this | CTaskComplexSunbathe * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_x2 | (register, 0x4010, 8) | 0x6f3c28 | CALL@0x6f3c34 |
| in_x2 | (register, 0x4010, 8) | 0x6f3b14 | INDIRECT@0x6f3bdc, MULTIEQUAL@0x6f3c28 |
| in_x2 | (register, 0x4010, 8) | 0x6f3af4 | INDIRECT@0x6f3b10, MULTIEQUAL@0x6f3b14 |
| in_x2 | (register, 0x4010, 8) | 0x6f3ad0 | INDIRECT@0x6f3af0, MULTIEQUAL@0x6f3af4 |
| eVar4 | (register, 0x4040, 4) | 0x6f3ad0 | STORE@0x6f3ad4 |
| iVar5 | (register, 0x4008, 4) | 0x6f3c28 | CALL@0x6f3c34 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 99

## Decompiler AST

Nodes: 494 | Edges: 493

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f3a64 | — |
| block_1 | BlockNode | B1 | 0x6f3ab4 | — |
| block_2 | BlockNode | B2 | 0x6f3acc | — |
| block_3 | BlockNode | B3 | 0x6f3ac0 | — |
| block_4 | BlockNode | B4 | 0x6f3a88 | — |
| block_5 | BlockNode | B5 | 0x6f3ad0 | — |
| block_6 | BlockNode | B6 | 0x6f3ae0 | — |
| block_7 | BlockNode | B7 | 0x6f3af4 | — |
| block_8 | BlockNode | B8 | 0x6f3b00 | — |
| block_9 | BlockNode | B9 | 0x6f3b14 | — |
| block_10 | BlockNode | B10 | 0x6f3b40 | — |
| block_11 | BlockNode | B11 | 0x6f3b4c | — |
| block_12 | BlockNode | B12 | 0x6f3b84 | — |
| block_13 | BlockNode | B13 | 0x6f3bc4 | — |
| block_14 | BlockNode | B14 | 0x6f3b8c | — |
| block_15 | BlockNode | B15 | 0x6f3b94 | — |
| block_16 | BlockNode | B16 | 0x6f3ba0 | — |
| block_17 | BlockNode | B17 | 0x6f3ba8 | — |
| block_18 | BlockNode | B18 | 0x6f3c38 | — |
| block_19 | BlockNode | B19 | 0x6f3bbc | — |
| block_20 | BlockNode | B20 | 0x6f3c24 | — |
| block_21 | BlockNode | B21 | 0x6f3b70 | — |
| block_22 | BlockNode | B22 | 0x6f3b7c | — |
| block_23 | BlockNode | B23 | 0x6f3bd0 | — |
| block_24 | BlockNode | B24 | 0x6f3c28 | — |
| stmt_0 | StmtNode | call | 0x6f3a78 | 0 |
| expr_1 | ExprNode | None (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f3a78 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f3a78 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f3a78 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6f3a7c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f3a7c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f3a80 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6f3a84 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f3ab4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6f3a88 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f3a88 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f3a88 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f3a88 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f3a94 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f3a98 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f3a9c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f3aa4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f3aa8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f3aac | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6f3ab0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f3ad0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6f3ab4 | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f3ab4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f3ab4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f3ab4 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a2, 8), (const, 0x32, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6f3ab8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x3254b0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f3ab8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f3ab8 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x196, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f3ab8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x196, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f3ab8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x196, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6f3abc | 28 |
| expr_57 | ExprNode | None (ram, 0x6f3acc, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6f3ac0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f3ac0 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x19d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f3ac0 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f3ac0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x19d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f3ac4 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6f3ac8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6f3ad0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f3acc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6f3ad0 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f3ad0 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x6f3ad0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4), (register, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x6f3ad0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f3ad0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f3ad0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6f3ad4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f3ad4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f3ad4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f3ad4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6f3ad8 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f3ad8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f3adc | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6f3adc | 49 |
| expr_99 | ExprNode | None (ram, 0x6f3af4, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6f3ae0 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f3ae0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f3aec | 52 |
| expr_105 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x63e7, 4) | — | — |
| stmt_106 | StmtNode | call | 0x6f3af0 | 53 |
| expr_107 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f3af0 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x65, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f3af0 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f3af0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6f3af4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f3af4 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f3af4 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f3af4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f3af4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6f3af8 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f3af8 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f3afc | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6f3afc | 65 |
| expr_131 | ExprNode | None (ram, 0x6f3b14, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6f3b00 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f3b00 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f3b0c | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x63e7, 4) | — | — |
| stmt_138 | StmtNode | call | 0x6f3b10 | 69 |
| expr_139 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f3b10 | 70 |
| expr_141 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x7a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f3b10 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f3b10 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | store | 0x6f3b14 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f3b14 | 74 |
| expr_149 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f3b14 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f3b14 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f3b14 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f3b14 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f3b14 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f3b14 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f3b24 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6f3b34 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f3b34 | 83 |
| expr_167 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f3b34 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x6f3b34 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6f3b38 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f3b38 | 87 |
| expr_175 | ExprNode | (unique, 0x100001da, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f3b38 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (const, 0x708, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f3b3c | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6f3b3c | 90 |
| expr_181 | ExprNode | None (ram, 0x6f3b84, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f3b40 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f3b40 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f2, 8), (const, 0x584, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6f3b44 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f3b44 | 94 |
| expr_189 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f3b48 | 95 |
| expr_191 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f3b48 | 96 |
| expr_193 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f3b48 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x6f3b48 | 98 |
| expr_197 | ExprNode | None (ram, 0x6f3b84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f3b48 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x6f3b4c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6f3b4c | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f3b4c | 102 |
| expr_205 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f3b4c | 103 |
| expr_207 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f3b4c | 104 |
| expr_209 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f3b4c | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000020a, 8), (const, 0x68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f3b4c | 106 |
| expr_213 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000222, 8), (const, 0x68, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f3b4c | 107 |
| expr_215 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f3b4c | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000024a, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f3b4c | 109 |
| expr_219 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6f3b50 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f3b50 | 111 |
| expr_223 | ExprNode | (unique, 0x10000262, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f3b50 | 112 |
| expr_225 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000262, 8), (const, 0x68, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f3b50 | 113 |
| expr_227 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f3b50 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f3b5c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f3b60 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f3b60 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f3b64 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f3b64 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f3b6c | 120 |
| expr_241 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6f3b6c | 121 |
| expr_243 | ExprNode | None (ram, 0x6f3b84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6f3b70 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f3b70 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6f3b74 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f3b74 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f3b78 | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x6f3b78 | 127 |
| expr_255 | ExprNode | None (ram, 0x6f3bd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6f3b84 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f3b84 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f3b88 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x6f3b88 | 131 |
| expr_263 | ExprNode | None (ram, 0x6f3bc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | load | 0x6f3b8c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f3b8c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f3b90 | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x6f3b90 | 135 |
| expr_271 | ExprNode | None (ram, 0x6f3c24, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | load | 0x6f3b94 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f3b94 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6f3b98 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f3b98 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f3b9c | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x6f3b9c | 141 |
| expr_283 | ExprNode | None (ram, 0x6f3c24, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | load | 0x6f3ba0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f3ba0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f3ba0 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f3ba4 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6f3ba4 | 146 |
| expr_293 | ExprNode | None (ram, 0x6f3c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | load | 0x6f3ba8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f3ba8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6f3bac | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f3bac | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x6f3bb0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f3bb0 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f3bb0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x155, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f3bb4 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1ac, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x6f3bb8 | 155 |
| expr_311 | ExprNode | None (ram, 0x6f3c38, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | load | 0x6f3bbc | 156 |
| expr_313 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f3bbc | 157 |
| expr_315 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f3bbc | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | load | 0x6f3bc4 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f3bc4 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6f3bc8 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f3bc8 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f3bcc | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x6f3bcc | 164 |
| expr_329 | ExprNode | None (ram, 0x6f3c24, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | call | 0x6f3bdc | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f3bdc | 166 |
| expr_333 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xf2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f3bdc | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f3bdc | 168 |
| expr_337 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6f3bf0 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f3bf4 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f3bf8 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f3bfc | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x479c4000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6f3c04 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f3c0c | 174 |
| expr_349 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (const, 0x4e20, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f3c10 | 175 |
| expr_351 | ExprNode | (register, 0x4008, 4) (const, 0x1a2, 4) | — | — |
| stmt_352 | StmtNode | store | 0x6f3c14 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6f3c14 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6f3c14 | 178 |
| expr_357 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x120, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f3c14 | 179 |
| expr_359 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6f3c14 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | store | 0x6f3c18 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x100002a4, 4) | — | — |
| stmt_364 | StmtNode | store | 0x6f3c18 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f3c18 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f3c18 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f3c18 | 185 |
| expr_371 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x124, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f3c18 | 186 |
| expr_373 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x126, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6f3c18 | 187 |
| expr_375 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6f3c18 | 188 |
| expr_377 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f3c18 | 189 |
| expr_379 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6f3c18 | 190 |
| expr_381 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | store | 0x6f3c1c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6f3c1c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f3c1c | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x129, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6f3c1c | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x6f3c20 | 195 |
| expr_391 | ExprNode | None (ram, 0x6f3c28, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6f3c24 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 4) (const, 0xca, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f3c28 | 197 |
| expr_395 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6f3c28 | 198 |
| expr_397 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6f3c28 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6f3c28 | 200 |
| expr_401 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_402 | StmtNode | call | 0x6f3c34 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x6f36bc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_404 | StmtNode | return | 0x6f3c34 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6f3c34 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6f3c34 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f3c34 | 205 |
| expr_411 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x139, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6f3c34 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_414 | StmtNode | load | 0x6f3c38 | 207 |
| expr_415 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6f3c38 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6f3c38 | 209 |
| expr_419 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6f3c38 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6f3c40 | 211 |
| expr_423 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xf4, 4) | — | — |
| stmt_424 | StmtNode | call | 0x6f3c44 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6f3c44 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x173, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6f3c44 | 214 |
| expr_429 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x173, 4) | — | — |
| stmt_430 | StmtNode | call | 0x6f3c68 | 215 |
| expr_431 | ExprNode | None (ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x30, 4), (unique, 0x... | — | — |
| stmt_432 | StmtNode | assignment | 0x6f3c68 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x189, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6f3c68 | 217 |
| expr_435 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x189, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6f3c68 | 218 |
| expr_437 | ExprNode | (unique, 0x1000007a, 8) (const, 0x85f136, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6f3c6c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6f3c6c | 220 |
| expr_441 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6f3c70 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6f3c70 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6f3c70 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_448 | StmtNode | return | 0x6f3c78 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6f3c78 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6f3c78 | 226 |
| expr_453 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6f3c78 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6f3c78 | 228 |
| expr_457 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_458 | StmtNode | return | 0x6f3c78 | 229 |
| expr_459 | ExprNode | None (const, 0x0, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6f3c78 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6f3c78 | 231 |
| expr_463 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_464 | StmtNode | return | 0x6f3c78 | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6f3c78 | 233 |
| expr_467 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f3a78 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 1 | 0x6f3a78 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x16, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x16, 4) | inferred |
| 2 | 0x6f3a78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 3 | 0x6f3a78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16, 4) | inferred |
| 4 | 0x6f3a7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6f3a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 6 | 0x6f3a80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 7 | 0x6f3a84 | if ((register, 0x108, 1)) goto (ram, 0x6f3ab4, 1) |  | (ram, 0x6f3ab4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6f3a88 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 9 | 0x6f3a88 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x27, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x27, 4) | inferred |
| 10 | 0x6f3a88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 11 | 0x6f3a88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27, 4) | inferred |
| 12 | 0x6f3a94 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 13 | 0x6f3a98 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 14 | 0x6f3a9c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 15 | 0x6f3aa4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 16 | 0x6f3aa8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x6f3aac | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 18 | 0x6f3ab0 | branch((ram, 0x6f3ad0, 1)) |  | (ram, 0x6f3ad0, 1) | inferred |
| 19 | 0x6f3ab4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x6f3ab4 | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f3ab4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f3ab4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a2, 8), (const, 0x32, 8) | inferred |
| 23 | 0x6f3ab8 | (register, 0x4000, 1) = (ram, 0x3254b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3254b0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x6f3ab8 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 25 | 0x6f3ab8 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x196, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x196, 4) | inferred |
| 26 | 0x6f3ab8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 27 | 0x6f3ab8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x196, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x196, 4) | inferred |
| 28 | 0x6f3abc | if ((register, 0x4000, 1)) goto (ram, 0x6f3acc, 1) |  | (ram, 0x6f3acc, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x6f3ac0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 30 | 0x6f3ac0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x19d, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x19d, 4) | inferred |
| 31 | 0x6f3ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 32 | 0x6f3ac0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19d, 4) | inferred |
| 33 | 0x6f3ac4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 34 | 0x6f3ac8 | branch((ram, 0x6f3ad0, 1)) |  | (ram, 0x6f3ad0, 1) | inferred |
| 35 | 0x6f3acc | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 36 | 0x6f3ad0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6f3ad0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 38 | 0x6f3ad0 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x24300, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4), (register, 0x4040, 4) | inferred |
| 39 | 0x6f3ad0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 40 | 0x6f3ad0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 41 | 0x6f3ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x6f3ad4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 43 | 0x6f3ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 44 | 0x6f3ad4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x52, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x52, 4) | inferred |
| 45 | 0x6f3ad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x6f3ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x6f3ad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6f3adc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x6f3adc | if ((unique, 0x31300, 1)) goto (ram, 0x6f3af4, 1) |  | (ram, 0x6f3af4, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x6f3ae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6f3ae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 52 | 0x6f3aec | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x63e7, 4) | exact |
| 53 | 0x6f3af0 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 54 | 0x6f3af0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x65, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x65, 4) | inferred |
| 55 | 0x6f3af0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 56 | 0x6f3af0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x65, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x65, 4) | inferred |
| 57 | 0x6f3af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6f3af4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 59 | 0x6f3af4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x6f3af4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 61 | 0x6f3af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 62 | 0x6f3af8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x6f3af8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6f3afc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x6f3afc | if ((unique, 0x31300, 1)) goto (ram, 0x6f3b14, 1) |  | (ram, 0x6f3b14, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x6f3b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x6f3b00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 68 | 0x6f3b0c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x63e7, 4) | exact |
| 69 | 0x6f3b10 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 70 | 0x6f3b10 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x7a, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x7a, 4) | inferred |
| 71 | 0x6f3b10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 72 | 0x6f3b10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7a, 4) | inferred |
| 73 | 0x6f3b14 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 74 | 0x6f3b14 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 75 | 0x6f3b14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 76 | 0x6f3b14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 77 | 0x6f3b14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7e, 4) | inferred |
| 78 | 0x6f3b14 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 79 | 0x6f3b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 80 | 0x6f3b14 | (unique, 0x100002a4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002a4, 4) | (ram, 0xcdc558, 4) | inferred |
| 81 | 0x6f3b24 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 82 | 0x6f3b34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 83 | 0x6f3b34 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 84 | 0x6f3b34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 85 | 0x6f3b34 | (unique, 0x100001ca, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6f3b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6f3b38 | (unique, 0x100001da, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6f3b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (const, 0x708, 8) | inferred |
| 89 | 0x6f3b3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6f3b3c | if ((unique, 0x31600, 1)) goto (ram, 0x6f3b84, 1) |  | (ram, 0x6f3b84, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x6f3b40 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6f3b40 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f2, 8), (const, 0x584, 8) | inferred |
| 93 | 0x6f3b44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002a8, 8) | exact |
| 94 | 0x6f3b44 | (unique, 0x100002a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a8, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x6f3b48 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 96 | 0x6f3b48 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 97 | 0x6f3b48 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x6f3b48 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f3b84, 1) |  | (ram, 0x6f3b84, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x6f3b48 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 100 | 0x6f3b4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 101 | 0x6f3b4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x6f3b4c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6f3b4c | (unique, 0x1000021a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6f3b4c | (unique, 0x10000222, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6f3b4c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000020a, 8), (const, 0x68, 8) | inferred |
| 106 | 0x6f3b4c | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x68, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000222, 8), (const, 0x68, 8) | inferred |
| 107 | 0x6f3b4c | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6f3b4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8) | inferred |
| 109 | 0x6f3b4c | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6f3b50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6f3b50 | (unique, 0x10000262, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6f3b50 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x68, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000262, 8), (const, 0x68, 8) | inferred |
| 113 | 0x6f3b50 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6f3b50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6f3b5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x6f3b60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x6f3b60 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x6f3b64 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x6f3b64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x6f3b6c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 121 | 0x6f3b6c | if ((unique, 0x2b00, 1)) goto (ram, 0x6f3b84, 1) |  | (ram, 0x6f3b84, 1), (unique, 0x2b00, 1) | inferred |
| 122 | 0x6f3b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6f3b70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 124 | 0x6f3b74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x6f3b74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 126 | 0x6f3b78 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x6f3b78 | if ((unique, 0x31300, 1)) goto (ram, 0x6f3bd0, 1) |  | (ram, 0x6f3bd0, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x6f3b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x6f3b84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x6f3b88 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 131 | 0x6f3b88 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3bc4, 1) |  | (ram, 0x6f3bc4, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x6f3b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x6f3b8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 134 | 0x6f3b90 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6f3b90 | if ((unique, 0x31400, 1)) goto (ram, 0x6f3c24, 1) |  | (ram, 0x6f3c24, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x6f3b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x6f3b94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 138 | 0x6f3b98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x6f3b98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 140 | 0x6f3b9c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x6f3b9c | if ((unique, 0x31500, 1)) goto (ram, 0x6f3c24, 1) |  | (ram, 0x6f3c24, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x6f3ba0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x6f3ba0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6f3ba0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x10, 8) | inferred |
| 145 | 0x6f3ba4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6f3ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f3c38, 1) |  | (ram, 0x6f3c38, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x6f3ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 148 | 0x6f3ba8 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6f3bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x6f3bac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 151 | 0x6f3bb0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 152 | 0x6f3bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 153 | 0x6f3bb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x155, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x155, 4) | inferred |
| 154 | 0x6f3bb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1ac, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1ac, 4) | inferred |
| 155 | 0x6f3bb8 | if ((register, 0x108, 1)) goto (ram, 0x6f3c38, 1) |  | (ram, 0x6f3c38, 1), (register, 0x108, 1) | inferred |
| 156 | 0x6f3bbc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6f3bbc | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6f3bbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x10, 8) | inferred |
| 159 | 0x6f3bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6f3bc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 161 | 0x6f3bc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x6f3bc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 163 | 0x6f3bcc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 164 | 0x6f3bcc | if ((unique, 0x31500, 1)) goto (ram, 0x6f3c24, 1) |  | (ram, 0x6f3c24, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x6f3bdc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 166 | 0x6f3bdc | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xf2, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xf2, 4) | inferred |
| 167 | 0x6f3bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 168 | 0x6f3bdc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf2, 4) | inferred |
| 169 | 0x6f3bf0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 170 | 0x6f3bf4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 171 | 0x6f3bf8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 172 | 0x6f3bfc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x479c4000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x479c4000, 4) | inferred |
| 173 | 0x6f3c04 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 174 | 0x6f3c0c | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (const, 0x4e20, 4) | exact |
| 175 | 0x6f3c10 | (register, 0x4008, 4) = copy((const, 0x1a2, 4)) | (register, 0x4008, 4) | (const, 0x1a2, 4) | inferred |
| 176 | 0x6f3c14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 177 | 0x6f3c14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 178 | 0x6f3c14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x120, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x120, 4) | inferred |
| 179 | 0x6f3c14 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 180 | 0x6f3c14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 181 | 0x6f3c18 | *((unique, 0x1000019a, 8)) = (unique, 0x100002a4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x100002a4, 4) | exact |
| 182 | 0x6f3c18 | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 183 | 0x6f3c18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 184 | 0x6f3c18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 185 | 0x6f3c18 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x124, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x124, 4) | inferred |
| 186 | 0x6f3c18 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x126, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x126, 4) | inferred |
| 187 | 0x6f3c18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 188 | 0x6f3c18 | (unique, 0x1000019a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6f3c18 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 190 | 0x6f3c18 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | inferred |
| 191 | 0x6f3c1c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 192 | 0x6f3c1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 193 | 0x6f3c1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x129, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x129, 4) | inferred |
| 194 | 0x6f3c1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 195 | 0x6f3c20 | branch((ram, 0x6f3c28, 1)) |  | (ram, 0x6f3c28, 1) | inferred |
| 196 | 0x6f3c24 | (register, 0x4008, 4) = copy((const, 0xca, 4)) | (register, 0x4008, 4) | (const, 0xca, 4) | inferred |
| 197 | 0x6f3c28 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 198 | 0x6f3c28 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 199 | 0x6f3c28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 200 | 0x6f3c28 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 201 | 0x6f3c34 | (register, 0x4000, 8) = (ram, 0x6f36bc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6f36bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 202 | 0x6f3c34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x6f3c34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 204 | 0x6f3c34 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 205 | 0x6f3c34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x139, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x139, 4) | inferred |
| 206 | 0x6f3c34 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 207 | 0x6f3c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x6f3c38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 209 | 0x6f3c38 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 210 | 0x6f3c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 211 | 0x6f3c40 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf4, 4) | exact |
| 212 | 0x6f3c44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 213 | 0x6f3c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 214 | 0x6f3c44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x173, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x173, 4) | inferred |
| 215 | 0x6f3c68 | (ram, 0x321140, 8)((register, 0x4000, 8), (const, 0x30, 4), (unique, 0x22f00, 4), (const, 0x40800000, 4), (const, 0x1ac, 4), (unique, 0x1000007a, 8), (const, 0x1, 1)) |  | (ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x30, 4), (uniqu... | inferred |
| 216 | 0x6f3c68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 217 | 0x6f3c68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x189, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x189, 4) | inferred |
| 218 | 0x6f3c68 | (unique, 0x1000007a, 8) = copy((const, 0x85f136, 8)) | (unique, 0x1000007a, 8) | (const, 0x85f136, 8) | inferred |
| 219 | 0x6f3c6c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 220 | 0x6f3c6c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 221 | 0x6f3c70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 222 | 0x6f3c70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 223 | 0x6f3c70 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 224 | 0x6f3c78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x6f3c78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 226 | 0x6f3c78 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 227 | 0x6f3c78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 228 | 0x6f3c78 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 229 | 0x6f3c78 | return (unique, 0x100002b0, 8) |  | (const, 0x0, 8), (unique, 0x100002b0, 8) | inferred |
| 230 | 0x6f3c78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 231 | 0x6f3c78 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 232 | 0x6f3c78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x6f3c78 | (unique, 0x100002b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3a64\n0x6f3a84"]
    BB1["Block 1\n0x6f3ab4\n0x6f3abc"]
    BB2["Block 2\n0x6f3acc\n0x6f3acc"]
    BB3["Block 3\n0x6f3ac0\n0x6f3ac8"]
    BB4["Block 4\n0x6f3a88\n0x6f3ab0"]
    BB5["Block 5\n0x6f3ad0\n0x6f3adc"]
    BB6["Block 6\n0x6f3ae0\n0x6f3af0"]
    BB7["Block 7\n0x6f3af4\n0x6f3afc"]
    BB8["Block 8\n0x6f3b00\n0x6f3b10"]
    BB9["Block 9\n0x6f3b14\n0x6f3b3c"]
    BB10["Block 10\n0x6f3b40\n0x6f3b48"]
    BB11["Block 11\n0x6f3b4c\n0x6f3b6c"]
    BB12["Block 12\n0x6f3b84\n0x6f3b88"]
    BB13["Block 13\n0x6f3bc4\n0x6f3bcc"]
    BB14["Block 14\n0x6f3b8c\n0x6f3b90"]
    BB15["Block 15\n0x6f3b94\n0x6f3b9c"]
    BB16["Block 16\n0x6f3ba0\n0x6f3ba4"]
    BB17["Block 17\n0x6f3ba8\n0x6f3bb8"]
    BB18["Block 18\n0x6f3c38\n0x6f3c78"]
    BB19["Block 19\n0x6f3bbc\n0x6f3c78"]
    BB20["Block 20\n0x6f3c24\n0x6f3c24"]
    BB21["Block 21\n0x6f3b70\n0x6f3b78"]
    BB22["Block 22\n0x6f3b7c\n0x6f3c78"]
    BB23["Block 23\n0x6f3bd0\n0x6f3c20"]
    BB24["Block 24\n0x6f3c28\n0x6f3c34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3a64 | 0x6f3a84 | 0 | 2 |
| 1 | 0x6f3ab4 | 0x6f3abc | 1 | 2 |
| 2 | 0x6f3acc | 0x6f3acc | 1 | 1 |
| 3 | 0x6f3ac0 | 0x6f3ac8 | 1 | 1 |
| 4 | 0x6f3a88 | 0x6f3ab0 | 1 | 1 |
| 5 | 0x6f3ad0 | 0x6f3adc | 3 | 2 |
| 6 | 0x6f3ae0 | 0x6f3af0 | 1 | 1 |
| 7 | 0x6f3af4 | 0x6f3afc | 2 | 2 |
| 8 | 0x6f3b00 | 0x6f3b10 | 1 | 1 |
| 9 | 0x6f3b14 | 0x6f3b3c | 2 | 2 |
| 10 | 0x6f3b40 | 0x6f3b48 | 1 | 2 |
| 11 | 0x6f3b4c | 0x6f3b6c | 1 | 2 |
| 12 | 0x6f3b84 | 0x6f3b88 | 3 | 2 |
| 13 | 0x6f3bc4 | 0x6f3bcc | 1 | 2 |
| 14 | 0x6f3b8c | 0x6f3b90 | 1 | 2 |
| 15 | 0x6f3b94 | 0x6f3b9c | 1 | 2 |
| 16 | 0x6f3ba0 | 0x6f3ba4 | 1 | 2 |
| 17 | 0x6f3ba8 | 0x6f3bb8 | 1 | 2 |
| 18 | 0x6f3c38 | 0x6f3c78 | 2 | 0 |
| 19 | 0x6f3bbc | 0x6f3c78 | 1 | 0 |
| 20 | 0x6f3c24 | 0x6f3c24 | 3 | 1 |
| 21 | 0x6f3b70 | 0x6f3b78 | 1 | 2 |
| 22 | 0x6f3b7c | 0x6f3c78 | 1 | 0 |
| 23 | 0x6f3bd0 | 0x6f3c20 | 2 | 1 |
| 24 | 0x6f3c28 | 0x6f3c34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3a64\n0x6f3a87"]
    BB1["Block 1\n0x6f3a88\n0x6f3ab3"]
    BB2["Block 2\n0x6f3ab4\n0x6f3abf"]
    BB3["Block 3\n0x6f3ac0\n0x6f3acb"]
    BB4["Block 4\n0x6f3acc\n0x6f3acf"]
    BB5["Block 5\n0x6f3ad0\n0x6f3adf"]
    BB6["Block 6\n0x6f3ae0\n0x6f3af3"]
    BB7["Block 7\n0x6f3af4\n0x6f3aff"]
    BB8["Block 8\n0x6f3b00\n0x6f3b13"]
    BB9["Block 9\n0x6f3b14\n0x6f3b3f"]
    BB10["Block 10\n0x6f3b40\n0x6f3b4b"]
    BB11["Block 11\n0x6f3b4c\n0x6f3b6f"]
    BB12["Block 12\n0x6f3b70\n0x6f3b7b"]
    BB13["Block 13\n0x6f3b7c\n0x6f3b83"]
    BB14["Block 14\n0x6f3b84\n0x6f3b8b"]
    BB15["Block 15\n0x6f3b8c\n0x6f3b93"]
    BB16["Block 16\n0x6f3b94\n0x6f3b9f"]
    BB17["Block 17\n0x6f3ba0\n0x6f3ba7"]
    BB18["Block 18\n0x6f3ba8\n0x6f3bbb"]
    BB19["Block 19\n0x6f3bbc\n0x6f3bc3"]
    BB20["Block 20\n0x6f3bc4\n0x6f3bcf"]
    BB21["Block 21\n0x6f3bd0\n0x6f3c23"]
    BB22["Block 22\n0x6f3c24\n0x6f3c27"]
    BB23["Block 23\n0x6f3c28\n0x6f3c37"]
    BB24["Block 24\n0x6f3c38\n0x6f3c6b"]
    BB25["Block 25\n0x6f3c6c\n0x6f3c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f3a64 | 0x6f3a87 | 9 |
| 1 | 0x6f3a88 | 0x6f3ab3 | 11 |
| 2 | 0x6f3ab4 | 0x6f3abf | 3 |
| 3 | 0x6f3ac0 | 0x6f3acb | 3 |
| 4 | 0x6f3acc | 0x6f3acf | 1 |
| 5 | 0x6f3ad0 | 0x6f3adf | 4 |
| 6 | 0x6f3ae0 | 0x6f3af3 | 5 |
| 7 | 0x6f3af4 | 0x6f3aff | 3 |
| 8 | 0x6f3b00 | 0x6f3b13 | 5 |
| 9 | 0x6f3b14 | 0x6f3b3f | 11 |
| 10 | 0x6f3b40 | 0x6f3b4b | 3 |
| 11 | 0x6f3b4c | 0x6f3b6f | 9 |
| 12 | 0x6f3b70 | 0x6f3b7b | 3 |
| 13 | 0x6f3b7c | 0x6f3b83 | 2 |
| 14 | 0x6f3b84 | 0x6f3b8b | 2 |
| 15 | 0x6f3b8c | 0x6f3b93 | 2 |
| 16 | 0x6f3b94 | 0x6f3b9f | 3 |
| 17 | 0x6f3ba0 | 0x6f3ba7 | 2 |
| 18 | 0x6f3ba8 | 0x6f3bbb | 5 |
| 19 | 0x6f3bbc | 0x6f3bc3 | 2 |
| 20 | 0x6f3bc4 | 0x6f3bcf | 3 |
| 21 | 0x6f3bd0 | 0x6f3c23 | 21 |
| 22 | 0x6f3c24 | 0x6f3c27 | 1 |
| 23 | 0x6f3c28 | 0x6f3c37 | 4 |
| 24 | 0x6f3c38 | 0x6f3c6b | 13 |
| 25 | 0x6f3c6c | 0x6f3c7b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 19 |
| 12 | 20 |
| 11 | 21 |
| 21 | 22 |
| 9 | 23 |
| 9 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSunbathe * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3254b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6f36bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321140, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002b0 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    IsSunbather_callee["IsSunbather"]
    CreateFirstSubTask -->|"call"| IsSunbather_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    RequestModel_callee["RequestModel"]
    CreateFirstSubTask -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    CreateFirstSubTask -->|"call"| RequestModel_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f3a78` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f3a88` | No | Yes | rand |
| `IsSunbather` | `CPopulation` | `0x3254b0` | `0x6f3ab8` | No | Yes | IsSunbather |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f3ac0` | No | Yes | rand |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6f3af0` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6f3b10` | No | Yes | RequestModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3bb0` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f3bdc` | No | Yes | rand |
| `CreateSubTask` | `CTaskComplexSunbathe` | `0x6f36bc` | `0x6f3c34` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f3c44` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x321140` | `0x6f3c68` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f960` | — | — | INDIRECTION | No | Yes |
| `0x8ee0d8` | — | — | DATA | No | Yes |
| `0x934dd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
