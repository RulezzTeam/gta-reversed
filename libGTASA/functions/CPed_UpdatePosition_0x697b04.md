# Function: `UpdatePosition`

> **Qualified Name:** `CPed::UpdatePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697b04` |
| **Signature** | `void UpdatePosition(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 250 |
| **Body Range** | `0x697b04` .. `0x697eeb` |

## Function Metadata

**Comment:**

Ped.cpp:2470
DWARF DIE: d52504
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdatePosition(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697b04
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void UpdatePosition(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsSteepSlope @ 0x328880 | SurfaceInfos_c
 * TYPE: float | float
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
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2470
   DWARF DIE: d52504
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdatePosition(CPed * this) */

void __thiscall CPed::UpdatePosition(CPed *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  bool8 bVar4;
  int iVar5;
  CTaskSimpleSwim *pCVar6;
  CTaskSimpleJetPack *pCVar7;
  CMatrix *pCVar8;
  CPhysical *pCVar9;
  CTask *pCVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector CVar25;
  CVector local_30;
  
                    /* Unresolved local var: float fMaxChangeMagnitude@[???]
                       Unresolved local var: float fChangeMagnitude@[???]
                       Unresolved local var: CVector2D vecChange@[???] */
                    /* Begin: inline bool GetIsStanding(CPed * this) */
  if ((undefined1  [16])((undefined1  [16])this->m_nPedFlags & (undefined1  [16])0x1) ==
      (undefined1  [16])0x0) {
    pCVar6 = CPedIntelligence::GetTaskSwim(this->m_pPedIntelligence);
    if ((pCVar6 == (CTaskSimpleSwim *)0x0) &&
       (pCVar7 = CPedIntelligence::GetTaskJetPack(this->m_pPedIntelligence),
       pCVar7 == (CTaskSimpleJetPack *)0x0)) {
      pCVar10 = (this->m_pPedIntelligence->m_taskManager).m_tasks[3];
      if (pCVar10 == (CTask *)0x0) {
        return;
      }
      iVar5 = (*pCVar10->_vptr_CTask[5])();
      if (iVar5 != 0x6c) {
        return;
      }
    }
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
           this->m_fCurrentHeading;
      return;
    }
    CMatrix::SetRotateZOnly(pCVar8,this->m_fCurrentHeading);
    return;
  }
  if ((this->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0) {
    return;
  }
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
  pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar8 == (CMatrix *)0x0) {
    (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
         this->m_fCurrentHeading;
    pCVar9 = this->m_pGroundPhysical;
    if (pCVar9 == (CPhysical *)0x0) goto LAB_00697d68;
LAB_00697b74:
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CVector vecGroundVelocity@[???]
                       Begin: inline bool IsPlayer(CPed * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((uint)this->m_nPedType < 2) || (((byte)(pCVar9->super_CEntity).m_info & 7) != 2)) ||
       (*(int *)&pCVar9[4].field_0xd4 != 5)) {
      CVar25 = CPhysical::GetSpeed(pCVar9,(this->m_vecGroundOffset).super_RwV3d);
      fVar13 = CVar25.super_RwV3d.y;
      fVar23 = CVar25.super_RwV3d.x;
      pCVar9 = this->m_pGroundPhysical;
      fVar16 = CTimer::ms_fTimeStep;
    }
    else {
                    /* Begin: lexical_block_7_3
                       Unresolved local var: CVector vecBoatOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      uVar11 = (pCVar1->m_translate).super_RwV3d.x;
      uVar12 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar9->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      pCVar2 = &(pCVar9->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      local_30.super_RwV3d.x = (float)uVar11 - (pCVar2->m_translate).super_RwV3d.x;
      local_30.super_RwV3d.y = (float)uVar12 - (pCVar2->m_translate).super_RwV3d.y;
      local_30.super_RwV3d.z =
           ((pCVar1->m_translate).super_RwV3d.z + -1.0) - (pCVar2->m_translate).super_RwV3d.z;
      CVar25 = CrossProduct(&pCVar9->m_vecTurnSpeed,&local_30);
      fVar16 = CTimer::ms_fTimeStep;
      pCVar9 = this->m_pGroundPhysical;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar17 = (pCVar9->m_vecTurnSpeed).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar23 = (pCVar9->m_vecTurnSpeed).super_RwV3d.y;
      fVar15 = (pCVar9->m_vecTurnSpeed).super_RwV3d.z;
      fVar15 = fVar23 * fVar23 + fVar17 * fVar17 + fVar15 * fVar15;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar23 = (CVar25.super_RwV3d.x + (pCVar9->m_vecMoveSpeed).super_RwV3d.x) -
               CTimer::ms_fTimeStep * local_30.super_RwV3d.x * fVar15;
      fVar13 = (CVar25.super_RwV3d.y + (pCVar9->m_vecMoveSpeed).super_RwV3d.y) -
               CTimer::ms_fTimeStep * local_30.super_RwV3d.y * fVar15;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
           (CVar25.super_RwV3d.z + (pCVar9->m_vecMoveSpeed).super_RwV3d.z) -
           CTimer::ms_fTimeStep * local_30.super_RwV3d.z * fVar15;
    }
    fVar14 = (this->m_vecCurrentVelocity).x;
    fVar19 = (this->m_vecCurrentVelocity).y;
    this->m_fCurrentHeading =
         this->m_fCurrentHeading + fVar16 * (pCVar9->m_vecTurnSpeed).super_RwV3d.z;
    fVar15 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar17 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    this->m_fDesiredHeading =
         this->m_fDesiredHeading + fVar16 * (pCVar9->m_vecTurnSpeed).super_RwV3d.z;
    fVar23 = (fVar23 + fVar14) - fVar15;
    fVar13 = (fVar13 + fVar19) - fVar17;
    pCVar9 = this->m_pGroundPhysical;
joined_r0x00697dd8:
    fVar14 = fVar17;
    fVar16 = fVar15;
    if (pCVar9 == (CPhysical *)0x0) goto LAB_00697e34;
LAB_00697ce4:
    fVar14 = fVar17;
    fVar16 = fVar15;
    if ((pCVar9->m_pAttachToEntity != (CEntity *)0x0) ||
       (((uint)pCVar9->m_nPhysicalFlags & 0xc) == 4)) goto LAB_00697e34;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    fVar20 = 0.01;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar18 = SQRT(fVar13 * fVar13 + fVar23 * fVar23);
    fVar19 = CTimer::ms_fTimeStep;
    if (((byte)(pCVar9->super_CEntity).m_info & 7) != 2) goto LAB_00697e64;
    if (this->m_nPedState == PED_DIE) {
      fVar20 = 0.002;
      goto LAB_00697e64;
    }
    if (*(int *)&pCVar9[4].field_0xd4 == 0) goto LAB_00697e64;
    fVar20 = fVar18;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((*(int *)&pCVar9[4].field_0xd4 == 9) &&
       (fVar21 = (pCVar9->m_vecMoveSpeed).super_RwV3d.x,
       fVar22 = (pCVar9->m_vecMoveSpeed).super_RwV3d.y,
       fVar24 = (pCVar9->m_vecMoveSpeed).super_RwV3d.z,
       0.040000003 < fVar22 * fVar22 + fVar21 * fVar21 + fVar24 * fVar24)) {
      fVar20 = 0.00020000001;
      goto LAB_00697e64;
    }
  }
  else {
    CMatrix::SetRotateZOnly(pCVar8,this->m_fCurrentHeading);
    pCVar9 = this->m_pGroundPhysical;
    if (pCVar9 != (CPhysical *)0x0) goto LAB_00697b74;
LAB_00697d68:
    bVar4 = SurfaceInfos_c::IsSteepSlope
                      (&g_surfaceInfos,
                       (uint)(this->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
    if (bVar4 == '\0') {
LAB_00697dc0:
      fVar15 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar17 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar23 = (this->m_vecCurrentVelocity).x - fVar15;
      fVar13 = (this->m_vecCurrentVelocity).y - fVar17;
      pCVar9 = this->m_pGroundPhysical;
      goto joined_r0x00697dd8;
    }
    fVar16 = (this->m_vecGroundNormal).super_RwV3d.y;
    fVar15 = (this->m_vecGroundNormal).super_RwV3d.x;
    bVar3 = false;
    if ((fVar16 == 0.0) && (bVar3 = false, !NAN(fVar15))) {
      bVar3 = fVar15 == 0.0;
    }
    if (bVar3) goto LAB_00697dc0;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float fStopMove@[???]
                       Unresolved local var: CVector2D vecPush@[???]
                       Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
    fVar17 = fVar16 * fVar16 + fVar15 * fVar15;
    if (fVar17 <= 0.0) {
      fVar15 = 1.0;
    }
    else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar17 = 1.0 / SQRT(fVar17);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar15 = fVar15 * fVar17;
      fVar16 = fVar16 * fVar17;
    }
    fVar23 = (this->m_vecCurrentVelocity).x + fVar15 * 0.02;
    fVar13 = (this->m_vecCurrentVelocity).y + fVar16 * 0.02;
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
    fVar19 = fVar16 * fVar13 + fVar23 * fVar15;
    fVar17 = 0.0;
    fVar14 = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = -0.001;
    if (fVar19 < 0.0) {
      fVar23 = fVar23 - fVar19 * fVar15;
      fVar13 = fVar13 - fVar19 * fVar16;
    }
    fVar15 = 0.0;
    fVar16 = 0.0;
    pCVar9 = this->m_pGroundPhysical;
    if (pCVar9 != (CPhysical *)0x0) goto LAB_00697ce4;
LAB_00697e34:
    if ((((byte)(this->m_nPedFlags).field_0xa >> 4 & 1) == 0) || (pCVar9 != (CPhysical *)0x0))
    goto LAB_00697e7c;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar18 = SQRT(fVar13 * fVar13 + fVar23 * fVar23);
    fVar17 = fVar14;
    fVar15 = fVar16;
    fVar19 = 0.01;
    fVar20 = CTimer::ms_fTimeStep;
LAB_00697e64:
    fVar14 = fVar17;
    fVar16 = fVar15;
    fVar20 = fVar20 * fVar19;
  }
  if (fVar20 < fVar18) {
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
    fVar23 = fVar23 * (fVar20 / fVar18);
    fVar13 = fVar13 * (fVar20 / fVar18);
  }
LAB_00697e7c:
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar23 + fVar16;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar13 + fVar14;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697b04` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x697b18` | **LOAD** | `(unique, 0x1000093c, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x697b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x697b1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a54, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 4 | `0x697b1c` | **CBRANCH** | `` | `(ram, 0x697b54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x697b1c` | **INT_AND** | `(unique, 0x100000d4, 1)` | `(unique, 0x10000a44, 16), (const, 0x1, 16)` | Bitwise AND |
| 6 | `0x697b1c` | **CAST** | `(unique, 0x10000a44, 16)` | `(unique, 0x1000093c, 16)` | Type cast without changing bit representation |
| 7 | `0x697b1c` | **CAST** | `(unique, 0x10000a54, 1)` | `(unique, 0x100000d4, 1)` | Type cast without changing bit representation |
| 8 | `0x697b20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x697b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x697b24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x697b24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x697b28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x697b28` | **CBRANCH** | `` | `(ram, 0x697b38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x697b2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x697b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x697b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x697b30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x697b34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x697b34` | **CBRANCH** | `` | `(ram, 0x697d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x697b38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x697b38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x697b38` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x697b38` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x697b38` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x697b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x697b3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x697b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x697b40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x697b40` | **CBRANCH** | `` | `(ram, 0x697c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x697b50` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 31 | `0x697b50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x697b50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x697b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 34 | `0x697b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x697b54` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x697b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x697b58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x697b58` | **CBRANCH** | `` | `(ram, 0x697e88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x697b5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x697b5c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x697b5c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x697b5c` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x697b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x697b60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x697b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x697b64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x697b64` | **CBRANCH** | `` | `(ram, 0x697d5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x697b68` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 49 | `0x697b68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x697b6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x697b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x697b70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x697b70` | **CBRANCH** | `` | `(ram, 0x697d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x697b74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x697b74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x697b74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x697b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x697b78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000a55, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 59 | `0x697b78` | **CAST** | `(unique, 0x10000a55, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 60 | `0x697b7c` | **CBRANCH** | `` | `(ram, 0x697c80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 61 | `0x697b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x697b80` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x697b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x697b84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a59, 1), (const, 0x7, 1)` | Bitwise AND |
| 65 | `0x697b84` | **CAST** | `(unique, 0x10000a59, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x697b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 67 | `0x697b8c` | **CBRANCH** | `` | `(ram, 0x697c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x697b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5a, 8)` | Load value from memory address |
| 69 | `0x697b90` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x697b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x697b90` | **CAST** | `(unique, 0x10000a5a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 72 | `0x697b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 73 | `0x697b98` | **CBRANCH** | `` | `(ram, 0x697c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x697b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x697b9c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x697b9c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x697b9c` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x697b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x697ba0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x697ba0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x697ba0` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x697ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000079c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x697bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x697bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x697bb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x697bb4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009d0, 8), (unique, 0x100009d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x697bb4` | **COPY** | `(unique, 0x100009d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x697bb4` | **COPY** | `(unique, 0x100009d8, 8)` | `(unique, 0x10000a62, 8)` | Direct copy/assignment of a value |
| 89 | `0x697bb4` | **CAST** | `(unique, 0x10000a62, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x697bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x697bb8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x697bb8` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x697bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x697bc4` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x697bc4` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x1000094c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x697bc4` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x697bc4` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x697bc4` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x697bc4` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x1000096c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x697bc4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8)` | Load value from memory address |
| 101 | `0x697bc4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000974, 8)` | Load value from memory address |
| 102 | `0x697bc8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x697bc8` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x697bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000571, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x697bcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 106 | `0x697bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x697bd8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x697bd8` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x697bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000581, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x697be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x697be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x697be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x697bec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x697bec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009c0, 8), (unique, 0x100009c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x697bec` | **COPY** | `(unique, 0x100009c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 116 | `0x697bec` | **COPY** | `(unique, 0x100009c8, 8)` | `(unique, 0x10000a6a, 8)` | Direct copy/assignment of a value |
| 117 | `0x697bec` | **CAST** | `(unique, 0x10000a6a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x697bf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c4, 8)` | Load value from memory address |
| 119 | `0x697bf0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x697bf0` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x697bf0` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x697bf4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000a72, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 123 | `0x697bf4` | **CAST** | `(unique, 0x10000a72, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 124 | `0x697bfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x697bfc` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x697bfc` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x697bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000599, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x697c04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000a76, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 129 | `0x697c04` | **CAST** | `(unique, 0x10000a76, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 130 | `0x697c0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x697c0c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x697c0c` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x697c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x697c10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 135 | `0x697c18` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 136 | `0x697c18` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x697c18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x697c18` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x697c18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x697c18` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5020, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x697c18` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x697c18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x697c18` | **COPY** | `(unique, 0x100009bc, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 144 | `0x697c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x697c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x697c28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8)` | Load value from memory address |
| 147 | `0x697c28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x697c28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x697c28` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x697c28` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x697c28` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x697c28` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x697c28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x697c2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 155 | `0x697c30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 156 | `0x697c34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 157 | `0x697c34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 158 | `0x697c34` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x697c34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x697c34` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x697c34` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x697c34` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x697c34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x697c38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 165 | `0x697c3c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 166 | `0x697c3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 167 | `0x697c3c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x697c3c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x697c3c` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x697c3c` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x697c3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x697c3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x697c40` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 174 | `0x697c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 175 | `0x697c44` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x697c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 177 | `0x697c50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x697c54` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 179 | `0x697c58` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 180 | `0x697c60` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 181 | `0x697c64` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 182 | `0x697c64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 183 | `0x697c68` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 184 | `0x697c68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 185 | `0x697c6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 186 | `0x697c6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 187 | `0x697c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 188 | `0x697c70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x697c70` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x697c70` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x1000029a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x697c70` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x697c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x697c74` | **BRANCH** | `` | `(ram, 0x697ca0, 1)` | Unconditional jump to target address |
| 194 | `0x697c74` | **COPY** | `(unique, 0x10000a18, 4)` | `(unique, 0x100009bc, 4)` | Direct copy/assignment of a value |
| 195 | `0x697c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 196 | `0x697c78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x697c78` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x697c78` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x697c78` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x697c78` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x1000080c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x697c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x697c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6e0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x697c88` | **LOAD** | `(unique, 0x100000d5, 12)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 204 | `0x697c88` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x697c8c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (register, 0x4000, 8), (unique, 0x100000d5, 12)` | Direct function call |
| 206 | `0x697c8c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x697c8c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x697c8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x697c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x697c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x697c9c` | **COPY** | `(unique, 0x10000a1c, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 212 | `0x697ca0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x697ca0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x697ca0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x697ca0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x697ca0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000a18, 4), (unique, 0x10000a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x697ca0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x697ca0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x697ca0` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x697ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000631, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x697ca4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x697ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x697ca8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 224 | `0x697ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x697ca8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x697cac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x697cac` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x697cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x697cb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 230 | `0x697cb0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x697cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 232 | `0x697cb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x697cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x697cb8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x697cb8` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x697cb8` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x697cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000649, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x697cbc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x697cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x697cc0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 241 | `0x697cc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000659, 8)` | Load value from memory address |
| 242 | `0x697cc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 243 | `0x697cc4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x697cc4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x697cc4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x697cc4` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x697cc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000322, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x697cc4` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x1000033a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x697cc4` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x697cc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000082c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x697cc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 252 | `0x697ccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 253 | `0x697ccc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 254 | `0x697cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 255 | `0x697cd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x697cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x697cd4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 258 | `0x697cd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 259 | `0x697cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x697cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x697ce4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x697ce4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100008ac, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x697ce4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100008a0, 4), (unique, 0x300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x697ce4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100008a8, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x697ce4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100008a4, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x697ce4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000089c, 4), (unique, 0x300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x697ce4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008b5, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x697ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x697ce8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 270 | `0x697ce8` | **CBRANCH** | `` | `(ram, 0x697e34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 271 | `0x697ce8` | **COPY** | `(unique, 0x100009e4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 272 | `0x697ce8` | **COPY** | `(unique, 0x10000a00, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 273 | `0x697cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x697cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x697cf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000a7a, 4), (const, 0xc, 4)` | Bitwise AND |
| 276 | `0x697cf0` | **CAST** | `(unique, 0x10000a7a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 277 | `0x697cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 278 | `0x697cf8` | **CBRANCH** | `` | `(ram, 0x697e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x697cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x697cfc` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x697cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x697d04` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 283 | `0x697d08` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 284 | `0x697d0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 285 | `0x697d0c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 286 | `0x697d10` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a7f, 1), (const, 0x7, 1)` | Bitwise AND |
| 287 | `0x697d10` | **CAST** | `(unique, 0x10000a7f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 288 | `0x697d14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 289 | `0x697d18` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 290 | `0x697d1c` | **CBRANCH** | `` | `(ram, 0x697edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x697d1c` | **COPY** | `(unique, 0x10000a24, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 292 | `0x697d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x697d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x697d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 295 | `0x697d28` | **CBRANCH** | `` | `(ram, 0x697e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x697d30` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3b03126f, 4)` | Direct copy/assignment of a value |
| 297 | `0x697d34` | **BRANCH** | `` | `(ram, 0x697edc, 1)` | Unconditional jump to target address |
| 298 | `0x697d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x697d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x697d3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x697d3c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x697d3c` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x697d3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000681, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x697d40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 305 | `0x697d40` | **CBRANCH** | `` | `(ram, 0x697e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 306 | `0x697d44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 307 | `0x697d44` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x697d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x697d48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x697d4c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 311 | `0x697d4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x697d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6c, 4)` | Integer inequality comparison (!=) |
| 313 | `0x697d54` | **CBRANCH** | `` | `(ram, 0x697b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x697d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 315 | `0x697d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x697d5c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x697d5c` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x697d5c` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x697d5c` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x10000844, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x697d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x697d60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x697d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x697d64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 324 | `0x697d64` | **CBRANCH** | `` | `(ram, 0x697b74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 325 | `0x697d68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x697d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x697d6c` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x697d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ba, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x697d74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328880, 8), (unique, 0x10000102, 8), (register, 0x4008, 4)` | Direct function call |
| 330 | `0x697d74` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x697d74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x697d74` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x697d7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 334 | `0x697d7c` | **CBRANCH** | `` | `(ram, 0x697dc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 335 | `0x697d80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x697d80` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x697d80` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x697d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x697d84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8)` | Load value from memory address |
| 340 | `0x697d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x697d84` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x697d84` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x697d8c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 344 | `0x697d90` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 345 | `0x697d90` | **CBRANCH** | `` | `(ram, 0x697d94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 346 | `0x697d90` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 347 | `0x697d90` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 348 | `0x697d90` | **CBRANCH** | `` | `(ram, 0x697d94, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 349 | `0x697d90` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 350 | `0x697d90` | **BOOL_NEGATE** | `(unique, 0x100000f2, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 351 | `0x697d94` | **CBRANCH** | `` | `(ram, 0x697dc0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 352 | `0x697d94` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x697d98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 354 | `0x697d9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 355 | `0x697d9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 356 | `0x697da4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 357 | `0x697da4` | **CBRANCH** | `` | `(ram, 0x697de0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 358 | `0x697da8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 359 | `0x697db0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 360 | `0x697db4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 361 | `0x697db8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 362 | `0x697dbc` | **BRANCH** | `` | `(ram, 0x697de4, 1)` | Unconditional jump to target address |
| 363 | `0x697dc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 364 | `0x697dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x697dc0` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x697dc4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x697dc4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x697dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x697dc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8)` | Load value from memory address |
| 370 | `0x697dc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 371 | `0x697dc8` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x697dc8` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x697dc8` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x697dc8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x697dc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000040a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x697dc8` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000422, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x697dc8` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x697dc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000085c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x697dcc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 380 | `0x697dd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 381 | `0x697dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x697dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x697dd8` | **INT_EQUAL** | `(unique, 0x100008b4, 1)` | `(unique, 0x100008ac, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 384 | `0x697dd8` | **CBRANCH** | `` | `(ram, 0x697ce4, 1), (unique, 0x100008b4, 1)` | Conditional branch based on boolean condition |
| 385 | `0x697dd8` | **MULTIEQUAL** | `(unique, 0x1000089c, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x697dd8` | **MULTIEQUAL** | `(unique, 0x100008a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x697dd8` | **MULTIEQUAL** | `(unique, 0x100008a4, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x697dd8` | **MULTIEQUAL** | `(unique, 0x100008a8, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x697dd8` | **MULTIEQUAL** | `(unique, 0x100008ac, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x697dd8` | **MULTIEQUAL** | `(unique, 0x100008b5, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x697dd8` | **COPY** | `(unique, 0x100009e0, 4)` | `(unique, 0x100008a0, 4)` | Direct copy/assignment of a value |
| 392 | `0x697dd8` | **COPY** | `(unique, 0x100009fc, 4)` | `(unique, 0x1000089c, 4)` | Direct copy/assignment of a value |
| 393 | `0x697de0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 394 | `0x697de4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x697de4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x697de8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000442, 8)` | Load value from memory address |
| 397 | `0x697de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x697de8` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x697df0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x697df0` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x697df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x697dfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 403 | `0x697dfc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 404 | `0x697e00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 405 | `0x697e00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 406 | `0x697e04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 407 | `0x697e08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 408 | `0x697e08` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 409 | `0x697e0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 410 | `0x697e10` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 411 | `0x697e10` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 412 | `0x697e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 413 | `0x697e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x697e14` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x697e14` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x697e14` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x697e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x697e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000994, 8), (const, 0x0, 4)` | Store value to memory address |
| 419 | `0x697e18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x697e18` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x697e18` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x1000097c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x697e18` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x697e18` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x1000098c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x697e18` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x697e18` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x1000099c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x697e18` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x100009a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x697e18` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x697e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b4, 8), (const, 0xba83126f, 4)` | Store value to memory address |
| 429 | `0x697e1c` | **CBRANCH** | `` | `(ram, 0x697e28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 430 | `0x697e20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 431 | `0x697e20` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 432 | `0x697e24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 433 | `0x697e24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 434 | `0x697e28` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 435 | `0x697e28` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x697e28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x697e28` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x697e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x697e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x697e30` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 441 | `0x697e30` | **CBRANCH** | `` | `(ram, 0x697ce4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 442 | `0x697e34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100008ac, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x697e34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009e0, 4), (unique, 0x100009e4, 4), (unique, 0x100009e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x697e34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100008a8, 4), (register, 0x5020, 4), (register, 0x5020, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x697e34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100008a4, 4), (register, 0x5040, 4), (register, 0x5040, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x697e34` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100009fc, 4), (unique, 0x10000a00, 4), (unique, 0x10000a00...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x697e34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008b5, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x697e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 449 | `0x697e38` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x697e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048a, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x697e3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 452 | `0x697e3c` | **CBRANCH** | `` | `(ram, 0x697e7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x697e3c` | **INT_RIGHT** | `(unique, 0x100000e1, 1)` | `(unique, 0x10000a7e, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 454 | `0x697e3c` | **INT_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 455 | `0x697e3c` | **CAST** | `(unique, 0x10000a7e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 456 | `0x697e40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 457 | `0x697e40` | **CBRANCH** | `` | `(ram, 0x697e7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 458 | `0x697e50` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 459 | `0x697e54` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 460 | `0x697e5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 461 | `0x697e5c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 462 | `0x697e60` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 463 | `0x697e60` | **COPY** | `(unique, 0x100009ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 464 | `0x697e60` | **COPY** | `(unique, 0x10000a08, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 465 | `0x697e60` | **COPY** | `(unique, 0x10000a20, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 466 | `0x697e60` | **COPY** | `(unique, 0x10000a34, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 467 | `0x697e64` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 468 | `0x697e64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009ec, 4), (register, 0x5000, 4), (register, 0x5000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x697e64` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x697e64` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x697e64` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000a08, 4), (register, 0x5060, 4), (register, 0x5060, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x697e64` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x697e64` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000a20, 4), (unique, 0x10000a24, 4), (unique, 0x10000a24...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x697e64` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000a34, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x697e64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x697e64` | **COPY** | `(unique, 0x100009f0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 477 | `0x697e64` | **COPY** | `(unique, 0x10000a0c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 478 | `0x697e64` | **COPY** | `(unique, 0x10000a38, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 479 | `0x697e68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009f0, 4), (unique, 0x100009e4, 4), (unique, 0x100009e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x697e68` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x697e68` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x697e68` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000a0c, 4), (unique, 0x10000a00, 4), (unique, 0x10000a00...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x697e68` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x697e68` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000a38, 4), (unique, 0x10000a3c, 4), (unique, 0x10000a3c...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x697e68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x697e6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 487 | `0x697e6c` | **CBRANCH** | `` | `(ram, 0x697e7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x697e70` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 489 | `0x697e74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 490 | `0x697e78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 491 | `0x697e7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 492 | `0x697e7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x697e7c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x697e7c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x697e7c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x697e7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x697e80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 498 | `0x697e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000721, 8), (register, 0x5040, 4)` | Store value to memory address |
| 499 | `0x697e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 500 | `0x697e84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x697e84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x697e84` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x697e84` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x697e84` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x697e84` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x697e84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000049a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x697e84` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x100004b2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x697e84` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x697e84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000087c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x697e88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 511 | `0x697e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 512 | `0x697e94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 513 | `0x697e94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 514 | `0x697e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 515 | `0x697e94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 516 | `0x697e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 517 | `0x697e94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 518 | `0x697e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 519 | `0x697e94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 520 | `0x697e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 521 | `0x697e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a80, 8)` | Load value from memory address |
| 522 | `0x697e98` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x697e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c2, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x697e98` | **CAST** | `(unique, 0x10000a80, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 525 | `0x697e9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 526 | `0x697e9c` | **CBRANCH** | `` | `(ram, 0x697edc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 527 | `0x697ea0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 528 | `0x697ea8` | **CBRANCH** | `` | `(ram, 0x697e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x697ea8` | **COPY** | `(unique, 0x10000a3c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 530 | `0x697eac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000741, 8)` | Load value from memory address |
| 531 | `0x697eac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 532 | `0x697eac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x697eac` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x697eac` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x697eac` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x697eac` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x697eac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000749, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x697eb0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 539 | `0x697eb0` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x697eb0` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x697eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000759, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x697ebc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 543 | `0x697ec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 544 | `0x697ec0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 545 | `0x697ec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 546 | `0x697ec4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 547 | `0x697ed0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70b, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 548 | `0x697ed0` | **CBRANCH** | `` | `(ram, 0x697e68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 549 | `0x697ed8` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3951b718, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar23 | (unique, 0x100008a4, 4) | ? | — | 1973 | 3196 | 1223 |
| fVar23 | (register, 0x5000, 4) | ? | — | 477 | 1778 | 1301 |
| fVar23 | (register, 0x5000, 4) | ? | — | 431 | 1778 | 1347 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1074 | 1778 | 704 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1980 | 1981 | 1 |
| fVar23 | (register, 0x5040, 4) | ? | — | 641 | 1977 | 1336 |
| fVar23 | (register, 0x5040, 4) | ? | — | 631 | 1981 | 1350 |
| fVar23 | (register, 0x5040, 4) | ? | — | 631 | 1977 | 1346 |
| fVar23 | (register, 0x5040, 4) | ? | — | 772 | 1980 | 1208 |
| fVar23 | (register, 0x5040, 4) | ? | — | 552 | 1981 | 1429 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1972 | 1974 | 2 |
| fVar23 | (register, 0x5040, 4) | ? | — | 948 | 1972 | 1024 |
| fVar23 | (register, 0x5040, 4) | ? | — | 986 | 1972 | 986 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1028 | 3196 | 2168 |
| fVar23 | (register, 0x5040, 4) | ? | — | 503 | 3196 | 2693 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 379 | 390 | 11 |
| fVar24 | (register, 0x50e0, 4) | ? | — | 688 | 707 | 19 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 798 | 1074 | 276 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 323 | 1070 | 747 |
| fVar19 | (unique, 0x10000a20, 4) | ? | — | 2413 | 3278 | 865 |
| fVar19 | (unique, 0x10000a24, 4) | ? | — | 2413 | 3279 | 866 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 957 | 2738 | 1781 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 456 | 494 | 38 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 606 | 2413 | 1807 |
| fVar20 | (unique, 0x10000a34, 4) | ? | — | 2710 | 3283 | 573 |
| fVar20 | (unique, 0x10000a38, 4) | ? | — | 2744 | 3284 | 540 |
| fVar20 | (unique, 0x10000a3c, 4) | ? | — | 2744 | 3285 | 541 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 606 | 2710 | 2104 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 542 | 2710 | 2168 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 590 | 2710 | 2120 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 729 | 2710 | 1981 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 624 | 2744 | 2120 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 676 | 705 | 29 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 682 | 700 | 18 |
| fVar15 | (unique, 0x300, 4) | ? | — | 989 | 2068 | 1079 |
| fVar15 | (unique, 0x1000089c, 4) | ? | — | 2068 | 3269 | 1201 |
| fVar15 | (unique, 0x10000a08, 4) | ? | — | 2076 | 3272 | 1196 |
| fVar15 | (register, 0x5000, 4) | ? | — | 829 | 914 | 85 |
| fVar15 | (register, 0x5060, 4) | ? | — | 2076 | 3273 | 1197 |
| fVar15 | (register, 0x5060, 4) | ? | — | 2068 | 3270 | 1202 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1017 | 3194 | 2177 |
| fVar15 | (register, 0x5060, 4) | ? | — | 483 | 3194 | 2711 |
| fVar15 | (register, 0x5060, 4) | ? | — | 385 | 405 | 20 |
| fVar15 | (register, 0x5060, 4) | ? | — | 406 | 423 | 17 |
| fVar15 | (register, 0x5080, 4) | ? | — | 947 | 2170 | 1223 |
| fVar15 | (register, 0x5080, 4) | ? | — | 914 | 2170 | 1256 |
| fVar15 | (register, 0x5080, 4) | ? | — | 999 | 2170 | 1171 |
| fVar16 | (unique, 0x100009bc, 4) | ? | — | 3257 | 3276 | 19 |
| fVar16 | (unique, 0x100009fc, 4) | ? | — | 2069 | 3269 | 1200 |
| fVar16 | (unique, 0x10000a00, 4) | ? | — | 2069 | 3270 | 1201 |
| fVar16 | (unique, 0x10000a0c, 4) | ? | — | 2077 | 3273 | 1196 |
| fVar16 | (unique, 0x10000a18, 4) | ? | — | 2173 | 3276 | 1103 |
| fVar16 | (unique, 0x10000a1c, 4) | ? | — | 2173 | 3277 | 1104 |
| fVar16 | (register, 0x5060, 4) | ? | — | 949 | 2070 | 1121 |
| fVar16 | (register, 0x5060, 4) | ? | — | 919 | 2070 | 1151 |
| fVar16 | (register, 0x5060, 4) | ? | — | 823 | 2723 | 1900 |
| fVar16 | (register, 0x5060, 4) | ? | — | 641 | 2075 | 1434 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2075 | 2077 | 2 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2069 | 3272 | 1203 |
| fVar16 | (register, 0x5060, 4) | ? | — | 990 | 2069 | 1079 |
| fVar16 | (register, 0x5080, 4) | ? | — | 461 | 2173 | 1712 |
| fVar17 | (unique, 0x300, 4) | ? | — | 971 | 1776 | 805 |
| fVar17 | (unique, 0x100008a0, 4) | ? | — | 1776 | 3262 | 1486 |
| fVar17 | (unique, 0x100009ec, 4) | ? | — | 1783 | 3265 | 1482 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1783 | 3266 | 1483 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1776 | 3263 | 1487 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1023 | 3195 | 2172 |
| fVar17 | (register, 0x5000, 4) | ? | — | 489 | 3195 | 2706 |
| fVar17 | (register, 0x5020, 4) | ? | — | 882 | 899 | 17 |
| fVar17 | (register, 0x5020, 4) | ? | — | 909 | 919 | 10 |
| fVar17 | (register, 0x5080, 4) | ? | — | 368 | 395 | 27 |
| fVar18 | (register, 0x5080, 4) | ? | — | 624 | 2176 | 1552 |
| fVar18 | (register, 0x5080, 4) | ? | — | 2175 | 2176 | 1 |
| fVar18 | (register, 0x5080, 4) | ? | — | 774 | 2175 | 1401 |
| fVar18 | (register, 0x5080, 4) | ? | — | 566 | 3285 | 2719 |
| uVar11 | (register, 0x4040, 4) | ? | — | 3246 | 3294 | 48 |
| uVar12 | (register, 0x4044, 4) | ? | — | 3247 | 3295 | 48 |
| fVar13 | (unique, 0x100008a8, 4) | ? | — | 1872 | 3197 | 1325 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1880 | 1881 | 1 |
| fVar13 | (register, 0x5020, 4) | ? | — | 646 | 1876 | 1230 |
| fVar13 | (register, 0x5020, 4) | ? | — | 636 | 1881 | 1245 |
| fVar13 | (register, 0x5020, 4) | ? | — | 636 | 1876 | 1240 |
| fVar13 | (register, 0x5020, 4) | ? | — | 761 | 1880 | 1119 |
| fVar13 | (register, 0x5020, 4) | ? | — | 547 | 1881 | 1334 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1871 | 1873 | 2 |
| fVar13 | (register, 0x5020, 4) | ? | — | 950 | 1871 | 921 |
| fVar13 | (register, 0x5020, 4) | ? | — | 988 | 1871 | 883 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1033 | 3197 | 2164 |
| fVar13 | (register, 0x5020, 4) | ? | — | 508 | 3197 | 2689 |
| fVar13 | (register, 0x5020, 4) | ? | — | 494 | 1875 | 1381 |
| fVar13 | (register, 0x5020, 4) | ? | — | 433 | 1875 | 1442 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1073 | 1875 | 802 |
| fVar14 | (unique, 0x100009e0, 4) | ? | — | 1777 | 3262 | 1485 |
| fVar14 | (unique, 0x100009e4, 4) | ? | — | 1777 | 3263 | 1486 |
| fVar14 | (unique, 0x100009f0, 4) | ? | — | 1784 | 3266 | 1482 |
| fVar14 | (register, 0x5000, 4) | ? | — | 646 | 1782 | 1136 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1782 | 1784 | 2 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1777 | 3265 | 1488 |
| fVar14 | (register, 0x5000, 4) | ? | — | 972 | 1777 | 805 |
| fVar14 | (register, 0x5040, 4) | ? | — | 450 | 477 | 27 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 38 | 62 | 24 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 114 | 124 | 10 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 177 | 2965 | 2788 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 242 | 2974 | 2732 |
| pCVar9 | (unique, 0x100008ac, 8) | ? | — | 1040 | 3198 | 2158 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 798 | 2973 | 2175 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 126 | 1652 | 1526 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1046 | 1652 | 606 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 749 | 1694 | 945 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1693 | 3068 | 1375 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 996 | 1694 | 698 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1039 | 3198 | 2159 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 514 | 3198 | 2684 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1696 | 3007 | 1311 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 325 | 2991 | 2666 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 801 | 1696 | 895 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 87 | 3025 | 2938 |
| bVar3 | (register, 0x101, 1) | ? | — | 875 | 1482 | 607 |
| bVar3 | (register, 0x101, 1) | ? | — | 857 | 1482 | 625 |
| bVar3 | (register, 0x101, 1) | ? | — | 864 | 1482 | 618 |
| bVar3 | (register, 0x101, 1) | ? | — | 872 | 1482 | 610 |
| bVar4 | (register, 0x4000, 1) | ? | — | 817 | 820 | 3 |
| iVar5 | (register, 0x4000, 4) | ? | — | 96 | 102 | 6 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 28 | 29 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1355 | 3242 | 1887 |
| pCVar1 | (unique, 0x100009d0, 8) | ? | — | 1355 | 3260 | 1905 |
| pCVar1 | (unique, 0x100009d8, 8) | ? | — | 1355 | 3261 | 1906 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1353 | 2978 | 1625 |
| pCVar2 | (unique, 0x100009c0, 8) | ? | — | 1353 | 3258 | 1905 |
| pCVar2 | (unique, 0x100009c8, 8) | ? | — | 1353 | 3259 | 1906 |
| local_30 | (register, 0x5000, 4) | ? | — | 315 | 2809 | 2494 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 423 | 2809 | 2386 |
| this | (register, 0x4000, 8) | ? | — | 2944 | 3252 | 308 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar23 | (unique, 0x100008a4, 4) | 0x697dd8 | MULTIEQUAL@0x697ce4, MULTIEQUAL@0x697e34 |
| fVar23 | (register, 0x5000, 4) | 0x697ca0 | FLOAT_ADD@0x697cc0 |
| fVar23 | (register, 0x5040, 4) | 0x697e64 | MULTIEQUAL@0x697e68 |
| fVar23 | (register, 0x5040, 4) | 0x697e7c | FLOAT_ADD@0x697e7c |
| fVar23 | (register, 0x5040, 4) | 0x697e68 | FLOAT_MULT@0x697e74, MULTIEQUAL@0x697e7c |
| fVar23 | (register, 0x5040, 4) | 0x697e34 | FLOAT_MULT@0x697e5c, FLOAT_MULT@0x697e5c, MULTIEQUAL@0x697e64, MULTIEQUAL@0x697e7c, MUL... |
| fVar23 | (register, 0x5040, 4) | 0x697ce4 | MULTIEQUAL@0x697e34, MULTIEQUAL@0x697e34, FLOAT_MULT@0x697d0c, FLOAT_MULT@0x697d0c, MUL... |
| fVar23 | (register, 0x5040, 4) | 0x697e28 | MULTIEQUAL@0x697ce4, MULTIEQUAL@0x697e34 |
| fVar19 | (register, 0x50c0, 4) | 0x697e64 | FLOAT_MULT@0x697e64 |
| fVar20 | (register, 0x50a0, 4) | 0x697e64 | FLOAT_MULT@0x697e64 |
| fVar20 | (register, 0x50a0, 4) | 0x697e68 | FLOAT_LESS@0x697e6c, FLOAT_DIV@0x697e70 |
| fVar15 | (unique, 0x1000089c, 4) | 0x697dd8 | COPY@0x697dd8, MULTIEQUAL@0x697ce4 |
| fVar15 | (register, 0x5060, 4) | 0x697e64 | COPY@0x697e64 |
| fVar15 | (register, 0x5060, 4) | 0x697ce4 | COPY@0x697ce8, MULTIEQUAL@0x697e64, MULTIEQUAL@0x697e64, MULTIEQUAL@0x697e64, MULTIEQUA... |
| fVar15 | (register, 0x5080, 4) | 0x697de4 | FLOAT_MULT@0x697dfc, FLOAT_MULT@0x697e08, FLOAT_MULT@0x697e20 |
| fVar16 | (register, 0x5060, 4) | 0x697de4 | FLOAT_MULT@0x697e00, FLOAT_MULT@0x697e04, FLOAT_MULT@0x697e24 |
| fVar16 | (register, 0x5060, 4) | 0x697e7c | FLOAT_ADD@0x697e7c |
| fVar16 | (register, 0x5060, 4) | 0x697e68 | MULTIEQUAL@0x697e7c, MULTIEQUAL@0x697e7c |
| fVar16 | (register, 0x5060, 4) | 0x697e34 | COPY@0x697e60, MULTIEQUAL@0x697e7c, MULTIEQUAL@0x697e7c |
| fVar16 | (register, 0x5080, 4) | 0x697ca0 | FLOAT_MULT@0x697cb0, FLOAT_MULT@0x697ccc |
| fVar17 | (unique, 0x100008a0, 4) | 0x697dd8 | COPY@0x697dd8, MULTIEQUAL@0x697ce4 |
| fVar17 | (register, 0x5000, 4) | 0x697e64 | COPY@0x697e64 |
| fVar17 | (register, 0x5000, 4) | 0x697ce4 | COPY@0x697ce8, MULTIEQUAL@0x697e64, MULTIEQUAL@0x697e64, MULTIEQUAL@0x697e64, MULTIEQUA... |
| fVar18 | (register, 0x5080, 4) | 0x697e68 | FLOAT_LESS@0x697e6c, FLOAT_DIV@0x697e70 |
| fVar18 | (register, 0x5080, 4) | 0x697e64 | MULTIEQUAL@0x697e68 |
| fVar13 | (unique, 0x100008a8, 4) | 0x697dd8 | MULTIEQUAL@0x697ce4, MULTIEQUAL@0x697e34 |
| fVar13 | (register, 0x5020, 4) | 0x697e64 | MULTIEQUAL@0x697e68 |
| fVar13 | (register, 0x5020, 4) | 0x697e7c | FLOAT_ADD@0x697e80 |
| fVar13 | (register, 0x5020, 4) | 0x697e68 | FLOAT_MULT@0x697e78, MULTIEQUAL@0x697e7c |
| fVar13 | (register, 0x5020, 4) | 0x697e34 | FLOAT_MULT@0x697e54, FLOAT_MULT@0x697e54, MULTIEQUAL@0x697e64, MULTIEQUAL@0x697e7c, MUL... |
| fVar13 | (register, 0x5020, 4) | 0x697ce4 | MULTIEQUAL@0x697e34, MULTIEQUAL@0x697e34, FLOAT_MULT@0x697d08, FLOAT_MULT@0x697d08, MUL... |
| fVar13 | (register, 0x5020, 4) | 0x697e28 | MULTIEQUAL@0x697ce4, MULTIEQUAL@0x697e34 |
| fVar13 | (register, 0x5020, 4) | 0x697ca0 | FLOAT_ADD@0x697cc8 |
| fVar14 | (register, 0x5000, 4) | 0x697e7c | FLOAT_ADD@0x697e80 |
| fVar14 | (register, 0x5000, 4) | 0x697e68 | MULTIEQUAL@0x697e7c, MULTIEQUAL@0x697e7c |
| fVar14 | (register, 0x5000, 4) | 0x697e34 | COPY@0x697e60, MULTIEQUAL@0x697e7c, MULTIEQUAL@0x697e7c |
| pCVar9 | (unique, 0x100008ac, 8) | 0x697dd8 | INT_EQUAL@0x697dd8, MULTIEQUAL@0x697ce4, MULTIEQUAL@0x697e34 |
| pCVar9 | (register, 0x4000, 8) | 0x697b74 | PTRSUB@0x697b80, PTRADD@0x697b90, CALL@0x697c8c, PTRSUB@0x697bc8, PTRSUB@0x697bd8, PTRS... |
| pCVar9 | (register, 0x4040, 8) | 0x697e34 | INT_NOTEQUAL@0x697e40 |
| pCVar9 | (register, 0x4040, 8) | 0x697ce4 | PTRSUB@0x697ce4, PTRSUB@0x697cec, MULTIEQUAL@0x697e34, MULTIEQUAL@0x697e34, PTRSUB@0x69... |
| pCVar9 | (register, 0x4040, 8) | 0x697ca0 | PTRSUB@0x697ca0, PTRSUB@0x697cb8 |
| bVar3 | (register, 0x101, 1) | 0x697d94 | CBRANCH@0x697d94 |
| pCVar1 | (unique, 0x3b500, 8) | 0x697bb4 | PTRSUB@0x697bb8, PTRSUB@0x697bc4, PTRSUB@0x697bc4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x697bec | PTRSUB@0x697bf0, PTRSUB@0x697bfc, PTRSUB@0x697c0c |

### SSA Def-Use Graph

Nodes: 134 | Edges: 451

## Decompiler AST

Nodes: 1155 | Edges: 1154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697b04 | — |
| block_1 | BlockNode | B1 | 0x697b20 | — |
| block_2 | BlockNode | B2 | 0x697b2c | — |
| block_3 | BlockNode | B3 | 0x697d38 | — |
| block_4 | BlockNode | B4 | 0x697d44 | — |
| block_5 | BlockNode | B5 | 0x697b38 | — |
| block_6 | BlockNode | B6 | 0x697b44 | — |
| block_7 | BlockNode | B7 | 0x697c78 | — |
| block_8 | BlockNode | B8 | 0x697e88 | — |
| block_9 | BlockNode | B9 | 0x697e88 | — |
| block_10 | BlockNode | B10 | 0x697b54 | — |
| block_11 | BlockNode | B11 | 0x697e88 | — |
| block_12 | BlockNode | B12 | 0x697b5c | — |
| block_13 | BlockNode | B13 | 0x697d5c | — |
| block_14 | BlockNode | B14 | 0x697b68 | — |
| block_15 | BlockNode | B15 | 0x697d68 | — |
| block_16 | BlockNode | B16 | 0x697d80 | — |
| block_17 | BlockNode | B17 | 0x697d90 | — |
| block_18 | BlockNode | B18 | 0x697d90 | — |
| block_19 | BlockNode | B19 | 0x697d94 | — |
| block_20 | BlockNode | B20 | 0x697dc0 | — |
| block_21 | BlockNode | B21 | 0x697d98 | — |
| block_22 | BlockNode | B22 | 0x697de0 | — |
| block_23 | BlockNode | B23 | 0x697da8 | — |
| block_24 | BlockNode | B24 | 0x697de4 | — |
| block_25 | BlockNode | B25 | 0x697e20 | — |
| block_26 | BlockNode | B26 | 0x697e28 | — |
| block_27 | BlockNode | B27 | 0x697b74 | — |
| block_28 | BlockNode | B28 | 0x697b80 | — |
| block_29 | BlockNode | B29 | 0x697b90 | — |
| block_30 | BlockNode | B30 | 0x697c80 | — |
| block_31 | BlockNode | B31 | 0x697b9c | — |
| block_32 | BlockNode | B32 | 0x697bb4 | — |
| block_33 | BlockNode | B33 | 0x697bb4 | — |
| block_34 | BlockNode | B34 | 0x697bec | — |
| block_35 | BlockNode | B35 | 0x697bec | — |
| block_36 | BlockNode | B36 | 0x697ca0 | — |
| block_37 | BlockNode | B37 | 0x697dd8 | — |
| block_38 | BlockNode | B38 | 0x697ce4 | — |
| block_39 | BlockNode | B39 | 0x697cec | — |
| block_40 | BlockNode | B40 | 0x697e34 | — |
| block_41 | BlockNode | B41 | 0x697e40 | — |
| block_42 | BlockNode | B42 | 0x697e44 | — |
| block_43 | BlockNode | B43 | 0x697cfc | — |
| block_44 | BlockNode | B44 | 0x697d20 | — |
| block_45 | BlockNode | B45 | 0x697d2c | — |
| block_46 | BlockNode | B46 | 0x697e98 | — |
| block_47 | BlockNode | B47 | 0x697ea0 | — |
| block_48 | BlockNode | B48 | 0x697eac | — |
| block_49 | BlockNode | B49 | 0x697ed4 | — |
| block_50 | BlockNode | B50 | 0x697e64 | — |
| block_51 | BlockNode | B51 | 0x697e68 | — |
| block_52 | BlockNode | B52 | 0x697e70 | — |
| block_53 | BlockNode | B53 | 0x697e7c | — |
| stmt_0 | StmtNode | assignment | 0x697b04 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x697b18 | 1 |
| expr_3 | ExprNode | (unique, 0x1000093c, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697b18 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x697b1c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000a54, 1), (const, 0x0, 16) | — | — |
| stmt_8 | StmtNode | branch | 0x697b1c | 4 |
| expr_9 | ExprNode | None (ram, 0x697b54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x697b1c | 5 |
| expr_11 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x10000a44, 16), (const, 0x1, 16) | — | — |
| stmt_12 | StmtNode | assignment | 0x697b1c | 6 |
| expr_13 | ExprNode | (unique, 0x10000a44, 16) (unique, 0x1000093c, 16) | — | — |
| stmt_14 | StmtNode | assignment | 0x697b1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000a54, 1) (unique, 0x100000d4, 1) | — | — |
| stmt_16 | StmtNode | load | 0x697b20 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x697b20 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | call | 0x697b24 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x697b24 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x697b28 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x697b28 | 13 |
| expr_27 | ExprNode | None (ram, 0x697b38, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x697b2c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x697b2c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | call | 0x697b30 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x697b30 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x22, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x697b34 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x697b34 | 19 |
| expr_39 | ExprNode | None (ram, 0x697d38, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x697b38 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x697b38 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x697b38 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x697b38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000509, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x697b38 | 24 |
| expr_49 | ExprNode | (unique, 0x1000076c, 8) (unique, 0x10000509, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x697b38 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000076c, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x697b3c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x697b3c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x697b40 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x697b40 | 29 |
| expr_59 | ExprNode | None (ram, 0x697c78, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x697b50 | 30 |
| expr_61 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | return | 0x697b50 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x697b50 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x697b50 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_68 | StmtNode | load | 0x697b54 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x697b54 | 35 |
| expr_71 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x697b54 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x150, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x697b58 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x697b58 | 38 |
| expr_77 | ExprNode | None (ram, 0x697e88, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x697b5c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x697b5c | 40 |
| expr_81 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x697b5c | 41 |
| expr_83 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x697b5c | 42 |
| expr_85 | ExprNode | (unique, 0x1000077c, 8) (unique, 0x10000521, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x697b5c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000077c, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | load | 0x697b60 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x697b60 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x697b64 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x697b64 | 47 |
| expr_95 | ExprNode | None (ram, 0x697d5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x697b68 | 48 |
| expr_97 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x697b68 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7c, 4) | — | — |
| stmt_100 | StmtNode | load | 0x697b6c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x697b6c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6d8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x697b70 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x697b70 | 53 |
| expr_107 | ExprNode | None (ram, 0x697d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x697b74 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x697b74 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x697b74 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x697b74 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x697b78 | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (unique, 0x10000a55, 4), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x697b78 | 59 |
| expr_119 | ExprNode | (unique, 0x10000a55, 4) (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x697b7c | 60 |
| expr_121 | ExprNode | None (ram, 0x697c80, 1), (register, 0x105, 1) | — | — |
| stmt_122 | StmtNode | load | 0x697b80 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x697b80 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x697b80 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (const, 0x5a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x697b84 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a59, 1), (const, 0x7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x697b84 | 65 |
| expr_131 | ExprNode | (unique, 0x10000a59, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x697b88 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x697b8c | 67 |
| expr_135 | ExprNode | None (ram, 0x697c80, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x697b90 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a5a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x697b90 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_140 | StmtNode | assignment | 0x697b90 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0xd4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x697b90 | 71 |
| expr_143 | ExprNode | (unique, 0x10000a5a, 8) (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x697b94 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x697b98 | 73 |
| expr_147 | ExprNode | None (ram, 0x697c80, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x697b9c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x697b9c | 75 |
| expr_151 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x697b9c | 76 |
| expr_153 | ExprNode | (unique, 0x10000539, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x697b9c | 77 |
| expr_155 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x10000539, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x697b9c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000078c, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x697ba0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x697ba0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000549, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x697ba0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000079c, 8) (unique, 0x10000549, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x697ba0 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000079c, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x697bac | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x697bb0 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x697bb4 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x697bb4 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009d0, 8), (unique, 0x100009d8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x697bb4 | 87 |
| expr_175 | ExprNode | (unique, 0x100009d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x697bb4 | 88 |
| expr_177 | ExprNode | (unique, 0x100009d8, 8) (unique, 0x10000a62, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x697bb4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000a62, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x697bb8 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x697bb8 | 91 |
| expr_183 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x697bb8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000559, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x697bb8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000559, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x697bc4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x697bc4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000954, 8) (unique, 0x1000094c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x697bc4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000095c, 8) (unique, 0x10000954, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x697bc4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000964, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x697bc4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000096c, 8) (unique, 0x10000964, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x697bc4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000974, 8) (unique, 0x1000096c, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x697bc4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000095c, 8) | — | — |
| stmt_202 | StmtNode | load | 0x697bc4 | 101 |
| expr_203 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000974, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x697bc8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x697bc8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000571, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x697bc8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000571, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x697bcc | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (const, 0xbf800000, 4) | — | — |
| stmt_212 | StmtNode | load | 0x697bd8 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x697bd8 | 107 |
| expr_215 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x697bd8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000581, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x697bd8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000581, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x697be0 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x697be4 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x697be8 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x697bec | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x697bec | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009c0, 8), (unique, 0x100009c8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x697bec | 115 |
| expr_231 | ExprNode | (unique, 0x100009c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x697bec | 116 |
| expr_233 | ExprNode | (unique, 0x100009c8, 8) (unique, 0x10000a6a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x697bec | 117 |
| expr_235 | ExprNode | (unique, 0x10000a6a, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | load | 0x697bf0 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100007c4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x697bf0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x697bf0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000591, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x697bf0 | 121 |
| expr_243 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x10000591, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x697bf4 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (unique, 0x10000a72, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x697bf4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000a72, 4) (register, 0x4040, 4) | — | — |
| stmt_248 | StmtNode | load | 0x697bfc | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x697bfc | 125 |
| expr_251 | ExprNode | (unique, 0x10000212, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x697bfc | 126 |
| expr_253 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x697bfc | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000599, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x697c04 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (unique, 0x10000a76, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x697c04 | 129 |
| expr_259 | ExprNode | (unique, 0x10000a76, 4) (register, 0x4044, 4) | — | — |
| stmt_260 | StmtNode | load | 0x697c0c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x697c0c | 131 |
| expr_263 | ExprNode | (unique, 0x10000222, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x697c0c | 132 |
| expr_265 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x697c0c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a9, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x697c10 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | call | 0x697c18 | 135 |
| expr_271 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x697c18 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x697c18 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x697c18 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x697c18 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x143, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x697c18 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5020, 4), (const, 0x143, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x697c18 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x143, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x697c18 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x143, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x697c18 | 143 |
| expr_287 | ExprNode | (unique, 0x100009bc, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_288 | StmtNode | load | 0x697c1c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x697c1c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6d8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x697c28 | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005b9, 8) | — | — |
| stmt_294 | StmtNode | load | 0x697c28 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x697c28 | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x697c28 | 149 |
| expr_299 | ExprNode | (unique, 0x10000242, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x697c28 | 150 |
| expr_301 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x697c28 | 151 |
| expr_303 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x697c28 | 152 |
| expr_305 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x697c28 | 153 |
| expr_307 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005c1, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x697c2c | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x697c30 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_312 | StmtNode | load | 0x697c34 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_314 | StmtNode | load | 0x697c34 | 157 |
| expr_315 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x697c34 | 158 |
| expr_317 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x697c34 | 159 |
| expr_319 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x74, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x697c34 | 160 |
| expr_321 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x697c34 | 161 |
| expr_323 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x697c34 | 162 |
| expr_325 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x697c34 | 163 |
| expr_327 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005d9, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x697c38 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | load | 0x697c3c | 165 |
| expr_331 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_332 | StmtNode | load | 0x697c3c | 166 |
| expr_333 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x697c3c | 167 |
| expr_335 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4040, 8), (const, 0x74, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x697c3c | 168 |
| expr_337 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4040, 8), (const, 0x74, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x697c3c | 169 |
| expr_339 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x697c3c | 170 |
| expr_341 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x697c3c | 171 |
| expr_343 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005e9, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x697c3c | 172 |
| expr_345 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005f9, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x697c40 | 173 |
| expr_347 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x697c44 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x697c44 | 175 |
| expr_351 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x697c50 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x697c50 | 177 |
| expr_355 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x697c54 | 178 |
| expr_357 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffffd0, 4), (register, 0x5060, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x697c58 | 179 |
| expr_359 | ExprNode | (register, 0x50c0, 4) (stack, 0xffffffffffffffd4, 4), (register, 0x5060, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x697c60 | 180 |
| expr_361 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x697c64 | 181 |
| expr_363 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcdc580, 4), (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x697c64 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x697c68 | 183 |
| expr_367 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcdc580, 4), (register, 0x50a0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x697c68 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x697c6c | 185 |
| expr_371 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcdc580, 4), (register, 0x50c0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x697c6c | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_374 | StmtNode | store | 0x697c70 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x697c70 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x697c70 | 189 |
| expr_379 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x697c70 | 190 |
| expr_381 | ExprNode | (unique, 0x10000609, 8) (unique, 0x1000029a, 8), (const, 0x68, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x697c70 | 191 |
| expr_383 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x10000609, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x697c70 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007fc, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x697c74 | 193 |
| expr_387 | ExprNode | None (ram, 0x697ca0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x697c74 | 194 |
| expr_389 | ExprNode | (unique, 0x10000a18, 4) (unique, 0x100009bc, 4) | — | — |
| stmt_390 | StmtNode | store | 0x697c78 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x697c78 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x41, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x697c78 | 197 |
| expr_395 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x697c78 | 198 |
| expr_397 | ExprNode | (unique, 0x10000619, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x697c78 | 199 |
| expr_399 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x10000619, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x697c78 | 200 |
| expr_401 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x1000080c, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x697c78 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008e1, 8), (const, 0xc, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x697c80 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6e0, 8) | — | — |
| stmt_406 | StmtNode | load | 0x697c88 | 203 |
| expr_407 | ExprNode | (unique, 0x100000d5, 12) (const, 0x1b1, 4), (unique, 0x10000629, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x697c88 | 204 |
| expr_409 | ExprNode | (unique, 0x10000629, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | call | 0x697c8c | 205 |
| expr_411 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_412 | StmtNode | assignment | 0x697c8c | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x697c8c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x697c8c | 208 |
| expr_417 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x31e, 4) | — | — |
| stmt_418 | StmtNode | load | 0x697c94 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x697c94 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6d8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x697c9c | 211 |
| expr_423 | ExprNode | (unique, 0x10000a1c, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_424 | StmtNode | load | 0x697ca0 | 212 |
| expr_425 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x697ca0 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x697ca0 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x697ca0 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x697ca0 | 216 |
| expr_433 | ExprNode | (register, 0x5080, 4) (unique, 0x10000a18, 4), (unique, 0x10000a1c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x697ca0 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x697ca0 | 218 |
| expr_437 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4040, 8), (const, 0x74, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x697ca0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000631, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x697ca0 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000631, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | load | 0x697ca4 | 221 |
| expr_443 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x697ca4 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697b04 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x697b18 | (unique, 0x1000093c, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000093c, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x697b18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 3 | 0x697b1c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000a54, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000a54, 1), (const, 0x0, 16) | inferred |
| 4 | 0x697b1c | if ((unique, 0x30c00, 1)) goto (ram, 0x697b54, 1) |  | (ram, 0x697b54, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x697b1c | (unique, 0x100000d4, 1) = int_and((unique, 0x10000a44, 16), (const, 0x1, 16)) | (unique, 0x100000d4, 1) | (unique, 0x10000a44, 16), (const, 0x1, 16) | inferred |
| 6 | 0x697b1c | (unique, 0x10000a44, 16) = cast((unique, 0x1000093c, 16)) | (unique, 0x10000a44, 16) | (unique, 0x1000093c, 16) | inferred |
| 7 | 0x697b1c | (unique, 0x10000a54, 1) = cast((unique, 0x100000d4, 1)) | (unique, 0x10000a54, 1) | (unique, 0x100000d4, 1) | inferred |
| 8 | 0x697b20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x697b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 10 | 0x697b24 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x697b24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c, 4) | inferred |
| 12 | 0x697b28 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x697b28 | if ((unique, 0x31400, 1)) goto (ram, 0x697b38, 1) |  | (ram, 0x697b38, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x697b2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x697b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 16 | 0x697b30 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x697b30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22, 4) | inferred |
| 18 | 0x697b34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x697b34 | if ((unique, 0x31600, 1)) goto (ram, 0x697d38, 1) |  | (ram, 0x697d38, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x697b38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x697b38 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 22 | 0x697b38 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x697b38 | (unique, 0x10000509, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x697b38 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 25 | 0x697b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076c, 8), (const, 0x18, 8) | inferred |
| 26 | 0x697b3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x697b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 28 | 0x697b40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x697b40 | if ((unique, 0x31600, 1)) goto (ram, 0x697c78, 1) |  | (ram, 0x697c78, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x697b50 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 31 | 0x697b50 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x697b50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 33 | 0x697b50 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 34 | 0x697b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x697b54 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x697b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x150, 8) | inferred |
| 37 | 0x697b58 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x697b58 | if ((unique, 0x31400, 1)) goto (ram, 0x697e88, 1) |  | (ram, 0x697e88, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x697b5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x697b5c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x697b5c | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 42 | 0x697b5c | (unique, 0x1000077c, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 43 | 0x697b5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077c, 8), (const, 0x18, 8) | inferred |
| 44 | 0x697b60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x697b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 46 | 0x697b64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x697b64 | if ((unique, 0x31600, 1)) goto (ram, 0x697d5c, 1) |  | (ram, 0x697d5c, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x697b68 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 49 | 0x697b68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7c, 4) | inferred |
| 50 | 0x697b6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x697b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 52 | 0x697b70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x697b70 | if ((unique, 0x31600, 1)) goto (ram, 0x697d68, 1) |  | (ram, 0x697d68, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x697b74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x697b74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x697b74 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 57 | 0x697b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 58 | 0x697b78 | (register, 0x105, 1) = int_less((unique, 0x10000a55, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x10000a55, 4), (const, 0x2, 4) | inferred |
| 59 | 0x697b78 | (unique, 0x10000a55, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a55, 4) | (unique, 0x48f00, 4) | inferred |
| 60 | 0x697b7c | if ((register, 0x105, 1)) goto (ram, 0x697c80, 1) |  | (ram, 0x697c80, 1), (register, 0x105, 1) | inferred |
| 61 | 0x697b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x697b80 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x697b80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (const, 0x5a, 8) | inferred |
| 64 | 0x697b84 | (unique, 0x24300, 1) = int_and((unique, 0x10000a59, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a59, 1), (const, 0x7, 1) | inferred |
| 65 | 0x697b84 | (unique, 0x10000a59, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a59, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x697b88 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 67 | 0x697b8c | if ((register, 0x108, 1)) goto (ram, 0x697c80, 1) |  | (ram, 0x697c80, 1), (register, 0x108, 1) | inferred |
| 68 | 0x697b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a5a, 8) | exact |
| 69 | 0x697b90 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 70 | 0x697b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0xd4, 8) | inferred |
| 71 | 0x697b90 | (unique, 0x10000a5a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a5a, 8) | (unique, 0xc000, 8) | inferred |
| 72 | 0x697b94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 73 | 0x697b98 | if ((register, 0x108, 1)) goto (ram, 0x697c80, 1) |  | (ram, 0x697c80, 1), (register, 0x108, 1) | inferred |
| 74 | 0x697b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x697b9c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x697b9c | (unique, 0x10000539, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x697b9c | (unique, 0x1000078c, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 78 | 0x697b9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078c, 8), (const, 0x18, 8) | inferred |
| 79 | 0x697ba0 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x697ba0 | (unique, 0x10000549, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 81 | 0x697ba0 | (unique, 0x1000079c, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 82 | 0x697ba0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000079c, 8), (const, 0x8, 8) | inferred |
| 83 | 0x697bac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x697bb0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x697bb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x697bb4 | (unique, 0x3b500, 8) = phi((unique, 0x100009d0, 8), (unique, 0x100009d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009d0, 8), (unique, 0x100009d8, 8) | inferred |
| 87 | 0x697bb4 | (unique, 0x100009d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009d0, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x697bb4 | (unique, 0x100009d8, 8) = copy((unique, 0x10000a62, 8)) | (unique, 0x100009d8, 8) | (unique, 0x10000a62, 8) | inferred |
| 89 | 0x697bb4 | (unique, 0x10000a62, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a62, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x697bb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x697bb8 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x697bb8 | (unique, 0x10000559, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 93 | 0x697bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 94 | 0x697bc4 | (unique, 0x1000094c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000094c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x697bc4 | (unique, 0x10000954, 8) = ptrsub((unique, 0x1000094c, 8), (const, 0x0, 8)) | (unique, 0x10000954, 8) | (unique, 0x1000094c, 8), (const, 0x0, 8) | inferred |
| 96 | 0x697bc4 | (unique, 0x1000095c, 8) = ptrsub((unique, 0x10000954, 8), (const, 0x0, 8)) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x0, 8) | inferred |
| 97 | 0x697bc4 | (unique, 0x10000964, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000964, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x697bc4 | (unique, 0x1000096c, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x0, 8)) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8), (const, 0x0, 8) | inferred |
| 99 | 0x697bc4 | (unique, 0x10000974, 8) = ptrsub((unique, 0x1000096c, 8), (const, 0x4, 8)) | (unique, 0x10000974, 8) | (unique, 0x1000096c, 8), (const, 0x4, 8) | inferred |
| 100 | 0x697bc4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000095c, 8) | exact |
| 101 | 0x697bc4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000974, 8) | exact |
| 102 | 0x697bc8 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x697bc8 | (unique, 0x10000571, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 104 | 0x697bc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000571, 8), (const, 0x8, 8) | inferred |
| 105 | 0x697bcc | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0xbf800000, 4) | inferred |
| 106 | 0x697bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x697bd8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x697bd8 | (unique, 0x10000581, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 109 | 0x697bd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000581, 8), (const, 0x18, 8) | inferred |
| 110 | 0x697be0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 111 | 0x697be4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 112 | 0x697be8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x697bec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x697bec | (unique, 0x3b500, 8) = phi((unique, 0x100009c0, 8), (unique, 0x100009c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009c0, 8), (unique, 0x100009c8, 8) | inferred |
| 115 | 0x697bec | (unique, 0x100009c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009c0, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x697bec | (unique, 0x100009c8, 8) = copy((unique, 0x10000a6a, 8)) | (unique, 0x100009c8, 8) | (unique, 0x10000a6a, 8) | inferred |
| 117 | 0x697bec | (unique, 0x10000a6a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a6a, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x697bf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007c4, 8) | exact |
| 119 | 0x697bf0 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 120 | 0x697bf0 | (unique, 0x10000591, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 121 | 0x697bf0 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 122 | 0x697bf4 | (register, 0x5020, 4) = float_sub((unique, 0x10000a72, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x10000a72, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x697bf4 | (unique, 0x10000a72, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000a72, 4) | (register, 0x4040, 4) | inferred |
| 124 | 0x697bfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x697bfc | (unique, 0x10000212, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x697bfc | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 127 | 0x697bfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000599, 8), (const, 0x4, 8) | inferred |
| 128 | 0x697c04 | (register, 0x5020, 4) = float_sub((unique, 0x10000a76, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000a76, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x697c04 | (unique, 0x10000a76, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000a76, 4) | (register, 0x4044, 4) | inferred |
| 130 | 0x697c0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x697c0c | (unique, 0x10000222, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x697c0c | (unique, 0x100005a9, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 133 | 0x697c0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a9, 8), (const, 0x8, 8) | inferred |
| 134 | 0x697c10 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x697c18 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 136 | 0x697c18 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 137 | 0x697c18 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 138 | 0x697c18 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 139 | 0x697c18 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x143, 4) | inferred |
| 140 | 0x697c18 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5020, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5020, 4), (const, 0x143, 4) | inferred |
| 141 | 0x697c18 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x143, 4) | inferred |
| 142 | 0x697c18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x143, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x143, 4) | inferred |
| 143 | 0x697c18 | (unique, 0x100009bc, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100009bc, 4) | (ram, 0xcdc580, 4) | inferred |
| 144 | 0x697c1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x697c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 146 | 0x697c28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005b9, 8) | exact |
| 147 | 0x697c28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x697c28 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 149 | 0x697c28 | (unique, 0x10000242, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 150 | 0x697c28 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x1000024a, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 151 | 0x697c28 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 152 | 0x697c28 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 153 | 0x697c28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c1, 8), (const, 0x4, 8) | inferred |
| 154 | 0x697c2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x697c30 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 156 | 0x697c34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 157 | 0x697c34 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 158 | 0x697c34 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x1000025a, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 159 | 0x697c34 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x74, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x74, 8) | inferred |
| 160 | 0x697c34 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 161 | 0x697c34 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 162 | 0x697c34 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 163 | 0x697c34 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005d9, 8), (const, 0x8, 8) | inferred |
| 164 | 0x697c38 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x697c3c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 166 | 0x697c3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 167 | 0x697c3c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4040, 8), (const, 0x74, 8)) | (unique, 0x1000027a, 8) | (register, 0x4040, 8), (const, 0x74, 8) | inferred |
| 168 | 0x697c3c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4040, 8), (const, 0x74, 8)) | (unique, 0x1000028a, 8) | (register, 0x4040, 8), (const, 0x74, 8) | inferred |
| 169 | 0x697c3c | (unique, 0x100005e9, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 170 | 0x697c3c | (unique, 0x100005f9, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 171 | 0x697c3c | (unique, 0xef00, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e9, 8), (const, 0x4, 8) | inferred |
| 172 | 0x697c3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f9, 8), (const, 0x8, 8) | inferred |
| 173 | 0x697c40 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 174 | 0x697c44 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 175 | 0x697c44 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x697c50 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 177 | 0x697c50 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x697c54 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffd0, 4), (register, 0x5060, 4) | inferred |
| 179 | 0x697c58 | (register, 0x50c0, 4) = float_mult((stack, 0xffffffffffffffd4, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffffd4, 4), (register, 0x5060, 4) | inferred |
| 180 | 0x697c60 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffffd8, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5060, 4) | inferred |
| 181 | 0x697c64 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5060, 4) | inferred |
| 182 | 0x697c64 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 183 | 0x697c68 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x50a0, 4) | inferred |
| 184 | 0x697c68 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 185 | 0x697c6c | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x50c0, 4) | inferred |
| 186 | 0x697c6c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 187 | 0x697c70 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 188 | 0x697c70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b3, 4) | inferred |
| 189 | 0x697c70 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x697c70 | (unique, 0x10000609, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x68, 8)) | (unique, 0x10000609, 8) | (unique, 0x1000029a, 8), (const, 0x68, 8) | inferred |
| 191 | 0x697c70 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x0, 8)) | (unique, 0x100007fc, 8) | (unique, 0x10000609, 8), (const, 0x0, 8) | inferred |
| 192 | 0x697c70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fc, 8), (const, 0x8, 8) | inferred |
| 193 | 0x697c74 | branch((ram, 0x697ca0, 1)) |  | (ram, 0x697ca0, 1) | inferred |
| 194 | 0x697c74 | (unique, 0x10000a18, 4) = copy((unique, 0x100009bc, 4)) | (unique, 0x10000a18, 4) | (unique, 0x100009bc, 4) | inferred |
| 195 | 0x697c78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 196 | 0x697c78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41, 4) | inferred |
| 197 | 0x697c78 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x697c78 | (unique, 0x10000619, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 199 | 0x697c78 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 200 | 0x697c78 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x8, 8)) | (unique, 0x100008e1, 8) | (unique, 0x1000080c, 8), (const, 0x8, 8) | inferred |
| 201 | 0x697c78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e1, 8), (const, 0xc, 8) | inferred |
| 202 | 0x697c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6e0, 8) | inferred |
| 203 | 0x697c88 | (unique, 0x100000d5, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000d5, 12) | (const, 0x1b1, 4), (unique, 0x10000629, 8) | exact |
| 204 | 0x697c88 | (unique, 0x10000629, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x697c8c | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((register, 0x4000, 8), (unique, 0x100000d5, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (register, 0x4000, 8), (unique, 0x100000d5, 12) | inferred |
| 206 | 0x697c8c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 207 | 0x697c8c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 208 | 0x697c8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31e, 4) | inferred |
| 209 | 0x697c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x697c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 211 | 0x697c9c | (unique, 0x10000a1c, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000a1c, 4) | (ram, 0xcdc580, 4) | inferred |
| 212 | 0x697ca0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x697ca0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 214 | 0x697ca0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x697ca0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x697ca0 | (register, 0x5080, 4) = phi((unique, 0x10000a18, 4), (unique, 0x10000a1c, 4)) | (register, 0x5080, 4) | (unique, 0x10000a18, 4), (unique, 0x10000a1c, 4) | inferred |
| 217 | 0x697ca0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 218 | 0x697ca0 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x74, 8)) | (unique, 0x100002ca, 8) | (register, 0x4040, 8), (const, 0x74, 8) | inferred |
| 219 | 0x697ca0 | (unique, 0x10000631, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 220 | 0x697ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000631, 8), (const, 0x8, 8) | inferred |
| 221 | 0x697ca4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x697ca4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 223 | 0x697ca8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 224 | 0x697ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 225 | 0x697ca8 | (unique, 0x100002ea, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x697cac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x697cac | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 228 | 0x697cac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | inferred |
| 229 | 0x697cb0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 230 | 0x697cb0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x697cb4 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 232 | 0x697cb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d0, 4) | inferred |
| 233 | 0x697cb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 234 | 0x697cb8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x697cb8 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4040, 8), (const, 0x74, 8)) | (unique, 0x1000030a, 8) | (register, 0x4040, 8), (const, 0x74, 8) | inferred |
| 236 | 0x697cb8 | (unique, 0x10000649, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 237 | 0x697cb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000649, 8), (const, 0x8, 8) | inferred |
| 238 | 0x697cbc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x697cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 240 | 0x697cc0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 241 | 0x697cc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000659, 8) | exact |
| 242 | 0x697cc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 243 | 0x697cc4 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x697cc4 | (unique, 0x10000332, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 245 | 0x697cc4 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x697cc4 | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 247 | 0x697cc4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000322, 8), (const, 0x68, 8) | inferred |
| 248 | 0x697cc4 | (unique, 0x10000669, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x68, 8)) | (unique, 0x10000669, 8) | (unique, 0x1000033a, 8), (const, 0x68, 8) | inferred |
| 249 | 0x697cc4 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 250 | 0x697cc4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000082c, 8), (const, 0x4, 8) | inferred |
| 251 | 0x697cc8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 252 | 0x697ccc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 253 | 0x697ccc | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 254 | 0x697cd0 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 255 | 0x697cd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f6, 4) | inferred |
| 256 | 0x697cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 257 | 0x697cd4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 258 | 0x697cd8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x697cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x697cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 261 | 0x697ce4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x697ce4 | (register, 0x4040, 8) = phi((unique, 0x100008ac, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100008ac, 8), (register, 0x4040, 8) | inferred |
| 263 | 0x697ce4 | (register, 0x5000, 4) = phi((unique, 0x100008a0, 4), (unique, 0x300, 4)) | (register, 0x5000, 4) | (unique, 0x100008a0, 4), (unique, 0x300, 4) | inferred |
| 264 | 0x697ce4 | (register, 0x5020, 4) = phi((unique, 0x100008a8, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100008a8, 4), (register, 0x5020, 4) | inferred |
| 265 | 0x697ce4 | (register, 0x5040, 4) = phi((unique, 0x100008a4, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100008a4, 4), (register, 0x5040, 4) | inferred |
| 266 | 0x697ce4 | (register, 0x5060, 4) = phi((unique, 0x1000089c, 4), (unique, 0x300, 4)) | (register, 0x5060, 4) | (unique, 0x1000089c, 4), (unique, 0x300, 4) | inferred |
| 267 | 0x697ce4 | (ram, 0xcdc580, 4) = phi((unique, 0x100008b5, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100008b5, 4), (ram, 0xcdc580, 4) | inferred |
| 268 | 0x697ce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x150, 8) | inferred |
| 269 | 0x697ce8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 270 | 0x697ce8 | if ((unique, 0x31400, 1)) goto (ram, 0x697e34, 1) |  | (ram, 0x697e34, 1), (unique, 0x31400, 1) | inferred |
| 271 | 0x697ce8 | (unique, 0x100009e4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009e4, 4) | (register, 0x5000, 4) | inferred |
| 272 | 0x697ce8 | (unique, 0x10000a00, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000a00, 4) | (register, 0x5060, 4) | inferred |
| 273 | 0x697cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x697cec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 275 | 0x697cf0 | (unique, 0x24300, 4) = int_and((unique, 0x10000a7a, 4), (const, 0xc, 4)) | (unique, 0x24300, 4) | (unique, 0x10000a7a, 4), (const, 0xc, 4) | inferred |
| 276 | 0x697cf0 | (unique, 0x10000a7a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a7a, 4) | (unique, 0x48f00, 4) | inferred |
| 277 | 0x697cf4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 278 | 0x697cf8 | if ((register, 0x108, 1)) goto (ram, 0x697e34, 1) |  | (ram, 0x697e34, 1), (register, 0x108, 1) | inferred |
| 279 | 0x697cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x697cfc | (unique, 0x1000036a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 281 | 0x697cfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036a, 8), (const, 0x5a, 8) | inferred |
| 282 | 0x697d04 | (register, 0x50a0, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x50a0, 4) | (const, 0x3c23d70a, 4) | inferred |
| 283 | 0x697d08 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x697d0c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 285 | 0x697d0c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 286 | 0x697d10 | (unique, 0x24300, 1) = int_and((unique, 0x10000a7f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a7f, 1), (const, 0x7, 1) | inferred |
| 287 | 0x697d10 | (unique, 0x10000a7f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a7f, 1) | (unique, 0x4a100, 1) | inferred |
| 288 | 0x697d14 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 289 | 0x697d18 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 290 | 0x697d1c | if ((register, 0x108, 1)) goto (ram, 0x697edc, 1) |  | (ram, 0x697edc, 1), (register, 0x108, 1) | inferred |
| 291 | 0x697d1c | (unique, 0x10000a24, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000a24, 4) | (ram, 0xcdc580, 4) | inferred |
| 292 | 0x697d20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x697d20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 294 | 0x697d24 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 295 | 0x697d28 | if ((register, 0x108, 1)) goto (ram, 0x697e98, 1) |  | (ram, 0x697e98, 1), (register, 0x108, 1) | inferred |
| 296 | 0x697d30 | (register, 0x50a0, 4) = copy((const, 0x3b03126f, 4)) | (register, 0x50a0, 4) | (const, 0x3b03126f, 4) | inferred |
| 297 | 0x697d34 | branch((ram, 0x697edc, 1)) |  | (ram, 0x697edc, 1) | inferred |
| 298 | 0x697d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x697d38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 300 | 0x697d3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x697d3c | (unique, 0x1000038a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000038a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 302 | 0x697d3c | (unique, 0x10000681, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 303 | 0x697d3c | (unique, 0xc200, 8) = ptradd((unique, 0x10000681, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000681, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 304 | 0x697d40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x697d40 | if ((unique, 0x31600, 1)) goto (ram, 0x697e88, 1) |  | (ram, 0x697e88, 1), (unique, 0x31600, 1) | inferred |
| 306 | 0x697d44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 307 | 0x697d44 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x697d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x697d48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 310 | 0x697d4c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 311 | 0x697d4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60, 4) | inferred |
| 312 | 0x697d50 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x6c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6c, 4) | inferred |
| 313 | 0x697d54 | if ((register, 0x108, 1)) goto (ram, 0x697b38, 1) |  | (ram, 0x697b38, 1), (register, 0x108, 1) | inferred |
| 314 | 0x697d5c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 315 | 0x697d5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x414, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x414, 4) | inferred |
| 316 | 0x697d5c | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x697d5c | (unique, 0x10000699, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 318 | 0x697d5c | (unique, 0x10000844, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x0, 8)) | (unique, 0x10000844, 8) | (unique, 0x10000699, 8), (const, 0x0, 8) | inferred |
| 319 | 0x697d5c | (unique, 0x100008f9, 8) = ptrsub((unique, 0x10000844, 8), (const, 0x8, 8)) | (unique, 0x100008f9, 8) | (unique, 0x10000844, 8), (const, 0x8, 8) | inferred |
| 320 | 0x697d5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008f9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f9, 8), (const, 0xc, 8) | inferred |
| 321 | 0x697d60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x697d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 323 | 0x697d64 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x697d64 | if ((unique, 0x31400, 1)) goto (ram, 0x697b74, 1) |  | (ram, 0x697b74, 1), (unique, 0x31400, 1) | inferred |
| 325 | 0x697d68 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 326 | 0x697d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x697d6c | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x697d6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ba, 8), (const, 0xea, 8) | inferred |
| 329 | 0x697d74 | (register, 0x4000, 1) = (ram, 0x328880, 8)((unique, 0x10000102, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x328880, 8), (unique, 0x10000102, 8), (register, 0x4008, 4) | inferred |
| 330 | 0x697d74 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 331 | 0x697d74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x331, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x331, 4) | inferred |
| 332 | 0x697d74 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 333 | 0x697d7c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 334 | 0x697d7c | if ((unique, 0x31500, 1)) goto (ram, 0x697dc0, 1) |  | (ram, 0x697dc0, 1), (unique, 0x31500, 1) | inferred |
| 335 | 0x697d80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x697d80 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ec, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x6ec, 8) | inferred |
| 337 | 0x697d80 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 338 | 0x697d80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b1, 8), (const, 0x4, 8) | inferred |
| 339 | 0x697d84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006c1, 8) | exact |
| 340 | 0x697d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ec, 8) | inferred |
| 341 | 0x697d84 | (unique, 0x100003e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x697d84 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 343 | 0x697d8c | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 344 | 0x697d90 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 345 | 0x697d90 | if ((register, 0x101, 1)) goto (ram, 0x697d94, 1) |  | (ram, 0x697d94, 1), (register, 0x101, 1) | inferred |
| 346 | 0x697d90 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 347 | 0x697d90 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 348 | 0x697d90 | if ((unique, 0x100000f2, 1)) goto (ram, 0x697d94, 1) |  | (ram, 0x697d94, 1), (unique, 0x100000f2, 1) | inferred |
| 349 | 0x697d90 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 350 | 0x697d90 | (unique, 0x100000f2, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000f2, 1) | (unique, 0x1b500, 1) | inferred |
| 351 | 0x697d94 | if ((register, 0x101, 1)) goto (ram, 0x697dc0, 1) |  | (ram, 0x697dc0, 1), (register, 0x101, 1) | inferred |
| 352 | 0x697d94 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 353 | 0x697d98 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 354 | 0x697d9c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x697d9c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 356 | 0x697da4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 357 | 0x697da4 | if ((unique, 0x2b00, 1)) goto (ram, 0x697de0, 1) |  | (ram, 0x697de0, 1), (unique, 0x2b00, 1) | inferred |
| 358 | 0x697da8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 359 | 0x697db0 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 360 | 0x697db4 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 361 | 0x697db8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 362 | 0x697dbc | branch((ram, 0x697de4, 1)) |  | (ram, 0x697de4, 1) | inferred |
| 363 | 0x697dc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 364 | 0x697dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 365 | 0x697dc0 | (unique, 0x100003f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x697dc4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x697dc4 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 368 | 0x697dc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0x4, 8) | inferred |
| 369 | 0x697dc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006d1, 8) | exact |
| 370 | 0x697dc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 371 | 0x697dc8 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x697dc8 | (unique, 0x1000041a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 373 | 0x697dc8 | (unique, 0x10000422, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x697dc8 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 375 | 0x697dc8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000040a, 8), (const, 0x68, 8) | inferred |
| 376 | 0x697dc8 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x68, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000422, 8), (const, 0x68, 8) | inferred |
| 377 | 0x697dc8 | (unique, 0x1000085c, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x0, 8)) | (unique, 0x1000085c, 8) | (unique, 0x100006e1, 8), (const, 0x0, 8) | inferred |
| 378 | 0x697dc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000085c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000085c, 8), (const, 0x4, 8) | inferred |
| 379 | 0x697dcc | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 380 | 0x697dd0 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x697dd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x697dd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 383 | 0x697dd8 | (unique, 0x100008b4, 1) = int_equal((unique, 0x100008ac, 8), (const, 0x0, 8)) | (unique, 0x100008b4, 1) | (unique, 0x100008ac, 8), (const, 0x0, 8) | inferred |
| 384 | 0x697dd8 | if ((unique, 0x100008b4, 1)) goto (ram, 0x697ce4, 1) |  | (ram, 0x697ce4, 1), (unique, 0x100008b4, 1) | inferred |
| 385 | 0x697dd8 | (unique, 0x1000089c, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x1000089c, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 386 | 0x697dd8 | (unique, 0x100008a0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100008a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x697dd8 | (unique, 0x100008a4, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x100008a4, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 388 | 0x697dd8 | (unique, 0x100008a8, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x100008a8, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 389 | 0x697dd8 | (unique, 0x100008ac, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100008ac, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 390 | 0x697dd8 | (unique, 0x100008b5, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100008b5, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 391 | 0x697dd8 | (unique, 0x100009e0, 4) = copy((unique, 0x100008a0, 4)) | (unique, 0x100009e0, 4) | (unique, 0x100008a0, 4) | inferred |
| 392 | 0x697dd8 | (unique, 0x100009fc, 4) = copy((unique, 0x1000089c, 4)) | (unique, 0x100009fc, 4) | (unique, 0x1000089c, 4) | inferred |
| 393 | 0x697de0 | (register, 0x5080, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4) | inferred |
| 394 | 0x697de4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 395 | 0x697de4 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 396 | 0x697de8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000442, 8) | exact |
| 397 | 0x697de8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 398 | 0x697de8 | (unique, 0x10000442, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x697df0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x697df0 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4000, 8), (const, 0x6bc, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x6bc, 8) | inferred |
| 401 | 0x697df0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044a, 8), (const, 0x4, 8) | inferred |
| 402 | 0x697dfc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3ca3d70a, 4) | inferred |
| 403 | 0x697dfc | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 404 | 0x697e00 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3ca3d70a, 4) | inferred |
| 405 | 0x697e00 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 406 | 0x697e04 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 407 | 0x697e08 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 408 | 0x697e08 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 409 | 0x697e0c | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 410 | 0x697e10 | (unique, 0x300, 4) = copy((const, 0x0, 4)) | (unique, 0x300, 4) | (const, 0x0, 4) | inferred |
| 411 | 0x697e10 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 412 | 0x697e14 | *((unique, 0x100006f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f9, 8), (const, 0x0, 4) | exact |
| 413 | 0x697e14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d3, 4) | inferred |
| 414 | 0x697e14 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x697e14 | (unique, 0x1000046a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x697e14 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 417 | 0x697e14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x68, 8) | inferred |
| 418 | 0x697e18 | *((unique, 0x10000994, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000994, 8), (const, 0x0, 4) | exact |
| 419 | 0x697e18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d6, 4) | inferred |
| 420 | 0x697e18 | (unique, 0x1000097c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000097c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x697e18 | (unique, 0x10000984, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x68, 8)) | (unique, 0x10000984, 8) | (unique, 0x1000097c, 8), (const, 0x68, 8) | inferred |
| 422 | 0x697e18 | (unique, 0x1000098c, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x0, 8)) | (unique, 0x1000098c, 8) | (unique, 0x10000984, 8), (const, 0x0, 8) | inferred |
| 423 | 0x697e18 | (unique, 0x10000994, 8) = ptrsub((unique, 0x1000098c, 8), (const, 0x4, 8)) | (unique, 0x10000994, 8) | (unique, 0x1000098c, 8), (const, 0x4, 8) | inferred |
| 424 | 0x697e18 | (unique, 0x1000099c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000099c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x697e18 | (unique, 0x100009a4, 8) = ptrsub((unique, 0x1000099c, 8), (const, 0x68, 8)) | (unique, 0x100009a4, 8) | (unique, 0x1000099c, 8), (const, 0x68, 8) | inferred |
| 426 | 0x697e18 | (unique, 0x100009ac, 8) = ptrsub((unique, 0x100009a4, 8), (const, 0x0, 8)) | (unique, 0x100009ac, 8) | (unique, 0x100009a4, 8), (const, 0x0, 8) | inferred |
| 427 | 0x697e18 | (unique, 0x100009b4, 8) = ptrsub((unique, 0x100009ac, 8), (const, 0x8, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100009ac, 8), (const, 0x8, 8) | inferred |
| 428 | 0x697e18 | *((unique, 0x100009b4, 8)) = (const, 0xba83126f, 4) |  | (const, 0x1b1, 4), (unique, 0x100009b4, 8), (const, 0xba83126f, 4) | exact |
| 429 | 0x697e1c | if ((register, 0x100, 1)) goto (ram, 0x697e28, 1) |  | (ram, 0x697e28, 1), (register, 0x100, 1) | inferred |
| 430 | 0x697e20 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 431 | 0x697e20 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 432 | 0x697e24 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 433 | 0x697e24 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 434 | 0x697e28 | (unique, 0x300, 4) = copy((const, 0x0, 4)) | (unique, 0x300, 4) | (const, 0x0, 4) | inferred |
| 435 | 0x697e28 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 436 | 0x697e28 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 437 | 0x697e28 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 438 | 0x697e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x697e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 440 | 0x697e30 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 441 | 0x697e30 | if ((unique, 0x31400, 1)) goto (ram, 0x697ce4, 1) |  | (ram, 0x697ce4, 1), (unique, 0x31400, 1) | inferred |
| 442 | 0x697e34 | (register, 0x4040, 8) = phi((unique, 0x100008ac, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100008ac, 8), (register, 0x4040, 8), (register, 0x4040, ... | inferred |
| 443 | 0x697e34 | (register, 0x5000, 4) = phi((unique, 0x100009e0, 4), (unique, 0x100009e4, 4), (unique, 0x100009e4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100009e0, 4), (unique, 0x100009e4, 4), (unique, 0x100009... | inferred |
| 444 | 0x697e34 | (register, 0x5020, 4) = phi((unique, 0x100008a8, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100008a8, 4), (register, 0x5020, 4), (register, 0x5020, ... | inferred |
| 445 | 0x697e34 | (register, 0x5040, 4) = phi((unique, 0x100008a4, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100008a4, 4), (register, 0x5040, 4), (register, 0x5040, ... | inferred |
| 446 | 0x697e34 | (register, 0x5060, 4) = phi((unique, 0x100009fc, 4), (unique, 0x10000a00, 4), (unique, 0x10000a00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100009fc, 4), (unique, 0x10000a00, 4), (unique, 0x10000a... | inferred |
| 447 | 0x697e34 | (ram, 0xcdc580, 4) = phi((unique, 0x100008b5, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100008b5, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (r... | inferred |
| 448 | 0x697e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 449 | 0x697e38 | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 450 | 0x697e38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048a, 8), (const, 0xa, 8) | inferred |
| 451 | 0x697e3c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e2, 1), (const, 0x0, 1) | inferred |
| 452 | 0x697e3c | if ((unique, 0x30c00, 1)) goto (ram, 0x697e7c, 1) |  | (ram, 0x697e7c, 1), (unique, 0x30c00, 1) | inferred |
| 453 | 0x697e3c | (unique, 0x100000e1, 1) = int_right((unique, 0x10000a7e, 1), (const, 0x4, 4)) | (unique, 0x100000e1, 1) | (unique, 0x10000a7e, 1), (const, 0x4, 4) | inferred |
| 454 | 0x697e3c | (unique, 0x100000e2, 1) = int_and((unique, 0x100000e1, 1), (const, 0x1, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e1, 1), (const, 0x1, 1) | inferred |
| 455 | 0x697e3c | (unique, 0x10000a7e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a7e, 1) | (unique, 0x4a100, 1) | inferred |
| 456 | 0x697e40 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 457 | 0x697e40 | if ((unique, 0x31400, 1)) goto (ram, 0x697e7c, 1) |  | (ram, 0x697e7c, 1), (unique, 0x31400, 1) | inferred |
| 458 | 0x697e50 | (register, 0x50c0, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x50c0, 4) | (const, 0x3c23d70a, 4) | inferred |
| 459 | 0x697e54 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 460 | 0x697e5c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 461 | 0x697e5c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 462 | 0x697e60 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 463 | 0x697e60 | (unique, 0x100009ec, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009ec, 4) | (register, 0x5000, 4) | inferred |
| 464 | 0x697e60 | (unique, 0x10000a08, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000a08, 4) | (register, 0x5060, 4) | inferred |
| 465 | 0x697e60 | (unique, 0x10000a20, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000a20, 4) | (register, 0x50c0, 4) | inferred |
| 466 | 0x697e60 | (unique, 0x10000a34, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000a34, 4) | (ram, 0xcdc580, 4) | inferred |
| 467 | 0x697e64 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 468 | 0x697e64 | (register, 0x5000, 4) = phi((unique, 0x100009ec, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100009ec, 4), (register, 0x5000, 4), (register, 0x5000, ... | inferred |
| 469 | 0x697e64 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 470 | 0x697e64 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 471 | 0x697e64 | (register, 0x5060, 4) = phi((unique, 0x10000a08, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000a08, 4), (register, 0x5060, 4), (register, 0x5060, ... | inferred |
| 472 | 0x697e64 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 473 | 0x697e64 | (register, 0x50c0, 4) = phi((unique, 0x10000a20, 4), (unique, 0x10000a24, 4), (unique, 0x10000a24, 4), (unique, 0x10000a24, 4), (unique, 0x10000a24, 4)) | (register, 0x50c0, 4) | (unique, 0x10000a20, 4), (unique, 0x10000a24, 4), (unique, 0x10000a... | inferred |
| 474 | 0x697e64 | (register, 0x50a0, 4) = phi((unique, 0x10000a34, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000a34, 4), (register, 0x50a0, 4), (register, 0x50a0, ... | inferred |
| 475 | 0x697e64 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 476 | 0x697e64 | (unique, 0x100009f0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009f0, 4) | (register, 0x5000, 4) | inferred |
| 477 | 0x697e64 | (unique, 0x10000a0c, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000a0c, 4) | (register, 0x5060, 4) | inferred |
| 478 | 0x697e64 | (unique, 0x10000a38, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000a38, 4) | (register, 0x50a0, 4) | inferred |
| 479 | 0x697e68 | (register, 0x5000, 4) = phi((unique, 0x100009f0, 4), (unique, 0x100009e4, 4), (unique, 0x100009e4, 4)) | (register, 0x5000, 4) | (unique, 0x100009f0, 4), (unique, 0x100009e4, 4), (unique, 0x100009... | inferred |
| 480 | 0x697e68 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 481 | 0x697e68 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 482 | 0x697e68 | (register, 0x5060, 4) = phi((unique, 0x10000a0c, 4), (unique, 0x10000a00, 4), (unique, 0x10000a00, 4)) | (register, 0x5060, 4) | (unique, 0x10000a0c, 4), (unique, 0x10000a00, 4), (unique, 0x10000a... | inferred |
| 483 | 0x697e68 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 484 | 0x697e68 | (register, 0x50a0, 4) = phi((unique, 0x10000a38, 4), (unique, 0x10000a3c, 4), (unique, 0x10000a3c, 4)) | (register, 0x50a0, 4) | (unique, 0x10000a38, 4), (unique, 0x10000a3c, 4), (unique, 0x10000a... | inferred |
| 485 | 0x697e68 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 486 | 0x697e6c | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 487 | 0x697e6c | if ((unique, 0x2b00, 1)) goto (ram, 0x697e7c, 1) |  | (ram, 0x697e7c, 1), (unique, 0x2b00, 1) | inferred |
| 488 | 0x697e70 | (register, 0x5080, 4) = float_div((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 489 | 0x697e74 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 490 | 0x697e78 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 491 | 0x697e7c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 492 | 0x697e7c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 493 | 0x697e7c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 494 | 0x697e7c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 495 | 0x697e7c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 496 | 0x697e7c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 497 | 0x697e80 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 498 | 0x697e84 | *((unique, 0x10000721, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000721, 8), (register, 0x5040, 4) | exact |
| 499 | 0x697e84 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x697b04\n0x697b1c"]
    BB1["Block 1\n0x697b20\n0x697b28"]
    BB2["Block 2\n0x697b2c\n0x697b34"]
    BB3["Block 3\n0x697d38\n0x697d40"]
    BB4["Block 4\n0x697d44\n0x697d54"]
    BB5["Block 5\n0x697b38\n0x697b40"]
    BB6["Block 6\n0x697b44\n0x697b50"]
    BB7["Block 7\n0x697c78\n0x697e94"]
    BB8["Block 8\n0x697e88\n0x697e94"]
    BB9["Block 9\n0x697e88\n0x697e94"]
    BB10["Block 10\n0x697b54\n0x697b58"]
    BB11["Block 11\n0x697e88\n0x697e94"]
    BB12["Block 12\n0x697b5c\n0x697b64"]
    BB13["Block 13\n0x697d5c\n0x697d64"]
    BB14["Block 14\n0x697b68\n0x697b70"]
    BB15["Block 15\n0x697d68\n0x697d7c"]
    BB16["Block 16\n0x697d80\n0x697d90"]
    BB17["Block 17\n0x697d90\n0x697d90"]
    BB18["Block 18\n0x697d90\n0x697d90"]
    BB19["Block 19\n0x697d94\n0x697d94"]
    BB20["Block 20\n0x697dc0\n0x697dd8"]
    BB21["Block 21\n0x697d98\n0x697da4"]
    BB22["Block 22\n0x697de0\n0x697de0"]
    BB23["Block 23\n0x697da8\n0x697dbc"]
    BB24["Block 24\n0x697de4\n0x697e1c"]
    BB25["Block 25\n0x697e20\n0x697e24"]
    BB26["Block 26\n0x697e28\n0x697e30"]
    BB27["Block 27\n0x697b74\n0x697b7c"]
    BB28["Block 28\n0x697b80\n0x697b8c"]
    BB29["Block 29\n0x697b90\n0x697b98"]
    BB30["Block 30\n0x697c80\n0x697c9c"]
    BB31["Block 31\n0x697b9c\n0x697bb4"]
    BB32["Block 32\n0x697bb4\n0x697bb4"]
    BB33["Block 33\n0x697bb4\n0x697bec"]
    BB34["Block 34\n0x697bec\n0x697bec"]
    BB35["Block 35\n0x697bec\n0x697c74"]
    BB36["Block 36\n0x697ca0\n0x697ce0"]
    BB37["Block 37\n0x697dd8\n0x697dd8"]
    BB38["Block 38\n0x697ce4\n0x697ce8"]
    BB39["Block 39\n0x697cec\n0x697cf8"]
    BB40["Block 40\n0x697e34\n0x697e3c"]
    BB41["Block 41\n0x697e40\n0x697e40"]
    BB42["Block 42\n0x697e44\n0x697e60"]
    BB43["Block 43\n0x697cfc\n0x697d1c"]
    BB44["Block 44\n0x697d20\n0x697d28"]
    BB45["Block 45\n0x697d2c\n0x697d34"]
    BB46["Block 46\n0x697e98\n0x697e9c"]
    BB47["Block 47\n0x697ea0\n0x697ea8"]
    BB48["Block 48\n0x697eac\n0x697ed0"]
    BB49["Block 49\n0x697ed4\n0x697ed8"]
    BB50["Block 50\n0x697e64\n0x697e64"]
    BB51["Block 51\n0x697e68\n0x697e6c"]
    BB52["Block 52\n0x697e70\n0x697e78"]
    BB53["Block 53\n0x697e7c\n0x697e94"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB37
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB38
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB53
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB53
    BB42 -->|"fallthrough"| BB50
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB50
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB50
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697b04 | 0x697b1c | 0 | 2 |
| 1 | 0x697b20 | 0x697b28 | 1 | 2 |
| 2 | 0x697b2c | 0x697b34 | 1 | 2 |
| 3 | 0x697d38 | 0x697d40 | 1 | 2 |
| 4 | 0x697d44 | 0x697d54 | 1 | 2 |
| 5 | 0x697b38 | 0x697b40 | 3 | 2 |
| 6 | 0x697b44 | 0x697b50 | 1 | 0 |
| 7 | 0x697c78 | 0x697e94 | 1 | 0 |
| 8 | 0x697e88 | 0x697e94 | 1 | 0 |
| 9 | 0x697e88 | 0x697e94 | 1 | 0 |
| 10 | 0x697b54 | 0x697b58 | 1 | 2 |
| 11 | 0x697e88 | 0x697e94 | 1 | 0 |
| 12 | 0x697b5c | 0x697b64 | 1 | 2 |
| 13 | 0x697d5c | 0x697d64 | 1 | 2 |
| 14 | 0x697b68 | 0x697b70 | 1 | 2 |
| 15 | 0x697d68 | 0x697d7c | 2 | 2 |
| 16 | 0x697d80 | 0x697d90 | 1 | 2 |
| 17 | 0x697d90 | 0x697d90 | 1 | 2 |
| 18 | 0x697d90 | 0x697d90 | 1 | 1 |
| 19 | 0x697d94 | 0x697d94 | 3 | 2 |
| 20 | 0x697dc0 | 0x697dd8 | 2 | 1 |
| 21 | 0x697d98 | 0x697da4 | 1 | 2 |
| 22 | 0x697de0 | 0x697de0 | 1 | 1 |
| 23 | 0x697da8 | 0x697dbc | 1 | 1 |
| 24 | 0x697de4 | 0x697e1c | 2 | 2 |
| 25 | 0x697e20 | 0x697e24 | 1 | 1 |
| 26 | 0x697e28 | 0x697e30 | 2 | 2 |
| 27 | 0x697b74 | 0x697b7c | 2 | 2 |
| 28 | 0x697b80 | 0x697b8c | 1 | 2 |
| 29 | 0x697b90 | 0x697b98 | 1 | 2 |
| 30 | 0x697c80 | 0x697c9c | 3 | 1 |
| 31 | 0x697b9c | 0x697bb4 | 1 | 2 |
| 32 | 0x697bb4 | 0x697bb4 | 1 | 1 |
| 33 | 0x697bb4 | 0x697bec | 2 | 2 |
| 34 | 0x697bec | 0x697bec | 1 | 1 |
| 35 | 0x697bec | 0x697c74 | 2 | 1 |
| 36 | 0x697ca0 | 0x697ce0 | 2 | 1 |
| 37 | 0x697dd8 | 0x697dd8 | 2 | 2 |
| 38 | 0x697ce4 | 0x697ce8 | 2 | 2 |
| 39 | 0x697cec | 0x697cf8 | 1 | 2 |
| 40 | 0x697e34 | 0x697e3c | 4 | 2 |
| 41 | 0x697e40 | 0x697e40 | 1 | 2 |
| 42 | 0x697e44 | 0x697e60 | 1 | 1 |
| 43 | 0x697cfc | 0x697d1c | 1 | 2 |
| 44 | 0x697d20 | 0x697d28 | 1 | 2 |
| 45 | 0x697d2c | 0x697d34 | 1 | 1 |
| 46 | 0x697e98 | 0x697e9c | 1 | 2 |
| 47 | 0x697ea0 | 0x697ea8 | 1 | 2 |
| 48 | 0x697eac | 0x697ed0 | 1 | 2 |
| 49 | 0x697ed4 | 0x697ed8 | 1 | 1 |
| 50 | 0x697e64 | 0x697e64 | 5 | 1 |
| 51 | 0x697e68 | 0x697e6c | 3 | 2 |
| 52 | 0x697e70 | 0x697e78 | 1 | 1 |
| 53 | 0x697e7c | 0x697e94 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x697b04\n0x697b1f"]
    BB1["Block 1\n0x697b20\n0x697b2b"]
    BB2["Block 2\n0x697b2c\n0x697b37"]
    BB3["Block 3\n0x697b38\n0x697b43"]
    BB4["Block 4\n0x697b44\n0x697b53"]
    BB5["Block 5\n0x697b54\n0x697b5b"]
    BB6["Block 6\n0x697b5c\n0x697b67"]
    BB7["Block 7\n0x697b68\n0x697b73"]
    BB8["Block 8\n0x697b74\n0x697b7f"]
    BB9["Block 9\n0x697b80\n0x697b8f"]
    BB10["Block 10\n0x697b90\n0x697b9b"]
    BB11["Block 11\n0x697b9c\n0x697c77"]
    BB12["Block 12\n0x697c78\n0x697c7f"]
    BB13["Block 13\n0x697c80\n0x697c9f"]
    BB14["Block 14\n0x697ca0\n0x697ce3"]
    BB15["Block 15\n0x697ce4\n0x697ceb"]
    BB16["Block 16\n0x697cec\n0x697cfb"]
    BB17["Block 17\n0x697cfc\n0x697d1f"]
    BB18["Block 18\n0x697d20\n0x697d2b"]
    BB19["Block 19\n0x697d2c\n0x697d37"]
    BB20["Block 20\n0x697d38\n0x697d43"]
    BB21["Block 21\n0x697d44\n0x697d57"]
    BB22["Block 22\n0x697d58\n0x697d5b"]
    BB23["Block 23\n0x697d5c\n0x697d67"]
    BB24["Block 24\n0x697d68\n0x697d7f"]
    BB25["Block 25\n0x697d80\n0x697d97"]
    BB26["Block 26\n0x697d98\n0x697da7"]
    BB27["Block 27\n0x697da8\n0x697dbf"]
    BB28["Block 28\n0x697dc0\n0x697ddb"]
    BB29["Block 29\n0x697ddc\n0x697ddf"]
    BB30["Block 30\n0x697de0\n0x697de3"]
    BB31["Block 31\n0x697de4\n0x697e1f"]
    BB32["Block 32\n0x697e20\n0x697e27"]
    BB33["Block 33\n0x697e28\n0x697e33"]
    BB34["Block 34\n0x697e34\n0x697e3f"]
    BB35["Block 35\n0x697e40\n0x697e43"]
    BB36["Block 36\n0x697e44\n0x697e63"]
    BB37["Block 37\n0x697e64\n0x697e67"]
    BB38["Block 38\n0x697e68\n0x697e6f"]
    BB39["Block 39\n0x697e70\n0x697e7b"]
    BB40["Block 40\n0x697e7c\n0x697e87"]
    BB41["Block 41\n0x697e88\n0x697e97"]
    BB42["Block 42\n0x697e98\n0x697e9f"]
    BB43["Block 43\n0x697ea0\n0x697eab"]
    BB44["Block 44\n0x697eac\n0x697ed3"]
    BB45["Block 45\n0x697ed4\n0x697edb"]
    BB46["Block 46\n0x697edc\n0x697eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB41
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB41
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB46
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB46
    BB20 -->|"CONDITIONAL JUMP"| BB41
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB41
    BB23 -->|"CONDITIONAL JUMP"| BB8
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"CONDITIONAL JUMP"| BB15
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB15
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB38
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB38
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697b04 | 0x697b1f | 7 |
| 1 | 0x697b20 | 0x697b2b | 3 |
| 2 | 0x697b2c | 0x697b37 | 3 |
| 3 | 0x697b38 | 0x697b43 | 3 |
| 4 | 0x697b44 | 0x697b53 | 4 |
| 5 | 0x697b54 | 0x697b5b | 2 |
| 6 | 0x697b5c | 0x697b67 | 3 |
| 7 | 0x697b68 | 0x697b73 | 3 |
| 8 | 0x697b74 | 0x697b7f | 3 |
| 9 | 0x697b80 | 0x697b8f | 4 |
| 10 | 0x697b90 | 0x697b9b | 3 |
| 11 | 0x697b9c | 0x697c77 | 55 |
| 12 | 0x697c78 | 0x697c7f | 2 |
| 13 | 0x697c80 | 0x697c9f | 8 |
| 14 | 0x697ca0 | 0x697ce3 | 17 |
| 15 | 0x697ce4 | 0x697ceb | 2 |
| 16 | 0x697cec | 0x697cfb | 4 |
| 17 | 0x697cfc | 0x697d1f | 9 |
| 18 | 0x697d20 | 0x697d2b | 3 |
| 19 | 0x697d2c | 0x697d37 | 3 |
| 20 | 0x697d38 | 0x697d43 | 3 |
| 21 | 0x697d44 | 0x697d57 | 5 |
| 22 | 0x697d58 | 0x697d5b | 1 |
| 23 | 0x697d5c | 0x697d67 | 3 |
| 24 | 0x697d68 | 0x697d7f | 6 |
| 25 | 0x697d80 | 0x697d97 | 6 |
| 26 | 0x697d98 | 0x697da7 | 4 |
| 27 | 0x697da8 | 0x697dbf | 6 |
| 28 | 0x697dc0 | 0x697ddb | 7 |
| 29 | 0x697ddc | 0x697ddf | 1 |
| 30 | 0x697de0 | 0x697de3 | 1 |
| 31 | 0x697de4 | 0x697e1f | 15 |
| 32 | 0x697e20 | 0x697e27 | 2 |
| 33 | 0x697e28 | 0x697e33 | 3 |
| 34 | 0x697e34 | 0x697e3f | 3 |
| 35 | 0x697e40 | 0x697e43 | 1 |
| 36 | 0x697e44 | 0x697e63 | 8 |
| 37 | 0x697e64 | 0x697e67 | 1 |
| 38 | 0x697e68 | 0x697e6f | 2 |
| 39 | 0x697e70 | 0x697e7b | 3 |
| 40 | 0x697e7c | 0x697e87 | 3 |
| 41 | 0x697e88 | 0x697e97 | 4 |
| 42 | 0x697e98 | 0x697e9f | 2 |
| 43 | 0x697ea0 | 0x697eab | 3 |
| 44 | 0x697eac | 0x697ed3 | 10 |
| 45 | 0x697ed4 | 0x697edb | 2 |
| 46 | 0x697edc | 0x697eeb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 10 |
| 0 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 12 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 29 | 31 |
| 38 | 39 |
| 40 | 41 |
| 41 | 42 |
| 39 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 51 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328880, 8) |
| global_write | addr: (unique, 0x100006f9, 8) |
| global_write | addr: (unique, 0x10000994, 8) |
| global_write | addr: (unique, 0x100009b4, 8) |
| global_write | addr: (unique, 0x10000721, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePosition["UpdatePosition"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdatePosition
    GetTaskSwim_callee["GetTaskSwim"]
    UpdatePosition -->|"call"| GetTaskSwim_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    UpdatePosition -->|"call"| GetTaskJetPack_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    UpdatePosition -->|"call"| SetRotateZOnly_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    UpdatePosition -->|"call"| SetRotateZOnly_callee
    CrossProduct_callee["CrossProduct"]
    UpdatePosition -->|"call"| CrossProduct_callee
    GetSpeed_callee["GetSpeed"]
    UpdatePosition -->|"call"| GetSpeed_callee
    None_callee[""]
    UpdatePosition --->|"indirect"| None_callee
    IsSteepSlope_callee["IsSteepSlope"]
    UpdatePosition -->|"call"| IsSteepSlope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x697b24` | No | Yes | GetTaskSwim |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x697b30` | No | Yes | GetTaskJetPack |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x697b50` | No | Yes | SetRotateZOnly |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x697b68` | No | Yes | SetRotateZOnly |
| `CrossProduct` | `—` | `0x31aad0` | `0x697c18` | No | Yes | CrossProduct |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x697c8c` | No | Yes | GetSpeed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x697d4c` | Yes | No |  |
| `IsSteepSlope` | `SurfaceInfos_c` | `0x328880` | `0x697d74` | No | Yes | IsSteepSlope |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cbd0` | — | — | INDIRECTION | No | Yes |
| `0x8e2428` | — | — | DATA | No | Yes |
| `0x698d1c` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
