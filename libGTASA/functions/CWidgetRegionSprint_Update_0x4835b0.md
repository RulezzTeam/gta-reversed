# Function: `Update`

> **Qualified Name:** `CWidgetRegionSprint::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4835b0` |
| **Signature** | `void Update(CWidgetRegionSprint * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSprint` |
| **Class** | `CWidgetRegionSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x4835b0` .. `0x483773` |

## Function Metadata

**Comment:**

WidgetRegionSprint.cpp:32
DWARF DIE: 3feeb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4835b0
 * Qualified namespace: CWidgetRegionSprint
 * Class / struct (namespace): CWidgetRegionSprint
 * Signature: void Update(CWidgetRegionSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: GetTransformedBonePosition @ 0x328ad0 | CPed
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: CPad * | CPad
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
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: CWidgetRegionSprint * | CWidgetRegionSprint
 */

/* WARNING: Struct "CWidgetRegionSprint": ignoring overlapping field "m_bTouched" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionSprint.cpp:32
   DWARF DIE: 3feeb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionSprint * this) */

void __thiscall CWidgetRegionSprint::Update(CWidgetRegionSprint *this)

{
  bool bVar1;
  int16 iVar2;
  CPlayerPed *pCVar3;
  CTaskSimpleSwim *pCVar4;
  CPad *pCVar5;
  char *pszSprite;
  float fVar6;
  RwV3d local_30;
  
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  pCVar3 = FindPlayerPed(-1);
  pCVar4 = CPedIntelligence::GetTaskSwim((pCVar3->super_CPed).m_pPedIntelligence);
  if (pCVar4 == (CTaskSimpleSwim *)0x0) {
    pszSprite = "sprint";
  }
  else {
    pszSprite = "hud_swim";
  }
  CWidget::SetTexture((CWidget *)this,&this->mSpriteCornerIcon,pszSprite,false);
  bVar1 = CTouchInterface::IsTouchDown((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
  if (bVar1) {
    if (((this->super_CWidgetRegion).super_CWidget.field_0xa4 == '\0') ||
       (pCVar3 = FindPlayerPed(-1), pCVar3 == (CPlayerPed *)0x0)) goto LAB_004836dc;
    pCVar3 = FindPlayerPed(-1);
    pCVar5 = CPlayerPed::GetPadFromPlayer(pCVar3);
    iVar2 = CPad::GetPedWalkLeftRight(pCVar5);
    if (iVar2 == 0) {
      pCVar3 = FindPlayerPed(-1);
      pCVar5 = CPlayerPed::GetPadFromPlayer(pCVar3);
      iVar2 = CPad::GetPedWalkUpDown(pCVar5);
      if (iVar2 == 0) goto LAB_004836dc;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vecMouthPos@[???]
                       Unresolved local var: bool bUnderWater@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_30.x = 0.0;
    local_30.y = 0.0;
    local_30.z = 0.1;
    pCVar3 = FindPlayerPed(-1);
    CPed::GetTransformedBonePosition(&pCVar3->super_CPed,&local_30,5,false);
                    /* Begin: inline float GetWaterLevel(cBuoyancy * this) */
    if (local_30.z < mod_Buoyancy.fWaterLevel) goto LAB_00483720;
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm((float)((double)(long)this->m_nCornerAlpha +
                                      CWidget::m_fElapsedTime *
                                      (double)(this->super_CWidgetRegion).super_CWidget.m_fFadeRate
                                      * 0.38999998569488525),0x42c80000);
  }
  else {
    (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
LAB_004836dc:
    fVar6 = (float)((double)(long)this->m_nCornerAlpha +
                   CWidget::m_fElapsedTime *
                   (double)(this->super_CWidgetRegion).super_CWidget.m_fFadeRate *
                   -0.6899999976158142);
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
  }
  this->m_nCornerAlpha = (int)fVar6;
LAB_00483720:
  pCVar3 = FindPlayerPed(-1);
  if (pCVar3 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fMinSprintEnergy@[???]
                       Unresolved local var: float fMaxSprintEnergy@[???] */
    fVar6 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_SPRINT_ENERGY);
    pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    this->m_fSprintEnergyPercentage =
         (((pCVar3->super_CPed).m_pPlayerData)->m_fSprintEnergy + 150.0) / (fVar6 + 150.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4835b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4835c8` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x100001e6, 8)` | Direct function call |
| 2 | `0x4835c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4835c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4835c8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4835c8` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4835c8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4835d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 8 | `0x4835d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4835d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4835d0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4835d0` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4835d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4835d4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4835d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4835d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x4835d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4835d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4835d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4835d8` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4835dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4835e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x4835e0` | **CBRANCH** | `` | `(ram, 0x4835f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4835e8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8391ef, 8)` | Direct copy/assignment of a value |
| 24 | `0x4835ec` | **BRANCH** | `` | `(ram, 0x4835f8, 1)` | Unconditional jump to target address |
| 25 | `0x4835f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846b21, 8)` | Direct copy/assignment of a value |
| 26 | `0x4835f8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x483600` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100001ee, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 28 | `0x483600` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x483600` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x483600` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x483600` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x483600` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x483604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x483604` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x483604` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x483604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x483608` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 38 | `0x483608` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x483608` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x483608` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x483608` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48360c` | **CBRANCH** | `` | `(ram, 0x4836d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x483610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x483610` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x483610` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x483610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000176, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x483614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x483614` | **CBRANCH** | `` | `(ram, 0x4836dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x48361c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 50 | `0x48361c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48361c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48361c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48361c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x483620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x483620` | **CBRANCH** | `` | `(ram, 0x4836dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x483628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x483628` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x483628` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x483628` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x483628` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x48362c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x48362c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48362c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48362c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48362c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x483630` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x483630` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x483630` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x483630` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x483630` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x483638` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 72 | `0x483638` | **CBRANCH** | `` | `(ram, 0x483654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x483640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 74 | `0x483640` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x483640` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x483640` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x483640` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x483644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x483644` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x483644` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x483644` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x483644` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x483648` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x483648` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x483648` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x483648` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x483648` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x483650` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 89 | `0x483650` | **CBRANCH** | `` | `(ram, 0x4836dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x483654` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x483654` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x483660` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 93 | `0x483660` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x483660` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x483664` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 96 | `0x483668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 97 | `0x483668` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x483668` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x483668` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x483668` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x483678` | **CALL** | `` | `(ram, 0x328ad0, 8), (unique, 0x100001f6, 8), (register, 0x8, 8), (con...` | Direct function call |
| 102 | `0x483678` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x483678` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x483678` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x483678` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x483678` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x48368c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffd8, 4), (ram, 0xda67d4, 4)` | Floating-point less-than |
| 108 | `0x483690` | **CBRANCH** | `` | `(ram, 0x483720, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x483698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x483698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4836a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4836a0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4836a0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4836a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4836a4` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x4836b8` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 117 | `0x4836bc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 118 | `0x4836c4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 119 | `0x4836c8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (const, 0x3fd8f5c280000000, 8)` | Floating-point multiplication |
| 120 | `0x4836c8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 121 | `0x4836cc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 122 | `0x4836d0` | **CALLOTHER** | `(unique, 0x100001fe, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x4836d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| 124 | `0x4836d4` | **BRANCH** | `` | `(ram, 0x483718, 1)` | Unconditional jump to target address |
| 125 | `0x4836d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x4836d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4836d8` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4836d8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4836d8` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4836d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4836dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4836dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4836dc` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4836dc` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4836e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x4836e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4836e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x4836e8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4836e8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4836e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4836ec` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x4836fc` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 143 | `0x483700` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 144 | `0x483704` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 145 | `0x483708` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (const, 0xbfe6147ae0000000, 8)` | Floating-point multiplication |
| 146 | `0x483708` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 147 | `0x48370c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 148 | `0x483714` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 149 | `0x483714` | **CBRANCH** | `` | `(ram, 0x483718, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x483714` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x483718` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 152 | `0x483718` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x483718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x483718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x483718` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x483718` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x48371c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 158 | `0x48371c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x48371c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x48371c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x483720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x483720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x483720` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x483720` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x483724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 166 | `0x483724` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x483724` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x483724` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x483724` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x483728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x483728` | **CBRANCH** | `` | `(ram, 0x483760, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x483730` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 173 | `0x483730` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x483730` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x483730` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x483730` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x48373c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 178 | `0x48373c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x48373c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x48373c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x48373c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x483740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x483740` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x483740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x48374c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x48374c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x483750` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43160000, 4)` | Floating-point addition |
| 188 | `0x483754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point addition |
| 189 | `0x483758` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 190 | `0x48375c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 191 | `0x48375c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x48375c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x48375c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x483760` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x483760` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x483770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 197 | `0x483770` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 198 | `0x483770` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 199 | 1384 | 1185 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1384 | 1648 | 264 |
| fVar6 | (register, 0x5000, 4) | ? | — | 318 | 1384 | 1066 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1384 | 1385 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 212 | 239 | 27 |
| pszSprite | (unique, 0x23700, 8) | ? | — | 41 | 735 | 694 |
| pszSprite | (unique, 0x23700, 8) | ? | — | 349 | 735 | 386 |
| pszSprite | (register, 0x4010, 8) | ? | — | 50 | 735 | 685 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 75 | 77 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 86 | 88 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1414 | 1414 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1414 | 1415 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1415 | 1416 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1416 | 1417 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1417 | 1418 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1418 | 1431 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1419 | 1431 | 12 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1420 | 1421 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1421 | 1422 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1422 | 1423 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1423 | 1424 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1424 | 1425 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1425 | 1431 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1426 | 1642 | 216 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1426 | 1427 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1427 | 1434 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1431 | 1433 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1433 | 1434 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1428 | 1434 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1428 | 1429 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1429 | 1430 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1430 | 1430 | 0 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 27 | 35 | 8 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 23 | 1605 | 1582 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 73 | 75 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 84 | 86 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 104 | 1647 | 1543 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 205 | 206 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 218 | 1621 | 1403 |
| iVar2 | (register, 0x4000, 2) | ? | — | 77 | 80 | 3 |
| iVar2 | (register, 0x4000, 2) | ? | — | 88 | 91 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 55 | 60 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1607 | 1646 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSprint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | 0x483718 | TRUNC@0x483718 |
| pszSprite | (register, 0x4010, 8) | 0x4835f8 | CALL@0x483600 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x4836dc | MULTIEQUAL@0x483718, MULTIEQUAL@0x483718 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x483718 | MULTIEQUAL@0x483720 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x483720 | INDIRECT@0x483724 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 102

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4835b0 | — |
| block_1 | BlockNode | B1 | 0x4835f0 | — |
| block_2 | BlockNode | B2 | 0x4835e4 | — |
| block_3 | BlockNode | B3 | 0x4835f8 | — |
| block_4 | BlockNode | B4 | 0x4836d8 | — |
| block_5 | BlockNode | B5 | 0x483610 | — |
| block_6 | BlockNode | B6 | 0x483618 | — |
| block_7 | BlockNode | B7 | 0x483624 | — |
| block_8 | BlockNode | B8 | 0x48363c | — |
| block_9 | BlockNode | B9 | 0x4836dc | — |
| block_10 | BlockNode | B10 | 0x483714 | — |
| block_11 | BlockNode | B11 | 0x483654 | — |
| block_12 | BlockNode | B12 | 0x483694 | — |
| block_13 | BlockNode | B13 | 0x483718 | — |
| block_14 | BlockNode | B14 | 0x483720 | — |
| block_15 | BlockNode | B15 | 0x48372c | — |
| block_16 | BlockNode | B16 | 0x483760 | — |
| stmt_0 | StmtNode | assignment | 0x4835b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4835c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4835c8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4835c8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4835c8 | 4 |
| expr_9 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4835c8 | 5 |
| expr_11 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4835c8 | 6 |
| expr_13 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4835d0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4835d0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4835d0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4835d0 | 10 |
| expr_21 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x17, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4835d0 | 11 |
| expr_23 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x17, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4835d4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4835d4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4835d4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x538, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4835d8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4835d8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4835d8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4835d8 | 18 |
| expr_37 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4835d8 | 19 |
| expr_39 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x1b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4835dc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4835e0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4835e0 | 22 |
| expr_45 | ExprNode | None (ram, 0x4835f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4835e8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (const, 0x8391ef, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4835ec | 24 |
| expr_49 | ExprNode | None (ram, 0x4835f8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4835f4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x846b21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4835f8 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | call | 0x483600 | 27 |
| expr_55 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100001ee, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_56 | StmtNode | assignment | 0x483600 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x483600 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x483600 | 30 |
| expr_61 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x483600 | 31 |
| expr_63 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x483600 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x483604 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x483604 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x483604 | 35 |
| expr_71 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x483604 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x84, 8) | — | — |
| stmt_74 | StmtNode | call | 0x483608 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x483608 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x37, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x483608 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x37, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x483608 | 40 |
| expr_81 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x37, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x483608 | 41 |
| expr_83 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x37, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x48360c | 42 |
| expr_85 | ExprNode | None (ram, 0x4836d8, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x483610 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x483610 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x483610 | 45 |
| expr_91 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x483610 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000176, 8), (const, 0xa4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x483614 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x483614 | 48 |
| expr_97 | ExprNode | None (ram, 0x4836dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x48361c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48361c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48361c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48361c | 52 |
| expr_105 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48361c | 53 |
| expr_107 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x483620 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x483620 | 55 |
| expr_111 | ExprNode | None (ram, 0x4836dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x483628 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x483628 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x49, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x483628 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x483628 | 59 |
| expr_119 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x49, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x483628 | 60 |
| expr_121 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x49, 4) | — | — |
| stmt_122 | StmtNode | call | 0x48362c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48362c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48362c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48362c | 64 |
| expr_129 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x4b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48362c | 65 |
| expr_131 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x4b, 4) | — | — |
| stmt_132 | StmtNode | call | 0x483630 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x483630 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x483630 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x483630 | 69 |
| expr_139 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x4d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x483630 | 70 |
| expr_141 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x4d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x483638 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x483638 | 72 |
| expr_145 | ExprNode | None (ram, 0x483654, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | call | 0x483640 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x483640 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x54, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x483640 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x54, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x483640 | 76 |
| expr_153 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x54, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x483640 | 77 |
| expr_155 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x54, 4) | — | — |
| stmt_156 | StmtNode | call | 0x483644 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x483644 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x56, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x483644 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x483644 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x56, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x483644 | 82 |
| expr_165 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x56, 4) | — | — |
| stmt_166 | StmtNode | call | 0x483648 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x483648 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x58, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x483648 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x58, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x483648 | 86 |
| expr_173 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x58, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x483648 | 87 |
| expr_175 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x58, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x483650 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x483650 | 89 |
| expr_179 | ExprNode | None (ram, 0x4836dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x483654 | 90 |
| expr_181 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x483654 | 91 |
| expr_183 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x483660 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x483660 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x483660 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x483664 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_192 | StmtNode | call | 0x483668 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x483668 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x68, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x483668 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x68, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x483668 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x68, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x483668 | 100 |
| expr_201 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x68, 4) | — | — |
| stmt_202 | StmtNode | call | 0x483678 | 101 |
| expr_203 | ExprNode | None (ram, 0x328ad0, 8), (unique, 0x100001f6, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_204 | StmtNode | assignment | 0x483678 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x483678 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x483678 | 104 |
| expr_209 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x6e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x483678 | 105 |
| expr_211 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x6e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x483678 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48368c | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffd8, 4), (ram, 0xda67d4, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x483690 | 108 |
| expr_217 | ExprNode | None (ram, 0x483720, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | load | 0x483698 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x483698 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4836a0 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4836a0 | 112 |
| expr_225 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4836a0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4836a0 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4836a4 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4836b8 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4836bc | 117 |
| expr_235 | ExprNode | (register, 0x5020, 8) (ram, 0x9d8df0, 8), (register, 0x5020, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4836c4 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4836c8 | 119 |
| expr_239 | ExprNode | (unique, 0x176200, 8) (register, 0x5020, 8), (const, 0x3fd8f5c280000000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4836c8 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x176200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4836cc | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_244 | StmtNode | call | 0x4836d0 | 122 |
| expr_245 | ExprNode | (unique, 0x100001fe, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42... | — | — |
| stmt_246 | StmtNode | assignment | 0x4836d0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x100001fe, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4836d4 | 124 |
| expr_249 | ExprNode | None (ram, 0x483718, 1) | — | — |
| stmt_250 | StmtNode | store | 0x4836d8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4836d8 | 126 |
| expr_253 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x158, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4836d8 | 127 |
| expr_255 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x158, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4836d8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4836d8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4836d8 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (const, 0xa4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4836dc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4836dc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4836dc | 133 |
| expr_267 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)... | — | — |
| stmt_268 | StmtNode | assignment | 0x4836dc | 134 |
| expr_269 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4)... | — | — |
| stmt_270 | StmtNode | load | 0x4836e0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4836e0 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4836e8 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4836e8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4836e8 | 139 |
| expr_279 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4836e8 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4836ec | 141 |
| expr_283 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4836fc | 142 |
| expr_285 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x483700 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 8) (ram, 0x9d8df0, 8), (register, 0x5020, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x483704 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x483708 | 145 |
| expr_291 | ExprNode | (unique, 0x176200, 8) (register, 0x5020, 8), (const, 0xbfe6147ae0000000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x483708 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x176200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x48370c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x483714 | 148 |
| expr_297 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x483714 | 149 |
| expr_299 | ExprNode | None (ram, 0x483718, 1), (unique, 0x177b00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x483714 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x483718 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x483718 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_306 | StmtNode | assignment | 0x483718 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x483718 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x483718 | 155 |
| expr_311 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x483718 | 156 |
| expr_313 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | — | — |
| stmt_314 | StmtNode | store | 0x48371c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48371c | 158 |
| expr_317 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xca, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x48371c | 159 |
| expr_319 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0xca, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48371c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x483720 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x483720 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x483720 | 163 |
| expr_327 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x483720 | 164 |
| expr_329 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | — | — |
| stmt_330 | StmtNode | call | 0x483724 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x483724 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x483724 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x483724 | 168 |
| expr_337 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xcd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x483724 | 169 |
| expr_339 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0xcd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x483728 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x483728 | 171 |
| expr_343 | ExprNode | None (ram, 0x483760, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | call | 0x483730 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x483730 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x483730 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x483730 | 175 |
| expr_351 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xd4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x483730 | 176 |
| expr_353 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0xd4, 4) | — | — |
| stmt_354 | StmtNode | call | 0x48373c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x48373c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xda, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x48373c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48373c | 180 |
| expr_361 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xda, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x48373c | 181 |
| expr_363 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0xda, 4) | — | — |
| stmt_364 | StmtNode | load | 0x483740 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x483740 | 183 |
| expr_367 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x483740 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x540, 8) | — | — |
| stmt_370 | StmtNode | load | 0x48374c | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x48374c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x483750 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43160000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x483754 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x483758 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | store | 0x48375c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x48375c | 191 |
| expr_383 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xfa, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x48375c | 192 |
| expr_385 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0xfa, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x48375c | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x483760 | 194 |
| expr_389 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x483760 | 195 |
| expr_391 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | — | — |
| stmt_392 | StmtNode | return | 0x483770 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x483770 | 197 |
| expr_395 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x483770 | 198 |
| expr_397 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4835b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x4835c8 | (ram, 0x3235c0, 8)((unique, 0x100001e6, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x100001e6, 8) | inferred |
| 2 | 0x4835c8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x14, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x14, 4) | inferred |
| 3 | 0x4835c8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x14, 4) | inferred |
| 4 | 0x4835c8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x14, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x14, 4) | inferred |
| 5 | 0x4835c8 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x14, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x14, 4) | inferred |
| 6 | 0x4835c8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x4835d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 8 | 0x4835d0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x17, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x17, 4) | inferred |
| 9 | 0x4835d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x17, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x17, 4) | inferred |
| 10 | 0x4835d0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x17, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x17, 4) | inferred |
| 11 | 0x4835d0 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x17, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x17, 4) | inferred |
| 12 | 0x4835d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4835d4 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4835d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x538, 8) | inferred |
| 15 | 0x4835d8 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x4835d8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1b, 4) | inferred |
| 17 | 0x4835d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | inferred |
| 18 | 0x4835d8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1b, 4) | inferred |
| 19 | 0x4835d8 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x1b, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x1b, 4) | inferred |
| 20 | 0x4835dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 21 | 0x4835e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4835e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4835f0, 1) |  | (ram, 0x4835f0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4835e8 | (unique, 0x23700, 8) = copy((const, 0x8391ef, 8)) | (unique, 0x23700, 8) | (const, 0x8391ef, 8) | inferred |
| 24 | 0x4835ec | branch((ram, 0x4835f8, 1)) |  | (ram, 0x4835f8, 1) | inferred |
| 25 | 0x4835f4 | (unique, 0x23700, 8) = copy((const, 0x846b21, 8)) | (unique, 0x23700, 8) | (const, 0x846b21, 8) | inferred |
| 26 | 0x4835f8 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x483600 | (ram, 0x31c210, 8)((unique, 0x100001ee, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x0, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100001ee, 8), (unique, 0x23700, 8), ... | inferred |
| 28 | 0x483600 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x32, 4) | inferred |
| 29 | 0x483600 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 30 | 0x483600 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x32, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x32, 4) | inferred |
| 31 | 0x483600 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x32, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x32, 4) | inferred |
| 32 | 0x483600 | (unique, 0x100001ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x483604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x483604 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x483604 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x483604 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x84, 8) | inferred |
| 37 | 0x483608 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x48f00, 4) | inferred |
| 38 | 0x483608 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x37, 4) | inferred |
| 39 | 0x483608 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x37, 4) | inferred |
| 40 | 0x483608 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x37, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x37, 4) | inferred |
| 41 | 0x483608 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x37, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x37, 4) | inferred |
| 42 | 0x48360c | if ((register, 0x4000, 1)) goto (ram, 0x4836d8, 1) |  | (ram, 0x4836d8, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x483610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x483610 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x483610 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 46 | 0x483610 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000176, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000176, 8), (const, 0xa4, 8) | inferred |
| 47 | 0x483614 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x483614 | if ((unique, 0x31500, 1)) goto (ram, 0x4836dc, 1) |  | (ram, 0x4836dc, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x48361c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 50 | 0x48361c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | inferred |
| 51 | 0x48361c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x44, 4) | inferred |
| 52 | 0x48361c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x44, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x44, 4) | inferred |
| 53 | 0x48361c | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x44, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x44, 4) | inferred |
| 54 | 0x483620 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x483620 | if ((unique, 0x31600, 1)) goto (ram, 0x4836dc, 1) |  | (ram, 0x4836dc, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x483628 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x483628 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x49, 4) | inferred |
| 58 | 0x483628 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | inferred |
| 59 | 0x483628 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x49, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x49, 4) | inferred |
| 60 | 0x483628 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x49, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x49, 4) | inferred |
| 61 | 0x48362c | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x48362c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4) | inferred |
| 63 | 0x48362c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4) | inferred |
| 64 | 0x48362c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4b, 4) | inferred |
| 65 | 0x48362c | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x4b, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x4b, 4) | inferred |
| 66 | 0x483630 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x483630 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4d, 4) | inferred |
| 68 | 0x483630 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4) | inferred |
| 69 | 0x483630 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4d, 4) | inferred |
| 70 | 0x483630 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x4d, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x4d, 4) | inferred |
| 71 | 0x483638 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 72 | 0x483638 | if ((unique, 0x31300, 1)) goto (ram, 0x483654, 1) |  | (ram, 0x483654, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x483640 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 74 | 0x483640 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x54, 4) | inferred |
| 75 | 0x483640 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x54, 4) | inferred |
| 76 | 0x483640 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x54, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x54, 4) | inferred |
| 77 | 0x483640 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x54, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x54, 4) | inferred |
| 78 | 0x483644 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x483644 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x56, 4) | inferred |
| 80 | 0x483644 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | inferred |
| 81 | 0x483644 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x56, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x56, 4) | inferred |
| 82 | 0x483644 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x56, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x56, 4) | inferred |
| 83 | 0x483648 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x483648 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x58, 4) | inferred |
| 85 | 0x483648 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x58, 4) | inferred |
| 86 | 0x483648 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x58, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x58, 4) | inferred |
| 87 | 0x483648 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x58, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x58, 4) | inferred |
| 88 | 0x483650 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 89 | 0x483650 | if ((unique, 0x31500, 1)) goto (ram, 0x4836dc, 1) |  | (ram, 0x4836dc, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x483654 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 91 | 0x483654 | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | inferred |
| 92 | 0x483660 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 93 | 0x483660 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x483660 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x483664 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x3dcccccd, 4) | inferred |
| 96 | 0x483668 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 97 | 0x483668 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x68, 4) | inferred |
| 98 | 0x483668 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x68, 4) | inferred |
| 99 | 0x483668 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x68, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x68, 4) | inferred |
| 100 | 0x483668 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x68, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x68, 4) | inferred |
| 101 | 0x483678 | (ram, 0x328ad0, 8)((unique, 0x100001f6, 8), (register, 0x8, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x328ad0, 8), (unique, 0x100001f6, 8), (register, 0x8, 8), (c... | inferred |
| 102 | 0x483678 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6e, 4) | inferred |
| 103 | 0x483678 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 104 | 0x483678 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x6e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x6e, 4) | inferred |
| 105 | 0x483678 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x6e, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x6e, 4) | inferred |
| 106 | 0x483678 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 107 | 0x48368c | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffd8, 4), (ram, 0xda67d4, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffd8, 4), (ram, 0xda67d4, 4) | inferred |
| 108 | 0x483690 | if ((register, 0x100, 1)) goto (ram, 0x483720, 1) |  | (ram, 0x483720, 1), (register, 0x100, 1) | inferred |
| 109 | 0x483698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x483698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 111 | 0x4836a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4836a0 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4836a0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4836a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0x28, 8) | inferred |
| 115 | 0x4836a4 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 116 | 0x4836b8 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 117 | 0x4836bc | (register, 0x5020, 8) = float_mult((ram, 0x9d8df0, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (ram, 0x9d8df0, 8), (register, 0x5020, 8) | inferred |
| 118 | 0x4836c4 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 119 | 0x4836c8 | (unique, 0x176200, 8) = float_mult((register, 0x5020, 8), (const, 0x3fd8f5c280000000, 8)) | (unique, 0x176200, 8) | (register, 0x5020, 8), (const, 0x3fd8f5c280000000, 8) | inferred |
| 120 | 0x4836c8 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 121 | 0x4836cc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 122 | 0x4836d0 | (unique, 0x100001fe, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x100001fe, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 123 | 0x4836d0 | (register, 0x5000, 4) = cast((unique, 0x100001fe, 4)) | (register, 0x5000, 4) | (unique, 0x100001fe, 4) | inferred |
| 124 | 0x4836d4 | branch((ram, 0x483718, 1)) |  | (ram, 0x483718, 1) | inferred |
| 125 | 0x4836d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 126 | 0x4836d8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x158, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x158, 4) | inferred |
| 127 | 0x4836d8 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x158, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x158, 4) | inferred |
| 128 | 0x4836d8 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4836d8 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4836d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (const, 0xa4, 8) | inferred |
| 131 | 0x4836dc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 132 | 0x4836dc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 133 | 0x4836dc | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 134 | 0x4836dc | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0... | inferred |
| 135 | 0x4836e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x4836e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 137 | 0x4836e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x4836e8 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4836e8 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4836e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x28, 8) | inferred |
| 141 | 0x4836ec | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 142 | 0x4836fc | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 143 | 0x483700 | (register, 0x5020, 8) = float_mult((ram, 0x9d8df0, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (ram, 0x9d8df0, 8), (register, 0x5020, 8) | inferred |
| 144 | 0x483704 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 145 | 0x483708 | (unique, 0x176200, 8) = float_mult((register, 0x5020, 8), (const, 0xbfe6147ae0000000, 8)) | (unique, 0x176200, 8) | (register, 0x5020, 8), (const, 0xbfe6147ae0000000, 8) | inferred |
| 146 | 0x483708 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 147 | 0x48370c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 148 | 0x483714 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x483714 | if ((unique, 0x177b00, 1)) goto (ram, 0x483718, 1) |  | (ram, 0x483718, 1), (unique, 0x177b00, 1) | inferred |
| 150 | 0x483714 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x483718 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x483718 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x483718 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 154 | 0x483718 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 155 | 0x483718 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 156 | 0x483718 | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | inferred |
| 157 | 0x48371c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 158 | 0x48371c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xca, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xca, 4) | inferred |
| 159 | 0x48371c | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0xca, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0xca, 4) | inferred |
| 160 | 0x48371c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 161 | 0x483720 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 162 | 0x483720 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 163 | 0x483720 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 164 | 0x483720 | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | inferred |
| 165 | 0x483724 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 166 | 0x483724 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4) | inferred |
| 167 | 0x483724 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | inferred |
| 168 | 0x483724 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xcd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xcd, 4) | inferred |
| 169 | 0x483724 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0xcd, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0xcd, 4) | inferred |
| 170 | 0x483728 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x483728 | if ((unique, 0x31600, 1)) goto (ram, 0x483760, 1) |  | (ram, 0x483760, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x483730 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x7, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x7, 4) | inferred |
| 173 | 0x483730 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4) | inferred |
| 174 | 0x483730 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4) | inferred |
| 175 | 0x483730 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xd4, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xd4, 4) | inferred |
| 176 | 0x483730 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0xd4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0xd4, 4) | inferred |
| 177 | 0x48373c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 178 | 0x48373c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xda, 4) | inferred |
| 179 | 0x48373c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | inferred |
| 180 | 0x48373c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xda, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xda, 4) | inferred |
| 181 | 0x48373c | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0xda, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0xda, 4) | inferred |
| 182 | 0x483740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x483740 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x483740 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x540, 8) | inferred |
| 185 | 0x48374c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x48374c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 187 | 0x483750 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x43160000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43160000, 4) | inferred |
| 188 | 0x483754 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 189 | 0x483758 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x48375c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 191 | 0x48375c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xfa, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xfa, 4) | inferred |
| 192 | 0x48375c | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0xfa, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0xfa, 4) | inferred |
| 193 | 0x48375c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 194 | 0x483760 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 195 | 0x483760 | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | inferred |
| 196 | 0x483770 | return  |  | (const, 0x0, 8) | inferred |
| 197 | 0x483770 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 198 | 0x483770 | (ram, 0xda67d4, 4) = copy((ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4835b0\n0x4835e0"]
    BB1["Block 1\n0x4835f0\n0x4835f4"]
    BB2["Block 2\n0x4835e4\n0x4835ec"]
    BB3["Block 3\n0x4835f8\n0x48360c"]
    BB4["Block 4\n0x4836d8\n0x4836d8"]
    BB5["Block 5\n0x483610\n0x483614"]
    BB6["Block 6\n0x483618\n0x483620"]
    BB7["Block 7\n0x483624\n0x483638"]
    BB8["Block 8\n0x48363c\n0x483650"]
    BB9["Block 9\n0x4836dc\n0x483714"]
    BB10["Block 10\n0x483714\n0x483714"]
    BB11["Block 11\n0x483654\n0x483690"]
    BB12["Block 12\n0x483694\n0x4836d4"]
    BB13["Block 13\n0x483718\n0x48371c"]
    BB14["Block 14\n0x483720\n0x483728"]
    BB15["Block 15\n0x48372c\n0x48375c"]
    BB16["Block 16\n0x483760\n0x483770"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4835b0 | 0x4835e0 | 0 | 2 |
| 1 | 0x4835f0 | 0x4835f4 | 1 | 1 |
| 2 | 0x4835e4 | 0x4835ec | 1 | 1 |
| 3 | 0x4835f8 | 0x48360c | 2 | 2 |
| 4 | 0x4836d8 | 0x4836d8 | 1 | 1 |
| 5 | 0x483610 | 0x483614 | 1 | 2 |
| 6 | 0x483618 | 0x483620 | 1 | 2 |
| 7 | 0x483624 | 0x483638 | 1 | 2 |
| 8 | 0x48363c | 0x483650 | 1 | 2 |
| 9 | 0x4836dc | 0x483714 | 4 | 2 |
| 10 | 0x483714 | 0x483714 | 1 | 1 |
| 11 | 0x483654 | 0x483690 | 2 | 2 |
| 12 | 0x483694 | 0x4836d4 | 1 | 1 |
| 13 | 0x483718 | 0x48371c | 3 | 1 |
| 14 | 0x483720 | 0x483728 | 2 | 2 |
| 15 | 0x48372c | 0x48375c | 1 | 1 |
| 16 | 0x483760 | 0x483770 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4835b0\n0x4835e3"]
    BB1["Block 1\n0x4835e4\n0x4835ef"]
    BB2["Block 2\n0x4835f0\n0x4835f7"]
    BB3["Block 3\n0x4835f8\n0x48360f"]
    BB4["Block 4\n0x483610\n0x483617"]
    BB5["Block 5\n0x483618\n0x483623"]
    BB6["Block 6\n0x483624\n0x48363b"]
    BB7["Block 7\n0x48363c\n0x483653"]
    BB8["Block 8\n0x483654\n0x483693"]
    BB9["Block 9\n0x483694\n0x4836d7"]
    BB10["Block 10\n0x4836d8\n0x4836db"]
    BB11["Block 11\n0x4836dc\n0x483717"]
    BB12["Block 12\n0x483718\n0x48371f"]
    BB13["Block 13\n0x483720\n0x48372b"]
    BB14["Block 14\n0x48372c\n0x48375f"]
    BB15["Block 15\n0x483760\n0x483773"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4835b0 | 0x4835e3 | 13 |
| 1 | 0x4835e4 | 0x4835ef | 3 |
| 2 | 0x4835f0 | 0x4835f7 | 2 |
| 3 | 0x4835f8 | 0x48360f | 6 |
| 4 | 0x483610 | 0x483617 | 2 |
| 5 | 0x483618 | 0x483623 | 3 |
| 6 | 0x483624 | 0x48363b | 6 |
| 7 | 0x48363c | 0x483653 | 6 |
| 8 | 0x483654 | 0x483693 | 16 |
| 9 | 0x483694 | 0x4836d7 | 17 |
| 10 | 0x4836d8 | 0x4836db | 1 |
| 11 | 0x4836dc | 0x483717 | 15 |
| 12 | 0x483718 | 0x48371f | 2 |
| 13 | 0x483720 | 0x48372b | 3 |
| 14 | 0x48372c | 0x48375f | 13 |
| 15 | 0x483760 | 0x483773 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 3 | 13 |
| 3 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSprint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328ad0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetTaskSwim_callee["GetTaskSwim"]
    Update -->|"call"| GetTaskSwim_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    Update -->|"call"| GetPadFromPlayer_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    Update -->|"call"| GetPedWalkLeftRight_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    Update -->|"call"| GetPadFromPlayer_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    Update -->|"call"| GetPedWalkUpDown_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    Update -->|"call"| GetTransformedBonePosition_callee
    None_callee[""]
    Update -->|"call"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    Update -->|"call"| GetFatAndMuscleModifier_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x4835c8` | No | Yes | Update |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4835d0` | No | Yes | FindPlayerPed |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x4835d8` | No | Yes | GetTaskSwim |
| `SetTexture` | `CWidget` | `0x31c210` | `0x483600` | No | Yes | SetTexture |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x483608` | No | Yes | IsTouchDown |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x48361c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x483628` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x48362c` | No | Yes | GetPadFromPlayer |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x483630` | No | Yes | GetPedWalkLeftRight |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x483640` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x483644` | No | Yes | GetPadFromPlayer |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x483648` | No | Yes | GetPedWalkUpDown |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x483668` | No | Yes | FindPlayerPed |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x483678` | No | Yes | GetTransformedBonePosition |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4836d0` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x483724` | No | Yes | FindPlayerPed |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x483730` | No | Yes | GetFatAndMuscleModifier |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x48373c` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff38` | — | — | INDIRECTION | No | Yes |
| `0x8ad398` | — | — | DATA | No | Yes |
| `0x92a840` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionSprint`

```mermaid
classDiagram
    class CWidgetRegionSprint {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSprint()
        CWidgetRegionSprint()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a728`
