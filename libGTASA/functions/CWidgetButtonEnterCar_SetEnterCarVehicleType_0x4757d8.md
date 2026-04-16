# Function: `SetEnterCarVehicleType`

> **Qualified Name:** `CWidgetButtonEnterCar::SetEnterCarVehicleType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4757d8` |
| **Signature** | `void SetEnterCarVehicleType(CWidgetButtonEnterCar * this, int nVehicleType, int hFlagsLocal, bool bEntering, CVector * vecVehicle, int nModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonEnterCar` |
| **Class** | `CWidgetButtonEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 247 |
| **Body Range** | `0x4757d8` .. `0x475bb3` |

## Function Metadata

**Comment:**

WidgetButtonEnterCar.cpp:44
DWARF DIE: 349119
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetEnterCarVehicleType(CWidgetButtonEnterCar * this, int nVehicleType, int hFlagsLocal, bool bEntering, CVector * vecVehicle, int nModelIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4757d8
 * Qualified namespace: CWidgetButtonEnterCar
 * Class / struct (namespace): CWidgetButtonEnterCar
 * Signature: void SetEnterCarVehicleType(CWidgetButtonEnterCar * this, int nVehicleType, int hFlagsLocal, bool bEntering, CVector * vecVehicle, int nModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadTextureDB @ 0x31d350 | CTouchInterface
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: UnloadTextureDB @ 0x328ae0 | CTouchInterface
 * TYPE: int | int
 * TYPE: CWidgetButtonEnterCar * | CWidgetButtonEnterCar
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char * | char
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetButtonEnterCar.cpp:44
   DWARF DIE: 349119
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetEnterCarVehicleType(CWidgetButtonEnterCar * this, int
   nVehicleType, int hFlagsLocal, bool bEntering, CVector * vecVehicle, int nModelIndex) */

void __thiscall
CWidgetButtonEnterCar::SetEnterCarVehicleType
          (CWidgetButtonEnterCar *this,int nVehicleType,int hFlagsLocal,bool bEntering,
          CVector *vecVehicle,int nModelIndex)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  TextureDatabaseRuntime *pMobileDB;
  CTaskSimpleJetPack *pCVar3;
  CVehicle *pCVar4;
  CPlayerPed *pCVar5;
  char *pcVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
  pMobileDB = CTouchInterface::LoadTextureDB();
  (this->m_RectDot).left = 0.0;
  (this->m_RectDot).top = 0.0;
  (this->m_RectDot).right = 0.0;
  (this->m_RectDot).bottom = 0.0;
  if (bEntering) {
    if (nModelIndex == 0x21b) {
      pcVar6 = "hud_boat";
LAB_00475838:
      CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButton).super_CWidget.m_Sprite,pcVar6
                          ,true);
      if ((nVehicleType == 0) && (((uint)hFlagsLocal >> 0x11 & 1) != 0)) {
        pcVar6 = "hydraulicCar";
        goto LAB_004759d0;
      }
    }
    else {
      switch(nVehicleType) {
      case 0:
        pcVar6 = "hud_car";
        goto LAB_00475838;
      case 1:
        pcVar6 = "hud_monstertruck";
        break;
      case 2:
      case 9:
        pcVar6 = "hud_bike";
        break;
      case 3:
        pcVar6 = "hud_chopper";
        break;
      case 4:
      case 8:
        pcVar6 = "hud_plane";
        break;
      case 5:
        pcVar6 = "hud_boat";
        break;
      case 6:
        pcVar6 = "hud_train";
        break;
      case 10:
        pcVar6 = "hud_bicycle";
        break;
      case 0xb:
        pcVar6 = "hud_trailer";
        break;
      default:
        pcVar6 = "hud_car";
      }
LAB_004759d0:
      CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButton).super_CWidget.m_Sprite,pcVar6
                          ,true);
    }
    fVar8 = (vecVehicle->super_RwV3d).x;
                    /* Begin: inline bool operator!=(CVector2D * v1, CVector2D * v2)
                       Begin: inline bool operator==(CVector2D * v1, CVector2D * v2) */
    bVar2 = false;
    if (((vecVehicle->super_RwV3d).y == 0.0) && (bVar2 = false, !NAN(fVar8))) {
      bVar2 = fVar8 == 0.0;
    }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
    if ((!bVar2) &&
       (pCVar5 = FindPlayerPed(-1), fVar8 = TheCamera.super_CPlaceable.m_transform.m_heading,
       pCVar5 != (CPlayerPed *)0x0)) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float fScale@[???]
                       Unresolved local var: CVector vecPlayerToVehicle@[???]
                       Unresolved local var: CVector vecTransformed@[???]
                       Unresolved local var: CVector2D vecBullshitOrigin@[???]
                       Unresolved local var: CVector2D vecCenter@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      fVar15 = (pCVar1->m_translate).super_RwV3d.x - (vecVehicle->super_RwV3d).x;
      fVar14 = (pCVar1->m_translate).super_RwV3d.y - (vecVehicle->super_RwV3d).y;
      fVar12 = (pCVar1->m_translate).super_RwV3d.z - (vecVehicle->super_RwV3d).z;
      if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
                    /* Begin: inline float Cos(float f) */
        fVar11 = cosf(TheCamera.super_CPlaceable.m_transform.m_heading);
                    /* Begin: inline float Sin(float f) */
        fVar8 = sinf(fVar8);
        fVar10 = 0.0;
        fVar9 = fVar15 * fVar11 + fVar8 * fVar14 + fVar12 * 0.0;
        fVar8 = -fVar8;
      }
      else {
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
        fVar8 = (TheCamera.super_CPlaceable.m_pMat)->xy;
        fVar11 = (TheCamera.super_CPlaceable.m_pMat)->yy;
        fVar10 = (TheCamera.super_CPlaceable.m_pMat)->zy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar9 = fVar15 * (TheCamera.super_CPlaceable.m_pMat)->xx +
                (TheCamera.super_CPlaceable.m_pMat)->yx * fVar14 +
                (TheCamera.super_CPlaceable.m_pMat)->zx * fVar12;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar8 = atan2f(fVar15 * fVar8 + fVar11 * fVar14 + fVar10 * fVar12,fVar9);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      fVar12 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.left;
      fVar15 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.top;
      fVar9 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.right;
      fVar10 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom;
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
      fVar11 = ABS(fVar9 - fVar12);
      fVar13 = ABS(fVar15 - fVar10);
      *(float *)&(this->super_CWidgetButton).field_0xc4 = fVar8;
      fVar14 = cosf(fVar8);
      fVar12 = fVar11 * -0.0075 + (fVar12 + fVar9) * 0.5 + fVar11 * fVar14 * 0.51;
      fVar8 = sinf(fVar8);
      fVar8 = fVar13 * -0.005 + (fVar15 + fVar10) * 0.5 + fVar8 * fVar13 * 0.51;
      fVar11 = fVar11 * 0.11;
      (this->m_RectDot).left = fVar12 - fVar11;
      (this->m_RectDot).top = fVar11 + fVar8;
      (this->m_RectDot).right = fVar11 + fVar12;
      (this->m_RectDot).bottom = fVar8 - fVar11;
    }
    goto LAB_00475b8c;
  }
  pCVar5 = FindPlayerPed(-1);
  if (pCVar5 != (CPlayerPed *)0x0) {
    pCVar5 = FindPlayerPed(-1);
    pCVar3 = CPedIntelligence::GetTaskJetPack((pCVar5->super_CPed).m_pPedIntelligence);
    if (pCVar3 == (CTaskSimpleJetPack *)0x0) goto LAB_0047588c;
    pcVar6 = "hud_drop_jetpack";
    goto LAB_00475b80;
  }
LAB_0047588c:
  pCVar4 = FindPlayerVehicle(-1,false);
  if ((pCVar4 == (CVehicle *)0x0) ||
     (pCVar4 = FindPlayerVehicle(-1,false),
     (pCVar4->super_CPhysical).super_CEntity.m_nModelIndex != 0x21b)) {
    switch(nVehicleType) {
    case 1:
      pcVar6 = "hud_monstertruck";
      break;
    case 2:
    case 9:
      pcVar6 = "hud_bike";
      break;
    case 3:
      pcVar6 = "hud_chopper";
      break;
    case 4:
    case 8:
      pcVar6 = "hud_plane";
      break;
    case 5:
      goto switchD_00475910_caseD_5;
    case 6:
      pcVar6 = "hud_train";
      break;
    case 10:
      pcVar6 = "hud_bicycle";
      break;
    case 0xb:
      pcVar6 = "hud_trailer";
      break;
    default:
      pcVar6 = "hud_car";
    }
  }
  else {
switchD_00475910_caseD_5:
    pcVar6 = "hud_boat";
  }
LAB_00475b80:
  CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButton).super_CWidget.m_Sprite,pcVar6,
                      true);
LAB_00475b8c:
  CTouchInterface::UnloadTextureDB(pMobileDB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d350, 8)` | Direct function call |
| 1 | `0x475814` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x475814` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x47581c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x47581c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x47581c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47581c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47581c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x47581c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x47581c` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47581c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47581c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47581c` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47581c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x47581c` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47581c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47581c` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47581c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47581c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x475820` | **CBRANCH** | `` | `(ram, 0x47585c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 20 | `0x475824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x21b, 4)` | Integer equality comparison (==) |
| 21 | `0x475828` | **CBRANCH** | `` | `(ram, 0x4758c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x475830` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x475830` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x475830` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x475834` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83dc8e, 8)` | Direct copy/assignment of a value |
| 26 | `0x475838` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x475840` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004de, 8), (register, 0x4008, 8), (...` | Direct function call |
| 28 | `0x475840` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x475840` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x475840` | **CAST** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x475844` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x475844` | **CBRANCH** | `` | `(ram, 0x4759dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x475848` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004e6, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x475848` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x475848` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x475848` | **CBRANCH** | `` | `(ram, 0x4759dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x475848` | **CAST** | `(unique, 0x100004e6, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 38 | `0x475854` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83dce5, 8)` | Direct copy/assignment of a value |
| 39 | `0x475858` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 40 | `0x475860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 41 | `0x475860` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x475860` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x475864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x475864` | **CBRANCH** | `` | `(ram, 0x47588c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x47586c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x47586c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x47586c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x475870` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x475870` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x475870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x475874` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x475874` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x475874` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x475878` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x475878` | **CBRANCH** | `` | `(ram, 0x47588c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x475884` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83cdfd, 8)` | Direct copy/assignment of a value |
| 57 | `0x475888` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 58 | `0x47588c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x47588c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x475894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 61 | `0x475894` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x475894` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x475898` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x475898` | **CBRANCH** | `` | `(ram, 0x4758f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4758a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 66 | `0x4758a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4758a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4758a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x4758a8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4758a8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4758a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4758ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 73 | `0x4758b0` | **CBRANCH** | `` | `(ram, 0x4758f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4758b4` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4758b4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4758bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83dc8e, 8)` | Direct copy/assignment of a value |
| 77 | `0x4758c0` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 78 | `0x4758e0` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 79 | `0x4758ec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83dc97, 8)` | Direct copy/assignment of a value |
| 80 | `0x4758f0` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 81 | `0x4758f4` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4758f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x475910` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 84 | `0x47591c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dc97, 8)` | Direct copy/assignment of a value |
| 85 | `0x475920` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 86 | `0x47592c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dcc5, 8)` | Direct copy/assignment of a value |
| 87 | `0x475930` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 88 | `0x47593c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dcb0, 8)` | Direct copy/assignment of a value |
| 89 | `0x475940` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 90 | `0x47594c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dcc5, 8)` | Direct copy/assignment of a value |
| 91 | `0x475950` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 92 | `0x47595c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dcb0, 8)` | Direct copy/assignment of a value |
| 93 | `0x475960` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 94 | `0x47596c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83dc97, 8)` | Direct copy/assignment of a value |
| 95 | `0x475970` | **BRANCH** | `` | `(ram, 0x475838, 1)` | Unconditional jump to target address |
| 96 | `0x47597c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dc9f, 8)` | Direct copy/assignment of a value |
| 97 | `0x475980` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 98 | `0x47598c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dcb9, 8)` | Direct copy/assignment of a value |
| 99 | `0x475990` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 100 | `0x47599c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dc8e, 8)` | Direct copy/assignment of a value |
| 101 | `0x4759a0` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 102 | `0x4759ac` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dccf, 8)` | Direct copy/assignment of a value |
| 103 | `0x4759b0` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 104 | `0x4759bc` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83d010, 8)` | Direct copy/assignment of a value |
| 105 | `0x4759c0` | **BRANCH** | `` | `(ram, 0x4759d0, 1)` | Unconditional jump to target address |
| 106 | `0x4759cc` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dcd9, 8)` | Direct copy/assignment of a value |
| 107 | `0x4759d0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4759d0` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4759d0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4759d0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4759d0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4759d0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100002c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4759d8` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004ea, 8), (register, 0x4008, 8), (...` | Direct function call |
| 114 | `0x4759d8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4759d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4759d8` | **CAST** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x4759dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 118 | `0x4759dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 119 | `0x4759dc` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4759dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4759dc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4759dc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4759dc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4759dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000130, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4759e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 126 | `0x4759e8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x4759e8` | **CBRANCH** | `` | `(ram, 0x4759ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4759e8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x4759e8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 130 | `0x4759e8` | **CBRANCH** | `` | `(ram, 0x4759ec, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4759e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 132 | `0x4759e8` | **BOOL_NEGATE** | `(unique, 0x100000cc, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 133 | `0x4759ec` | **CBRANCH** | `` | `(ram, 0x475b8c, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4759ec` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4759ec` | **BOOL_NEGATE** | `(unique, 0x100000cd, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 136 | `0x4759f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 137 | `0x4759f4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4759f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4759f4` | **COPY** | `(unique, 0x100004ca, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 140 | `0x4759f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x4759f8` | **CBRANCH** | `` | `(ram, 0x475b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4759fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x4759fc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4759fc` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4759fc` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4759fc` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4759fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x475a04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 149 | `0x475a04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 150 | `0x475a04` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x475a04` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x475a04` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x475a04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x475a08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x475a08` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x475a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x475a10` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x475a10` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x475a10` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x475a10` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x475a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x475a14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x475a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x475a1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x475a1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ce, 8), (unique, 0x100004d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x475a1c` | **COPY** | `(unique, 0x100004ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 167 | `0x475a1c` | **COPY** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004f2, 8)` | Direct copy/assignment of a value |
| 168 | `0x475a1c` | **CAST** | `(unique, 0x100004f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x475a20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 170 | `0x475a20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 171 | `0x475a20` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x475a20` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x475a20` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x475a20` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x475a20` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x475a20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000320, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x475a24` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x475a24` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x475a24` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x475a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x475a2c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 182 | `0x475a30` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 183 | `0x475a34` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 184 | `0x475a38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 185 | `0x475a38` | **CBRANCH** | `` | `(ram, 0x475a5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x475a3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 187 | `0x475a3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 188 | `0x475a3c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x475a3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x475a40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x475a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x475a44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 193 | `0x475a44` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 194 | `0x475a44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x475a44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x475a48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x475a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x475a4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 199 | `0x475a50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 200 | `0x475a50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x475a54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 202 | `0x475a54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x475a58` | **BRANCH** | `` | `(ram, 0x475a88, 1)` | Unconditional jump to target address |
| 204 | `0x475a64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 205 | `0x475a64` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x475a64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x475a70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x100004ca, 4)` | Direct function call |
| 208 | `0x475a70` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x475a70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x475a74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x475a78` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x475a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 213 | `0x475a7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x475a80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 215 | `0x475a80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x475a84` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 217 | `0x475a88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 218 | `0x475a88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x475a88` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x475a88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x475a88` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x475a88` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x475a88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x475a8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 225 | `0x475a8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x475a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 227 | `0x475a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x475a94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 229 | `0x475a94` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x475a94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x475a9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 232 | `0x475a9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 233 | `0x475a9c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x475a9c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x475a9c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x475a9c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x475a9c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x475a9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000340, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x475a9c` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000350, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x475a9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x475aa0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 242 | `0x475aa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 243 | `0x475aa0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x475aa0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x475aa0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x475aa0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x475aa0` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000360, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x475aa0` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000370, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x475aa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000041a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x475aa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000042a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x475ab0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 252 | `0x475ab4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 253 | `0x475ab8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 254 | `0x475abc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 255 | `0x475ac4` | **FLOAT_ABS** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 256 | `0x475acc` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 257 | `0x475ad0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0xbbf5c28f, 4)` | Floating-point multiplication |
| 258 | `0x475ad4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0xbba3d70a, 4)` | Floating-point multiplication |
| 259 | `0x475ad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 260 | `0x475ad8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x475ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8), (register, 0x5000, 4)` | Store value to memory address |
| 262 | `0x475ae0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x475ae0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x475ae0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x475ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x475ae0` | **CAST** | `(unique, 0x100004fa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 267 | `0x475ae4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 268 | `0x475ae4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x475ae8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 270 | `0x475ae8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x475ae8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x475af4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 273 | `0x475af8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f028f5c, 4)` | Floating-point multiplication |
| 274 | `0x475af8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x475b00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 276 | `0x475b00` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x475b00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x475b0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 279 | `0x475b10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f028f5c, 4)` | Floating-point multiplication |
| 280 | `0x475b10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x475b14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3de147ae, 4)` | Floating-point multiplication |
| 282 | `0x475b18` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 283 | `0x475b1c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 284 | `0x475b20` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point addition |
| 285 | `0x475b24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 286 | `0x475b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (register, 0x5040, 4)` | Store value to memory address |
| 287 | `0x475b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 288 | `0x475b28` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x475b28` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x475b28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x475b28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x475b28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x475b28` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x475b28` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x475b28` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x475b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 297 | `0x475b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 298 | `0x475b2c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x475b2c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x475b2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x475b2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x475b2c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x475b2c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x475b2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x475b2c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000270, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x475b30` | **BRANCH** | `` | `(ram, 0x475b8c, 1)` | Unconditional jump to target address |
| 307 | `0x475b3c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dc9f, 8)` | Direct copy/assignment of a value |
| 308 | `0x475b40` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 309 | `0x475b4c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dcb9, 8)` | Direct copy/assignment of a value |
| 310 | `0x475b50` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 311 | `0x475b5c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83d010, 8)` | Direct copy/assignment of a value |
| 312 | `0x475b60` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 313 | `0x475b6c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dcd9, 8)` | Direct copy/assignment of a value |
| 314 | `0x475b70` | **BRANCH** | `` | `(ram, 0x475b80, 1)` | Unconditional jump to target address |
| 315 | `0x475b7c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x83dccf, 8)` | Direct copy/assignment of a value |
| 316 | `0x475b80` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x475b80` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x475b80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x475b80` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x475b80` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x475b80` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100003a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x475b88` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000502, 8), (register, 0x4008, 8), (...` | Direct function call |
| 323 | `0x475b88` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x475b88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x475b88` | **CAST** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 326 | `0x475b8c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x475b8c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x475bb0` | **CALL** | `` | `(ram, 0x328ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 329 | `0x475bb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 330 | `0x475bb0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x475bb0` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 332 | `0x475bb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x475bb0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hFlagsLocal | (register, 0x4010, 4) | ? | — | 3852 | 3852 | 0 |
| nVehicleType | (register, 0x4008, 4) | ? | — | 98 | 770 | 672 |
| this | (register, 0x4000, 8) | ? | — | 3720 | 3856 | 136 |
| vecVehicle | (register, 0x4020, 8) | ? | — | 3728 | 3736 | 8 |
| bEntering | (register, 0x4018, 1) | ? | — | 66 | 66 | 0 |
| nModelIndex | (register, 0x4028, 4) | ? | — | 72 | 72 | 0 |
| fVar10 | (register, 0x5040, 4) | ? | — | 325 | 2115 | 1790 |
| fVar10 | (register, 0x5040, 4) | ? | — | 303 | 2115 | 1812 |
| fVar10 | (register, 0x5040, 4) | ? | — | 578 | 2115 | 1537 |
| fVar10 | (register, 0x5060, 4) | ? | — | 351 | 379 | 28 |
| fVar11 | (register, 0x5000, 4) | ? | — | 563 | 3238 | 2675 |
| fVar11 | (register, 0x5020, 4) | ? | — | 459 | 479 | 20 |
| fVar11 | (register, 0x5100, 4) | ? | — | 323 | 3238 | 2915 |
| fVar11 | (register, 0x5100, 4) | ? | — | 297 | 3238 | 2941 |
| fVar11 | (register, 0x5120, 4) | ? | — | 390 | 459 | 69 |
| fVar8 | (unique, 0x100004ca, 4) | ? | — | 571 | 3848 | 3277 |
| fVar8 | (register, 0x5000, 4) | ? | — | 318 | 3234 | 2916 |
| fVar8 | (register, 0x5000, 4) | ? | — | 291 | 3234 | 2943 |
| fVar8 | (register, 0x5000, 4) | ? | — | 587 | 3234 | 2647 |
| fVar8 | (register, 0x5000, 4) | ? | — | 571 | 587 | 16 |
| fVar8 | (register, 0x5000, 4) | ? | — | 328 | 444 | 116 |
| fVar8 | (register, 0x5000, 4) | ? | — | 444 | 452 | 8 |
| fVar8 | (register, 0x5000, 4) | ? | — | 458 | 479 | 21 |
| fVar8 | (register, 0x5020, 4) | ? | — | 126 | 175 | 49 |
| fVar9 | (register, 0x5020, 4) | ? | — | 328 | 1995 | 1667 |
| fVar9 | (register, 0x5020, 4) | ? | — | 316 | 1995 | 1679 |
| fVar9 | (register, 0x5020, 4) | ? | — | 586 | 1995 | 1409 |
| fVar9 | (register, 0x5040, 4) | ? | — | 345 | 369 | 24 |
| fVar14 | (register, 0x5000, 4) | ? | — | 425 | 433 | 8 |
| fVar14 | (register, 0x5160, 4) | ? | — | 260 | 583 | 323 |
| fVar15 | (register, 0x5020, 4) | ? | — | 339 | 379 | 40 |
| fVar15 | (register, 0x5180, 4) | ? | — | 255 | 572 | 317 |
| fVar12 | (register, 0x5000, 4) | ? | — | 333 | 369 | 36 |
| fVar12 | (register, 0x5140, 4) | ? | — | 265 | 585 | 320 |
| fVar12 | (register, 0x5160, 4) | ? | — | 439 | 474 | 35 |
| fVar13 | (register, 0x5140, 4) | ? | — | 400 | 452 | 52 |
| pMobileDB | (register, 0x4000, 8) | ? | — | 52 | 551 | 499 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 662 | 663 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1234 | 3744 | 2510 |
| pCVar1 | (unique, 0x100004ce, 8) | ? | — | 1234 | 3849 | 2615 |
| pCVar1 | (unique, 0x100004d6, 8) | ? | — | 1234 | 3850 | 2616 |
| bVar2 | (register, 0x101, 1) | ? | — | 1329 | 3650 | 2321 |
| bVar2 | (register, 0x101, 1) | ? | — | 160 | 1329 | 1169 |
| bVar2 | (register, 0x101, 1) | ? | — | 167 | 1329 | 1162 |
| bVar2 | (register, 0x101, 1) | ? | — | 175 | 1329 | 1154 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 116 | 1572 | 1456 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 646 | 1572 | 926 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 90 | 1573 | 1483 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 925 | 1573 | 648 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 676 | 1571 | 895 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 723 | 1571 | 848 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 124 | 1572 | 1448 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 801 | 1572 | 771 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 816 | 1572 | 756 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 832 | 1572 | 740 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 848 | 1572 | 724 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 864 | 1572 | 708 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 880 | 1572 | 692 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 896 | 1572 | 676 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 912 | 1572 | 660 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 97 | 1573 | 1476 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 684 | 1571 | 887 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 785 | 1571 | 786 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 944 | 1571 | 627 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 960 | 1571 | 611 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 976 | 1571 | 595 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 992 | 1571 | 579 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 1008 | 1571 | 563 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 1023 | 1571 | 548 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 1039 | 1571 | 532 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 185 | 3740 | 3555 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 689 | 690 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 696 | 3724 | 3028 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 181 | 3738 | 3557 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 653 | 654 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 658 | 3722 | 3064 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hFlagsLocal | int | 1 |
| nVehicleType | int | 1 |
| this | CWidgetButtonEnterCar * | 1 |
| vecVehicle | CVector * | 1 |
| bEntering | bool | 1 |
| nModelIndex | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5040, 4) | 0x475a88 | FLOAT_MULT@0x475a90 |
| fVar11 | (register, 0x5100, 4) | 0x475a88 | FLOAT_MULT@0x475a8c |
| fVar8 | (register, 0x5000, 4) | 0x475a88 | FLOAT_MULT@0x475a88 |
| fVar9 | (register, 0x5020, 4) | 0x475a88 | CALL@0x475a94 |
| pCVar1 | (unique, 0x3b500, 8) | 0x475a1c | PTRSUB@0x475a20, PTRSUB@0x475a20, PTRSUB@0x475a24 |
| bVar2 | (register, 0x101, 1) | 0x4759ec | BOOL_NEGATE@0x4759ec |
| pcVar6 | (register, 0x4010, 8) | 0x4759d0 | CALL@0x4759d8 |
| pcVar6 | (register, 0x4010, 8) | 0x475838 | CALL@0x475840 |
| pcVar6 | (register, 0x4010, 8) | 0x475b80 | CALL@0x475b88 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 198

## Decompiler AST

Nodes: 715 | Edges: 714

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4757d8 | — |
| block_1 | BlockNode | B1 | 0x475824 | — |
| block_2 | BlockNode | B2 | 0x4758c4 | — |
| block_3 | BlockNode | B3 | 0x4759c4 | — |
| block_4 | BlockNode | B4 | 0x4759b4 | — |
| block_5 | BlockNode | B5 | 0x4759a4 | — |
| block_6 | BlockNode | B6 | 0x475994 | — |
| block_7 | BlockNode | B7 | 0x475924 | — |
| block_8 | BlockNode | B8 | 0x475984 | — |
| block_9 | BlockNode | B9 | 0x475934 | — |
| block_10 | BlockNode | B10 | 0x475974 | — |
| block_11 | BlockNode | B11 | 0x475964 | — |
| block_12 | BlockNode | B12 | 0x4758e4 | — |
| block_13 | BlockNode | B13 | 0x47582c | — |
| block_14 | BlockNode | B14 | 0x475838 | — |
| block_15 | BlockNode | B15 | 0x475848 | — |
| block_16 | BlockNode | B16 | 0x47584c | — |
| block_17 | BlockNode | B17 | 0x4759d0 | — |
| block_18 | BlockNode | B18 | 0x4759dc | — |
| block_19 | BlockNode | B19 | 0x4759e8 | — |
| block_20 | BlockNode | B20 | 0x4759e8 | — |
| block_21 | BlockNode | B21 | 0x4759ec | — |
| block_22 | BlockNode | B22 | 0x4759f0 | — |
| block_23 | BlockNode | B23 | 0x4759fc | — |
| block_24 | BlockNode | B24 | 0x475a1c | — |
| block_25 | BlockNode | B25 | 0x475a1c | — |
| block_26 | BlockNode | B26 | 0x475a5c | — |
| block_27 | BlockNode | B27 | 0x475a3c | — |
| block_28 | BlockNode | B28 | 0x475a88 | — |
| block_29 | BlockNode | B29 | 0x47585c | — |
| block_30 | BlockNode | B30 | 0x475868 | — |
| block_31 | BlockNode | B31 | 0x47587c | — |
| block_32 | BlockNode | B32 | 0x47588c | — |
| block_33 | BlockNode | B33 | 0x47589c | — |
| block_34 | BlockNode | B34 | 0x4758f4 | — |
| block_35 | BlockNode | B35 | 0x475b64 | — |
| block_36 | BlockNode | B36 | 0x475b54 | — |
| block_37 | BlockNode | B37 | 0x475b74 | — |
| block_38 | BlockNode | B38 | 0x4758b4 | — |
| block_39 | BlockNode | B39 | 0x475944 | — |
| block_40 | BlockNode | B40 | 0x475b44 | — |
| block_41 | BlockNode | B41 | 0x475954 | — |
| block_42 | BlockNode | B42 | 0x475b34 | — |
| block_43 | BlockNode | B43 | 0x475914 | — |
| block_44 | BlockNode | B44 | 0x475b80 | — |
| block_45 | BlockNode | B45 | 0x475b8c | — |
| stmt_0 | StmtNode | call | 0x475814 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d350, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475814 | 1 |
| expr_3 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x34, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x475814 | 2 |
| expr_5 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x34, 4) | — | — |
| stmt_6 | StmtNode | store | 0x47581c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x47581c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47581c | 5 |
| expr_11 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47581c | 6 |
| expr_13 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47581c | 7 |
| expr_15 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47581c | 8 |
| expr_17 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47581c | 9 |
| expr_19 | ExprNode | (unique, 0x1000048a, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47581c | 10 |
| expr_21 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47581c | 11 |
| expr_23 | ExprNode | (unique, 0x1000049a, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47581c | 12 |
| expr_25 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000049a, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x47581c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47581c | 14 |
| expr_29 | ExprNode | (unique, 0x100004aa, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47581c | 15 |
| expr_31 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004aa, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47581c | 16 |
| expr_33 | ExprNode | (unique, 0x100004ba, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47581c | 17 |
| expr_35 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100004ba, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | store | 0x47581c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x475820 | 19 |
| expr_39 | ExprNode | None (ram, 0x47585c, 1), (register, 0x4018, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x475824 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x21b, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x475828 | 21 |
| expr_43 | ExprNode | None (ram, 0x4758c4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x475830 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x475830 | 23 |
| expr_47 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x475830 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (unique, 0x10000298, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x475834 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x83dc8e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x475838 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | call | 0x475840 | 27 |
| expr_55 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004de, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_56 | StmtNode | assignment | 0x475840 | 28 |
| expr_57 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x475840 | 29 |
| expr_59 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x61, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x475840 | 30 |
| expr_61 | ExprNode | (unique, 0x100004de, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x475844 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x475844 | 32 |
| expr_65 | ExprNode | None (ram, 0x4759dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x475848 | 33 |
| expr_67 | ExprNode | (unique, 0x30900, 4) (unique, 0x100004e6, 4), (const, 0x11, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x475848 | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x475848 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x475848 | 36 |
| expr_73 | ExprNode | None (ram, 0x4759dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x475848 | 37 |
| expr_75 | ExprNode | (unique, 0x100004e6, 4) (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x475854 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (const, 0x83dce5, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x475858 | 39 |
| expr_79 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_80 | StmtNode | call | 0x475860 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x475860 | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x28d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x475860 | 42 |
| expr_85 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x28d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x475864 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x475864 | 44 |
| expr_89 | ExprNode | None (ram, 0x47588c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x47586c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47586c | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x292, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47586c | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x292, 4) | — | — |
| stmt_96 | StmtNode | load | 0x475870 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x475870 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x475870 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x538, 8) | — | — |
| stmt_102 | StmtNode | call | 0x475874 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x475874 | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x296, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x475874 | 53 |
| expr_107 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x296, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x475878 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x475878 | 55 |
| expr_111 | ExprNode | None (ram, 0x47588c, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x475884 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (const, 0x83cdfd, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x475888 | 57 |
| expr_115 | ExprNode | None (ram, 0x475b80, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x47588c | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47588c | 59 |
| expr_119 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x475894 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_122 | StmtNode | assignment | 0x475894 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x2b1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x475894 | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2b1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x475898 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x475898 | 64 |
| expr_129 | ExprNode | None (ram, 0x4758f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | call | 0x4758a4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_132 | StmtNode | assignment | 0x4758a4 | 66 |
| expr_133 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x2b8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4758a4 | 67 |
| expr_135 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2b8, 4) | — | — |
| stmt_136 | StmtNode | load | 0x4758a8 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4758a8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4758a8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4758a8 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b0, 8), (const, 0x32, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4758ac | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x4758b0 | 73 |
| expr_147 | ExprNode | None (ram, 0x4758f4, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4758b4 | 74 |
| expr_149 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4758b4 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4758bc | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (const, 0x83dc8e, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4758c0 | 77 |
| expr_155 | ExprNode | None (ram, 0x475b80, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x4758e0 | 78 |
| expr_157 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4758ec | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (const, 0x83dc97, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x4758f0 | 80 |
| expr_161 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4758f4 | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4758f4 | 82 |
| expr_165 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x475910 | 83 |
| expr_167 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47591c | 84 |
| expr_169 | ExprNode | (register, 0x4010, 8) (const, 0x83dc97, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x475920 | 85 |
| expr_171 | ExprNode | None (ram, 0x475b80, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x47592c | 86 |
| expr_173 | ExprNode | (register, 0x4010, 8) (const, 0x83dcc5, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x475930 | 87 |
| expr_175 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x47593c | 88 |
| expr_177 | ExprNode | (register, 0x4010, 8) (const, 0x83dcb0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x475940 | 89 |
| expr_179 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x47594c | 90 |
| expr_181 | ExprNode | (register, 0x4010, 8) (const, 0x83dcc5, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x475950 | 91 |
| expr_183 | ExprNode | None (ram, 0x475b80, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x47595c | 92 |
| expr_185 | ExprNode | (register, 0x4010, 8) (const, 0x83dcb0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x475960 | 93 |
| expr_187 | ExprNode | None (ram, 0x475b80, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x47596c | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (const, 0x83dc97, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x475970 | 95 |
| expr_191 | ExprNode | None (ram, 0x475838, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x47597c | 96 |
| expr_193 | ExprNode | (register, 0x4010, 8) (const, 0x83dc9f, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x475980 | 97 |
| expr_195 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x47598c | 98 |
| expr_197 | ExprNode | (register, 0x4010, 8) (const, 0x83dcb9, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x475990 | 99 |
| expr_199 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x47599c | 100 |
| expr_201 | ExprNode | (register, 0x4010, 8) (const, 0x83dc8e, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x4759a0 | 101 |
| expr_203 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4759ac | 102 |
| expr_205 | ExprNode | (register, 0x4010, 8) (const, 0x83dccf, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x4759b0 | 103 |
| expr_207 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4759bc | 104 |
| expr_209 | ExprNode | (register, 0x4010, 8) (const, 0x83d010, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4759c0 | 105 |
| expr_211 | ExprNode | None (ram, 0x4759d0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4759cc | 106 |
| expr_213 | ExprNode | (register, 0x4010, 8) (const, 0x83dcd9, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4759d0 | 107 |
| expr_215 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_216 | StmtNode | assignment | 0x4759d0 | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x4759d0 | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x4759d0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4759d0 | 111 |
| expr_223 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4759d0 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 8) (unique, 0x100002c0, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | call | 0x4759d8 | 113 |
| expr_227 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004ea, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_228 | StmtNode | assignment | 0x4759d8 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x7c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4759d8 | 115 |
| expr_231 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4759d8 | 116 |
| expr_233 | ExprNode | (unique, 0x100004ea, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4759dc | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4759dc | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4759dc | 119 |
| expr_239 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4759dc | 120 |
| expr_241 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4759dc | 121 |
| expr_243 | ExprNode | (unique, 0x10000128, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4759dc | 122 |
| expr_245 | ExprNode | (unique, 0x10000130, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4759dc | 123 |
| expr_247 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4759dc | 124 |
| expr_249 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000130, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4759e0 | 125 |
| expr_251 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4759e8 | 126 |
| expr_253 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4759e8 | 127 |
| expr_255 | ExprNode | None (ram, 0x4759ec, 1), (register, 0x101, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4759e8 | 128 |
| expr_257 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4759e8 | 129 |
| expr_259 | ExprNode | (unique, 0x1b500, 1) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x4759e8 | 130 |
| expr_261 | ExprNode | None (ram, 0x4759ec, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4759e8 | 131 |
| expr_263 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4759e8 | 132 |
| expr_265 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x1b500, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x4759ec | 133 |
| expr_267 | ExprNode | None (ram, 0x475b8c, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4759ec | 134 |
| expr_269 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x4759ec | 135 |
| expr_271 | ExprNode | (unique, 0x100000cd, 1) (register, 0x101, 1) | — | — |
| stmt_272 | StmtNode | call | 0x4759f4 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4759f4 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xb5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4759f4 | 138 |
| expr_277 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4759f4 | 139 |
| expr_279 | ExprNode | (unique, 0x100004ca, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4759f8 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x4759f8 | 141 |
| expr_283 | ExprNode | None (ram, 0x475b8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | load | 0x4759fc | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4759fc | 143 |
| expr_287 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4759fc | 144 |
| expr_289 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4759fc | 145 |
| expr_291 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4759fc | 146 |
| expr_293 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4759fc | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000442, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | load | 0x475a04 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x475a04 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x475a04 | 150 |
| expr_301 | ExprNode | (unique, 0x10000150, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x475a04 | 151 |
| expr_303 | ExprNode | (unique, 0x10000158, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x475a04 | 152 |
| expr_305 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x475a04 | 153 |
| expr_307 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000158, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x475a08 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x475a08 | 155 |
| expr_311 | ExprNode | (unique, 0x10000168, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x475a08 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x475a10 | 157 |
| expr_315 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x475a10 | 158 |
| expr_317 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x475a10 | 159 |
| expr_319 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x475a10 | 160 |
| expr_321 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x475a10 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000452, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x475a14 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x475a18 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x475a1c | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x475a1c | 165 |
| expr_331 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ce, 8), (unique, 0x100004d6, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x475a1c | 166 |
| expr_333 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x475a1c | 167 |
| expr_335 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100004f2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x475a1c | 168 |
| expr_337 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | load | 0x475a20 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003ea, 8) | — | — |
| stmt_340 | StmtNode | load | 0x475a20 | 170 |
| expr_341 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x475a20 | 171 |
| expr_343 | ExprNode | (unique, 0x10000190, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x475a20 | 172 |
| expr_345 | ExprNode | (unique, 0x10000198, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x475a20 | 173 |
| expr_347 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x475a20 | 174 |
| expr_349 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x475a20 | 175 |
| expr_351 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x475a20 | 176 |
| expr_353 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000320, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | load | 0x475a24 | 177 |
| expr_355 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x475a24 | 178 |
| expr_357 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x475a24 | 179 |
| expr_359 | ExprNode | (unique, 0x10000330, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x475a24 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000330, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x475a2c | 181 |
| expr_363 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x475a30 | 182 |
| expr_365 | ExprNode | (register, 0x5160, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x475a34 | 183 |
| expr_367 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x475a38 | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x475a38 | 185 |
| expr_371 | ExprNode | None (ram, 0x475a5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | load | 0x475a3c | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x475a3c | 187 |
| expr_375 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x475a3c | 188 |
| expr_377 | ExprNode | (unique, 0x100001b8, 8) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x475a3c | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xcba8e8, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x475a40 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x475a40 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (ram, 0xcba8e8, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x475a44 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_386 | StmtNode | load | 0x475a44 | 193 |
| expr_387 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x475a44 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (ram, 0xcba8e8, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x475a44 | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xcba8e8, 8), (const, 0x14, 8) | — | — |
| stmt_392 | StmtNode | load | 0x475a48 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x475a48 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (ram, 0xcba8e8, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x475a4c | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x475a50 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5160, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x475a50 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x475a54 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5140, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x475a54 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x475a58 | 203 |
| expr_407 | ExprNode | None (ram, 0x475a88, 1) | — | — |
| stmt_408 | StmtNode | call | 0x475a64 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (ram, 0xcba8e4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x475a64 | 205 |
| expr_411 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x233, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x475a64 | 206 |
| expr_413 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x233, 4) | — | — |
| stmt_414 | StmtNode | call | 0x475a70 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (unique, 0x100004ca, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x475a70 | 208 |
| expr_417 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x23b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x475a70 | 209 |
| expr_419 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x23b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x475a74 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x475a78 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x475a7c | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x475a7c | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x475a80 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x475a80 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x475a84 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x475a88 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x475a88 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x475a88 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x475a88 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x475a88 | 221 |
| expr_443 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x475a88 | 222 |
| expr_445 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x475a88 | 223 |
| expr_447 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x475a8c | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x475a8c | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x475a90 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475814 | (register, 0x4000, 8) = (ram, 0x31d350, 8)() | (register, 0x4000, 8) | (ram, 0x31d350, 8) | inferred |
| 1 | 0x475814 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x34, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x34, 4) | inferred |
| 2 | 0x475814 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x34, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x34, 4) | inferred |
| 3 | 0x47581c | *((unique, 0x10000492, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 4) | exact |
| 4 | 0x47581c | *((unique, 0x100004b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 4) | exact |
| 5 | 0x47581c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x3b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x3b, 4) | inferred |
| 6 | 0x47581c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x3d, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x47581c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b, 4) | inferred |
| 8 | 0x47581c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3d, 4) | inferred |
| 9 | 0x47581c | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 10 | 0x47581c | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47581c | (unique, 0x1000049a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000049a, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 12 | 0x47581c | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x4, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0x4, 8) | inferred |
| 13 | 0x47581c | *((unique, 0x100004a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 4) | exact |
| 14 | 0x47581c | (unique, 0x100004aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 15 | 0x47581c | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 16 | 0x47581c | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 17 | 0x47581c | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0xc, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0xc, 8) | inferred |
| 18 | 0x47581c | *((unique, 0x100004c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 4) | exact |
| 19 | 0x475820 | if ((register, 0x4018, 1)) goto (ram, 0x47585c, 1) |  | (ram, 0x47585c, 1), (register, 0x4018, 1) | inferred |
| 20 | 0x475824 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x21b, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x21b, 4) | inferred |
| 21 | 0x475828 | if ((register, 0x108, 1)) goto (ram, 0x4758c4, 1) |  | (ram, 0x4758c4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x475830 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x475830 | (unique, 0x10000298, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x475830 | (register, 0x4008, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 25 | 0x475834 | (unique, 0x23700, 8) = copy((const, 0x83dc8e, 8)) | (unique, 0x23700, 8) | (const, 0x83dc8e, 8) | inferred |
| 26 | 0x475838 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x475840 | (ram, 0x31c210, 8)((unique, 0x100004de, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004de, 8), (register, 0x4008, 8),... | inferred |
| 28 | 0x475840 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x61, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x61, 4) | inferred |
| 29 | 0x475840 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x61, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x61, 4) | inferred |
| 30 | 0x475840 | (unique, 0x100004de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x475844 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 32 | 0x475844 | if ((unique, 0x31300, 1)) goto (ram, 0x4759dc, 1) |  | (ram, 0x4759dc, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x475848 | (unique, 0x30900, 4) = int_right((unique, 0x100004e6, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x100004e6, 4), (const, 0x11, 4) | inferred |
| 34 | 0x475848 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 35 | 0x475848 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x475848 | if ((unique, 0x30c00, 1)) goto (ram, 0x4759dc, 1) |  | (ram, 0x4759dc, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x475848 | (unique, 0x100004e6, 4) = cast((register, 0x4010, 4)) | (unique, 0x100004e6, 4) | (register, 0x4010, 4) | inferred |
| 38 | 0x475854 | (unique, 0x23700, 8) = copy((const, 0x83dce5, 8)) | (unique, 0x23700, 8) | (const, 0x83dce5, 8) | inferred |
| 39 | 0x475858 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 40 | 0x475860 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 41 | 0x475860 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x28d, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x28d, 4) | inferred |
| 42 | 0x475860 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28d, 4) | inferred |
| 43 | 0x475864 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x475864 | if ((unique, 0x31600, 1)) goto (ram, 0x47588c, 1) |  | (ram, 0x47588c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x47586c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 46 | 0x47586c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x292, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x292, 4) | inferred |
| 47 | 0x47586c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x292, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x292, 4) | inferred |
| 48 | 0x475870 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x475870 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x475870 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x538, 8) | inferred |
| 51 | 0x475874 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x475874 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x296, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x296, 4) | inferred |
| 53 | 0x475874 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x296, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x296, 4) | inferred |
| 54 | 0x475878 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x475878 | if ((unique, 0x31600, 1)) goto (ram, 0x47588c, 1) |  | (ram, 0x47588c, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x475884 | (unique, 0x23700, 8) = copy((const, 0x83cdfd, 8)) | (unique, 0x23700, 8) | (const, 0x83cdfd, 8) | inferred |
| 57 | 0x475888 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 58 | 0x47588c | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 59 | 0x47588c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 60 | 0x475894 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 61 | 0x475894 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2b1, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2b1, 4) | inferred |
| 62 | 0x475894 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b1, 4) | inferred |
| 63 | 0x475898 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x475898 | if ((unique, 0x31600, 1)) goto (ram, 0x4758f4, 1) |  | (ram, 0x4758f4, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x4758a4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 66 | 0x4758a4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2b8, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2b8, 4) | inferred |
| 67 | 0x4758a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b8, 4) | inferred |
| 68 | 0x4758a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x4758a8 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4758a8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4758a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b0, 8), (const, 0x32, 8) | inferred |
| 72 | 0x4758ac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 73 | 0x4758b0 | if ((register, 0x108, 1)) goto (ram, 0x4758f4, 1) |  | (ram, 0x4758f4, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4758b4 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 75 | 0x4758b4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 76 | 0x4758bc | (unique, 0x23700, 8) = copy((const, 0x83dc8e, 8)) | (unique, 0x23700, 8) | (const, 0x83dc8e, 8) | inferred |
| 77 | 0x4758c0 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 78 | 0x4758e0 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 79 | 0x4758ec | (unique, 0x23700, 8) = copy((const, 0x83dc97, 8)) | (unique, 0x23700, 8) | (const, 0x83dc97, 8) | inferred |
| 80 | 0x4758f0 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 81 | 0x4758f4 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 82 | 0x4758f4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 83 | 0x475910 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 84 | 0x47591c | (register, 0x4010, 8) = copy((const, 0x83dc97, 8)) | (register, 0x4010, 8) | (const, 0x83dc97, 8) | inferred |
| 85 | 0x475920 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 86 | 0x47592c | (register, 0x4010, 8) = copy((const, 0x83dcc5, 8)) | (register, 0x4010, 8) | (const, 0x83dcc5, 8) | inferred |
| 87 | 0x475930 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 88 | 0x47593c | (register, 0x4010, 8) = copy((const, 0x83dcb0, 8)) | (register, 0x4010, 8) | (const, 0x83dcb0, 8) | inferred |
| 89 | 0x475940 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 90 | 0x47594c | (register, 0x4010, 8) = copy((const, 0x83dcc5, 8)) | (register, 0x4010, 8) | (const, 0x83dcc5, 8) | inferred |
| 91 | 0x475950 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 92 | 0x47595c | (register, 0x4010, 8) = copy((const, 0x83dcb0, 8)) | (register, 0x4010, 8) | (const, 0x83dcb0, 8) | inferred |
| 93 | 0x475960 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 94 | 0x47596c | (unique, 0x23700, 8) = copy((const, 0x83dc97, 8)) | (unique, 0x23700, 8) | (const, 0x83dc97, 8) | inferred |
| 95 | 0x475970 | branch((ram, 0x475838, 1)) |  | (ram, 0x475838, 1) | inferred |
| 96 | 0x47597c | (register, 0x4010, 8) = copy((const, 0x83dc9f, 8)) | (register, 0x4010, 8) | (const, 0x83dc9f, 8) | inferred |
| 97 | 0x475980 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 98 | 0x47598c | (register, 0x4010, 8) = copy((const, 0x83dcb9, 8)) | (register, 0x4010, 8) | (const, 0x83dcb9, 8) | inferred |
| 99 | 0x475990 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 100 | 0x47599c | (register, 0x4010, 8) = copy((const, 0x83dc8e, 8)) | (register, 0x4010, 8) | (const, 0x83dc8e, 8) | inferred |
| 101 | 0x4759a0 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 102 | 0x4759ac | (register, 0x4010, 8) = copy((const, 0x83dccf, 8)) | (register, 0x4010, 8) | (const, 0x83dccf, 8) | inferred |
| 103 | 0x4759b0 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 104 | 0x4759bc | (register, 0x4010, 8) = copy((const, 0x83d010, 8)) | (register, 0x4010, 8) | (const, 0x83d010, 8) | inferred |
| 105 | 0x4759c0 | branch((ram, 0x4759d0, 1)) |  | (ram, 0x4759d0, 1) | inferred |
| 106 | 0x4759cc | (register, 0x4010, 8) = copy((const, 0x83dcd9, 8)) | (register, 0x4010, 8) | (const, 0x83dcd9, 8) | inferred |
| 107 | 0x4759d0 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), ... | inferred |
| 108 | 0x4759d0 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0... | inferred |
| 109 | 0x4759d0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 110 | 0x4759d0 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4759d0 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4759d0 | (register, 0x4008, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100002c0, 8), (const, 0x10, 8) | inferred |
| 113 | 0x4759d8 | (ram, 0x31c210, 8)((unique, 0x100004ea, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004ea, 8), (register, 0x4008, 8),... | inferred |
| 114 | 0x4759d8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x7c, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x7c, 4) | inferred |
| 115 | 0x4759d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7c, 4) | inferred |
| 116 | 0x4759d8 | (unique, 0x100004ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x4759dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 118 | 0x4759dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 119 | 0x4759dc | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 120 | 0x4759dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 121 | 0x4759dc | (unique, 0x10000128, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4759dc | (unique, 0x10000130, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4759dc | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4759dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000130, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4759e0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 126 | 0x4759e8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x4759e8 | if ((register, 0x101, 1)) goto (ram, 0x4759ec, 1) |  | (ram, 0x4759ec, 1), (register, 0x101, 1) | inferred |
| 128 | 0x4759e8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x4759e8 | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b500, 1) | (register, 0x5020, 4) | inferred |
| 130 | 0x4759e8 | if ((unique, 0x100000cc, 1)) goto (ram, 0x4759ec, 1) |  | (ram, 0x4759ec, 1), (unique, 0x100000cc, 1) | inferred |
| 131 | 0x4759e8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 132 | 0x4759e8 | (unique, 0x100000cc, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000cc, 1) | (unique, 0x1b500, 1) | inferred |
| 133 | 0x4759ec | if ((unique, 0x100000cd, 1)) goto (ram, 0x475b8c, 1) |  | (ram, 0x475b8c, 1), (unique, 0x100000cd, 1) | inferred |
| 134 | 0x4759ec | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 135 | 0x4759ec | (unique, 0x100000cd, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100000cd, 1) | (register, 0x101, 1) | inferred |
| 136 | 0x4759f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 137 | 0x4759f4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xb5, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xb5, 4) | inferred |
| 138 | 0x4759f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb5, 4) | inferred |
| 139 | 0x4759f4 | (unique, 0x100004ca, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x100004ca, 4) | (ram, 0xcba8e4, 4) | inferred |
| 140 | 0x4759f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4759f8 | if ((unique, 0x31600, 1)) goto (ram, 0x475b8c, 1) |  | (ram, 0x475b8c, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x4759fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x4759fc | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4759fc | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4759fc | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4759fc | (unique, 0x10000442, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4759fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8), (const, 0x18, 8) | inferred |
| 148 | 0x475a04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 149 | 0x475a04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 150 | 0x475a04 | (unique, 0x10000150, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 151 | 0x475a04 | (unique, 0x10000158, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 152 | 0x475a04 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 153 | 0x475a04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000158, 8), (const, 0x4, 8) | inferred |
| 154 | 0x475a08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x475a08 | (unique, 0x10000168, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 156 | 0x475a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 157 | 0x475a10 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x475a10 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 159 | 0x475a10 | (unique, 0x100003da, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 160 | 0x475a10 | (unique, 0x10000452, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 161 | 0x475a10 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 162 | 0x475a14 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 163 | 0x475a18 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 164 | 0x475a1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 165 | 0x475a1c | (unique, 0x3b500, 8) = phi((unique, 0x100004ce, 8), (unique, 0x100004d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ce, 8), (unique, 0x100004d6, 8) | inferred |
| 166 | 0x475a1c | (unique, 0x100004ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ce, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x475a1c | (unique, 0x100004d6, 8) = copy((unique, 0x100004f2, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100004f2, 8) | inferred |
| 168 | 0x475a1c | (unique, 0x100004f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f2, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x475a20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 170 | 0x475a20 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 171 | 0x475a20 | (unique, 0x10000190, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x475a20 | (unique, 0x10000198, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 173 | 0x475a20 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 174 | 0x475a20 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 175 | 0x475a20 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 176 | 0x475a20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000320, 8), (const, 0x4, 8) | inferred |
| 177 | 0x475a24 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x475a24 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x475a24 | (unique, 0x10000330, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x475a24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | inferred |
| 181 | 0x475a2c | (register, 0x5180, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x475a30 | (register, 0x5160, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x475a34 | (register, 0x5140, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 184 | 0x475a38 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x475a38 | if ((unique, 0x31600, 1)) goto (ram, 0x475a5c, 1) |  | (ram, 0x475a5c, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x475a3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 187 | 0x475a3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 188 | 0x475a3c | (unique, 0x100001b8, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 189 | 0x475a3c | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x4, 8) | inferred |
| 190 | 0x475a40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x475a40 | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x8, 8) | inferred |
| 192 | 0x475a44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 193 | 0x475a44 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 194 | 0x475a44 | (unique, 0xef00, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcba8e8, 8), (const, 0x10, 8) | inferred |
| 195 | 0x475a44 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x14, 8) | inferred |
| 196 | 0x475a48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x475a48 | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x18, 8) | inferred |
| 198 | 0x475a4c | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x475a50 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 200 | 0x475a50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x475a54 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 202 | 0x475a54 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x475a58 | branch((ram, 0x475a88, 1)) |  | (ram, 0x475a88, 1) | inferred |
| 204 | 0x475a64 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((ram, 0xcba8e4, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (ram, 0xcba8e4, 4) | inferred |
| 205 | 0x475a64 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x233, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x233, 4) | inferred |
| 206 | 0x475a64 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x233, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x233, 4) | inferred |
| 207 | 0x475a70 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((unique, 0x100004ca, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (unique, 0x100004ca, 4) | inferred |
| 208 | 0x475a70 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x23b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x23b, 4) | inferred |
| 209 | 0x475a70 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23b, 4) | inferred |
| 210 | 0x475a74 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x475a78 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x475a7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 213 | 0x475a7c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x475a80 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 215 | 0x475a80 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x475a84 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 217 | 0x475a88 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x475a88 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x475a88 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 220 | 0x475a88 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x475a88 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x475a88 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 223 | 0x475a88 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 224 | 0x475a8c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 225 | 0x475a8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x475a90 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 227 | 0x475a90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x475a94 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x475a94 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x148, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x148, 4) | inferred |
| 230 | 0x475a94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x148, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x148, 4) | inferred |
| 231 | 0x475a9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 232 | 0x475a9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 233 | 0x475a9c | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x475a9c | (unique, 0x100001f8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 235 | 0x475a9c | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x475a9c | (unique, 0x10000340, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 237 | 0x475a9c | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 238 | 0x475a9c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000340, 8), (const, 0x2c, 8) | inferred |
| 239 | 0x475a9c | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x2c, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000350, 8), (const, 0x2c, 8) | inferred |
| 240 | 0x475a9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000040a, 8), (const, 0x4, 8) | inferred |
| 241 | 0x475aa0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 242 | 0x475aa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 243 | 0x475aa0 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x475aa0 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x475aa0 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 246 | 0x475aa0 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 247 | 0x475aa0 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x2c, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000360, 8), (const, 0x2c, 8) | inferred |
| 248 | 0x475aa0 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x2c, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000370, 8), (const, 0x2c, 8) | inferred |
| 249 | 0x475aa0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000041a, 8), (const, 0x8, 8) | inferred |
| 250 | 0x475aa0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000042a, 8), (const, 0xc, 8) | inferred |
| 251 | 0x475ab0 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 252 | 0x475ab4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 253 | 0x475ab8 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 254 | 0x475abc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 255 | 0x475ac4 | (register, 0x5120, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 256 | 0x475acc | (register, 0x5140, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4) | inferred |
| 257 | 0x475ad0 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0xbbf5c28f, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0xbbf5c28f, 4) | inferred |
| 258 | 0x475ad4 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (const, 0xbba3d70a, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0xbba3d70a, 4) | inferred |
| 259 | 0x475ad8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 260 | 0x475ad8 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x475ae0 | *((unique, 0x100004fa, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fa, 8), (register, 0x5000, 4) | exact |
| 262 | 0x475ae0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1a5, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1a5, 4) | inferred |
| 263 | 0x475ae0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a5, 4) | inferred |
| 264 | 0x475ae0 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x475ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0xc4, 8) | inferred |
| 266 | 0x475ae0 | (unique, 0x100004fa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004fa, 8) | (unique, 0xc000, 8) | inferred |
| 267 | 0x475ae4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 268 | 0x475ae4 | (register, 0x5180, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x475ae8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 270 | 0x475ae8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1a9, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1a9, 4) | inferred |
| 271 | 0x475ae8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a9, 4) | inferred |
| 272 | 0x475af4 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x475af8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f028f5c, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f028f5c, 4) | inferred |
| 274 | 0x475af8 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x475b00 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 276 | 0x475b00 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1bc, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1bc, 4) | inferred |
| 277 | 0x475b00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1bc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1bc, 4) | inferred |
| 278 | 0x475b0c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 279 | 0x475b10 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f028f5c, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f028f5c, 4) | inferred |
| 280 | 0x475b10 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x475b14 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (const, 0x3de147ae, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3de147ae, 4) | inferred |
| 282 | 0x475b18 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 283 | 0x475b1c | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x475b20 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 285 | 0x475b24 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x475b28 | *((unique, 0x10000248, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (register, 0x5040, 4) | exact |
| 287 | 0x475b28 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 288 | 0x475b28 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1e5, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1e5, 4) | inferred |
| 289 | 0x475b28 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1e7, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1e7, 4) | inferred |
| 290 | 0x475b28 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e5, 4) | inferred |
| 291 | 0x475b28 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e7, 4) | inferred |
| 292 | 0x475b28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 293 | 0x475b28 | (unique, 0x10000248, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 294 | 0x475b28 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 295 | 0x475b28 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 296 | 0x475b2c | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 297 | 0x475b2c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 298 | 0x475b2c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1e9, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1e9, 4) | inferred |
| 299 | 0x475b2c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1eb, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1eb, 4) | inferred |
| 300 | 0x475b2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e9, 4) | inferred |
| 301 | 0x475b2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1eb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1eb, 4) | inferred |
| 302 | 0x475b2c | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 303 | 0x475b2c | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 304 | 0x475b2c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 305 | 0x475b2c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000270, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000270, 8), (const, 0xc, 8) | inferred |
| 306 | 0x475b30 | branch((ram, 0x475b8c, 1)) |  | (ram, 0x475b8c, 1) | inferred |
| 307 | 0x475b3c | (register, 0x4010, 8) = copy((const, 0x83dc9f, 8)) | (register, 0x4010, 8) | (const, 0x83dc9f, 8) | inferred |
| 308 | 0x475b40 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 309 | 0x475b4c | (register, 0x4010, 8) = copy((const, 0x83dcb9, 8)) | (register, 0x4010, 8) | (const, 0x83dcb9, 8) | inferred |
| 310 | 0x475b50 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 311 | 0x475b5c | (register, 0x4010, 8) = copy((const, 0x83d010, 8)) | (register, 0x4010, 8) | (const, 0x83d010, 8) | inferred |
| 312 | 0x475b60 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 313 | 0x475b6c | (register, 0x4010, 8) = copy((const, 0x83dcd9, 8)) | (register, 0x4010, 8) | (const, 0x83dcd9, 8) | inferred |
| 314 | 0x475b70 | branch((ram, 0x475b80, 1)) |  | (ram, 0x475b80, 1) | inferred |
| 315 | 0x475b7c | (register, 0x4010, 8) = copy((const, 0x83dccf, 8)) | (register, 0x4010, 8) | (const, 0x83dccf, 8) | inferred |
| 316 | 0x475b80 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), ... | inferred |
| 317 | 0x475b80 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0... | inferred |
| 318 | 0x475b80 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 319 | 0x475b80 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x475b80 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 321 | 0x475b80 | (register, 0x4008, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100003a0, 8), (const, 0x10, 8) | inferred |
| 322 | 0x475b88 | (ram, 0x31c210, 8)((unique, 0x10000502, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000502, 8), (register, 0x4008, 8),... | inferred |
| 323 | 0x475b88 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2ac, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2ac, 4) | inferred |
| 324 | 0x475b88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ac, 4) | inferred |
| 325 | 0x475b88 | (unique, 0x10000502, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8) | inferred |
| 326 | 0x475b8c | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0... | inferred |
| 327 | 0x475b8c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 328 | 0x475bb0 | (ram, 0x328ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x328ae0, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x475bb0 | return  |  | (const, 0x0, 8) | inferred |
| 330 | 0x475bb0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x227, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x227, 4) | inferred |
| 331 | 0x475bb0 | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 332 | 0x475bb0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x227, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x227, 4) | inferred |
| 333 | 0x475bb0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x4757d8\n0x475820"]
    BB1["Block 1\n0x475824\n0x475828"]
    BB2["Block 2\n0x4758c4\n0x4758e0"]
    BB3["Block 3\n0x4759c4\n0x4759cc"]
    BB4["Block 4\n0x4759b4\n0x4759c0"]
    BB5["Block 5\n0x4759a4\n0x4759b0"]
    BB6["Block 6\n0x475994\n0x4759a0"]
    BB7["Block 7\n0x475924\n0x475930"]
    BB8["Block 8\n0x475984\n0x475990"]
    BB9["Block 9\n0x475934\n0x475940"]
    BB10["Block 10\n0x475974\n0x475980"]
    BB11["Block 11\n0x475964\n0x475970"]
    BB12["Block 12\n0x4758e4\n0x4758f0"]
    BB13["Block 13\n0x47582c\n0x475834"]
    BB14["Block 14\n0x475838\n0x475844"]
    BB15["Block 15\n0x475848\n0x475848"]
    BB16["Block 16\n0x47584c\n0x475858"]
    BB17["Block 17\n0x4759d0\n0x4759d8"]
    BB18["Block 18\n0x4759dc\n0x4759e8"]
    BB19["Block 19\n0x4759e8\n0x4759e8"]
    BB20["Block 20\n0x4759e8\n0x4759e8"]
    BB21["Block 21\n0x4759ec\n0x4759ec"]
    BB22["Block 22\n0x4759f0\n0x4759f8"]
    BB23["Block 23\n0x4759fc\n0x475a1c"]
    BB24["Block 24\n0x475a1c\n0x475a1c"]
    BB25["Block 25\n0x475a1c\n0x475a38"]
    BB26["Block 26\n0x475a5c\n0x475a84"]
    BB27["Block 27\n0x475a3c\n0x475a58"]
    BB28["Block 28\n0x475a88\n0x475b30"]
    BB29["Block 29\n0x47585c\n0x475864"]
    BB30["Block 30\n0x475868\n0x475878"]
    BB31["Block 31\n0x47587c\n0x475888"]
    BB32["Block 32\n0x47588c\n0x475898"]
    BB33["Block 33\n0x47589c\n0x4758b0"]
    BB34["Block 34\n0x4758f4\n0x475910"]
    BB35["Block 35\n0x475b64\n0x475b70"]
    BB36["Block 36\n0x475b54\n0x475b60"]
    BB37["Block 37\n0x475b74\n0x475b7c"]
    BB38["Block 38\n0x4758b4\n0x4758c0"]
    BB39["Block 39\n0x475944\n0x475950"]
    BB40["Block 40\n0x475b44\n0x475b50"]
    BB41["Block 41\n0x475954\n0x475960"]
    BB42["Block 42\n0x475b34\n0x475b40"]
    BB43["Block 43\n0x475914\n0x475920"]
    BB44["Block 44\n0x475b80\n0x475b88"]
    BB45["Block 45\n0x475b8c\n0x475bb0"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB45
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB45
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB45
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB44
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"switch case"| BB43
    BB34 -->|"switch case"| BB42
    BB34 -->|"switch case"| BB41
    BB34 -->|"switch case"| BB40
    BB34 -->|"switch case"| BB39
    BB34 -->|"switch case"| BB38
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"fallthrough"| BB44
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4757d8 | 0x475820 | 0 | 2 |
| 1 | 0x475824 | 0x475828 | 1 | 2 |
| 2 | 0x4758c4 | 0x4758e0 | 1 | 10 |
| 3 | 0x4759c4 | 0x4759cc | 1 | 1 |
| 4 | 0x4759b4 | 0x4759c0 | 1 | 1 |
| 5 | 0x4759a4 | 0x4759b0 | 1 | 1 |
| 6 | 0x475994 | 0x4759a0 | 1 | 1 |
| 7 | 0x475924 | 0x475930 | 1 | 1 |
| 8 | 0x475984 | 0x475990 | 1 | 1 |
| 9 | 0x475934 | 0x475940 | 1 | 1 |
| 10 | 0x475974 | 0x475980 | 1 | 1 |
| 11 | 0x475964 | 0x475970 | 1 | 1 |
| 12 | 0x4758e4 | 0x4758f0 | 1 | 1 |
| 13 | 0x47582c | 0x475834 | 1 | 1 |
| 14 | 0x475838 | 0x475844 | 2 | 2 |
| 15 | 0x475848 | 0x475848 | 1 | 2 |
| 16 | 0x47584c | 0x475858 | 1 | 1 |
| 17 | 0x4759d0 | 0x4759d8 | 10 | 1 |
| 18 | 0x4759dc | 0x4759e8 | 3 | 2 |
| 19 | 0x4759e8 | 0x4759e8 | 1 | 2 |
| 20 | 0x4759e8 | 0x4759e8 | 1 | 1 |
| 21 | 0x4759ec | 0x4759ec | 3 | 2 |
| 22 | 0x4759f0 | 0x4759f8 | 1 | 2 |
| 23 | 0x4759fc | 0x475a1c | 1 | 2 |
| 24 | 0x475a1c | 0x475a1c | 1 | 1 |
| 25 | 0x475a1c | 0x475a38 | 2 | 2 |
| 26 | 0x475a5c | 0x475a84 | 1 | 1 |
| 27 | 0x475a3c | 0x475a58 | 1 | 1 |
| 28 | 0x475a88 | 0x475b30 | 2 | 1 |
| 29 | 0x47585c | 0x475864 | 1 | 2 |
| 30 | 0x475868 | 0x475878 | 1 | 2 |
| 31 | 0x47587c | 0x475888 | 1 | 1 |
| 32 | 0x47588c | 0x475898 | 2 | 2 |
| 33 | 0x47589c | 0x4758b0 | 1 | 2 |
| 34 | 0x4758f4 | 0x475910 | 2 | 9 |
| 35 | 0x475b64 | 0x475b70 | 1 | 1 |
| 36 | 0x475b54 | 0x475b60 | 1 | 1 |
| 37 | 0x475b74 | 0x475b7c | 1 | 1 |
| 38 | 0x4758b4 | 0x4758c0 | 2 | 1 |
| 39 | 0x475944 | 0x475950 | 1 | 1 |
| 40 | 0x475b44 | 0x475b50 | 1 | 1 |
| 41 | 0x475954 | 0x475960 | 1 | 1 |
| 42 | 0x475b34 | 0x475b40 | 1 | 1 |
| 43 | 0x475914 | 0x475920 | 1 | 1 |
| 44 | 0x475b80 | 0x475b88 | 10 | 1 |
| 45 | 0x475b8c | 0x475bb0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x4757d8\n0x475823"]
    BB1["Block 1\n0x475824\n0x47582b"]
    BB2["Block 2\n0x47582c\n0x475837"]
    BB3["Block 3\n0x475838\n0x475847"]
    BB4["Block 4\n0x475848\n0x47584b"]
    BB5["Block 5\n0x47584c\n0x47585b"]
    BB6["Block 6\n0x47585c\n0x475867"]
    BB7["Block 7\n0x475868\n0x47587b"]
    BB8["Block 8\n0x47587c\n0x47588b"]
    BB9["Block 9\n0x47588c\n0x47589b"]
    BB10["Block 10\n0x47589c\n0x4758b3"]
    BB11["Block 11\n0x4758b4\n0x4758c3"]
    BB12["Block 12\n0x4758c4\n0x4758cf"]
    BB13["Block 13\n0x4758d0\n0x4758df"]
    BB14["Block 14\n0x4758e0\n0x4758e3"]
    BB15["Block 15\n0x4758e4\n0x4758f3"]
    BB16["Block 16\n0x4758f4\n0x4758ff"]
    BB17["Block 17\n0x475900\n0x47590f"]
    BB18["Block 18\n0x475910\n0x475913"]
    BB19["Block 19\n0x475914\n0x475923"]
    BB20["Block 20\n0x475924\n0x475933"]
    BB21["Block 21\n0x475934\n0x475943"]
    BB22["Block 22\n0x475944\n0x475953"]
    BB23["Block 23\n0x475954\n0x475963"]
    BB24["Block 24\n0x475964\n0x475973"]
    BB25["Block 25\n0x475974\n0x475983"]
    BB26["Block 26\n0x475984\n0x475993"]
    BB27["Block 27\n0x475994\n0x4759a3"]
    BB28["Block 28\n0x4759a4\n0x4759b3"]
    BB29["Block 29\n0x4759b4\n0x4759c3"]
    BB30["Block 30\n0x4759c4\n0x4759cf"]
    BB31["Block 31\n0x4759d0\n0x4759db"]
    BB32["Block 32\n0x4759dc\n0x4759ef"]
    BB33["Block 33\n0x4759f0\n0x4759fb"]
    BB34["Block 34\n0x4759fc\n0x475a3b"]
    BB35["Block 35\n0x475a3c\n0x475a5b"]
    BB36["Block 36\n0x475a5c\n0x475a87"]
    BB37["Block 37\n0x475a88\n0x475b33"]
    BB38["Block 38\n0x475b34\n0x475b43"]
    BB39["Block 39\n0x475b44\n0x475b53"]
    BB40["Block 40\n0x475b54\n0x475b63"]
    BB41["Block 41\n0x475b64\n0x475b73"]
    BB42["Block 42\n0x475b74\n0x475b7f"]
    BB43["Block 43\n0x475b80\n0x475b8b"]
    BB44["Block 44\n0x475b8c\n0x475bb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB31
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB43
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB43
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB24
    BB14 -->|"COMPUTED JUMP"| BB25
    BB14 -->|"COMPUTED JUMP"| BB21
    BB14 -->|"COMPUTED JUMP"| BB26
    BB14 -->|"COMPUTED JUMP"| BB20
    BB14 -->|"COMPUTED JUMP"| BB27
    BB14 -->|"COMPUTED JUMP"| BB28
    BB14 -->|"COMPUTED JUMP"| BB29
    BB14 -->|"COMPUTED JUMP"| BB30
    BB15 -->|"UNCONDITIONAL JUMP"| BB31
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"COMPUTED JUMP"| BB19
    BB18 -->|"COMPUTED JUMP"| BB38
    BB18 -->|"COMPUTED JUMP"| BB23
    BB18 -->|"COMPUTED JUMP"| BB39
    BB18 -->|"COMPUTED JUMP"| BB22
    BB18 -->|"COMPUTED JUMP"| BB11
    BB18 -->|"COMPUTED JUMP"| BB42
    BB18 -->|"COMPUTED JUMP"| BB40
    BB18 -->|"COMPUTED JUMP"| BB41
    BB19 -->|"UNCONDITIONAL JUMP"| BB43
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"UNCONDITIONAL JUMP"| BB31
    BB22 -->|"UNCONDITIONAL JUMP"| BB43
    BB23 -->|"UNCONDITIONAL JUMP"| BB43
    BB24 -->|"UNCONDITIONAL JUMP"| BB3
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB44
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB44
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"UNCONDITIONAL JUMP"| BB43
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4757d8 | 0x475823 | 19 |
| 1 | 0x475824 | 0x47582b | 2 |
| 2 | 0x47582c | 0x475837 | 3 |
| 3 | 0x475838 | 0x475847 | 4 |
| 4 | 0x475848 | 0x47584b | 1 |
| 5 | 0x47584c | 0x47585b | 4 |
| 6 | 0x47585c | 0x475867 | 3 |
| 7 | 0x475868 | 0x47587b | 5 |
| 8 | 0x47587c | 0x47588b | 4 |
| 9 | 0x47588c | 0x47589b | 4 |
| 10 | 0x47589c | 0x4758b3 | 6 |
| 11 | 0x4758b4 | 0x4758c3 | 4 |
| 12 | 0x4758c4 | 0x4758cf | 3 |
| 13 | 0x4758d0 | 0x4758df | 4 |
| 14 | 0x4758e0 | 0x4758e3 | 1 |
| 15 | 0x4758e4 | 0x4758f3 | 4 |
| 16 | 0x4758f4 | 0x4758ff | 3 |
| 17 | 0x475900 | 0x47590f | 4 |
| 18 | 0x475910 | 0x475913 | 1 |
| 19 | 0x475914 | 0x475923 | 4 |
| 20 | 0x475924 | 0x475933 | 4 |
| 21 | 0x475934 | 0x475943 | 4 |
| 22 | 0x475944 | 0x475953 | 4 |
| 23 | 0x475954 | 0x475963 | 4 |
| 24 | 0x475964 | 0x475973 | 4 |
| 25 | 0x475974 | 0x475983 | 4 |
| 26 | 0x475984 | 0x475993 | 4 |
| 27 | 0x475994 | 0x4759a3 | 4 |
| 28 | 0x4759a4 | 0x4759b3 | 4 |
| 29 | 0x4759b4 | 0x4759c3 | 4 |
| 30 | 0x4759c4 | 0x4759cf | 3 |
| 31 | 0x4759d0 | 0x4759db | 3 |
| 32 | 0x4759dc | 0x4759ef | 5 |
| 33 | 0x4759f0 | 0x4759fb | 3 |
| 34 | 0x4759fc | 0x475a3b | 16 |
| 35 | 0x475a3c | 0x475a5b | 8 |
| 36 | 0x475a5c | 0x475a87 | 11 |
| 37 | 0x475a88 | 0x475b33 | 43 |
| 38 | 0x475b34 | 0x475b43 | 4 |
| 39 | 0x475b44 | 0x475b53 | 4 |
| 40 | 0x475b54 | 0x475b63 | 4 |
| 41 | 0x475b64 | 0x475b73 | 4 |
| 42 | 0x475b74 | 0x475b7f | 3 |
| 43 | 0x475b80 | 0x475b8b | 3 |
| 44 | 0x475b8c | 0x475bb3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 2 | 12 |
| 1 | 13 |
| 1 | 14 |
| 14 | 15 |
| 15 | 16 |
| 1 | 17 |
| 1 | 18 |
| 21 | 22 |
| 22 | 23 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 0 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 32 | 38 |
| 34 | 39 |
| 34 | 40 |
| 34 | 41 |
| 34 | 42 |
| 34 | 43 |
| 29 | 44 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 10 | 0..9 | 12, 11, 10, 9, 8, 7, 6, 5, 4, 3 | out_edges=10 |
| cfg_multiway | 34 | — | 9 | 0..8 | 43, 42, 41, 40, 39, 38, 37, 36, 35 | out_edges=9 |
| jump_table_candidate | 2 | 0x4758e0 | None | unknown |  | LOAD |
| indirect_branch | 34 | 0x475910 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hFlagsLocal | int |
| parameter | nVehicleType | int |
| parameter | this | CWidgetButtonEnterCar * |
| parameter | vecVehicle | CVector * |
| parameter | bEntering | bool |
| parameter | nModelIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d350, 8) |
| global_write | addr: (unique, 0x10000492, 8) |
| global_write | addr: (unique, 0x100004b2, 8) |
| global_write | addr: (unique, 0x100004a2, 8) |
| global_write | addr: (unique, 0x100004c2, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x100004fa, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x328ae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEnterCarVehicleType["SetEnterCarVehicleType"]
    SetEnterCarVehicleType_caller["SetEnterCarVehicleType"]
    SetEnterCarVehicleType_caller --> SetEnterCarVehicleType
    CWidgetButtonEnterCar_caller["CWidgetButtonEnterCar"]
    CWidgetButtonEnterCar_caller --> SetEnterCarVehicleType
    LoadTextureDB_callee["LoadTextureDB"]
    SetEnterCarVehicleType -->|"call"| LoadTextureDB_callee
    SetTexture_callee["SetTexture"]
    SetEnterCarVehicleType -->|"call"| SetTexture_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetEnterCarVehicleType -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetEnterCarVehicleType -->|"call"| FindPlayerPed_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    SetEnterCarVehicleType -->|"call"| GetTaskJetPack_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetEnterCarVehicleType -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetEnterCarVehicleType -->|"call"| FindPlayerVehicle_callee
    SetTexture_callee["SetTexture"]
    SetEnterCarVehicleType -->|"call"| SetTexture_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetEnterCarVehicleType -->|"call"| FindPlayerPed_callee
    cosf_callee["cosf"]
    SetEnterCarVehicleType -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetEnterCarVehicleType -->|"call"| sinf_callee
    atan2f_callee["atan2f"]
    SetEnterCarVehicleType -->|"call"| atan2f_callee
    cosf_callee["cosf"]
    SetEnterCarVehicleType -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetEnterCarVehicleType -->|"call"| sinf_callee
    SetTexture_callee["SetTexture"]
    SetEnterCarVehicleType -->|"call"| SetTexture_callee
    UnloadTextureDB_callee["UnloadTextureDB"]
    SetEnterCarVehicleType -->|"call"| UnloadTextureDB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x31a960` |
| `CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475734` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadTextureDB` | `CTouchInterface` | `0x31d350` | `0x475814` | No | Yes | LoadTextureDB |
| `SetTexture` | `CWidget` | `0x31c210` | `0x475840` | No | Yes | SetTexture |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x475860` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x47586c` | No | Yes | FindPlayerPed |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x475874` | No | Yes | GetTaskJetPack |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x475894` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4758a4` | No | Yes | FindPlayerVehicle |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4759d8` | No | Yes | SetTexture |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4759f4` | No | Yes | FindPlayerPed |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x475a64` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x475a70` | No | Yes | sinf |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x475a94` | No | Yes | atan2f |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x475ae8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x475b00` | No | Yes | sinf |
| `SetTexture` | `CWidget` | `0x31c210` | `0x475b88` | No | Yes | SetTexture |
| `UnloadTextureDB` | `CTouchInterface` | `0x328ae0` | `0x475bb0` | No | Yes | UnloadTextureDB |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e560` | — | — | DATA | No | Yes |
| `0x31a96c` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | COMPUTED_CALL | Yes | Yes |
| `0x86f750` | — | — | INDIRECTION | No | Yes |
| `0x8ab1b8` | — | — | DATA | No | Yes |
| `0x4757c4` | CWidgetButtonEnterCar::CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonEnterCar`

```mermaid
classDiagram
    class CWidgetButtonEnterCar {
        CWidgetButton super_CWidgetButton
        float m_fRadians
        CRect m_RectDot
        CSprite2d m_SpriteIndicator
        SetEnterCarVehicleType()
        CWidgetButtonEnterCar()
        CWidgetButtonEnterCar()
        SetEnterCarVehicleType()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927fc0`
