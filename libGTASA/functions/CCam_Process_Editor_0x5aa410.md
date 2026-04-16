# Function: `Process_Editor`

> **Qualified Name:** `CCam::Process_Editor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5aa410` |
| **Signature** | `void Process_Editor(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 340 |
| **Body Range** | `0x5aa410` .. `0x5aa95f` |

## Function Metadata

**Comment:**

Camera.cpp:5248
DWARF DIE: 95c76c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_Editor(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5aa410
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_Editor(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: StoreShadowToBeRendered @ 0x330420 | CShadows
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:5248
   DWARF DIE: 95c76c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_Editor(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_Editor
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired)

{
  CVector *pCoors;
  CSimpleTransform *pCVar1;
  long lVar2;
  bool bVar3;
  CEntity *pCVar4;
  CPad *pCVar5;
  CVehicle *pCVar6;
  long lVar7;
  CPlayerPed *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  short sVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  char acStack_164 [260];
  
                    /* Unresolved local var: char[250] Str@[DW_OP_breg31(sp): +28]
                       Unresolved local var: bool ChangeHeight@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: int16 XValues@[???]
                       Unresolved local var: int16 YValues@[???]
                       Unresolved local var: CVector TargetCoors@[???] */
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  if (this->ResetStatics != false) {
    pCVar4 = this->CamTargetEntity;
    (this->Source).super_RwV3d.x = 796.0;
    (this->Source).super_RwV3d.y = -937.0;
    (this->Source).super_RwV3d.z = 40.0;
    if (pCVar4 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(pCVar4,&this->CamTargetEntity);
    }
    this->CamTargetEntity = (CEntity *)0x0;
  }
  this->ResetStatics = false;
  RwCameraSetNearClipPlane(Scene.camera,0.3);
  this->FOV = 70.0;
  pCVar5 = CPad::GetPad(1);
  sVar12 = (pCVar5->NewState).LeftStickX;
  pCVar5 = CPad::GetPad(1);
  pCVar4 = this->CamTargetEntity;
  fVar10 = this->Alpha + ((float)(int)(pCVar5->NewState).LeftStickY * 0.017453292) / 50.0;
  this->Alpha = fVar10;
  this->Beta = ((float)(int)sVar12 * 0.02617994) / 19.0 + this->Beta;
  if (pCVar4 == (CEntity *)0x0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar13 = (this->Source).super_RwV3d.x + 0.0;
    fVar14 = (this->Source).super_RwV3d.y + 0.0;
    fVar15 = (this->Source).super_RwV3d.z + 0.0;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar4->super_CPlaceable).m_pMat;
    pCVar1 = &(pCVar4->super_CPlaceable).m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    fVar13 = (pCVar1->m_translate).super_RwV3d.x;
    fVar14 = (pCVar1->m_translate).super_RwV3d.y;
    fVar15 = (pCVar1->m_translate).super_RwV3d.z;
  }
  if (fVar10 <= 1.5620697) {
    if (fVar10 < -1.5620697) {
      this->Alpha = -1.5620697;
      goto LAB_005aa5f4;
    }
  }
  else {
    this->Alpha = 1.5620697;
  }
  pCVar5 = CPad::GetPad(1);
                    /* Begin: inline int32 GetButtonSquare(CPad * this) */
  if ((pCVar5->NewState).ButtonSquare == 0) {
    pCVar5 = CPad::GetPad(1);
    Process_Editor::Speed = Process_Editor::Speed + -0.1;
    if ((pCVar5->NewState).ButtonCross == 0) {
      Process_Editor::Speed = 0.0;
    }
  }
  else {
    Process_Editor::Speed = Process_Editor::Speed + 0.1;
  }
LAB_005aa5f4:
  fVar10 = 70.0;
  if ((70.0 < Process_Editor::Speed) || (fVar10 = -70.0, Process_Editor::Speed < -70.0)) {
    Process_Editor::Speed = fVar10;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = (this->Source).super_RwV3d.y;
  fVar11 = (this->Source).super_RwV3d.z;
  pCoors = &this->Source;
  (this->Front).super_RwV3d.x = fVar13 - (this->Source).super_RwV3d.x;
  (this->Front).super_RwV3d.y = fVar14 - fVar10;
  (this->Front).super_RwV3d.z = fVar15 - fVar11;
  CVector::Normalise(&this->Front);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar14 = (this->Source).super_RwV3d.y;
  fVar10 = (this->Front).super_RwV3d.y * Process_Editor::Speed;
  fVar13 = (this->Source).super_RwV3d.z + (this->Front).super_RwV3d.z * Process_Editor::Speed;
  (this->Source).super_RwV3d.x =
       (this->Source).super_RwV3d.x + (this->Front).super_RwV3d.x * Process_Editor::Speed;
  if (fVar13 <= -450.0) {
    fVar13 = -450.0;
  }
  (this->Source).super_RwV3d.y = fVar14 + fVar10;
  (this->Source).super_RwV3d.z = fVar13;
  pCVar5 = CPad::GetPad(1);
                    /* Begin: inline bool RightShoulder2JustDown(CPad * this) */
  if (((pCVar5->NewState).RightShoulder2 != 0) && ((pCVar5->OldState).RightShoulder2 == 0)) {
    pCVar6 = FindPlayerVehicle(-1,false);
    if (pCVar6 == (CVehicle *)0x0) {
      fVar10 = (this->Source).super_RwV3d.x;
      fVar13 = (this->Source).super_RwV3d.y;
      pCVar8 = CWorld::Players[CWorld::PlayerInFocus].pPed;
      fVar14 = (this->Source).super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar9 = (pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.x = fVar10;
        (pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.y = fVar13;
        (pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.z = fVar14;
      }
      else {
        pCVar9->tx = fVar10;
        ((pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = fVar13;
        ((pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = fVar14;
      }
    }
    else {
      pCVar6 = FindPlayerVehicle(-1,false);
      (*(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                ((ulong)(uint)(this->Source).super_RwV3d.x,(ulong)(uint)(this->Source).super_RwV3d.y
                 ,(ulong)(uint)(this->Source).super_RwV3d.z,pCVar6,0);
    }
  }
  fVar10 = (pCoors->super_RwV3d).x;
  if (115.0 < fVar10 / 50.0 + 60.0) {
    do {
      fVar10 = fVar10 + -1.0;
    } while (115.0 < fVar10 / 50.0 + 60.0);
    (pCoors->super_RwV3d).x = fVar10;
  }
  if (fVar10 / 50.0 + 60.0 < 5.0) {
    do {
      fVar10 = fVar10 + 1.0;
    } while (fVar10 / 50.0 + 60.0 < 5.0);
    (pCoors->super_RwV3d).x = fVar10;
  }
  fVar10 = (this->Source).super_RwV3d.y;
  if (115.0 < fVar10 / 50.0 + 60.0) {
    do {
      fVar10 = fVar10 + -1.0;
    } while (115.0 < fVar10 / 50.0 + 60.0);
    (this->Source).super_RwV3d.y = fVar10;
  }
  if (fVar10 / 50.0 + 60.0 < 5.0) {
    do {
      fVar10 = fVar10 + 1.0;
    } while (fVar10 / 50.0 + 60.0 < 5.0);
    (this->Source).super_RwV3d.y = fVar10;
  }
  GetVectorsReadyForRW(this);
  pCVar5 = CPad::GetPad(1);
                    /* Begin: inline bool ShockButtonLJustDown(CPad * this) */
  bVar3 = false;
  if ((pCVar5->NewState).ShockButtonL != 0) {
    bVar3 = (pCVar5->OldState).ShockButtonL == 0;
  }
  if ((!bVar3) && (gbBigWhiteDebugLightSwitchedOn != false)) {
    CShadows::StoreShadowToBeRendered
              ('\x02',gpShadowExplosionTex,pCoors,12.0,0.0,0.0,-12.0,0x80,0x80,0x80,0x80,1000.0,
               false,1.0,(CRealTimeShadow *)0x0,false);
  }
  if (CHud::m_Wants_To_Draw_Hud != false) {
    sprintf(acStack_164,"CamX: %0.3f CamY: %0.3f  CamZ:  %0.3f",(double)(this->Source).super_RwV3d.x
            ,(double)(this->Source).super_RwV3d.y,(double)(this->Source).super_RwV3d.z);
    sprintf(acStack_164,"Frontx: %0.3f, Fronty: %0.3f, Frontz: %0.3f ",
            (double)(this->Front).super_RwV3d.x,(double)(this->Front).super_RwV3d.y,
            (double)(this->Front).super_RwV3d.z);
    sprintf(acStack_164,"LookAT: %0.3f, LookAT: %0.3f, LookAT: %0.3f ",
            (double)((this->Front).super_RwV3d.x + (this->Source).super_RwV3d.x),
            (double)((this->Front).super_RwV3d.y + (this->Source).super_RwV3d.y),
            (double)((this->Front).super_RwV3d.z + (this->Source).super_RwV3d.z));
  }
  if (*(long *)(lVar2 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5aa430` | **CALLOTHER** | `(unique, 0x100000b2, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5aa434` | **INT_ADD** | `(unique, 0x10000c04, 8)` | `(unique, 0x100000b2, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5aa434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5aa434` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c04, 8)` | Type cast without changing bit representation |
| 4 | `0x5aa444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5aa444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5aa448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5aa448` | **CBRANCH** | `` | `(ram, 0x5aa47c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5aa450` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5aa450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5aa454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x44470000, 4)` | Store value to memory address |
| 11 | `0x5aa454` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5aa454` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5aa454` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5aa454` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5aa454` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5aa454` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5aa454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5aa454` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5aa454` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5aa464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5aa468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8), (const, 0xc46a4000, 4)` | Store value to memory address |
| 22 | `0x5aa468` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5aa468` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5aa468` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5aa468` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5aa468` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5aa468` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5aa468` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5aa468` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5aa468` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x10000bbc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5aa468` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5aa468` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5aa468` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(unique, 0x10000bd4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5aa468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8), (const, 0x42200000, 4)` | Store value to memory address |
| 35 | `0x5aa46c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x5aa46c` | **CBRANCH** | `` | `(ram, 0x5aa478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5aa474` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x5aa474` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5aa474` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5aa474` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5aa474` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5aa474` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5aa474` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5aa478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x5aa478` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5aa478` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5aa478` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5aa478` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5aa478` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5aa478` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5aa478` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5aa478` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5aa478` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5aa478` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5aa478` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5aa478` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5aa47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x5aa47c` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5aa47c` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5aa47c` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5aa47c` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5aa47c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5aa47c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5aa47c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5aa47c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5aa47c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5aa47c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5aa47c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5aa47c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5aa47c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5aa494` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 72 | `0x5aa494` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5aa494` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5aa494` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5aa494` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5aa494` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5aa494` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5aa4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 79 | `0x5aa4a0` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5aa4a0` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5aa4a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5aa4a0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5aa4a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5aa4a0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5aa4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5aa4a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 87 | `0x5aa4a4` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5aa4a4` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5aa4a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5aa4a4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5aa4a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5aa4a4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5aa4a8` | **LOAD** | `(register, 0x5100, 2)` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8)` | Load value from memory address |
| 94 | `0x5aa4a8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5aa4a8` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5aa4b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 97 | `0x5aa4b0` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5aa4b0` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5aa4b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5aa4b0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5aa4b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5aa4b0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5aa4b8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x5aa4b8` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5aa4b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5aa4c8` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5100, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x5aa4d0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 108 | `0x5aa4d4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 109 | `0x5aa4dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3cd67750, 4)` | Floating-point multiplication |
| 110 | `0x5aa4e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 111 | `0x5aa4e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x5aa4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5aa4ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 114 | `0x5aa4f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x41980000, 4)` | Floating-point division |
| 115 | `0x5aa4f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x5aa4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5aa4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x5aa4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5aa4fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 120 | `0x5aa500` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 121 | `0x5aa504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 122 | `0x5aa508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 123 | `0x5aa508` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5aa508` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5aa508` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5aa508` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5aa508` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5aa508` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5aa508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5aa50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 131 | `0x5aa50c` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5aa50c` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5aa50c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5aa50c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5aa50c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5aa50c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5aa50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5aa510` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x5aa510` | **CBRANCH** | `` | `(ram, 0x5aa534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5aa514` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x5aa514` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5aa514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5aa518` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5aa518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5aa51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5aa520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x5aa524` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5aa524` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000be4, 8), (unique, 0x10000bec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5aa524` | **COPY** | `(unique, 0x10000be4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x5aa524` | **COPY** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000c0c, 8)` | Direct copy/assignment of a value |
| 151 | `0x5aa524` | **CAST** | `(unique, 0x10000c0c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x5aa528` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000954, 8)` | Load value from memory address |
| 153 | `0x5aa528` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 154 | `0x5aa528` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5aa528` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5aa528` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5aa528` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000287, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5aa528` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5aa528` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x100008c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5aa52c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x5aa52c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5aa52c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5aa52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5aa530` | **BRANCH** | `` | `(ram, 0x5aa550, 1)` | Unconditional jump to target address |
| 165 | `0x5aa534` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c8, 8)` | Load value from memory address |
| 166 | `0x5aa534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5aa534` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5aa534` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5aa538` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x5aa538` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5aa538` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5aa538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5aa53c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x5aa53c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5aa53c` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5aa53c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5aa544` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 178 | `0x5aa548` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 179 | `0x5aa54c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 180 | `0x5aa550` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5aa550` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5aa550` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5aa55c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fc7f1e6, 4)` | Floating-point less-than-or-equal |
| 184 | `0x5aa55c` | **CBRANCH** | `` | `(ram, 0x5aa570, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5aa568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc7f1e6, 4)` | Store value to memory address |
| 186 | `0x5aa568` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5aa568` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5aa568` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5aa568` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5aa568` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5aa568` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5aa568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5aa56c` | **BRANCH** | `` | `(ram, 0x5aa598, 1)` | Unconditional jump to target address |
| 194 | `0x5aa578` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbfc7f1e6, 4)` | Floating-point less-than |
| 195 | `0x5aa57c` | **CBRANCH** | `` | `(ram, 0x5aa598, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5aa588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc7f1e6, 4)` | Store value to memory address |
| 197 | `0x5aa588` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5aa588` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5aa588` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5aa588` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5aa588` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5aa588` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5aa588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5aa594` | **BRANCH** | `` | `(ram, 0x5aa5f4, 1)` | Unconditional jump to target address |
| 205 | `0x5aa598` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5aa598` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5aa598` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5aa598` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5aa598` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5aa598` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5aa59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 212 | `0x5aa59c` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5aa59c` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5aa59c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5aa59c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5aa59c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5aa59c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5aa5a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x5aa5a0` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5aa5a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000337, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5aa5a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 222 | `0x5aa5a4` | **CBRANCH** | `` | `(ram, 0x5aa5c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x5aa5b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb880, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 224 | `0x5aa5bc` | **BRANCH** | `` | `(ram, 0x5aa5ec, 1)` | Unconditional jump to target address |
| 225 | `0x5aa5c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 226 | `0x5aa5c4` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5aa5c4` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5aa5c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5aa5c4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5aa5c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5aa5c4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5aa5d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 233 | `0x5aa5d0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5aa5d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000034f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5aa5dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 236 | `0x5aa5e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb880, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 237 | `0x5aa5e8` | **CBRANCH** | `` | `(ram, 0x5aa5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5aa5e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x5aa5f4` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (register, 0x5000, 4), (register, 0x5000, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5aa5f4` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5aa5f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5aa5f4` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5aa5f4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5aa5f4` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5aa5f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 246 | `0x5aa600` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x428c0000, 4), (ram, 0xcbb880, 4)` | Floating-point less-than |
| 247 | `0x5aa600` | **CBRANCH** | `` | `(ram, 0x5aa614, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 248 | `0x5aa608` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc28c0000, 4)` | Direct copy/assignment of a value |
| 249 | `0x5aa60c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcbb880, 4), (const, 0xc28c0000, 4)` | Floating-point less-than |
| 250 | `0x5aa610` | **CBRANCH** | `` | `(ram, 0x5aa61c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5aa610` | **COPY** | `(unique, 0x10000bfc, 4)` | `(ram, 0xcbb880, 4)` | Direct copy/assignment of a value |
| 252 | `0x5aa614` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5aa618` | **COPY** | `(unique, 0x10000c00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 254 | `0x5aa61c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d0, 8)` | Load value from memory address |
| 255 | `0x5aa61c` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(unique, 0x10000bfc, 4), (unique, 0x10000c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5aa61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5aa61c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5aa61c` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5aa620` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x5aa620` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5aa620` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5aa620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000387, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5aa624` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x5aa624` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5aa624` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5aa624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5aa628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5aa62c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 269 | `0x5aa630` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 270 | `0x5aa634` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 271 | `0x5aa638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5aa63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 273 | `0x5aa63c` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5aa63c` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5aa63c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5aa63c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5aa63c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5aa63c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5aa63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5aa63c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5aa63c` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5aa640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 283 | `0x5aa640` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5aa640` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5aa640` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5aa640` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5aa640` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5aa640` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5aa640` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5aa640` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5aa640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5aa644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 293 | `0x5aa644` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5aa644` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5aa644` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5aa644` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5aa644` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5aa644` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5aa644` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5aa644` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5aa644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5aa648` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 303 | `0x5aa648` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5aa648` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5aa648` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5aa648` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5aa648` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5aa648` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5aa650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e0, 8)` | Load value from memory address |
| 310 | `0x5aa650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5aa650` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5aa650` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5aa654` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e8, 8)` | Load value from memory address |
| 314 | `0x5aa654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5aa654` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5aa654` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5aa65c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x5aa65c` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5aa65c` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5aa65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5aa660` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x5aa660` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5aa660` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5aa660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5aa664` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x5aa664` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5aa664` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5aa664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5aa668` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcbb880, 4)` | Floating-point multiplication |
| 330 | `0x5aa668` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x5aa66c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x5aa66c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5aa66c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5aa66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5aa674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0xcbb880, 4)` | Floating-point multiplication |
| 336 | `0x5aa674` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 337 | `0x5aa678` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0xc3e10000, 4)` | Direct copy/assignment of a value |
| 338 | `0x5aa67c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcbb880, 4)` | Floating-point multiplication |
| 339 | `0x5aa67c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x5aa680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 341 | `0x5aa680` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5aa680` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5aa680` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5aa680` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5aa680` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5aa680` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5aa680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5aa680` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5aa680` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5aa688` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xc3e10000, 4)` | Floating-point less-than-or-equal |
| 351 | `0x5aa688` | **CBRANCH** | `` | `(ram, 0x5aa68c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5aa688` | **COPY** | `(unique, 0x10000bf4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 353 | `0x5aa688` | **COPY** | `(unique, 0x10000bf8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 354 | `0x5aa68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 355 | `0x5aa68c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000bf4, 4), (unique, 0x10000bf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5aa68c` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5aa68c` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5aa68c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5aa68c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5aa68c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5aa68c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5aa68c` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5aa68c` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5aa68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000517, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5aa690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 366 | `0x5aa690` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5aa690` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5aa690` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5aa690` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5aa690` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5aa690` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5aa690` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5aa690` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5aa690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5aa694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 376 | `0x5aa694` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5aa694` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5aa694` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5aa694` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5aa694` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5aa694` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5aa698` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 383 | `0x5aa698` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5aa698` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000557, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5aa69c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 386 | `0x5aa69c` | **CBRANCH** | `` | `(ram, 0x5aa738, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 387 | `0x5aa6a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 388 | `0x5aa6a0` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5aa6a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000056f, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5aa6a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 391 | `0x5aa6a4` | **CBRANCH** | `` | `(ram, 0x5aa738, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 392 | `0x5aa6b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 393 | `0x5aa6b0` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5aa6b0` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5aa6b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5aa6b0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5aa6b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5aa6b0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5aa6b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 400 | `0x5aa6b4` | **CBRANCH** | `` | `(ram, 0x5aa6e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5aa6c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 402 | `0x5aa6c0` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5aa6c0` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5aa6c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5aa6c0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5aa6c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5aa6c0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5aa6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b94, 8)` | Load value from memory address |
| 409 | `0x5aa6c4` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5aa6c4` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5aa6c4` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x100008f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5aa6c4` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0x1000095c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5aa6c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000900, 8)` | Load value from memory address |
| 414 | `0x5aa6c8` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000c14, 4)` | Zero-extend integer to a larger bit-width |
| 415 | `0x5aa6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5aa6c8` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5aa6c8` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5aa6c8` | **CAST** | `(unique, 0x10000c14, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 419 | `0x5aa6cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x5aa6cc` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10000c18, 4)` | Zero-extend integer to a larger bit-width |
| 421 | `0x5aa6cc` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5aa6cc` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5aa6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5aa6cc` | **CAST** | `(unique, 0x10000c18, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 425 | `0x5aa6d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 426 | `0x5aa6d0` | **INT_ZEXT** | `(register, 0x5040, 8)` | `(unique, 0x10000c1c, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x5aa6d0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5aa6d0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5aa6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5aa6d0` | **CAST** | `(unique, 0x10000c1c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 431 | `0x5aa6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x5aa6d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x5aa6dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 434 | `0x5aa6dc` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5aa6dc` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5aa6dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5aa6dc` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5aa6dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5aa6dc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5aa6e0` | **BRANCH** | `` | `(ram, 0x5aa738, 1)` | Unconditional jump to target address |
| 441 | `0x5aa6f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 442 | `0x5aa700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000908, 8)` | Load value from memory address |
| 443 | `0x5aa700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5aa700` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5aa700` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5aa704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x5aa704` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5aa704` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x100005ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5aa704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5aa708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000910, 8)` | Load value from memory address |
| 451 | `0x5aa708` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5aa708` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000187, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x5aa708` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5aa70c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x5aa70c` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5aa70c` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x1000062f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5aa70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5aa710` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x5aa710` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5aa710` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x10000964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5aa710` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x10000974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5aa710` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5aa710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000994, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5aa714` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 465 | `0x5aa714` | **CBRANCH** | `` | `(ram, 0x5aa730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5aa718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 467 | `0x5aa718` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5aa718` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5aa718` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5aa718` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5aa718` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5aa718` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5aa718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5aa71c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x5aa71c` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5aa71c` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5aa71c` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5aa71c` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x100009d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5aa71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5aa720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 481 | `0x5aa720` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5aa720` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5aa720` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5aa720` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5aa720` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5aa720` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5aa720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5aa724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x5aa724` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5aa724` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000a04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5aa724` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5aa724` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5aa724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a34, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5aa728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 495 | `0x5aa728` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5aa728` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5aa728` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5aa728` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5aa728` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5aa728` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5aa728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5aa72c` | **BRANCH** | `` | `(ram, 0x5aa738, 1)` | Unconditional jump to target address |
| 503 | `0x5aa730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 504 | `0x5aa730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 505 | `0x5aa730` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5aa730` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5aa730` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5aa730` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5aa730` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5aa730` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5aa730` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5aa730` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5aa730` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5aa730` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5aa730` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5aa730` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000aac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5aa730` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000abc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000acc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000ae4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000af4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5aa730` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000b04, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000a64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5aa730` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x10000b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5aa734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 534 | `0x5aa734` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5aa734` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5aa734` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5aa734` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5aa734` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5aa734` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5aa734` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5aa734` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5aa734` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5aa734` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5aa734` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000b4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5aa734` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5aa734` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5aa734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5aa738` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000918, 8)` | Load value from memory address |
| 549 | `0x5aa738` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4), (ram, 0xcbb880, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5aa738` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5aa738` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5aa738` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5aa738` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5aa738` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5aa738` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x5aa738` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5aa74c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 558 | `0x5aa750` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 559 | `0x5aa758` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42e60000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 560 | `0x5aa758` | **CBRANCH** | `` | `(ram, 0x5aa778, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x5aa760` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 562 | `0x5aa760` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5aa764` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 564 | `0x5aa768` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 565 | `0x5aa770` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42e60000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 566 | `0x5aa770` | **CBRANCH** | `` | `(ram, 0x5aa760, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 567 | `0x5aa774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000920, 8), (register, 0x5060, 4)` | Store value to memory address |
| 568 | `0x5aa774` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5aa774` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5aa774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5aa774` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5aa774` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5aa774` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5aa774` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5aa774` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5aa778` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 577 | `0x5aa778` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5aa778` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5aa778` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5aa778` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5aa778` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5aa778` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5aa778` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5aa77c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 585 | `0x5aa784` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 586 | `0x5aa788` | **CBRANCH** | `` | `(ram, 0x5aa7a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 587 | `0x5aa790` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 588 | `0x5aa790` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5aa794` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 590 | `0x5aa798` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 591 | `0x5aa79c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 592 | `0x5aa7a0` | **CBRANCH** | `` | `(ram, 0x5aa790, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 593 | `0x5aa7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000928, 8), (register, 0x5060, 4)` | Store value to memory address |
| 594 | `0x5aa7a4` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5aa7a4` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5aa7a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5aa7a4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5aa7a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5aa7a4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5aa7a4` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5aa7a4` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5aa7a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x5aa7a8` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5aa7a8` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5aa7a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5aa7a8` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5aa7a8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5aa7a8` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5aa7a8` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5aa7a8` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5aa7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x5aa7ac` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 613 | `0x5aa7b0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 614 | `0x5aa7b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42e60000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 615 | `0x5aa7b8` | **CBRANCH** | `` | `(ram, 0x5aa7d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 616 | `0x5aa7c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 617 | `0x5aa7c0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5aa7c4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 619 | `0x5aa7c8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 620 | `0x5aa7d0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42e60000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 621 | `0x5aa7d0` | **CBRANCH** | `` | `(ram, 0x5aa7c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 622 | `0x5aa7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 623 | `0x5aa7d4` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5aa7d4` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5aa7d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5aa7d4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5aa7d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5aa7d4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5aa7d4` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5aa7d4` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5aa7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5aa7d8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 633 | `0x5aa7d8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5aa7d8` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5aa7d8` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5aa7d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5aa7d8` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5aa7d8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x5aa7d8` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5aa7dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 641 | `0x5aa7e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 642 | `0x5aa7e4` | **CBRANCH** | `` | `(ram, 0x5aa804, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 643 | `0x5aa7ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 644 | `0x5aa7ec` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5aa7f0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 646 | `0x5aa7f4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 647 | `0x5aa7f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 648 | `0x5aa7fc` | **CBRANCH** | `` | `(ram, 0x5aa7ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 649 | `0x5aa800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 650 | `0x5aa800` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5aa800` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5aa800` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5aa800` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5aa800` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5aa800` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5aa800` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5aa800` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5aa800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5aa804` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5aa804` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5aa804` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5aa804` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5aa804` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5aa804` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5aa808` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 666 | `0x5aa808` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5aa808` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5aa808` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5aa808` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5aa808` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5aa808` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5aa810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 673 | `0x5aa810` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5aa810` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5aa810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5aa810` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5aa810` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5aa810` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5aa814` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 680 | `0x5aa814` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5aa814` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5aa818` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 683 | `0x5aa818` | **CBRANCH** | `` | `(ram, 0x5aa828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 684 | `0x5aa818` | **COPY** | `(unique, 0x1000016b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 685 | `0x5aa81c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 686 | `0x5aa81c` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5aa81c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ff, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5aa820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 689 | `0x5aa828` | **CBRANCH** | `` | `(ram, 0x5aa88c, 1), (unique, 0x1000016e, 1)` | Conditional branch based on boolean condition |
| 690 | `0x5aa828` | **BOOL_NEGATE** | `(unique, 0x1000016e, 1)` | `(register, 0x4040, 1)` | Boolean NOT (logical negation) |
| 691 | `0x5aa828` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000016b, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5aa838` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc24aa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 693 | `0x5aa838` | **CBRANCH** | `` | `(ram, 0x5aa88c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 694 | `0x5aa888` | **CALL** | `` | `(ram, 0x330420, 8), (const, 0x2, 1), (ram, 0xdeb1e8, 8), (unique, 0x2...` | Direct function call |
| 695 | `0x5aa888` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5aa888` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5aa888` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5aa888` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5aa888` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5aa888` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5aa88c` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5aa88c` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5aa88c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5aa88c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5aa88c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5aa88c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5aa898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20d8c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 708 | `0x5aa898` | **CBRANCH** | `` | `(ram, 0x5aa92c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 709 | `0x5aa89c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000930, 8)` | Load value from memory address |
| 710 | `0x5aa89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5aa89c` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5aa89c` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x5aa8a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 714 | `0x5aa8a0` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5aa8a0` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x5aa8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000737, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x5aa8a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 718 | `0x5aa8a4` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x5aa8a4` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x5aa8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5aa8ac` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 722 | `0x5aa8b0` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 723 | `0x5aa8b4` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 724 | `0x5aa8bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x5aa8c0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000016f, 8), (r...` | Direct function call |
| 726 | `0x5aa8c0` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5aa8c0` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5aa8c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5aa8c0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5aa8c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5aa8c0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5aa8c0` | **COPY** | `(unique, 0x1000016f, 8)` | `(const, 0x84f494, 8)` | Direct copy/assignment of a value |
| 733 | `0x5aa8c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000938, 8)` | Load value from memory address |
| 734 | `0x5aa8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5aa8c4` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5aa8c4` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5aa8c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x5aa8c8` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5aa8c8` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5aa8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5aa8cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 742 | `0x5aa8cc` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x5aa8cc` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5aa8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5aa8d4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 746 | `0x5aa8d8` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 747 | `0x5aa8dc` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 748 | `0x5aa8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5aa8e8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000177, 8), (r...` | Direct function call |
| 750 | `0x5aa8e8` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5aa8e8` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5aa8e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5aa8e8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5aa8e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5aa8e8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5aa8e8` | **COPY** | `(unique, 0x10000177, 8)` | `(const, 0x84f4ba, 8)` | Direct copy/assignment of a value |
| 757 | `0x5aa8ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000940, 8)` | Load value from memory address |
| 758 | `0x5aa8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5aa8ec` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5aa8ec` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x100007ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x5aa8f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000948, 8)` | Load value from memory address |
| 762 | `0x5aa8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x5aa8f0` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x5aa8f0` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5aa8f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 766 | `0x5aa8f4` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5aa8f4` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x10000807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x5aa8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000817, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x5aa8f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x5aa8f8` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x5aa8f8` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x1000082f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x5aa8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x5aa8fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 774 | `0x5aa8fc` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x5aa8fc` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x10000857, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x5aa8fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000867, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x5aa900` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 778 | `0x5aa900` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x5aa900` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5aa900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5aa904` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 782 | `0x5aa908` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 783 | `0x5aa910` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 784 | `0x5aa914` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 785 | `0x5aa918` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 786 | `0x5aa91c` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 787 | `0x5aa924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5aa928` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000017f, 8), (r...` | Direct function call |
| 789 | `0x5aa928` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5aa928` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5aa928` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5aa928` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5aa928` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5aa928` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5aa928` | **COPY** | `(unique, 0x1000017f, 8)` | `(const, 0x84f4e7, 8)` | Direct copy/assignment of a value |
| 796 | `0x5aa92c` | **INT_ADD** | `(unique, 0x10000c20, 8)` | `(unique, 0x100000b2, 8), (const, 0x28, 8)` | Integer addition |
| 797 | `0x5aa92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 798 | `0x5aa92c` | **MULTIEQUAL** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (ram, 0xcbb880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5aa92c` | **MULTIEQUAL** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5aa92c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5aa92c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5aa92c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5aa92c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5aa92c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c20, 8)` | Type cast without changing bit representation |
| 805 | `0x5aa934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 806 | `0x5aa938` | **CBRANCH** | `` | `(ram, 0x5aa95c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 807 | `0x5aa958` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 808 | `0x5aa958` | **COPY** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4)` | Direct copy/assignment of a value |
| 809 | `0x5aa958` | **COPY** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1)` | Direct copy/assignment of a value |
| 810 | `0x5aa958` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 811 | `0x5aa958` | **COPY** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1)` | Direct copy/assignment of a value |
| 812 | `0x5aa958` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 813 | `0x5aa958` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 814 | `0x5aa95c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 815 | `0x5aa95c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 816 | `0x5aa95c` | **INDIRECT** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5aa95c` | **COPY** | `(ram, 0xcbb880, 4)` | `(ram, 0xcbb880, 4)` | Direct copy/assignment of a value |
| 818 | `0x5aa95c` | **INDIRECT** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5aa95c` | **COPY** | `(ram, 0xcc24aa, 1)` | `(ram, 0xcc24aa, 1)` | Direct copy/assignment of a value |
| 820 | `0x5aa95c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5aa95c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 822 | `0x5aa95c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5aa95c` | **COPY** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1)` | Direct copy/assignment of a value |
| 824 | `0x5aa95c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5aa95c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 826 | `0x5aa95c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5aa95c` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5160, 4) | ? | — | 411 | 3924 | 3513 |
| fVar15 | (register, 0x5160, 4) | ? | — | 263 | 3924 | 3661 |
| fVar15 | (register, 0x5160, 4) | ? | — | 1350 | 3924 | 2574 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 1202 | 1226 | 24 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 457 | 478 | 21 |
| fVar14 | (register, 0x5140, 4) | ? | — | 406 | 3920 | 3514 |
| fVar14 | (register, 0x5140, 4) | ? | — | 257 | 3920 | 3663 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1345 | 3920 | 2575 |
| fVar13 | (unique, 0x48f00, 4) | ? | — | 1194 | 1224 | 30 |
| fVar13 | (unique, 0x10000bf4, 4) | ? | — | 4023 | 5227 | 1204 |
| fVar13 | (unique, 0x10000bf8, 4) | ? | — | 4023 | 5228 | 1205 |
| fVar13 | (register, 0x5000, 4) | ? | — | 505 | 4023 | 3518 |
| fVar13 | (register, 0x5020, 4) | ? | — | 486 | 5227 | 4741 |
| fVar13 | (register, 0x5120, 4) | ? | — | 401 | 3916 | 3515 |
| fVar13 | (register, 0x5120, 4) | ? | — | 251 | 3916 | 3665 |
| fVar13 | (register, 0x5120, 4) | ? | — | 1340 | 3916 | 2576 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1200 | 5199 | 3999 |
| lVar7 | (register, 0x4040, 8) | ? | — | 38 | 1119 | 1081 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 522 | 523 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 529 | 5016 | 4487 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 104 | 4901 | 4797 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 113 | 4902 | 4789 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 300 | 4942 | 4642 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1229 | 4945 | 3716 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 507 | 5013 | 4506 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 840 | 5063 | 4223 |
| sVar12 | (register, 0x5100, 2) | ? | — | 106 | 135 | 29 |
| fVar11 | (register, 0x5040, 4) | ? | — | 389 | 411 | 22 |
| fVar10 | (unique, 0x48f00, 4) | ? | — | 1191 | 1222 | 31 |
| fVar10 | (unique, 0x176400, 4) | ? | — | 477 | 478 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 209 | 3950 | 3741 |
| fVar10 | (register, 0x5020, 4) | ? | — | 3980 | 5230 | 1250 |
| fVar10 | (register, 0x5020, 4) | ? | — | 331 | 3980 | 3649 |
| fVar10 | (register, 0x5020, 4) | ? | — | 354 | 3980 | 3626 |
| fVar10 | (register, 0x5020, 4) | ? | — | 383 | 406 | 23 |
| fVar10 | (register, 0x5060, 4) | ? | — | 608 | 3072 | 2464 |
| fVar10 | (register, 0x5060, 4) | ? | — | 675 | 3070 | 2395 |
| fVar10 | (register, 0x5060, 4) | ? | — | 675 | 3070 | 2395 |
| fVar10 | (register, 0x5060, 4) | ? | — | 641 | 3071 | 2430 |
| fVar10 | (register, 0x5060, 4) | ? | — | 559 | 3072 | 2513 |
| fVar10 | (register, 0x5060, 4) | ? | — | 608 | 3072 | 2464 |
| fVar10 | (register, 0x5060, 4) | ? | — | 742 | 3068 | 2326 |
| fVar10 | (register, 0x5060, 4) | ? | — | 804 | 3066 | 2262 |
| fVar10 | (register, 0x5060, 4) | ? | — | 804 | 3066 | 2262 |
| fVar10 | (register, 0x5060, 4) | ? | — | 775 | 3067 | 2292 |
| fVar10 | (register, 0x5060, 4) | ? | — | 707 | 3068 | 2361 |
| fVar10 | (register, 0x5060, 4) | ? | — | 742 | 3068 | 2326 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 221 | 4916 | 4695 |
| pCVar9 | (register, 0x4060, 8) | ? | — | 1205 | 5153 | 3948 |
| pCoors | (unique, 0x23700, 8) | ? | — | 928 | 5044 | 4116 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 56 | 77 | 21 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 198 | 4913 | 4715 |
| bVar3 | (unique, 0x1000016b, 1) | ? | — | 4882 | 4884 | 2 |
| bVar3 | (register, 0x108, 1) | ? | — | 854 | 4882 | 4028 |
| bVar3 | (register, 0x4040, 1) | ? | — | 4881 | 4882 | 1 |
| lVar2 | (unique, 0x100000b2, 8) | ? | — | 37 | 1397 | 1360 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1517 | 4923 | 3406 |
| pCVar1 | (unique, 0x10000be4, 8) | ? | — | 1517 | 5225 | 3708 |
| pCVar1 | (unique, 0x10000bec, 8) | ? | — | 1517 | 5226 | 3709 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | — | — | — |
| SpeedVar | (register, 0x5020, 4) | ? | — | — | — | — |
| TargetOrientation | (register, 0x5000, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 837 | 5221 | 4384 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ThisCamsTarget | CVector * | 1 |
| SpeedVar | float | 1 |
| TargetOrientation | float | 1 |
| this | CCam * | 1 |
| SpeedVarDesired | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5160, 4) | 0x5aa550 | FLOAT_SUB@0x5aa634 |
| fVar14 | (register, 0x5140, 4) | 0x5aa550 | FLOAT_SUB@0x5aa630 |
| fVar13 | (register, 0x5000, 4) | 0x5aa68c | STORE@0x5aa690 |
| fVar13 | (register, 0x5120, 4) | 0x5aa550 | FLOAT_SUB@0x5aa62c |
| fVar10 | (register, 0x5020, 4) | 0x5aa614 | COPY@0x5aa618 |
| fVar10 | (register, 0x5060, 4) | 0x5aa760 | FLOAT_ADD@0x5aa760 |
| fVar10 | (register, 0x5060, 4) | 0x5aa790 | FLOAT_ADD@0x5aa790 |
| fVar10 | (register, 0x5060, 4) | 0x5aa778 | FLOAT_DIV@0x5aa778, MULTIEQUAL@0x5aa790 |
| fVar10 | (register, 0x5060, 4) | 0x5aa7c0 | FLOAT_ADD@0x5aa7c0 |
| fVar10 | (register, 0x5060, 4) | 0x5aa7ec | FLOAT_ADD@0x5aa7ec |
| fVar10 | (register, 0x5060, 4) | 0x5aa7d8 | FLOAT_DIV@0x5aa7d8, MULTIEQUAL@0x5aa7ec |
| bVar3 | (register, 0x4040, 1) | 0x5aa828 | BOOL_NEGATE@0x5aa828 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5aa524 | PTRSUB@0x5aa528, PTRSUB@0x5aa528, PTRSUB@0x5aa52c |

### SSA Def-Use Graph

Nodes: 64 | Edges: 216

## Decompiler AST

Nodes: 1708 | Edges: 1707

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5aa410 | — |
| block_1 | BlockNode | B1 | 0x5aa44c | — |
| block_2 | BlockNode | B2 | 0x5aa470 | — |
| block_3 | BlockNode | B3 | 0x5aa478 | — |
| block_4 | BlockNode | B4 | 0x5aa47c | — |
| block_5 | BlockNode | B5 | 0x5aa534 | — |
| block_6 | BlockNode | B6 | 0x5aa514 | — |
| block_7 | BlockNode | B7 | 0x5aa524 | — |
| block_8 | BlockNode | B8 | 0x5aa524 | — |
| block_9 | BlockNode | B9 | 0x5aa550 | — |
| block_10 | BlockNode | B10 | 0x5aa570 | — |
| block_11 | BlockNode | B11 | 0x5aa580 | — |
| block_12 | BlockNode | B12 | 0x5aa560 | — |
| block_13 | BlockNode | B13 | 0x5aa598 | — |
| block_14 | BlockNode | B14 | 0x5aa5c0 | — |
| block_15 | BlockNode | B15 | 0x5aa5e8 | — |
| block_16 | BlockNode | B16 | 0x5aa5a8 | — |
| block_17 | BlockNode | B17 | 0x5aa5f4 | — |
| block_18 | BlockNode | B18 | 0x5aa604 | — |
| block_19 | BlockNode | B19 | 0x5aa614 | — |
| block_20 | BlockNode | B20 | 0x5aa61c | — |
| block_21 | BlockNode | B21 | 0x5aa688 | — |
| block_22 | BlockNode | B22 | 0x5aa68c | — |
| block_23 | BlockNode | B23 | 0x5aa6a0 | — |
| block_24 | BlockNode | B24 | 0x5aa6a8 | — |
| block_25 | BlockNode | B25 | 0x5aa6e4 | — |
| block_26 | BlockNode | B26 | 0x5aa730 | — |
| block_27 | BlockNode | B27 | 0x5aa718 | — |
| block_28 | BlockNode | B28 | 0x5aa6b8 | — |
| block_29 | BlockNode | B29 | 0x5aa738 | — |
| block_30 | BlockNode | B30 | 0x5aa760 | — |
| block_31 | BlockNode | B31 | 0x5aa774 | — |
| block_32 | BlockNode | B32 | 0x5aa778 | — |
| block_33 | BlockNode | B33 | 0x5aa790 | — |
| block_34 | BlockNode | B34 | 0x5aa7a4 | — |
| block_35 | BlockNode | B35 | 0x5aa7a8 | — |
| block_36 | BlockNode | B36 | 0x5aa7c0 | — |
| block_37 | BlockNode | B37 | 0x5aa7d4 | — |
| block_38 | BlockNode | B38 | 0x5aa7d8 | — |
| block_39 | BlockNode | B39 | 0x5aa7ec | — |
| block_40 | BlockNode | B40 | 0x5aa800 | — |
| block_41 | BlockNode | B41 | 0x5aa804 | — |
| block_42 | BlockNode | B42 | 0x5aa81c | — |
| block_43 | BlockNode | B43 | 0x5aa828 | — |
| block_44 | BlockNode | B44 | 0x5aa82c | — |
| block_45 | BlockNode | B45 | 0x5aa83c | — |
| block_46 | BlockNode | B46 | 0x5aa88c | — |
| block_47 | BlockNode | B47 | 0x5aa89c | — |
| block_48 | BlockNode | B48 | 0x5aa92c | — |
| block_49 | BlockNode | B49 | 0x5aa95c | — |
| block_50 | BlockNode | B50 | 0x5aa93c | — |
| stmt_0 | StmtNode | call | 0x5aa430 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b2, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5aa434 | 1 |
| expr_3 | ExprNode | (unique, 0x10000c04, 8) (unique, 0x100000b2, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5aa434 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5aa434 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c04, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5aa444 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5aa444 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5aa448 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5aa448 | 7 |
| expr_15 | ExprNode | None (ram, 0x5aa47c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5aa450 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5aa450 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5aa454 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x44470000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5aa454 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5aa454 | 12 |
| expr_25 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5aa454 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5aa454 | 14 |
| expr_29 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5aa454 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5aa454 | 16 |
| expr_33 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5aa454 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5aa454 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5aa454 | 19 |
| expr_39 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5aa464 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5aa468 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bc4, 8), (const, 0xc46a4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5aa468 | 22 |
| expr_45 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5aa468 | 23 |
| expr_47 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5aa468 | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5aa468 | 25 |
| expr_51 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5aa468 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5aa468 | 27 |
| expr_55 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5aa468 | 28 |
| expr_57 | ExprNode | (unique, 0x10000bb4, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5aa468 | 29 |
| expr_59 | ExprNode | (unique, 0x10000bbc, 8) (unique, 0x10000bb4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5aa468 | 30 |
| expr_61 | ExprNode | (unique, 0x10000bc4, 8) (unique, 0x10000bbc, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5aa468 | 31 |
| expr_63 | ExprNode | (unique, 0x10000bcc, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5aa468 | 32 |
| expr_65 | ExprNode | (unique, 0x10000bd4, 8) (unique, 0x10000bcc, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5aa468 | 33 |
| expr_67 | ExprNode | (unique, 0x10000bdc, 8) (unique, 0x10000bd4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5aa468 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bdc, 8), (const, 0x42200000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5aa46c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5aa46c | 36 |
| expr_73 | ExprNode | None (ram, 0x5aa478, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x5aa474 | 37 |
| expr_75 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5aa474 | 38 |
| expr_77 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5aa474 | 39 |
| expr_79 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5aa474 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5aa474 | 41 |
| expr_83 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5aa474 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5aa474 | 43 |
| expr_87 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | store | 0x5aa478 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5aa478 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5aa478 | 46 |
| expr_93 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (ram, 0xcbb880, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5aa478 | 47 |
| expr_95 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5aa478 | 48 |
| expr_97 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5aa478 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5aa478 | 50 |
| expr_101 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5aa478 | 51 |
| expr_103 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5aa478 | 52 |
| expr_105 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5aa478 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5aa478 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5aa478 | 55 |
| expr_111 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5aa478 | 56 |
| expr_113 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5aa47c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5aa47c | 58 |
| expr_117 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x54, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5aa47c | 59 |
| expr_119 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (ram, 0xcbb880, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5aa47c | 60 |
| expr_121 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x54, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5aa47c | 61 |
| expr_123 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5aa47c | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x54, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5aa47c | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5aa47c | 64 |
| expr_129 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x54, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5aa47c | 65 |
| expr_131 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5aa47c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x54, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5aa47c | 67 |
| expr_135 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5aa47c | 68 |
| expr_137 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x54, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5aa47c | 69 |
| expr_139 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5aa47c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5aa494 | 71 |
| expr_143 | ExprNode | None (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3e99999a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5aa494 | 72 |
| expr_145 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x62, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5aa494 | 73 |
| expr_147 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x62, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5aa494 | 74 |
| expr_149 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x62, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5aa494 | 75 |
| expr_151 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x62, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5aa494 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x62, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5aa494 | 77 |
| expr_155 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x62, 4) | — | — |
| stmt_156 | StmtNode | store | 0x5aa4a0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5aa4a0 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5aa4a0 | 80 |
| expr_161 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5aa4a0 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5aa4a0 | 82 |
| expr_165 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5aa4a0 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x66, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5aa4a0 | 84 |
| expr_169 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x66, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5aa4a0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_172 | StmtNode | call | 0x5aa4a4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5aa4a4 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x68, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5aa4a4 | 88 |
| expr_177 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x68, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5aa4a4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x68, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5aa4a4 | 90 |
| expr_181 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x68, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5aa4a4 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x68, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5aa4a4 | 92 |
| expr_185 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x68, 4) | — | — |
| stmt_186 | StmtNode | load | 0x5aa4a8 | 93 |
| expr_187 | ExprNode | (register, 0x5100, 2) (const, 0x1b1, 4), (unique, 0x100008b8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5aa4a8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5aa4a8 | 95 |
| expr_191 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x5aa4b0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5aa4b0 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x71, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5aa4b0 | 98 |
| expr_197 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x71, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5aa4b0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x71, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5aa4b0 | 100 |
| expr_201 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x71, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5aa4b0 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x71, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5aa4b0 | 102 |
| expr_205 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x71, 4) | — | — |
| stmt_206 | StmtNode | load | 0x5aa4b8 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5aa4b8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5aa4b8 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f7, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5aa4c8 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5aa4d0 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5aa4d4 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5aa4dc | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3cd67750, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5aa4e0 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | load | 0x5aa4e8 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5aa4e8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5aa4ec | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5aa4f0 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x41980000, 4) | — | — |
| stmt_230 | StmtNode | load | 0x5aa4f4 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5aa4f4 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_234 | StmtNode | load | 0x5aa4f8 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5aa4f8 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5aa4fc | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5aa500 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5aa504 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | store | 0x5aa508 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5aa508 | 123 |
| expr_247 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0xd7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5aa508 | 124 |
| expr_249 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0xd7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5aa508 | 125 |
| expr_251 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5aa508 | 126 |
| expr_253 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0xd7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5aa508 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5aa508 | 128 |
| expr_257 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xd7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5aa508 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_260 | StmtNode | store | 0x5aa50c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5aa50c | 131 |
| expr_263 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0xd9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5aa50c | 132 |
| expr_265 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0xd9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5aa50c | 133 |
| expr_267 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5aa50c | 134 |
| expr_269 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0xd9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5aa50c | 135 |
| expr_271 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5aa50c | 136 |
| expr_273 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xd9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5aa50c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5aa510 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x5aa510 | 139 |
| expr_279 | ExprNode | None (ram, 0x5aa534, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | load | 0x5aa514 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5aa514 | 141 |
| expr_283 | ExprNode | (unique, 0x10000237, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5aa514 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000237, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5aa518 | 143 |
| expr_287 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5aa518 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024f, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5aa51c | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5aa520 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x5aa524 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5aa524 | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000be4, 8), (unique, 0x10000bec, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5aa524 | 149 |
| expr_299 | ExprNode | (unique, 0x10000be4, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5aa524 | 150 |
| expr_301 | ExprNode | (unique, 0x10000bec, 8) (unique, 0x10000c0c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5aa524 | 151 |
| expr_303 | ExprNode | (unique, 0x10000c0c, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x5aa528 | 152 |
| expr_305 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000954, 8) | — | — |
| stmt_306 | StmtNode | load | 0x5aa528 | 153 |
| expr_307 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5aa528 | 154 |
| expr_309 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5aa528 | 155 |
| expr_311 | ExprNode | (unique, 0x10000277, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5aa528 | 156 |
| expr_313 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5aa528 | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000287, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5aa528 | 158 |
| expr_317 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5aa528 | 159 |
| expr_319 | ExprNode | (unique, 0x10000954, 8) (unique, 0x100008c0, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x5aa52c | 160 |
| expr_321 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5aa52c | 161 |
| expr_323 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5aa52c | 162 |
| expr_325 | ExprNode | (unique, 0x100002af, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5aa52c | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002af, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x5aa530 | 164 |
| expr_329 | ExprNode | None (ram, 0x5aa550, 1) | — | — |
| stmt_330 | StmtNode | load | 0x5aa534 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100008c8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5aa534 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5aa534 | 167 |
| expr_335 | ExprNode | (unique, 0x100002cf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5aa534 | 168 |
| expr_337 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x5aa538 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5aa538 | 170 |
| expr_341 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5aa538 | 171 |
| expr_343 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5aa538 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e7, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | load | 0x5aa53c | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5aa53c | 174 |
| expr_349 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5aa53c | 175 |
| expr_351 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5aa53c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030f, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5aa544 | 177 |
| expr_355 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5aa548 | 178 |
| expr_357 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5aa54c | 179 |
| expr_359 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5aa550 | 180 |
| expr_361 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5aa550 | 181 |
| expr_363 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5aa550 | 182 |
| expr_365 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5aa55c | 183 |
| expr_367 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3fc7f1e6, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x5aa55c | 184 |
| expr_369 | ExprNode | None (ram, 0x5aa570, 1), (unique, 0x2b00, 1) | — | — |
| stmt_370 | StmtNode | store | 0x5aa568 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc7f1e6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5aa568 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x128, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5aa568 | 187 |
| expr_375 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x128, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5aa568 | 188 |
| expr_377 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x128, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5aa568 | 189 |
| expr_379 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x128, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5aa568 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x128, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5aa568 | 191 |
| expr_383 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x128, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5aa568 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x5aa56c | 193 |
| expr_387 | ExprNode | None (ram, 0x5aa598, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5aa578 | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbfc7f1e6, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x5aa57c | 195 |
| expr_391 | ExprNode | None (ram, 0x5aa598, 1), (register, 0x100, 1) | — | — |
| stmt_392 | StmtNode | store | 0x5aa588 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc7f1e6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5aa588 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x51b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5aa588 | 198 |
| expr_397 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x51b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5aa588 | 199 |
| expr_399 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x51b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5aa588 | 200 |
| expr_401 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x51b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5aa588 | 201 |
| expr_403 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x51b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5aa588 | 202 |
| expr_405 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x51b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5aa588 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x5aa594 | 204 |
| expr_409 | ExprNode | None (ram, 0x5aa5f4, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5aa598 | 205 |
| expr_411 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (ram, 0xcbb880, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5aa598 | 206 |
| expr_413 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5aa598 | 207 |
| expr_415 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5aa598 | 208 |
| expr_417 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5aa598 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5aa598 | 210 |
| expr_421 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_422 | StmtNode | call | 0x5aa59c | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5aa59c | 212 |
| expr_425 | ExprNode | (ram, 0xcbb880, 4) (ram, 0xcbb880, 4), (const, 0x12c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5aa59c | 213 |
| expr_427 | ExprNode | (ram, 0xcc24aa, 1) (ram, 0xcc24aa, 1), (const, 0x12c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5aa59c | 214 |
| expr_429 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x12c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5aa59c | 215 |
| expr_431 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x12c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5aa59c | 216 |
| expr_433 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x12c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5aa59c | 217 |
| expr_435 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x12c, 4) | — | — |
| stmt_436 | StmtNode | load | 0x5aa5a0 | 218 |
| expr_437 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5aa5a0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5aa5a0 | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000337, 8), (const, 0x1c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5aa5a4 | 221 |
| expr_443 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_444 | StmtNode | branch | 0x5aa5a4 | 222 |
| expr_445 | ExprNode | None (ram, 0x5aa5c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x5aa5b8 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (ram, 0xcbb880, 4), (const, 0x3dcccccd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5aa430 | (unique, 0x100000b2, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000b2, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5aa434 | (unique, 0x10000c04, 8) = (unique, 0x100000b2, 8) + (const, 0x28, 8) | (unique, 0x10000c04, 8) | (unique, 0x100000b2, 8), (const, 0x28, 8) | exact |
| 2 | 0x5aa434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5aa434 | (unique, 0xc200, 8) = cast((unique, 0x10000c04, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c04, 8) | inferred |
| 4 | 0x5aa444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5aa444 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 6 | 0x5aa448 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5aa448 | if ((unique, 0x31500, 1)) goto (ram, 0x5aa47c, 1) |  | (ram, 0x5aa47c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5aa450 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5aa450 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 10 | 0x5aa454 | *((unique, 0x100008b0, 8)) = (const, 0x44470000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x44470000, 4) | exact |
| 11 | 0x5aa454 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x3a, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x3a, 4) | inferred |
| 12 | 0x5aa454 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x3a, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x3a, 4) | inferred |
| 13 | 0x5aa454 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3a, 4) | inferred |
| 14 | 0x5aa454 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x3a, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x3a, 4) | inferred |
| 15 | 0x5aa454 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x5aa454 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x3a, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x3a, 4) | inferred |
| 17 | 0x5aa454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 18 | 0x5aa454 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5aa454 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5aa464 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 21 | 0x5aa468 | *((unique, 0x10000bc4, 8)) = (const, 0xc46a4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bc4, 8), (const, 0xc46a4000, 4) | exact |
| 22 | 0x5aa468 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x48, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x48, 4) | inferred |
| 23 | 0x5aa468 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x48, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x48, 4) | inferred |
| 24 | 0x5aa468 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x48, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x48, 4) | inferred |
| 25 | 0x5aa468 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x48, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x48, 4) | inferred |
| 26 | 0x5aa468 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x48, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x48, 4) | inferred |
| 27 | 0x5aa468 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x48, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x48, 4) | inferred |
| 28 | 0x5aa468 | (unique, 0x10000bb4, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000bb4, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 29 | 0x5aa468 | (unique, 0x10000bbc, 8) = ptrsub((unique, 0x10000bb4, 8), (const, 0x0, 8)) | (unique, 0x10000bbc, 8) | (unique, 0x10000bb4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5aa468 | (unique, 0x10000bc4, 8) = ptrsub((unique, 0x10000bbc, 8), (const, 0x4, 8)) | (unique, 0x10000bc4, 8) | (unique, 0x10000bbc, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5aa468 | (unique, 0x10000bcc, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000bcc, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 32 | 0x5aa468 | (unique, 0x10000bd4, 8) = ptrsub((unique, 0x10000bcc, 8), (const, 0x0, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x10000bcc, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5aa468 | (unique, 0x10000bdc, 8) = ptrsub((unique, 0x10000bd4, 8), (const, 0x8, 8)) | (unique, 0x10000bdc, 8) | (unique, 0x10000bd4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5aa468 | *((unique, 0x10000bdc, 8)) = (const, 0x42200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bdc, 8), (const, 0x42200000, 4) | exact |
| 35 | 0x5aa46c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5aa46c | if ((unique, 0x31600, 1)) goto (ram, 0x5aa478, 1) |  | (ram, 0x5aa478, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5aa474 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x5aa474 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x4d, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x4d, 4) | inferred |
| 39 | 0x5aa474 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x4d, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x4d, 4) | inferred |
| 40 | 0x5aa474 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d, 4) | inferred |
| 41 | 0x5aa474 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x4d, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x4d, 4) | inferred |
| 42 | 0x5aa474 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4d, 4) | inferred |
| 43 | 0x5aa474 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4d, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4d, 4) | inferred |
| 44 | 0x5aa478 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 45 | 0x5aa478 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x50, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x50, 4) | inferred |
| 46 | 0x5aa478 | (ram, 0xcbb880, 4) = phi((ram, 0xcbb880, 4), (ram, 0xcbb880, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (ram, 0xcbb880, 4) | inferred |
| 47 | 0x5aa478 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x50, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x50, 4) | inferred |
| 48 | 0x5aa478 | (ram, 0xcc24aa, 1) = phi((ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1) | inferred |
| 49 | 0x5aa478 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x50, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x50, 4) | inferred |
| 50 | 0x5aa478 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 51 | 0x5aa478 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x50, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x50, 4) | inferred |
| 52 | 0x5aa478 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 53 | 0x5aa478 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 54 | 0x5aa478 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 55 | 0x5aa478 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x50, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x50, 4) | inferred |
| 56 | 0x5aa478 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 57 | 0x5aa47c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 58 | 0x5aa47c | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x54, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x54, 4) | inferred |
| 59 | 0x5aa47c | (ram, 0xcbb880, 4) = phi((ram, 0xcbb880, 4), (ram, 0xcbb880, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (ram, 0xcbb880, 4) | inferred |
| 60 | 0x5aa47c | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x54, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x54, 4) | inferred |
| 61 | 0x5aa47c | (ram, 0xcc24aa, 1) = phi((ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1) | inferred |
| 62 | 0x5aa47c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x54, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x54, 4) | inferred |
| 63 | 0x5aa47c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 64 | 0x5aa47c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x54, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x54, 4) | inferred |
| 65 | 0x5aa47c | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 66 | 0x5aa47c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x54, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x54, 4) | inferred |
| 67 | 0x5aa47c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 68 | 0x5aa47c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x54, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x54, 4) | inferred |
| 69 | 0x5aa47c | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 70 | 0x5aa47c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 71 | 0x5aa494 | (ram, 0x320f10, 8)((ram, 0xd9b378, 8), (const, 0x3e99999a, 4)) |  | (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3e99999a, 4) | inferred |
| 72 | 0x5aa494 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x62, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x62, 4) | inferred |
| 73 | 0x5aa494 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x62, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x62, 4) | inferred |
| 74 | 0x5aa494 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x62, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x62, 4) | inferred |
| 75 | 0x5aa494 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x62, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x62, 4) | inferred |
| 76 | 0x5aa494 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x62, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x62, 4) | inferred |
| 77 | 0x5aa494 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x62, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x62, 4) | inferred |
| 78 | 0x5aa4a0 | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 79 | 0x5aa4a0 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x66, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x66, 4) | inferred |
| 80 | 0x5aa4a0 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x66, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x66, 4) | inferred |
| 81 | 0x5aa4a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x66, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x66, 4) | inferred |
| 82 | 0x5aa4a0 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x66, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x66, 4) | inferred |
| 83 | 0x5aa4a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x66, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x66, 4) | inferred |
| 84 | 0x5aa4a0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x66, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x66, 4) | inferred |
| 85 | 0x5aa4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 86 | 0x5aa4a4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 87 | 0x5aa4a4 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x68, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x68, 4) | inferred |
| 88 | 0x5aa4a4 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x68, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x68, 4) | inferred |
| 89 | 0x5aa4a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x68, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x68, 4) | inferred |
| 90 | 0x5aa4a4 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x68, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x68, 4) | inferred |
| 91 | 0x5aa4a4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x68, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x68, 4) | inferred |
| 92 | 0x5aa4a4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x68, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x68, 4) | inferred |
| 93 | 0x5aa4a8 | (register, 0x5100, 2) = *((const, 0x1b1, 4)) | (register, 0x5100, 2) | (const, 0x1b1, 4), (unique, 0x100008b8, 8) | exact |
| 94 | 0x5aa4a8 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5aa4a8 | (unique, 0x100008b8, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5aa4b0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 97 | 0x5aa4b0 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x71, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x71, 4) | inferred |
| 98 | 0x5aa4b0 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x71, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x71, 4) | inferred |
| 99 | 0x5aa4b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x71, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x71, 4) | inferred |
| 100 | 0x5aa4b0 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x71, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x71, 4) | inferred |
| 101 | 0x5aa4b0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x71, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x71, 4) | inferred |
| 102 | 0x5aa4b0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x71, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x71, 4) | inferred |
| 103 | 0x5aa4b8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x5aa4b8 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5aa4b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f7, 8), (const, 0x2, 8) | inferred |
| 106 | 0x5aa4c8 | (register, 0x5060, 4) = int_sext((register, 0x5100, 2)) | (register, 0x5060, 4) | (register, 0x5100, 2) | inferred |
| 107 | 0x5aa4d0 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 108 | 0x5aa4d4 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 109 | 0x5aa4dc | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3cd67750, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3cd67750, 4) | inferred |
| 110 | 0x5aa4e0 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x5aa4e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x5aa4e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 113 | 0x5aa4ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 114 | 0x5aa4f0 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x41980000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x41980000, 4) | inferred |
| 115 | 0x5aa4f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x5aa4f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 117 | 0x5aa4f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x5aa4f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 119 | 0x5aa4fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 120 | 0x5aa500 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x5aa504 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x5aa508 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 123 | 0x5aa508 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0xd7, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0xd7, 4) | inferred |
| 124 | 0x5aa508 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0xd7, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0xd7, 4) | inferred |
| 125 | 0x5aa508 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd7, 4) | inferred |
| 126 | 0x5aa508 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0xd7, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0xd7, 4) | inferred |
| 127 | 0x5aa508 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd7, 4) | inferred |
| 128 | 0x5aa508 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xd7, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xd7, 4) | inferred |
| 129 | 0x5aa508 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 130 | 0x5aa50c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 131 | 0x5aa50c | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0xd9, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0xd9, 4) | inferred |
| 132 | 0x5aa50c | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0xd9, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0xd9, 4) | inferred |
| 133 | 0x5aa50c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd9, 4) | inferred |
| 134 | 0x5aa50c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0xd9, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0xd9, 4) | inferred |
| 135 | 0x5aa50c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd9, 4) | inferred |
| 136 | 0x5aa50c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xd9, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xd9, 4) | inferred |
| 137 | 0x5aa50c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 138 | 0x5aa510 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5aa510 | if ((unique, 0x31600, 1)) goto (ram, 0x5aa534, 1) |  | (ram, 0x5aa534, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x5aa514 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x5aa514 | (unique, 0x10000237, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5aa514 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8), (const, 0x18, 8) | inferred |
| 143 | 0x5aa518 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5aa518 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024f, 8), (const, 0x8, 8) | inferred |
| 145 | 0x5aa51c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 146 | 0x5aa520 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5aa524 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x5aa524 | (unique, 0x3b500, 8) = phi((unique, 0x10000be4, 8), (unique, 0x10000bec, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000be4, 8), (unique, 0x10000bec, 8) | inferred |
| 149 | 0x5aa524 | (unique, 0x10000be4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000be4, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x5aa524 | (unique, 0x10000bec, 8) = copy((unique, 0x10000c0c, 8)) | (unique, 0x10000bec, 8) | (unique, 0x10000c0c, 8) | inferred |
| 151 | 0x5aa524 | (unique, 0x10000c0c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x5aa528 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000954, 8) | exact |
| 153 | 0x5aa528 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 154 | 0x5aa528 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5aa528 | (unique, 0x10000277, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5aa528 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5aa528 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000287, 8), (const, 0x4, 8) | inferred |
| 158 | 0x5aa528 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5aa528 | (unique, 0x10000954, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x0, 8)) | (unique, 0x10000954, 8) | (unique, 0x100008c0, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5aa52c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x5aa52c | (unique, 0x1000029f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5aa52c | (unique, 0x100002af, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5aa52c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002af, 8), (const, 0x8, 8) | inferred |
| 164 | 0x5aa530 | branch((ram, 0x5aa550, 1)) |  | (ram, 0x5aa550, 1) | inferred |
| 165 | 0x5aa534 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008c8, 8) | exact |
| 166 | 0x5aa534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 167 | 0x5aa534 | (unique, 0x100002cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5aa534 | (unique, 0x100008c8, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100008c8, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5aa538 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x5aa538 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 171 | 0x5aa538 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5aa538 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8), (const, 0x4, 8) | inferred |
| 173 | 0x5aa53c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x5aa53c | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 175 | 0x5aa53c | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5aa53c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 177 | 0x5aa544 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 178 | 0x5aa548 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 179 | 0x5aa54c | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 180 | 0x5aa550 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 181 | 0x5aa550 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 182 | 0x5aa550 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 183 | 0x5aa55c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fc7f1e6, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3fc7f1e6, 4) | inferred |
| 184 | 0x5aa55c | if ((unique, 0x2b00, 1)) goto (ram, 0x5aa570, 1) |  | (ram, 0x5aa570, 1), (unique, 0x2b00, 1) | inferred |
| 185 | 0x5aa568 | *((unique, 0xc000, 8)) = (const, 0x3fc7f1e6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc7f1e6, 4) | exact |
| 186 | 0x5aa568 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x128, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x128, 4) | inferred |
| 187 | 0x5aa568 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x128, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x128, 4) | inferred |
| 188 | 0x5aa568 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x128, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x128, 4) | inferred |
| 189 | 0x5aa568 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x128, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x128, 4) | inferred |
| 190 | 0x5aa568 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x128, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x128, 4) | inferred |
| 191 | 0x5aa568 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x128, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x128, 4) | inferred |
| 192 | 0x5aa568 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 193 | 0x5aa56c | branch((ram, 0x5aa598, 1)) |  | (ram, 0x5aa598, 1) | inferred |
| 194 | 0x5aa578 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbfc7f1e6, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbfc7f1e6, 4) | inferred |
| 195 | 0x5aa57c | if ((register, 0x100, 1)) goto (ram, 0x5aa598, 1) |  | (ram, 0x5aa598, 1), (register, 0x100, 1) | inferred |
| 196 | 0x5aa588 | *((unique, 0xc000, 8)) = (const, 0xbfc7f1e6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc7f1e6, 4) | exact |
| 197 | 0x5aa588 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x51b, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x51b, 4) | inferred |
| 198 | 0x5aa588 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x51b, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x51b, 4) | inferred |
| 199 | 0x5aa588 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x51b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x51b, 4) | inferred |
| 200 | 0x5aa588 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x51b, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x51b, 4) | inferred |
| 201 | 0x5aa588 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x51b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x51b, 4) | inferred |
| 202 | 0x5aa588 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x51b, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x51b, 4) | inferred |
| 203 | 0x5aa588 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 204 | 0x5aa594 | branch((ram, 0x5aa5f4, 1)) |  | (ram, 0x5aa5f4, 1) | inferred |
| 205 | 0x5aa598 | (ram, 0xcbb880, 4) = phi((ram, 0xcbb880, 4), (ram, 0xcbb880, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (ram, 0xcbb880, 4) | inferred |
| 206 | 0x5aa598 | (ram, 0xcc24aa, 1) = phi((ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1) | inferred |
| 207 | 0x5aa598 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 208 | 0x5aa598 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 209 | 0x5aa598 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 210 | 0x5aa598 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 211 | 0x5aa59c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 212 | 0x5aa59c | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x12c, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x12c, 4) | inferred |
| 213 | 0x5aa59c | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x12c, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x12c, 4) | inferred |
| 214 | 0x5aa59c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12c, 4) | inferred |
| 215 | 0x5aa59c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x12c, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x12c, 4) | inferred |
| 216 | 0x5aa59c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x12c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x12c, 4) | inferred |
| 217 | 0x5aa59c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x12c, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x12c, 4) | inferred |
| 218 | 0x5aa5a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x5aa5a0 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5aa5a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000337, 8), (const, 0x1c, 8) | inferred |
| 221 | 0x5aa5a4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 222 | 0x5aa5a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5aa5c0, 1) |  | (ram, 0x5aa5c0, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x5aa5b8 | (register, 0x5000, 4) = float_add((ram, 0xcbb880, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (ram, 0xcbb880, 4), (const, 0x3dcccccd, 4) | inferred |
| 224 | 0x5aa5bc | branch((ram, 0x5aa5ec, 1)) |  | (ram, 0x5aa5ec, 1) | inferred |
| 225 | 0x5aa5c4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 226 | 0x5aa5c4 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x4cd, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x4cd, 4) | inferred |
| 227 | 0x5aa5c4 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x4cd, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x4cd, 4) | inferred |
| 228 | 0x5aa5c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4cd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4cd, 4) | inferred |
| 229 | 0x5aa5c4 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x4cd, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x4cd, 4) | inferred |
| 230 | 0x5aa5c4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4cd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4cd, 4) | inferred |
| 231 | 0x5aa5c4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4cd, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4cd, 4) | inferred |
| 232 | 0x5aa5d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 233 | 0x5aa5d0 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5aa5d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000034f, 8), (const, 0x20, 8) | inferred |
| 235 | 0x5aa5dc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 236 | 0x5aa5e0 | (register, 0x5000, 4) = float_add((ram, 0xcbb880, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (ram, 0xcbb880, 4), (const, 0xbdcccccd, 4) | inferred |
| 237 | 0x5aa5e8 | if ((register, 0x108, 1)) goto (ram, 0x5aa5ec, 1) |  | (ram, 0x5aa5ec, 1), (register, 0x108, 1) | inferred |
| 238 | 0x5aa5e8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x5aa5f4 | (ram, 0xcbb880, 4) = phi((ram, 0xcbb880, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (register, 0x5000, 4), (register, 0x5000, 4), (... | inferred |
| 240 | 0x5aa5f4 | (ram, 0xcc24aa, 1) = phi((ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0xcc24aa, 1), (ram, 0... | inferred |
| 241 | 0x5aa5f4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 242 | 0x5aa5f4 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0... | inferred |
| 243 | 0x5aa5f4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 244 | 0x5aa5f4 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0... | inferred |
| 245 | 0x5aa5f8 | (register, 0x5020, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5020, 4) | (const, 0x428c0000, 4) | inferred |
| 246 | 0x5aa600 | (unique, 0x2800, 1) = float_less((const, 0x428c0000, 4), (ram, 0xcbb880, 4)) | (unique, 0x2800, 1) | (const, 0x428c0000, 4), (ram, 0xcbb880, 4) | inferred |
| 247 | 0x5aa600 | if ((unique, 0x2800, 1)) goto (ram, 0x5aa614, 1) |  | (ram, 0x5aa614, 1), (unique, 0x2800, 1) | inferred |
| 248 | 0x5aa608 | (register, 0x5020, 4) = copy((const, 0xc28c0000, 4)) | (register, 0x5020, 4) | (const, 0xc28c0000, 4) | inferred |
| 249 | 0x5aa60c | (register, 0x100, 1) = float_less((ram, 0xcbb880, 4), (const, 0xc28c0000, 4)) | (register, 0x100, 1) | (ram, 0xcbb880, 4), (const, 0xc28c0000, 4) | inferred |
| 250 | 0x5aa610 | if ((register, 0x100, 1)) goto (ram, 0x5aa61c, 1) |  | (ram, 0x5aa61c, 1), (register, 0x100, 1) | inferred |
| 251 | 0x5aa610 | (unique, 0x10000bfc, 4) = copy((ram, 0xcbb880, 4)) | (unique, 0x10000bfc, 4) | (ram, 0xcbb880, 4) | inferred |
| 252 | 0x5aa614 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x5aa618 | (unique, 0x10000c00, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000c00, 4) | (register, 0x5020, 4) | inferred |
| 254 | 0x5aa61c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008d0, 8) | exact |
| 255 | 0x5aa61c | (ram, 0xcbb880, 4) = phi((unique, 0x10000bfc, 4), (unique, 0x10000c00, 4)) | (ram, 0xcbb880, 4) | (unique, 0x10000bfc, 4), (unique, 0x10000c00, 4) | inferred |
| 256 | 0x5aa61c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 257 | 0x5aa61c | (unique, 0x1000036f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5aa61c | (unique, 0x100008d0, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5aa620 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x5aa620 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 261 | 0x5aa620 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 262 | 0x5aa620 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000387, 8), (const, 0x4, 8) | inferred |
| 263 | 0x5aa624 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x5aa624 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 265 | 0x5aa624 | (unique, 0x100003af, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5aa624 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (const, 0x8, 8) | inferred |
| 267 | 0x5aa628 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 268 | 0x5aa62c | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x5aa630 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 270 | 0x5aa634 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 271 | 0x5aa638 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 272 | 0x5aa63c | *((unique, 0x100008d8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d8, 8), (register, 0x5000, 4) | exact |
| 273 | 0x5aa63c | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x1a8, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x1a8, 4) | inferred |
| 274 | 0x5aa63c | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x1a8, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x1a8, 4) | inferred |
| 275 | 0x5aa63c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a8, 4) | inferred |
| 276 | 0x5aa63c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1a8, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1a8, 4) | inferred |
| 277 | 0x5aa63c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1a8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1a8, 4) | inferred |
| 278 | 0x5aa63c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1a8, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1a8, 4) | inferred |
| 279 | 0x5aa63c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 280 | 0x5aa63c | (unique, 0x100003df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5aa63c | (unique, 0x100008d8, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5aa640 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 283 | 0x5aa640 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x1aa, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x1aa, 4) | inferred |
| 284 | 0x5aa640 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x1aa, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x1aa, 4) | inferred |
| 285 | 0x5aa640 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1aa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1aa, 4) | inferred |
| 286 | 0x5aa640 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1aa, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1aa, 4) | inferred |
| 287 | 0x5aa640 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1aa, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1aa, 4) | inferred |
| 288 | 0x5aa640 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1aa, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1aa, 4) | inferred |
| 289 | 0x5aa640 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 290 | 0x5aa640 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5aa640 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f7, 8), (const, 0x4, 8) | inferred |
| 292 | 0x5aa644 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 293 | 0x5aa644 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x1ac, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x1ac, 4) | inferred |
| 294 | 0x5aa644 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x1ac, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x1ac, 4) | inferred |
| 295 | 0x5aa644 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ac, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ac, 4) | inferred |
| 296 | 0x5aa644 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1ac, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1ac, 4) | inferred |
| 297 | 0x5aa644 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ac, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ac, 4) | inferred |
| 298 | 0x5aa644 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1ac, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1ac, 4) | inferred |
| 299 | 0x5aa644 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 300 | 0x5aa644 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5aa644 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041f, 8), (const, 0x8, 8) | inferred |
| 302 | 0x5aa648 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 303 | 0x5aa648 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x1ae, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x1ae, 4) | inferred |
| 304 | 0x5aa648 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x1ae, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x1ae, 4) | inferred |
| 305 | 0x5aa648 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ae, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ae, 4) | inferred |
| 306 | 0x5aa648 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1ae, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1ae, 4) | inferred |
| 307 | 0x5aa648 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ae, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ae, 4) | inferred |
| 308 | 0x5aa648 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1ae, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1ae, 4) | inferred |
| 309 | 0x5aa650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008e0, 8) | exact |
| 310 | 0x5aa650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 311 | 0x5aa650 | (unique, 0x1000043f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x5aa650 | (unique, 0x100008e0, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x100008e0, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 313 | 0x5aa654 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008e8, 8) | exact |
| 314 | 0x5aa654 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 315 | 0x5aa654 | (unique, 0x1000044f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x5aa654 | (unique, 0x100008e8, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x100008e8, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 317 | 0x5aa65c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x5aa65c | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 319 | 0x5aa65c | (unique, 0x10000467, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5aa65c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8), (const, 0x4, 8) | inferred |
| 321 | 0x5aa660 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x5aa660 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 323 | 0x5aa660 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 324 | 0x5aa660 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | inferred |
| 325 | 0x5aa664 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x5aa664 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 327 | 0x5aa664 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5aa664 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 329 | 0x5aa668 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcbb880, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xcbb880, 4) | inferred |
| 330 | 0x5aa668 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x5aa66c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x5aa66c | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 333 | 0x5aa66c | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5aa66c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004df, 8), (const, 0x8, 8) | inferred |
| 335 | 0x5aa674 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (ram, 0xcbb880, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (ram, 0xcbb880, 4) | inferred |
| 336 | 0x5aa674 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 337 | 0x5aa678 | (register, 0x50a0, 4) = copy((const, 0xc3e10000, 4)) | (register, 0x50a0, 4) | (const, 0xc3e10000, 4) | inferred |
| 338 | 0x5aa67c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (ram, 0xcbb880, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (ram, 0xcbb880, 4) | inferred |
| 339 | 0x5aa67c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x5aa680 | *((unique, 0x100008f0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008f0, 8), (register, 0x5000, 4) | exact |
| 341 | 0x5aa680 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x1e8, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x1e8, 4) | inferred |
| 342 | 0x5aa680 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x1e8, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x1e8, 4) | inferred |
| 343 | 0x5aa680 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e8, 4) | inferred |
| 344 | 0x5aa680 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1e8, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1e8, 4) | inferred |
| 345 | 0x5aa680 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1e8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1e8, 4) | inferred |
| 346 | 0x5aa680 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1e8, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1e8, 4) | inferred |
| 347 | 0x5aa680 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 348 | 0x5aa680 | (unique, 0x100004ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5aa680 | (unique, 0x100008f0, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x100004ff, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5aa688 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc3e10000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0xc3e10000, 4) | inferred |
| 351 | 0x5aa688 | if ((unique, 0x177b00, 1)) goto (ram, 0x5aa68c, 1) |  | (ram, 0x5aa68c, 1), (unique, 0x177b00, 1) | inferred |
| 352 | 0x5aa688 | (unique, 0x10000bf4, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000bf4, 4) | (register, 0x5020, 4) | inferred |
| 353 | 0x5aa688 | (unique, 0x10000bf8, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000bf8, 4) | (register, 0x50a0, 4) | inferred |
| 354 | 0x5aa68c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 355 | 0x5aa68c | (register, 0x5000, 4) = phi((unique, 0x10000bf4, 4), (unique, 0x10000bf8, 4)) | (register, 0x5000, 4) | (unique, 0x10000bf4, 4), (unique, 0x10000bf8, 4) | inferred |
| 356 | 0x5aa68c | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x1f7, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x1f7, 4) | inferred |
| 357 | 0x5aa68c | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x1f7, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x1f7, 4) | inferred |
| 358 | 0x5aa68c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f7, 4) | inferred |
| 359 | 0x5aa68c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1f7, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1f7, 4) | inferred |
| 360 | 0x5aa68c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1f7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1f7, 4) | inferred |
| 361 | 0x5aa68c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1f7, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1f7, 4) | inferred |
| 362 | 0x5aa68c | (unique, 0x10000507, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 363 | 0x5aa68c | (unique, 0x10000517, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 364 | 0x5aa68c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000517, 8), (const, 0x4, 8) | inferred |
| 365 | 0x5aa690 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 366 | 0x5aa690 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x1f9, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x1f9, 4) | inferred |
| 367 | 0x5aa690 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x1f9, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x1f9, 4) | inferred |
| 368 | 0x5aa690 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f9, 4) | inferred |
| 369 | 0x5aa690 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1f9, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1f9, 4) | inferred |
| 370 | 0x5aa690 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1f9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1f9, 4) | inferred |
| 371 | 0x5aa690 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1f9, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1f9, 4) | inferred |
| 372 | 0x5aa690 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 373 | 0x5aa690 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x1000052f, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5aa690 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053f, 8), (const, 0x8, 8) | inferred |
| 375 | 0x5aa694 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 376 | 0x5aa694 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x1fb, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x1fb, 4) | inferred |
| 377 | 0x5aa694 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x1fb, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x1fb, 4) | inferred |
| 378 | 0x5aa694 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1fb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1fb, 4) | inferred |
| 379 | 0x5aa694 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1fb, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1fb, 4) | inferred |
| 380 | 0x5aa694 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1fb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1fb, 4) | inferred |
| 381 | 0x5aa694 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1fb, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1fb, 4) | inferred |
| 382 | 0x5aa698 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 383 | 0x5aa698 | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x5aa698 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000557, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000557, 8), (const, 0xe, 8) | inferred |
| 385 | 0x5aa69c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 386 | 0x5aa69c | if ((unique, 0x31500, 1)) goto (ram, 0x5aa738, 1) |  | (ram, 0x5aa738, 1), (unique, 0x31500, 1) | inferred |
| 387 | 0x5aa6a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 388 | 0x5aa6a0 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000056f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 389 | 0x5aa6a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000056f, 8), (const, 0xe, 8) | inferred |
| 390 | 0x5aa6a4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 391 | 0x5aa6a4 | if ((unique, 0x31300, 1)) goto (ram, 0x5aa738, 1) |  | (ram, 0x5aa738, 1), (unique, 0x31300, 1) | inferred |
| 392 | 0x5aa6b0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 393 | 0x5aa6b0 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x20a, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x20a, 4) | inferred |
| 394 | 0x5aa6b0 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x20a, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x20a, 4) | inferred |
| 395 | 0x5aa6b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20a, 4) | inferred |
| 396 | 0x5aa6b0 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x20a, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x20a, 4) | inferred |
| 397 | 0x5aa6b0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x20a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x20a, 4) | inferred |
| 398 | 0x5aa6b0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x20a, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x20a, 4) | inferred |
| 399 | 0x5aa6b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5aa6b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5aa6e4, 1) |  | (ram, 0x5aa6e4, 1), (unique, 0x31600, 1) | inferred |
| 401 | 0x5aa6c0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 402 | 0x5aa6c0 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x211, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x211, 4) | inferred |
| 403 | 0x5aa6c0 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x211, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x211, 4) | inferred |
| 404 | 0x5aa6c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x211, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x211, 4) | inferred |
| 405 | 0x5aa6c0 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x211, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x211, 4) | inferred |
| 406 | 0x5aa6c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x211, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x211, 4) | inferred |
| 407 | 0x5aa6c0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x211, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x211, 4) | inferred |
| 408 | 0x5aa6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b94, 8) | exact |
| 409 | 0x5aa6c4 | (unique, 0x10000587, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5aa6c4 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5aa6c4 | (unique, 0x1000095c, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x0, 8)) | (unique, 0x1000095c, 8) | (unique, 0x100008f8, 8), (const, 0x0, 8) | inferred |
| 412 | 0x5aa6c4 | (unique, 0x10000b94, 8) = ptrsub((unique, 0x1000095c, 8), (const, 0x0, 8)) | (unique, 0x10000b94, 8) | (unique, 0x1000095c, 8), (const, 0x0, 8) | inferred |
| 413 | 0x5aa6c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000900, 8) | exact |
| 414 | 0x5aa6c8 | (register, 0x5000, 8) = int_zext((unique, 0x10000c14, 4)) | (register, 0x5000, 8) | (unique, 0x10000c14, 4) | inferred |
| 415 | 0x5aa6c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 416 | 0x5aa6c8 | (unique, 0x10000597, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x5aa6c8 | (unique, 0x10000900, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x0, 8)) | (unique, 0x10000900, 8) | (unique, 0x10000597, 8), (const, 0x0, 8) | inferred |
| 418 | 0x5aa6c8 | (unique, 0x10000c14, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000c14, 4) | (register, 0x5000, 4) | inferred |
| 419 | 0x5aa6cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x5aa6cc | (register, 0x5020, 8) = int_zext((unique, 0x10000c18, 4)) | (register, 0x5020, 8) | (unique, 0x10000c18, 4) | inferred |
| 421 | 0x5aa6cc | (unique, 0x1000059f, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000059f, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 422 | 0x5aa6cc | (unique, 0x100005af, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 423 | 0x5aa6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005af, 8), (const, 0x4, 8) | inferred |
| 424 | 0x5aa6cc | (unique, 0x10000c18, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000c18, 4) | (register, 0x5020, 4) | inferred |
| 425 | 0x5aa6d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 426 | 0x5aa6d0 | (register, 0x5040, 8) = int_zext((unique, 0x10000c1c, 4)) | (register, 0x5040, 8) | (unique, 0x10000c1c, 4) | inferred |
| 427 | 0x5aa6d0 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100005c7, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 428 | 0x5aa6d0 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5aa6d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d7, 8), (const, 0x8, 8) | inferred |
| 430 | 0x5aa6d0 | (unique, 0x10000c1c, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000c1c, 4) | (register, 0x5040, 4) | inferred |
| 431 | 0x5aa6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x5aa6d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 433 | 0x5aa6dc | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 434 | 0x5aa6dc | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x22c, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x22c, 4) | inferred |
| 435 | 0x5aa6dc | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x22c, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x22c, 4) | inferred |
| 436 | 0x5aa6dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x22c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x22c, 4) | inferred |
| 437 | 0x5aa6dc | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x22c, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x22c, 4) | inferred |
| 438 | 0x5aa6dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x22c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x22c, 4) | inferred |
| 439 | 0x5aa6dc | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x22c, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x22c, 4) | inferred |
| 440 | 0x5aa6e0 | branch((ram, 0x5aa738, 1)) |  | (ram, 0x5aa738, 1) | inferred |
| 441 | 0x5aa6f0 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 442 | 0x5aa700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000908, 8) | exact |
| 443 | 0x5aa700 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 444 | 0x5aa700 | (unique, 0x100005f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5aa700 | (unique, 0x10000908, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x100005f7, 8), (const, 0x0, 8) | inferred |
| 446 | 0x5aa704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x5aa704 | (unique, 0x100005ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100005ff, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 448 | 0x5aa704 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100005ff, 8), (const, 0x0, 8) | inferred |
| 449 | 0x5aa704 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060f, 8), (const, 0x4, 8) | inferred |
| 450 | 0x5aa708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000910, 8) | exact |
| 451 | 0x5aa708 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 452 | 0x5aa708 | (unique, 0xe300, 8) = ptradd((unique, 0x10000187, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000187, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 453 | 0x5aa708 | (unique, 0x10000910, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000910, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5aa70c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x5aa70c | (unique, 0x1000062f, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 456 | 0x5aa70c | (unique, 0x1000063f, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x1000062f, 8), (const, 0x0, 8) | inferred |
| 457 | 0x5aa70c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063f, 8), (const, 0x8, 8) | inferred |
| 458 | 0x5aa710 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x5aa710 | (unique, 0x10000964, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000964, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 460 | 0x5aa710 | (unique, 0x10000974, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x0, 8)) | (unique, 0x10000974, 8) | (unique, 0x10000964, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5aa710 | (unique, 0x10000984, 8) = ptrsub((unique, 0x10000974, 8), (const, 0x0, 8)) | (unique, 0x10000984, 8) | (unique, 0x10000974, 8), (const, 0x0, 8) | inferred |
| 462 | 0x5aa710 | (unique, 0x10000994, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x0, 8)) | (unique, 0x10000994, 8) | (unique, 0x10000984, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5aa710 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000994, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000994, 8), (const, 0x18, 8) | inferred |
| 464 | 0x5aa714 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 465 | 0x5aa714 | if ((unique, 0x31600, 1)) goto (ram, 0x5aa730, 1) |  | (ram, 0x5aa730, 1), (unique, 0x31600, 1) | inferred |
| 466 | 0x5aa718 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 467 | 0x5aa718 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x4b9, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x4b9, 4) | inferred |
| 468 | 0x5aa718 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x4b9, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x4b9, 4) | inferred |
| 469 | 0x5aa718 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4b9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4b9, 4) | inferred |
| 470 | 0x5aa718 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x4b9, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x4b9, 4) | inferred |
| 471 | 0x5aa718 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4b9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4b9, 4) | inferred |
| 472 | 0x5aa718 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4b9, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4b9, 4) | inferred |
| 473 | 0x5aa718 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 474 | 0x5aa71c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x5aa71c | (unique, 0x100009b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100009b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 476 | 0x5aa71c | (unique, 0x100009c4, 8) = ptrsub((unique, 0x100009b4, 8), (const, 0x0, 8)) | (unique, 0x100009c4, 8) | (unique, 0x100009b4, 8), (const, 0x0, 8) | inferred |
| 477 | 0x5aa71c | (unique, 0x100009d4, 8) = ptrsub((unique, 0x100009c4, 8), (const, 0x0, 8)) | (unique, 0x100009d4, 8) | (unique, 0x100009c4, 8), (const, 0x0, 8) | inferred |
| 478 | 0x5aa71c | (unique, 0x100009e4, 8) = ptrsub((unique, 0x100009d4, 8), (const, 0x0, 8)) | (unique, 0x100009e4, 8) | (unique, 0x100009d4, 8), (const, 0x0, 8) | inferred |
| 479 | 0x5aa71c | (unique, 0xc200, 8) = ptrsub((unique, 0x100009e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e4, 8), (const, 0x18, 8) | inferred |
| 480 | 0x5aa720 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 481 | 0x5aa720 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x4bd, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x4bd, 4) | inferred |
| 482 | 0x5aa720 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x4bd, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x4bd, 4) | inferred |
| 483 | 0x5aa720 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4bd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4bd, 4) | inferred |
| 484 | 0x5aa720 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x4bd, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x4bd, 4) | inferred |
| 485 | 0x5aa720 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4bd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4bd, 4) | inferred |
| 486 | 0x5aa720 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4bd, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4bd, 4) | inferred |
| 487 | 0x5aa720 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 488 | 0x5aa724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x5aa724 | (unique, 0x10000a04, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a04, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 490 | 0x5aa724 | (unique, 0x10000a14, 8) = ptrsub((unique, 0x10000a04, 8), (const, 0x0, 8)) | (unique, 0x10000a14, 8) | (unique, 0x10000a04, 8), (const, 0x0, 8) | inferred |
| 491 | 0x5aa724 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x10000a14, 8), (const, 0x0, 8)) | (unique, 0x10000a24, 8) | (unique, 0x10000a14, 8), (const, 0x0, 8) | inferred |
| 492 | 0x5aa724 | (unique, 0x10000a34, 8) = ptrsub((unique, 0x10000a24, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (unique, 0x10000a24, 8), (const, 0x0, 8) | inferred |
| 493 | 0x5aa724 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a34, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a34, 8), (const, 0x18, 8) | inferred |
| 494 | 0x5aa728 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 495 | 0x5aa728 | (ram, 0xcbb880, 4) = indirect((ram, 0xcbb880, 4), (const, 0x4c1, 4)) | (ram, 0xcbb880, 4) | (ram, 0xcbb880, 4), (const, 0x4c1, 4) | inferred |
| 496 | 0x5aa728 | (ram, 0xcc24aa, 1) = indirect((ram, 0xcc24aa, 1), (const, 0x4c1, 4)) | (ram, 0xcc24aa, 1) | (ram, 0xcc24aa, 1), (const, 0x4c1, 4) | inferred |
| 497 | 0x5aa728 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4c1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4c1, 4) | inferred |
| 498 | 0x5aa728 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x4c1, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x4c1, 4) | inferred |
| 499 | 0x5aa728 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4c1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4c1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined1 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x5aa410\n0x5aa448"]
    BB1["Block 1\n0x5aa44c\n0x5aa46c"]
    BB2["Block 2\n0x5aa470\n0x5aa474"]
    BB3["Block 3\n0x5aa478\n0x5aa478"]
    BB4["Block 4\n0x5aa47c\n0x5aa510"]
    BB5["Block 5\n0x5aa534\n0x5aa54c"]
    BB6["Block 6\n0x5aa514\n0x5aa524"]
    BB7["Block 7\n0x5aa524\n0x5aa524"]
    BB8["Block 8\n0x5aa524\n0x5aa530"]
    BB9["Block 9\n0x5aa550\n0x5aa55c"]
    BB10["Block 10\n0x5aa570\n0x5aa57c"]
    BB11["Block 11\n0x5aa580\n0x5aa594"]
    BB12["Block 12\n0x5aa560\n0x5aa56c"]
    BB13["Block 13\n0x5aa598\n0x5aa5a4"]
    BB14["Block 14\n0x5aa5c0\n0x5aa5e8"]
    BB15["Block 15\n0x5aa5e8\n0x5aa5e8"]
    BB16["Block 16\n0x5aa5a8\n0x5aa5bc"]
    BB17["Block 17\n0x5aa5f4\n0x5aa600"]
    BB18["Block 18\n0x5aa604\n0x5aa610"]
    BB19["Block 19\n0x5aa614\n0x5aa618"]
    BB20["Block 20\n0x5aa61c\n0x5aa688"]
    BB21["Block 21\n0x5aa688\n0x5aa688"]
    BB22["Block 22\n0x5aa68c\n0x5aa69c"]
    BB23["Block 23\n0x5aa6a0\n0x5aa6a4"]
    BB24["Block 24\n0x5aa6a8\n0x5aa6b4"]
    BB25["Block 25\n0x5aa6e4\n0x5aa714"]
    BB26["Block 26\n0x5aa730\n0x5aa734"]
    BB27["Block 27\n0x5aa718\n0x5aa72c"]
    BB28["Block 28\n0x5aa6b8\n0x5aa6e0"]
    BB29["Block 29\n0x5aa738\n0x5aa758"]
    BB30["Block 30\n0x5aa760\n0x5aa770"]
    BB31["Block 31\n0x5aa774\n0x5aa774"]
    BB32["Block 32\n0x5aa778\n0x5aa788"]
    BB33["Block 33\n0x5aa790\n0x5aa7a0"]
    BB34["Block 34\n0x5aa7a4\n0x5aa7a4"]
    BB35["Block 35\n0x5aa7a8\n0x5aa7b8"]
    BB36["Block 36\n0x5aa7c0\n0x5aa7d0"]
    BB37["Block 37\n0x5aa7d4\n0x5aa7d4"]
    BB38["Block 38\n0x5aa7d8\n0x5aa7e4"]
    BB39["Block 39\n0x5aa7ec\n0x5aa7fc"]
    BB40["Block 40\n0x5aa800\n0x5aa800"]
    BB41["Block 41\n0x5aa804\n0x5aa818"]
    BB42["Block 42\n0x5aa81c\n0x5aa824"]
    BB43["Block 43\n0x5aa828\n0x5aa828"]
    BB44["Block 44\n0x5aa82c\n0x5aa838"]
    BB45["Block 45\n0x5aa83c\n0x5aa888"]
    BB46["Block 46\n0x5aa88c\n0x5aa898"]
    BB47["Block 47\n0x5aa89c\n0x5aa928"]
    BB48["Block 48\n0x5aa92c\n0x5aa938"]
    BB49["Block 49\n0x5aa95c\n0x5aa95c"]
    BB50["Block 50\n0x5aa93c\n0x5aa958"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5aa410 | 0x5aa448 | 0 | 2 |
| 1 | 0x5aa44c | 0x5aa46c | 1 | 2 |
| 2 | 0x5aa470 | 0x5aa474 | 1 | 1 |
| 3 | 0x5aa478 | 0x5aa478 | 2 | 1 |
| 4 | 0x5aa47c | 0x5aa510 | 2 | 2 |
| 5 | 0x5aa534 | 0x5aa54c | 1 | 1 |
| 6 | 0x5aa514 | 0x5aa524 | 1 | 2 |
| 7 | 0x5aa524 | 0x5aa524 | 1 | 1 |
| 8 | 0x5aa524 | 0x5aa530 | 2 | 1 |
| 9 | 0x5aa550 | 0x5aa55c | 2 | 2 |
| 10 | 0x5aa570 | 0x5aa57c | 1 | 2 |
| 11 | 0x5aa580 | 0x5aa594 | 1 | 1 |
| 12 | 0x5aa560 | 0x5aa56c | 1 | 1 |
| 13 | 0x5aa598 | 0x5aa5a4 | 2 | 2 |
| 14 | 0x5aa5c0 | 0x5aa5e8 | 1 | 2 |
| 15 | 0x5aa5e8 | 0x5aa5e8 | 1 | 1 |
| 16 | 0x5aa5a8 | 0x5aa5bc | 1 | 1 |
| 17 | 0x5aa5f4 | 0x5aa600 | 4 | 2 |
| 18 | 0x5aa604 | 0x5aa610 | 1 | 2 |
| 19 | 0x5aa614 | 0x5aa618 | 2 | 1 |
| 20 | 0x5aa61c | 0x5aa688 | 2 | 2 |
| 21 | 0x5aa688 | 0x5aa688 | 1 | 1 |
| 22 | 0x5aa68c | 0x5aa69c | 2 | 2 |
| 23 | 0x5aa6a0 | 0x5aa6a4 | 1 | 2 |
| 24 | 0x5aa6a8 | 0x5aa6b4 | 1 | 2 |
| 25 | 0x5aa6e4 | 0x5aa714 | 1 | 2 |
| 26 | 0x5aa730 | 0x5aa734 | 1 | 1 |
| 27 | 0x5aa718 | 0x5aa72c | 1 | 1 |
| 28 | 0x5aa6b8 | 0x5aa6e0 | 1 | 1 |
| 29 | 0x5aa738 | 0x5aa758 | 5 | 2 |
| 30 | 0x5aa760 | 0x5aa770 | 2 | 2 |
| 31 | 0x5aa774 | 0x5aa774 | 1 | 1 |
| 32 | 0x5aa778 | 0x5aa788 | 2 | 2 |
| 33 | 0x5aa790 | 0x5aa7a0 | 2 | 2 |
| 34 | 0x5aa7a4 | 0x5aa7a4 | 1 | 1 |
| 35 | 0x5aa7a8 | 0x5aa7b8 | 2 | 2 |
| 36 | 0x5aa7c0 | 0x5aa7d0 | 2 | 2 |
| 37 | 0x5aa7d4 | 0x5aa7d4 | 1 | 1 |
| 38 | 0x5aa7d8 | 0x5aa7e4 | 2 | 2 |
| 39 | 0x5aa7ec | 0x5aa7fc | 2 | 2 |
| 40 | 0x5aa800 | 0x5aa800 | 1 | 1 |
| 41 | 0x5aa804 | 0x5aa818 | 2 | 2 |
| 42 | 0x5aa81c | 0x5aa824 | 1 | 1 |
| 43 | 0x5aa828 | 0x5aa828 | 2 | 2 |
| 44 | 0x5aa82c | 0x5aa838 | 1 | 2 |
| 45 | 0x5aa83c | 0x5aa888 | 1 | 1 |
| 46 | 0x5aa88c | 0x5aa898 | 3 | 2 |
| 47 | 0x5aa89c | 0x5aa928 | 1 | 1 |
| 48 | 0x5aa92c | 0x5aa938 | 2 | 2 |
| 49 | 0x5aa95c | 0x5aa95c | 1 | 0 |
| 50 | 0x5aa93c | 0x5aa958 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x5aa410\n0x5aa44b"]
    BB1["Block 1\n0x5aa44c\n0x5aa46f"]
    BB2["Block 2\n0x5aa470\n0x5aa477"]
    BB3["Block 3\n0x5aa478\n0x5aa47b"]
    BB4["Block 4\n0x5aa47c\n0x5aa513"]
    BB5["Block 5\n0x5aa514\n0x5aa533"]
    BB6["Block 6\n0x5aa534\n0x5aa54f"]
    BB7["Block 7\n0x5aa550\n0x5aa55f"]
    BB8["Block 8\n0x5aa560\n0x5aa56f"]
    BB9["Block 9\n0x5aa570\n0x5aa57f"]
    BB10["Block 10\n0x5aa580\n0x5aa597"]
    BB11["Block 11\n0x5aa598\n0x5aa5a7"]
    BB12["Block 12\n0x5aa5a8\n0x5aa5bf"]
    BB13["Block 13\n0x5aa5c0\n0x5aa5eb"]
    BB14["Block 14\n0x5aa5ec\n0x5aa5f3"]
    BB15["Block 15\n0x5aa5f4\n0x5aa603"]
    BB16["Block 16\n0x5aa604\n0x5aa613"]
    BB17["Block 17\n0x5aa614\n0x5aa61b"]
    BB18["Block 18\n0x5aa61c\n0x5aa69f"]
    BB19["Block 19\n0x5aa6a0\n0x5aa6a7"]
    BB20["Block 20\n0x5aa6a8\n0x5aa6b7"]
    BB21["Block 21\n0x5aa6b8\n0x5aa6e3"]
    BB22["Block 22\n0x5aa6e4\n0x5aa717"]
    BB23["Block 23\n0x5aa718\n0x5aa72f"]
    BB24["Block 24\n0x5aa730\n0x5aa737"]
    BB25["Block 25\n0x5aa738\n0x5aa75b"]
    BB26["Block 26\n0x5aa75c\n0x5aa75f"]
    BB27["Block 27\n0x5aa760\n0x5aa773"]
    BB28["Block 28\n0x5aa774\n0x5aa777"]
    BB29["Block 29\n0x5aa778\n0x5aa78b"]
    BB30["Block 30\n0x5aa78c\n0x5aa78f"]
    BB31["Block 31\n0x5aa790\n0x5aa7a3"]
    BB32["Block 32\n0x5aa7a4\n0x5aa7a7"]
    BB33["Block 33\n0x5aa7a8\n0x5aa7bb"]
    BB34["Block 34\n0x5aa7bc\n0x5aa7bf"]
    BB35["Block 35\n0x5aa7c0\n0x5aa7d3"]
    BB36["Block 36\n0x5aa7d4\n0x5aa7d7"]
    BB37["Block 37\n0x5aa7d8\n0x5aa7e7"]
    BB38["Block 38\n0x5aa7e8\n0x5aa7eb"]
    BB39["Block 39\n0x5aa7ec\n0x5aa7ff"]
    BB40["Block 40\n0x5aa800\n0x5aa803"]
    BB41["Block 41\n0x5aa804\n0x5aa81b"]
    BB42["Block 42\n0x5aa81c\n0x5aa827"]
    BB43["Block 43\n0x5aa828\n0x5aa82b"]
    BB44["Block 44\n0x5aa82c\n0x5aa83b"]
    BB45["Block 45\n0x5aa83c\n0x5aa88b"]
    BB46["Block 46\n0x5aa88c\n0x5aa89b"]
    BB47["Block 47\n0x5aa89c\n0x5aa8bf"]
    BB48["Block 48\n0x5aa8c0\n0x5aa8e7"]
    BB49["Block 49\n0x5aa8e8\n0x5aa927"]
    BB50["Block 50\n0x5aa928\n0x5aa92b"]
    BB51["Block 51\n0x5aa92c\n0x5aa93b"]
    BB52["Block 52\n0x5aa93c\n0x5aa95b"]
    BB53["Block 53\n0x5aa95c\n0x5aa95f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5aa410 | 0x5aa44b | 15 |
| 1 | 0x5aa44c | 0x5aa46f | 9 |
| 2 | 0x5aa470 | 0x5aa477 | 2 |
| 3 | 0x5aa478 | 0x5aa47b | 1 |
| 4 | 0x5aa47c | 0x5aa513 | 38 |
| 5 | 0x5aa514 | 0x5aa533 | 8 |
| 6 | 0x5aa534 | 0x5aa54f | 7 |
| 7 | 0x5aa550 | 0x5aa55f | 4 |
| 8 | 0x5aa560 | 0x5aa56f | 4 |
| 9 | 0x5aa570 | 0x5aa57f | 4 |
| 10 | 0x5aa580 | 0x5aa597 | 6 |
| 11 | 0x5aa598 | 0x5aa5a7 | 4 |
| 12 | 0x5aa5a8 | 0x5aa5bf | 6 |
| 13 | 0x5aa5c0 | 0x5aa5eb | 11 |
| 14 | 0x5aa5ec | 0x5aa5f3 | 2 |
| 15 | 0x5aa5f4 | 0x5aa603 | 4 |
| 16 | 0x5aa604 | 0x5aa613 | 4 |
| 17 | 0x5aa614 | 0x5aa61b | 2 |
| 18 | 0x5aa61c | 0x5aa69f | 33 |
| 19 | 0x5aa6a0 | 0x5aa6a7 | 2 |
| 20 | 0x5aa6a8 | 0x5aa6b7 | 4 |
| 21 | 0x5aa6b8 | 0x5aa6e3 | 11 |
| 22 | 0x5aa6e4 | 0x5aa717 | 13 |
| 23 | 0x5aa718 | 0x5aa72f | 6 |
| 24 | 0x5aa730 | 0x5aa737 | 2 |
| 25 | 0x5aa738 | 0x5aa75b | 9 |
| 26 | 0x5aa75c | 0x5aa75f | 1 |
| 27 | 0x5aa760 | 0x5aa773 | 5 |
| 28 | 0x5aa774 | 0x5aa777 | 1 |
| 29 | 0x5aa778 | 0x5aa78b | 5 |
| 30 | 0x5aa78c | 0x5aa78f | 1 |
| 31 | 0x5aa790 | 0x5aa7a3 | 5 |
| 32 | 0x5aa7a4 | 0x5aa7a7 | 1 |
| 33 | 0x5aa7a8 | 0x5aa7bb | 5 |
| 34 | 0x5aa7bc | 0x5aa7bf | 1 |
| 35 | 0x5aa7c0 | 0x5aa7d3 | 5 |
| 36 | 0x5aa7d4 | 0x5aa7d7 | 1 |
| 37 | 0x5aa7d8 | 0x5aa7e7 | 4 |
| 38 | 0x5aa7e8 | 0x5aa7eb | 1 |
| 39 | 0x5aa7ec | 0x5aa7ff | 5 |
| 40 | 0x5aa800 | 0x5aa803 | 1 |
| 41 | 0x5aa804 | 0x5aa81b | 6 |
| 42 | 0x5aa81c | 0x5aa827 | 3 |
| 43 | 0x5aa828 | 0x5aa82b | 1 |
| 44 | 0x5aa82c | 0x5aa83b | 4 |
| 45 | 0x5aa83c | 0x5aa88b | 20 |
| 46 | 0x5aa88c | 0x5aa89b | 4 |
| 47 | 0x5aa89c | 0x5aa8bf | 9 |
| 48 | 0x5aa8c0 | 0x5aa8e7 | 10 |
| 49 | 0x5aa8e8 | 0x5aa927 | 16 |
| 50 | 0x5aa928 | 0x5aa92b | 1 |
| 51 | 0x5aa92c | 0x5aa93b | 4 |
| 52 | 0x5aa93c | 0x5aa95b | 8 |
| 53 | 0x5aa95c | 0x5aa95f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 9 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 22 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ThisCamsTarget | CVector * |
| parameter | SpeedVar | float |
| parameter | TargetOrientation | float |
| parameter | this | CCam * |
| parameter | SpeedVarDesired | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x100008b0, 8) |
| global_write | addr: (unique, 0x10000bc4, 8) |
| global_write | addr: (unique, 0x10000bdc, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0x100008d8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100008f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_Editor["Process_Editor"]
    Process_caller["Process"]
    Process_caller --> Process_Editor
    None_callee[""]
    Process_Editor -->|"call"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Process_Editor -->|"call"| CleanUpOldReference_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    Process_Editor -->|"call"| RwCameraSetNearClipPlane_callee
    GetPad_callee["GetPad"]
    Process_Editor -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Process_Editor -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Process_Editor -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Process_Editor -->|"call"| GetPad_callee
    Normalise_callee["Normalise"]
    Process_Editor -->|"call"| Normalise_callee
    GetPad_callee["GetPad"]
    Process_Editor -->|"call"| GetPad_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Process_Editor -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Process_Editor -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    Process_Editor --->|"indirect"| None_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    Process_Editor -->|"call"| GetVectorsReadyForRW_callee
    GetPad_callee["GetPad"]
    Process_Editor -->|"call"| GetPad_callee
    StoreShadowToBeRendered_callee["StoreShadowToBeRendered"]
    Process_Editor -->|"call"| StoreShadowToBeRendered_callee
    sprintf_callee["sprintf"]
    Process_Editor -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    Process_Editor -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    Process_Editor -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Process_Editor -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5aa430` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5aa474` | No | Yes | CleanUpOldReference |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5aa494` | No | Yes | RwCameraSetNearClipPlane |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aa4a4` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aa4b0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aa59c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aa5c4` | No | Yes | GetPad |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aa648` | No | Yes | Normalise |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aa694` | No | Yes | GetPad |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5aa6b0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5aa6c0` | No | Yes | FindPlayerVehicle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5aa6dc` | Yes | No |  |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5aa808` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aa810` | No | Yes | GetPad |
| `StoreShadowToBeRendered` | `CShadows` | `0x330420` | `0x5aa888` | No | Yes | StoreShadowToBeRendered |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5aa8c0` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5aa8e8` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5aa928` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5aa95c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877988` | — | — | INDIRECTION | No | Yes |
| `0x8cc528` | — | — | DATA | No | Yes |
| `0x59f8ac` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

