# Function: `ProcessFOVZoom`

> **Qualified Name:** `CIdleCam::ProcessFOVZoom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b21e0` |
| **Signature** | `void ProcessFOVZoom(CIdleCam * this, float t)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 252 |
| **Body Range** | `0x5b21e0` .. `0x5b25cf` |

## Function Metadata

**Comment:**

Camera.cpp:2976
DWARF DIE: 97d25b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessFOVZoom(CIdleCam * this, float t)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b21e0
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void ProcessFOVZoom(CIdleCam * this, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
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
 * TYPE: CCam * | CCam
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CIdleCam * | CIdleCam
 * TYPE: char | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2976
   DWARF DIE: 97d25b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessFOVZoom(CIdleCam * this, float t) */

void __thiscall CIdleCam::ProcessFOVZoom(CIdleCam *this,float t)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  uint32 uVar4;
  CEntity *pCVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  CEntity *pCVar10;
  CEntity *pCVar11;
  CMatrix *pCVar12;
  CCam *pCVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  RwV3d local_60;
  
                    /* Unresolved local var: float localZoomNearest@[???]
                       Unresolved local var: bool bWeHaveAFemale@[???]
                       Unresolved local var: bool bInFOVZoomRange@[???]
                       Unresolved local var: float time@[???] */
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar10 = this->pTarget;
  fVar18 = this->zoomNearest;
  if (pCVar10 == (CEntity *)0x0) {
    bVar8 = false;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CVector target@[???]
                       Unresolved local var: CVector delta@[???]
                       Begin: inline void GetLookAtPositionOnTarget(CIdleCam * this, CEntity *
                       pTest, CVector * pVec)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    pCVar2 = &(pCVar10->super_CPlaceable).m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar12->tx;
    }
    fVar16 = (pCVar2->m_translate).super_RwV3d.z;
    bVar1 = (byte)pCVar10->m_info & 7;
    if (bVar1 == 3) {
                    /* Begin: lexical_block_1_0_2
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline int32 GetPedType(CPed * this) */
      iVar14 = *(int *)&pCVar10[0x13].super_CPlaceable._vptr_CPlaceable;
      fVar17 = 0.1;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
      if (iVar14 != 5 && iVar14 != 0x16) {
        fVar17 = 0.5;
      }
      fVar16 = fVar16 + fVar17;
    }
    pCVar13 = this->pCam;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar15 = (pCVar13->Source).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar17 = (pCVar13->Source).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar16 = (pCVar13->Source).super_RwV3d.z - fVar16;
    fVar16 = SQRT(fVar15 * fVar15 + fVar17 * fVar17 + fVar16 * fVar16);
    if (bVar1 == 3) {
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: CPed * pPed@[???] */
      iVar14 = *(int *)&pCVar10[0x13].super_CPlaceable._vptr_CPlaceable;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
      bVar6 = iVar14 == 0x16;
      bVar7 = iVar14 == 5;
      bVar8 = bVar6 || bVar7;
      fVar17 = fVar18 * 0.5;
      if (!bVar6 && !bVar7) {
        fVar17 = fVar18;
      }
      fVar18 = fVar17;
      if ((fVar16 < 8.0) && (bVar6 || bVar7)) {
        bVar8 = true;
        this->bForceAZoomOut = true;
      }
    }
    else {
      bVar8 = false;
    }
    bVar8 = (bool)(bVar8 | this->distStartFOVZoom < fVar16);
  }
  pCVar5 = CWorld::pIgnoreEntity;
  iVar14 = this->zoomState;
  fVar16 = (float)NEON_ucvtf(uVar4);
  iVar9 = iVar14;
  if (t < 1.0) {
LAB_005b23d8:
    if (iVar9 != 2) {
      bVar8 = true;
      cVar3 = this->bForceAZoomOut;
      CWorld::pIgnoreEntity = pCVar5;
      goto joined_r0x005b243c;
    }
    bVar8 = false;
    CWorld::pIgnoreEntity = pCVar5;
    this->timeLastZoomIn = fVar16;
    if (this->bForceAZoomOut != false) goto LAB_005b23f0;
LAB_005b249c:
    this->bForceAZoomOut = false;
    switch(iVar9) {
    case 0:
      if (ABS(this->curFOV - fVar18) < 1.0) {
        this->curFOV = fVar18;
        this->zoomState = 2;
        this->bHasZoomedIn = true;
        break;
      }
      goto LAB_005b24f0;
    case 1:
      goto switchD_005b24bc_caseD_1;
    case 2:
      this->curFOV = fVar18;
      break;
    case 3:
      fVar18 = this->zoomFarthest;
      this->curFOV = fVar18;
      break;
    default:
      fVar18 = this->curFOV;
    }
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 origZoomState@[???] */
    if (bVar8) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float tDelta@[???] */
      if (fVar16 - this->timeLastZoomIn <= this->timeBeforeNewZoomIn) goto LAB_005b23d8;
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: bool bLOSClear@[???] */
      if (pCVar10 == (CEntity *)0x0) {
        bVar8 = false;
      }
      else {
                    /* Begin: lexical_block_2_0_0_0
                       Unresolved local var: CEntity * pOldIgnore@[???]
                       Unresolved local var: CVector target@[???] */
        pCVar11 = this->pTarget;
                    /* Begin: inline void GetLookAtPositionOnTarget(CIdleCam * this, CEntity *
                       pTest, CVector * pVec)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar12 = (pCVar11->super_CPlaceable).m_pMat;
        pCVar2 = &(pCVar11->super_CPlaceable).m_transform;
        if (pCVar12 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar12->tx;
        }
        local_60.z = (pCVar2->m_translate).super_RwV3d.z;
        local_60.x = (pCVar2->m_translate).super_RwV3d.x;
        local_60.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((byte)pCVar11->m_info & 7) == 3) {
                    /* Begin: lexical_block_2_0_0_0_0_2
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline int32 GetPedType(CPed * this) */
          iVar9 = *(int *)&pCVar11[0x13].super_CPlaceable._vptr_CPlaceable;
          fVar17 = 0.1;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
          if (iVar9 != 5 && iVar9 != 0x16) {
            fVar17 = 0.5;
          }
          local_60.z = local_60.z + fVar17;
        }
        CWorld::pIgnoreEntity = pCVar10;
        bVar8 = CWorld::GetIsLineOfSightClear
                          (&this->pCam->Source,(CVector *)&local_60,true,false,false,true,false,
                           false,true);
        bVar8 = !bVar8;
        iVar9 = this->zoomState;
      }
      if ((this->targetLOSCounter < 0xb) || (iVar9 != 2)) {
        if (iVar9 != 3) goto LAB_005b23d8;
        if (bVar8 || this->bHasZoomedIn != false) {
          iVar14 = 3;
          CWorld::pIgnoreEntity = pCVar5;
        }
        else {
          CWorld::pIgnoreEntity = pCVar5;
          this->zoomState = 0;
          this->zoomTo = fVar18;
          if (iVar14 != 0) {
            iVar14 = 0;
            this->timeZoomStarted = fVar16;
            this->zoomFrom = this->curFOV;
          }
        }
      }
      else {
        iVar14 = 1;
        CWorld::pIgnoreEntity = pCVar5;
        this->zoomState = 1;
      }
    }
    else {
      CWorld::pIgnoreEntity = pCVar5;
      if (iVar14 == 2) {
        iVar14 = 1;
        this->timeZoomStarted = fVar16;
        this->zoomState = 1;
        this->zoomFrom = this->curFOV;
        this->zoomTo = this->zoomFarthest;
      }
    }
    bVar8 = iVar14 != 2;
    cVar3 = this->bForceAZoomOut;
    iVar9 = iVar14;
joined_r0x005b243c:
    if (cVar3 == '\0') goto LAB_005b249c;
LAB_005b23f0:
    if (bVar8) goto LAB_005b249c;
    this->timeZoomStarted = fVar16;
    this->bForceAZoomOut = false;
    this->zoomState = 1;
    this->zoomFrom = this->curFOV;
    this->zoomTo = this->zoomFarthest;
switchD_005b24bc_caseD_1:
    fVar18 = this->zoomFarthest;
    if (ABS(this->curFOV - fVar18) < 1.0) {
      this->zoomState = 3;
      this->curFOV = fVar18;
      goto LAB_005b2568;
    }
LAB_005b24f0:
    fVar18 = this->zoomFrom;
                    /* Begin: lexical_block_5
                       Unresolved local var: float t@[???]
                       Begin: inline float Sin(float f) */
    fVar16 = sinf(((270.0 - ((fVar16 - this->timeZoomStarted) / this->durationFOVZoom) * 180.0) *
                  3.1415927) / 180.0);
    fVar18 = fVar18 + (this->zoomTo - fVar18) * (fVar16 * 0.5 + 0.5);
    this->curFOV = fVar18;
  }
LAB_005b2568:
  this->pCam->FOV = fVar18;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b21e0` | **COPY** | `(unique, 0x100004c5, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5b2208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 2 | `0x5b2208` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b220c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5b220c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b2214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x5b2214` | **CBRANCH** | `` | `(ram, 0x5b22dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5b2218` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5b2218` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b2218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b221c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b221c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b2220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5b2220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b2224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b2228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5b222c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5b222c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e1, 8), (unique, 0x100004e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5b222c` | **COPY** | `(unique, 0x100004e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x5b222c` | **COPY** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000571, 8)` | Direct copy/assignment of a value |
| 20 | `0x5b222c` | **CAST** | `(unique, 0x10000571, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x5b2230` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000435, 8)` | Load value from memory address |
| 22 | `0x5b2230` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x5b2230` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b2230` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b2230` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b2230` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b2230` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b2230` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000383, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b2234` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5b2234` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b2234` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b2234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b2238` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000579, 1), (const, 0x7, 1)` | Bitwise AND |
| 34 | `0x5b2238` | **CAST** | `(unique, 0x10000579, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 35 | `0x5b223c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 36 | `0x5b2240` | **CBRANCH** | `` | `(ram, 0x5b2264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5b2244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 38 | `0x5b2244` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5b2244` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b2244` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b2244` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 42 | `0x5b224c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 43 | `0x5b2254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5b2258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 45 | `0x5b225c` | **CBRANCH** | `` | `(ram, 0x5b2260, 1), (unique, 0x1000009c, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5b225c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 47 | `0x5b225c` | **BOOL_AND** | `(unique, 0x1000009c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 48 | `0x5b2260` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 49 | `0x5b2260` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5b2264` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5b2264` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5b2264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b2268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 54 | `0x5b226c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x5b226c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4050, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b226c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b226c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b2270` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 59 | `0x5b2270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b2270` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b2270` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b2274` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5b2274` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4050, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b2274` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b2274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b2278` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 67 | `0x5b227c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 68 | `0x5b2280` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x5b2284` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 70 | `0x5b2288` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x5b2288` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x5b228c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 73 | `0x5b228c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x5b2290` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 75 | `0x5b2294` | **CBRANCH** | `` | `(ram, 0x5b22e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5b2298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000582, 8)` | Load value from memory address |
| 77 | `0x5b2298` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5b2298` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b2298` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b2298` | **CAST** | `(unique, 0x10000582, 8)` | `(unique, 0x100003d3, 8)` | Type cast without changing bit representation |
| 81 | `0x5b22a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 82 | `0x5b22a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 83 | `0x5b22b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 84 | `0x5b22b8` | **BOOL_OR** | `(unique, 0x10000092, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 85 | `0x5b22c0` | **CBRANCH** | `` | `(ram, 0x5b22c4, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5b22c0` | **BOOL_AND** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000aa, 1), (unique, 0x100000ab, 1)` | Boolean AND |
| 87 | `0x5b22c0` | **BOOL_NEGATE** | `(unique, 0x100000aa, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 88 | `0x5b22c0` | **BOOL_NEGATE** | `(unique, 0x100000ab, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 89 | `0x5b22c0` | **COPY** | `(unique, 0x100004f1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 90 | `0x5b22c0` | **COPY** | `(unique, 0x100004f5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 91 | `0x5b22c4` | **MULTIEQUAL** | `(unique, 0x100004f9, 4)` | `(unique, 0x100004f1, 4), (unique, 0x100004f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5b22c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| 93 | `0x5b22c4` | **COPY** | `(unique, 0x1000003e, 4)` | `(unique, 0x100004f9, 4)` | Direct copy/assignment of a value |
| 94 | `0x5b22c8` | **CBRANCH** | `` | `(ram, 0x5b22e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5b22cc` | **CBRANCH** | `` | `(ram, 0x5b22e8, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5b22cc` | **BOOL_OR** | `(unique, 0x100000ae, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 97 | `0x5b22d0` | **COPY** | `(unique, 0x100000a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x5b22d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x5b22d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5b22d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5b22d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b22d8` | **BRANCH** | `` | `(ram, 0x5b22e8, 1)` | Unconditional jump to target address |
| 103 | `0x5b22dc` | **COPY** | `(unique, 0x100000a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x5b22e0` | **BRANCH** | `` | `(ram, 0x5b22f8, 1)` | Unconditional jump to target address |
| 105 | `0x5b22e4` | **COPY** | `(unique, 0x100000a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x5b22e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5b22e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000003e, 4), (unique, 0x1000003e...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5b22e8` | **MULTIEQUAL** | `(unique, 0x100000a0, 1)` | `(unique, 0x10000092, 1), (unique, 0x10000092, 1), (unique, 0x100000a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5b22e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5b22e8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5b22e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5b22f0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 113 | `0x5b22f4` | **INT_OR** | `(unique, 0x1000058a, 1)` | `(unique, 0x100000a0, 1), (unique, 0x5a00, 1)` | Bitwise OR |
| 114 | `0x5b22f4` | **CAST** | `(unique, 0x100000a2, 1)` | `(unique, 0x1000058a, 1)` | Type cast without changing bit representation |
| 115 | `0x5b22f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x5b22f8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5b22f8` | **MULTIEQUAL** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a2, 1), (unique, 0x100000a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5b22f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5b22f8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5b22f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5b22f8` | **COPY** | `(unique, 0x100004c9, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 122 | `0x5b2300` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 123 | `0x5b2304` | **CALLOTHER** | `(unique, 0x1000058b, 4)` | `(const, 0x10a, 4), (unique, 0x100004c5, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x5b2304` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| 125 | `0x5b2308` | **CBRANCH** | `` | `(ram, 0x5b23d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5b2308` | **COPY** | `(unique, 0x10000509, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 127 | `0x5b230c` | **CBRANCH** | `` | `(ram, 0x5b2444, 1), (unique, 0x100000a3, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5b2310` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 129 | `0x5b2310` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x5b2310` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5b2310` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b2314` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 133 | `0x5b231c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 134 | `0x5b231c` | **CBRANCH** | `` | `(ram, 0x5b23d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5b2320` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x5b2320` | **CBRANCH** | `` | `(ram, 0x5b2464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5b2334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 138 | `0x5b2334` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5b2338` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x5b2338` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b2338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b233c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5b233c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5b2340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5b2344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x5b2348` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5b2348` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004d1, 8), (unique, 0x100004d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5b2348` | **COPY** | `(unique, 0x100004d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x5b2348` | **COPY** | `(unique, 0x100004d9, 8)` | `(unique, 0x1000058f, 8)` | Direct copy/assignment of a value |
| 150 | `0x5b2348` | **CAST** | `(unique, 0x1000058f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x5b234c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x5b234c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5b234c` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5b234c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5b2354` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5b2354` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5b2354` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5b2354` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5b2354` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5b2354` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5b2354` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 162 | `0x5b2354` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8)` | Load value from memory address |
| 163 | `0x5b2354` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8)` | Load value from memory address |
| 164 | `0x5b235c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x5b235c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5b2360` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000597, 1), (const, 0x7, 1)` | Bitwise AND |
| 167 | `0x5b2360` | **CAST** | `(unique, 0x10000597, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 168 | `0x5b2364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 169 | `0x5b2368` | **CBRANCH** | `` | `(ram, 0x5b2394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5b236c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 171 | `0x5b236c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x5b236c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b236c` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5b236c` | **CAST** | `(unique, 0x10000598, 8)` | `(unique, 0x10000485, 8)` | Type cast without changing bit representation |
| 175 | `0x5b2374` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 176 | `0x5b237c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 177 | `0x5b2380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 178 | `0x5b2388` | **CBRANCH** | `` | `(ram, 0x5b238c, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5b2388` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 180 | `0x5b2388` | **BOOL_AND** | `(unique, 0x100000b9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 181 | `0x5b238c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | Floating-point addition |
| 182 | `0x5b238c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5b2394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x5b2394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5b2394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5b2398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5b23a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5b23c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x100005a0, 8), (c...` | Direct function call |
| 189 | `0x5b23c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4048, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5b23c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5b23c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5b23c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000511, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b23c0` | **COPY** | `(unique, 0x10000511, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 194 | `0x5b23c0` | **CAST** | `(unique, 0x100005a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 195 | `0x5b23c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x5b23c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5b23cc` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 198 | `0x5b23d0` | **BRANCH** | `` | `(ram, 0x5b246c, 1)` | Unconditional jump to target address |
| 199 | `0x5b23d0` | **COPY** | `(unique, 0x100004fd, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 200 | `0x5b23d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 201 | `0x5b23d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000505, 4), (unique, 0x10000509, 4), (unique, 0x10000509...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5b23d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5b23d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5b23d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5b23dc` | **CBRANCH** | `` | `(ram, 0x5b2434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5b23e0` | **COPY** | `(unique, 0x100000be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x5b23e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 208 | `0x5b23e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5b23e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000529, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5b23e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5b23e4` | **COPY** | `(unique, 0x10000529, 8)` | `(unique, 0x100004c9, 8)` | Direct copy/assignment of a value |
| 212 | `0x5b23e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x5b23e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5b23ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 215 | `0x5b23ec` | **CBRANCH** | `` | `(ram, 0x5b249c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5b23f0` | **CBRANCH** | `` | `(ram, 0x5b249c, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5b23f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000034e, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5b23f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000352, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5b23f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000035a, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5b23f0` | **MULTIEQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x1000035e, 1), (unique, 0x100000be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5b23f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000035f, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5b23f0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000363, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5b23f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x5b23f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 225 | `0x5b23f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5b23f4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5b23fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 228 | `0x5b23fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5b23fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5b23fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5b2400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 232 | `0x5b2400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5b2400` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5b2400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5b2404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 236 | `0x5b2404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 237 | `0x5b2404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5b2404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b2404` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5b2404` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5b2404` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5b2404` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5b2408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 244 | `0x5b2408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5b2408` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5b2408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5b240c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 248 | `0x5b240c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 249 | `0x5b240c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5b240c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5b240c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5b240c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5b240c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5b240c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5b2410` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 256 | `0x5b2414` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 257 | `0x5b2418` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 258 | `0x5b241c` | **CBRANCH** | `` | `(ram, 0x5b24f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 259 | `0x5b2428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 260 | `0x5b2428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5b2428` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5b2428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5b242c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 264 | `0x5b242c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5b242c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5b242c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5b2430` | **BRANCH** | `` | `(ram, 0x5b2568, 1)` | Unconditional jump to target address |
| 268 | `0x5b2434` | **COPY** | `(unique, 0x100000bd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 269 | `0x5b2438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x5b2438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5b243c` | **INT_EQUAL** | `(unique, 0x1000034d, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 272 | `0x5b243c` | **CBRANCH** | `` | `(ram, 0x5b23f0, 1), (unique, 0x1000034d, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5b243c` | **MULTIEQUAL** | `(unique, 0x1000034e, 4)` | `(unique, 0x10000559, 4), (unique, 0x1000055d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5b243c` | **MULTIEQUAL** | `(unique, 0x10000352, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5b243c` | **MULTIEQUAL** | `(unique, 0x1000035a, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5b243c` | **MULTIEQUAL** | `(unique, 0x1000035e, 1)` | `(unique, 0x100000bd, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5b243c` | **MULTIEQUAL** | `(unique, 0x1000035f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5b243c` | **MULTIEQUAL** | `(unique, 0x10000363, 8)` | `(unique, 0x10000561, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5b243c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5b243c` | **COPY** | `(unique, 0x10000559, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 281 | `0x5b243c` | **COPY** | `(unique, 0x10000561, 8)` | `(unique, 0x100004c9, 8)` | Direct copy/assignment of a value |
| 282 | `0x5b2444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 283 | `0x5b2448` | **CBRANCH** | `` | `(ram, 0x5b2488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5b2448` | **COPY** | `(unique, 0x10000551, 8)` | `(unique, 0x100004c9, 8)` | Direct copy/assignment of a value |
| 285 | `0x5b244c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 286 | `0x5b244c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 287 | `0x5b244c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5b244c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5b2450` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 290 | `0x5b2454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 291 | `0x5b2454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5b2454` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5b2454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5b2458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 295 | `0x5b2458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5b2458` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5b2458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5b245c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 299 | `0x5b245c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 300 | `0x5b245c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5b245c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5b245c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5b245c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5b245c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5b245c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5b2460` | **BRANCH** | `` | `(ram, 0x5b2488, 1)` | Unconditional jump to target address |
| 307 | `0x5b2464` | **COPY** | `(unique, 0x100000cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 308 | `0x5b246c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x5b246c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100004fd, 4), (unique, 0x10000509, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5b246c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5b246c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5b246c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5b246c` | **MULTIEQUAL** | `(unique, 0x100000ca, 1)` | `(unique, 0x3f800, 1), (unique, 0x100000cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5b246c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5b2474` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 316 | `0x5b2474` | **CBRANCH** | `` | `(ram, 0x5b258c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 317 | `0x5b2478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 318 | `0x5b247c` | **CBRANCH** | `` | `(ram, 0x5b258c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5b2480` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 320 | `0x5b2484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 321 | `0x5b2484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5b2484` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000519, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5b2484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5b2484` | **COPY** | `(unique, 0x10000519, 8)` | `(unique, 0x100004c9, 8)` | Direct copy/assignment of a value |
| 325 | `0x5b2484` | **COPY** | `(unique, 0x10000531, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 326 | `0x5b2488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 327 | `0x5b2488` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x59b00, 4), (unique, 0x48f00, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5b2488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5b2488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5b2488` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5b2488` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000531, 8), (unique, 0x10000539, 8), (unique, 0x10000541...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5b2494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 333 | `0x5b2494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5b2498` | **COPY** | `(unique, 0x1000055d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 335 | `0x5b249c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000034e, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5b249c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000352, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5b249c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000035a, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5b249c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000035f, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5b249c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000363, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5b24a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 341 | `0x5b24a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5b24a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5b24a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5b24bc` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 345 | `0x5b24c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x5b24c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5b24c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 348 | `0x5b24c8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 349 | `0x5b24cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 350 | `0x5b24d0` | **CBRANCH** | `` | `(ram, 0x5b24f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 351 | `0x5b24dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 352 | `0x5b24dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5b24dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5b24dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5b24e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 356 | `0x5b24e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5b24e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5b24e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5b24e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 360 | `0x5b24e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5b24e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5b24e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5b24ec` | **BRANCH** | `` | `(ram, 0x5b2568, 1)` | Unconditional jump to target address |
| 364 | `0x5b24f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x5b24f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5b24f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5b24f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5b24f0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5b24f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5b24f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x5b24f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5b2510` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 373 | `0x5b2514` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 374 | `0x5b2518` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x5b2518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5b251c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 377 | `0x5b251c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 378 | `0x5b2520` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 379 | `0x5b2524` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 380 | `0x5b2528` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 381 | `0x5b2528` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5b2528` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5b2528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5b2528` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5b252c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x5b252c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5b2534` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 388 | `0x5b2534` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 389 | `0x5b2538` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 390 | `0x5b253c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 391 | `0x5b253c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 392 | `0x5b2540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 393 | `0x5b2540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5b2540` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5b2540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5b2548` | **BRANCH** | `` | `(ram, 0x5b2568, 1)` | Unconditional jump to target address |
| 397 | `0x5b254c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x5b254c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5b2550` | **BRANCH** | `` | `(ram, 0x5b2568, 1)` | Unconditional jump to target address |
| 400 | `0x5b2554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 401 | `0x5b2554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5b2554` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5b2554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5b255c` | **BRANCH** | `` | `(ram, 0x5b2568, 1)` | Unconditional jump to target address |
| 405 | `0x5b2560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x5b2560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5b2564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 408 | `0x5b2564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5b2564` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5b2564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5b2568` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x5b2568` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5000, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5b2568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5b2568` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5b2568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5b256c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 417 | `0x5b256c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5b256c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5b256c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5b2588` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 421 | `0x5b2588` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 422 | `0x5b2588` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 423 | `0x5b258c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 424 | `0x5b2590` | **CBRANCH** | `` | `(ram, 0x5b23d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 425 | `0x5b2590` | **COPY** | `(unique, 0x10000505, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 426 | `0x5b2594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 427 | `0x5b2594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5b2598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 429 | `0x5b25a4` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ca, 1), (register, 0x108, 1)` | Boolean OR |
| 430 | `0x5b25a4` | **CBRANCH** | `` | `(ram, 0x5b25b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 431 | `0x5b25a8` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 432 | `0x5b25ac` | **BRANCH** | `` | `(ram, 0x5b2488, 1)` | Unconditional jump to target address |
| 433 | `0x5b25ac` | **COPY** | `(unique, 0x10000539, 8)` | `(unique, 0x100004c9, 8)` | Direct copy/assignment of a value |
| 434 | `0x5b25b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 435 | `0x5b25b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5b25b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000521, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5b25b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5b25b0` | **COPY** | `(unique, 0x10000521, 8)` | `(unique, 0x100004c9, 8)` | Direct copy/assignment of a value |
| 439 | `0x5b25b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 440 | `0x5b25b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5b25b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5b25b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5b25b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x5b25b8` | **CBRANCH** | `` | `(ram, 0x5b2488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 445 | `0x5b25b8` | **COPY** | `(unique, 0x10000541, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 446 | `0x5b25bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x5b25bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5b25c0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 449 | `0x5b25c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 450 | `0x5b25c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5b25c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5b25c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5b25c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 454 | `0x5b25c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5b25c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5b25c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5b25cc` | **BRANCH** | `` | `(ram, 0x5b2488, 1)` | Unconditional jump to target address |
| 458 | `0x5b25cc` | **COPY** | `(unique, 0x10000549, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_AND | Boolean AND |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| FLOAT_ABS | Floating-point absolute value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (unique, 0x100004f1, 4) | ? | — | 2735 | 3251 | 516 |
| fVar17 | (unique, 0x100004f5, 4) | ? | — | 2735 | 3252 | 517 |
| fVar17 | (unique, 0x100004f9, 4) | ? | — | 2735 | 3253 | 518 |
| fVar17 | (register, 0x5020, 4) | ? | — | 541 | 2129 | 1588 |
| fVar17 | (register, 0x5020, 4) | ? | — | 481 | 2129 | 1648 |
| fVar17 | (register, 0x5020, 4) | ? | — | 536 | 2129 | 1593 |
| fVar17 | (register, 0x5040, 4) | ? | — | 216 | 231 | 15 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 176 | 2382 | 2206 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 122 | 2382 | 2260 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 171 | 2382 | 2211 |
| fVar18 | (unique, 0x48f00, 4) | ? | — | 678 | 2812 | 2134 |
| fVar18 | (unique, 0x48f00, 4) | ? | — | 1014 | 2812 | 1798 |
| fVar18 | (unique, 0x1000003e, 4) | ? | — | 2714 | 3253 | 539 |
| fVar18 | (register, 0x4040, 4) | ? | — | 684 | 2812 | 2128 |
| fVar18 | (register, 0x5000, 4) | ? | — | 756 | 2812 | 2056 |
| fVar18 | (register, 0x5000, 4) | ? | — | 883 | 2812 | 1929 |
| fVar18 | (register, 0x5100, 4) | ? | — | 931 | 2812 | 1881 |
| fVar18 | (register, 0x5100, 4) | ? | — | 2713 | 2714 | 1 |
| fVar18 | (register, 0x5100, 4) | ? | — | 39 | 3252 | 3213 |
| fVar18 | (register, 0x5100, 4) | ? | — | 845 | 883 | 38 |
| fVar15 | (register, 0x5060, 4) | ? | — | 211 | 221 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 863 | 875 | 12 |
| fVar16 | (register, 0x5040, 4) | ? | — | 235 | 2737 | 2502 |
| fVar16 | (register, 0x5080, 4) | ? | — | 226 | 233 | 7 |
| fVar16 | (register, 0x5080, 4) | ? | — | 226 | 2317 | 2091 |
| fVar16 | (register, 0x5080, 4) | ? | — | 98 | 2317 | 2219 |
| fVar16 | (register, 0x5080, 4) | ? | — | 176 | 2317 | 2141 |
| fVar16 | (register, 0x5120, 4) | ? | — | 389 | 3277 | 2888 |
| local_60 | (unique, 0x10000352, 8) | ? | — | 2865 | 3191 | 326 |
| local_60 | (register, 0x4048, 8) | ? | — | 2860 | 3242 | 382 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2862 | 2864 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2860 | 2862 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2863 | 3191 | 328 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2865 | 2868 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2868 | 2869 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2862 | 2864 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2864 | 3191 | 327 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2866 | 2869 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2861 | 2869 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2861 | 2861 | 0 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 182 | 3129 | 2947 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 118 | 2843 | 2725 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 243 | 276 | 33 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 353 | 3257 | 2904 |
| iVar14 | (unique, 0x59b00, 4) | ? | — | 924 | 2752 | 1828 |
| iVar14 | (register, 0x40a0, 4) | ? | — | 623 | 3269 | 2646 |
| iVar14 | (register, 0x40a0, 4) | ? | — | 2752 | 2756 | 4 |
| iVar14 | (register, 0x40a0, 4) | ? | — | 2752 | 2754 | 2 |
| iVar14 | (register, 0x40a0, 4) | ? | — | 2752 | 2753 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 419 | 3220 | 2801 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 53 | 3116 | 3063 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 421 | 3215 | 2794 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 477 | 2845 | 2368 |
| iVar9 | (unique, 0x1000034e, 4) | ? | — | 2788 | 3190 | 402 |
| iVar9 | (unique, 0x100004fd, 4) | ? | — | 2786 | 3254 | 468 |
| iVar9 | (unique, 0x10000505, 4) | ? | — | 2787 | 3256 | 469 |
| iVar9 | (unique, 0x10000509, 4) | ? | — | 2786 | 3257 | 471 |
| iVar9 | (unique, 0x10000559, 4) | ? | — | 3190 | 3268 | 78 |
| iVar9 | (unique, 0x1000055d, 4) | ? | — | 3190 | 3269 | 79 |
| iVar9 | (register, 0x4040, 4) | ? | — | 676 | 2789 | 2113 |
| iVar9 | (register, 0x4040, 4) | ? | — | 2788 | 2789 | 1 |
| iVar9 | (register, 0x4040, 4) | ? | — | 949 | 3268 | 2319 |
| iVar9 | (register, 0x4040, 4) | ? | — | 608 | 3256 | 2648 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 37 | 3259 | 3222 |
| bVar7 | (register, 0x108, 1) | ? | — | 276 | 2994 | 2718 |
| bVar8 | (unique, 0x3f800, 1) | ? | — | 3103 | 3106 | 3 |
| bVar8 | (unique, 0x10000092, 1) | ? | — | 2844 | 2980 | 136 |
| bVar8 | (unique, 0x100000a0, 1) | ? | — | 2980 | 2982 | 2 |
| bVar8 | (unique, 0x100000a2, 1) | ? | — | 2983 | 3276 | 293 |
| bVar8 | (unique, 0x100000a3, 1) | ? | — | 376 | 2983 | 2607 |
| bVar8 | (unique, 0x100000a5, 1) | ? | — | 2983 | 2985 | 2 |
| bVar8 | (unique, 0x100000a7, 1) | ? | — | 2980 | 2987 | 7 |
| bVar8 | (unique, 0x100000a8, 1) | ? | — | 2980 | 2988 | 8 |
| bVar8 | (unique, 0x100000bc, 1) | ? | — | 731 | 3010 | 2279 |
| bVar8 | (unique, 0x100000bd, 1) | ? | — | 3011 | 3193 | 182 |
| bVar8 | (unique, 0x100000be, 1) | ? | — | 3010 | 3012 | 2 |
| bVar8 | (unique, 0x100000ca, 1) | ? | — | 920 | 3106 | 2186 |
| bVar8 | (unique, 0x100000cc, 1) | ? | — | 3106 | 3108 | 2 |
| bVar8 | (unique, 0x1000035e, 1) | ? | — | 3010 | 3193 | 183 |
| bVar8 | (register, 0x108, 1) | ? | — | 623 | 3193 | 2570 |
| bVar8 | (register, 0x4000, 1) | ? | — | 579 | 3103 | 2524 |
| pCVar5 | (unique, 0x100004c9, 8) | ? | — | 3246 | 3270 | 24 |
| this | (register, 0x4000, 8) | ? | — | 3109 | 3188 | 79 |
| bVar6 | (register, 0x108, 1) | ? | — | 265 | 2994 | 2729 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 969 | 3196 | 2227 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 967 | 3196 | 2229 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 632 | 3196 | 2564 |
| uVar4 | (unique, 0x100004c5, 4) | ? | — | 372 | 3245 | 2873 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 110 | 2973 | 2863 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1467 | 3120 | 1653 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1458 | 3239 | 1781 |
| pCVar2 | (unique, 0x100004d1, 8) | ? | — | 1458 | 3247 | 1789 |
| pCVar2 | (unique, 0x100004d9, 8) | ? | — | 1458 | 3248 | 1790 |
| pCVar2 | (unique, 0x100004e1, 8) | ? | — | 1467 | 3249 | 1782 |
| pCVar2 | (unique, 0x100004e9, 8) | ? | — | 1467 | 3250 | 1783 |
| t | (register, 0x5000, 4) | ? | — | 2759 | 2759 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CIdleCam * | 1 |
| t | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (unique, 0x100004f9, 4) | 0x5b22c4 | COPY@0x5b22c4 |
| fVar17 | (register, 0x5020, 4) | 0x5b238c | FLOAT_ADD@0x5b238c |
| fVar17 | (register, 0x50a0, 4) | 0x5b2260 | FLOAT_ADD@0x5b2260 |
| fVar18 | (register, 0x4040, 4) | 0x5b2568 | STORE@0x5b256c |
| fVar18 | (register, 0x5100, 4) | 0x5b22f8 | STORE@0x5b25b4, STORE@0x5b2554, FLOAT_SUB@0x5b24c4, STORE@0x5b24dc, MULTIEQUAL@0x5b2568... |
| fVar18 | (register, 0x5100, 4) | 0x5b22e8 | MULTIEQUAL@0x5b22f8 |
| fVar16 | (register, 0x5080, 4) | 0x5b2264 | FLOAT_SUB@0x5b2284 |
| local_60 | (unique, 0x10000352, 8) | 0x5b243c | MULTIEQUAL@0x5b23f0, MULTIEQUAL@0x5b249c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5b23d8 | MULTIEQUAL@0x5b243c, MULTIEQUAL@0x5b23f0, MULTIEQUAL@0x5b249c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5b23f0 | MULTIEQUAL@0x5b249c, MULTIEQUAL@0x5b240c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5b240c | MULTIEQUAL@0x5b24f0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5b246c | MULTIEQUAL@0x5b23d8, MULTIEQUAL@0x5b2488, MULTIEQUAL@0x5b2488, MULTIEQUAL@0x5b2488, MUL... |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5b2488 | MULTIEQUAL@0x5b243c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5b249c | MULTIEQUAL@0x5b240c, MULTIEQUAL@0x5b24f0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5b24f0 | INDIRECT@0x5b2528 |
| iVar14 | (register, 0x40a0, 4) | 0x5b2488 | INT_NOTEQUAL@0x5b2488, COPY@0x5b2498 |
| iVar9 | (unique, 0x1000034e, 4) | 0x5b243c | MULTIEQUAL@0x5b23f0, MULTIEQUAL@0x5b249c |
| iVar9 | (register, 0x4040, 4) | 0x5b249c | BRANCHIND@0x5b24bc |
| iVar9 | (register, 0x4040, 4) | 0x5b23f0 | MULTIEQUAL@0x5b249c |
| iVar9 | (register, 0x4040, 4) | 0x5b23d8 | INT_NOTEQUAL@0x5b23d8, COPY@0x5b243c, MULTIEQUAL@0x5b23f0, MULTIEQUAL@0x5b249c |
| iVar9 | (register, 0x4040, 4) | 0x5b246c | INT_NOTEQUAL@0x5b2478, INT_NOTEQUAL@0x5b258c, COPY@0x5b2590 |
| bVar8 | (unique, 0x100000a0, 1) | 0x5b22e8 | INT_OR@0x5b22f4 |
| bVar8 | (unique, 0x100000a3, 1) | 0x5b22f8 | CBRANCH@0x5b230c |
| bVar8 | (unique, 0x100000bc, 1) | 0x5b23f0 | CBRANCH@0x5b23f0 |
| bVar8 | (unique, 0x100000ca, 1) | 0x5b246c | BOOL_OR@0x5b25a4 |
| bVar8 | (unique, 0x1000035e, 1) | 0x5b243c | MULTIEQUAL@0x5b23f0 |
| cVar3 | (unique, 0x4a100, 1) | 0x5b243c | INT_EQUAL@0x5b243c |
| pCVar2 | (unique, 0x3b500, 8) | 0x5b222c | PTRSUB@0x5b2230, PTRSUB@0x5b2230, PTRSUB@0x5b2234 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5b2348 | PTRSUB@0x5b234c, PTRSUB@0x5b2354, PTRSUB@0x5b2354 |

### SSA Def-Use Graph

Nodes: 96 | Edges: 325

## Decompiler AST

Nodes: 974 | Edges: 973

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b21e0 | — |
| block_1 | BlockNode | B1 | 0x5b22dc | — |
| block_2 | BlockNode | B2 | 0x5b2218 | — |
| block_3 | BlockNode | B3 | 0x5b222c | — |
| block_4 | BlockNode | B4 | 0x5b222c | — |
| block_5 | BlockNode | B5 | 0x5b2244 | — |
| block_6 | BlockNode | B6 | 0x5b225c | — |
| block_7 | BlockNode | B7 | 0x5b2260 | — |
| block_8 | BlockNode | B8 | 0x5b2264 | — |
| block_9 | BlockNode | B9 | 0x5b22e4 | — |
| block_10 | BlockNode | B10 | 0x5b2298 | — |
| block_11 | BlockNode | B11 | 0x5b22c0 | — |
| block_12 | BlockNode | B12 | 0x5b22c4 | — |
| block_13 | BlockNode | B13 | 0x5b22cc | — |
| block_14 | BlockNode | B14 | 0x5b22d0 | — |
| block_15 | BlockNode | B15 | 0x5b22e8 | — |
| block_16 | BlockNode | B16 | 0x5b22f8 | — |
| block_17 | BlockNode | B17 | 0x5b230c | — |
| block_18 | BlockNode | B18 | 0x5b2444 | — |
| block_19 | BlockNode | B19 | 0x5b244c | — |
| block_20 | BlockNode | B20 | 0x5b2310 | — |
| block_21 | BlockNode | B21 | 0x5b2320 | — |
| block_22 | BlockNode | B22 | 0x5b2464 | — |
| block_23 | BlockNode | B23 | 0x5b2324 | — |
| block_24 | BlockNode | B24 | 0x5b2348 | — |
| block_25 | BlockNode | B25 | 0x5b2348 | — |
| block_26 | BlockNode | B26 | 0x5b236c | — |
| block_27 | BlockNode | B27 | 0x5b2388 | — |
| block_28 | BlockNode | B28 | 0x5b238c | — |
| block_29 | BlockNode | B29 | 0x5b2394 | — |
| block_30 | BlockNode | B30 | 0x5b246c | — |
| block_31 | BlockNode | B31 | 0x5b2478 | — |
| block_32 | BlockNode | B32 | 0x5b258c | — |
| block_33 | BlockNode | B33 | 0x5b23d8 | — |
| block_34 | BlockNode | B34 | 0x5b2434 | — |
| block_35 | BlockNode | B35 | 0x5b23e0 | — |
| block_36 | BlockNode | B36 | 0x5b2594 | — |
| block_37 | BlockNode | B37 | 0x5b25b0 | — |
| block_38 | BlockNode | B38 | 0x5b25bc | — |
| block_39 | BlockNode | B39 | 0x5b25a8 | — |
| block_40 | BlockNode | B40 | 0x5b2480 | — |
| block_41 | BlockNode | B41 | 0x5b2488 | — |
| block_42 | BlockNode | B42 | 0x5b243c | — |
| block_43 | BlockNode | B43 | 0x5b23f0 | — |
| block_44 | BlockNode | B44 | 0x5b23f4 | — |
| block_45 | BlockNode | B45 | 0x5b249c | — |
| block_46 | BlockNode | B46 | 0x5b254c | — |
| block_47 | BlockNode | B47 | 0x5b2560 | — |
| block_48 | BlockNode | B48 | 0x5b2554 | — |
| block_49 | BlockNode | B49 | 0x5b240c | — |
| block_50 | BlockNode | B50 | 0x5b2420 | — |
| block_51 | BlockNode | B51 | 0x5b24c0 | — |
| block_52 | BlockNode | B52 | 0x5b24d4 | — |
| block_53 | BlockNode | B53 | 0x5b24f0 | — |
| block_54 | BlockNode | B54 | 0x5b2568 | — |
| stmt_0 | StmtNode | assignment | 0x5b21e0 | 0 |
| expr_1 | ExprNode | (unique, 0x100004c5, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5b2208 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2208 | 2 |
| expr_5 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5b220c | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b220c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2214 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5b2214 | 6 |
| expr_13 | ExprNode | None (ram, 0x5b22dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5b2218 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b2218 | 8 |
| expr_17 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b2218 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b221c | 10 |
| expr_21 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b221c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5b2220 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b2220 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2224 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b2228 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5b222c | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b222c | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e1, 8), (unique, 0x100004e9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b222c | 18 |
| expr_37 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b222c | 19 |
| expr_39 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000571, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b222c | 20 |
| expr_41 | ExprNode | (unique, 0x10000571, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5b2230 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000435, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5b2230 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b2230 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b2230 | 24 |
| expr_49 | ExprNode | (unique, 0x10000115, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b2230 | 25 |
| expr_51 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b2230 | 26 |
| expr_53 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b2230 | 27 |
| expr_55 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b2230 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000383, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5b2234 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b2234 | 30 |
| expr_61 | ExprNode | (unique, 0x10000125, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b2234 | 31 |
| expr_63 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b2234 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000393, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b2238 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000579, 1), (const, 0x7, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b2238 | 34 |
| expr_69 | ExprNode | (unique, 0x10000579, 1) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b223c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5b2240 | 36 |
| expr_73 | ExprNode | None (ram, 0x5b2264, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5b2244 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000057a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b2244 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b2244 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b2244 | 40 |
| expr_81 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b2244 | 41 |
| expr_83 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b224c | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b2254 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b2258 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5b225c | 45 |
| expr_91 | ExprNode | None (ram, 0x5b2260, 1), (unique, 0x1000009c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b225c | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (const, 0x3f000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b225c | 47 |
| expr_95 | ExprNode | (unique, 0x1000009c, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b2260 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b2260 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x5b2264 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b2264 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b2264 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b2268 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_108 | StmtNode | load | 0x5b226c | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b226c | 55 |
| expr_111 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4050, 8), (const, 0x174, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b226c | 56 |
| expr_113 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b226c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ab, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5b2270 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b2270 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x174, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b2270 | 60 |
| expr_121 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b2270 | 61 |
| expr_123 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5b2274 | 62 |
| expr_125 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b2274 | 63 |
| expr_127 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4050, 8), (const, 0x174, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b2274 | 64 |
| expr_129 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b2274 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c3, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b2278 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b227c | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b2280 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b2284 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b2288 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b2288 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b228c | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b228c | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b2290 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5b2294 | 75 |
| expr_151 | ExprNode | None (ram, 0x5b22e4, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x5b2298 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000582, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b2298 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b2298 | 78 |
| expr_157 | ExprNode | (unique, 0x10000185, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b2298 | 79 |
| expr_159 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b2298 | 80 |
| expr_161 | ExprNode | (unique, 0x10000582, 8) (unique, 0x100003d3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b22a4 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b22a8 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b22b0 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b22b8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000092, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x5b22c0 | 85 |
| expr_171 | ExprNode | None (ram, 0x5b22c4, 1), (unique, 0x100000a9, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b22c0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x100000aa, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b22c0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000aa, 1) (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b22c0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ab, 1) (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b22c0 | 89 |
| expr_179 | ExprNode | (unique, 0x100004f1, 4) (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b22c0 | 90 |
| expr_181 | ExprNode | (unique, 0x100004f5, 4) (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b22c4 | 91 |
| expr_183 | ExprNode | (unique, 0x100004f9, 4) (unique, 0x100004f1, 4), (unique, 0x100004f5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b22c4 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x41000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b22c4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000003e, 4) (unique, 0x100004f9, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5b22c8 | 94 |
| expr_189 | ExprNode | None (ram, 0x5b22e8, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x5b22cc | 95 |
| expr_191 | ExprNode | None (ram, 0x5b22e8, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b22cc | 96 |
| expr_193 | ExprNode | (unique, 0x100000ae, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b22d0 | 97 |
| expr_195 | ExprNode | (unique, 0x100000a8, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | store | 0x5b22d4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b22d4 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x146, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b22d4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x146, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b22d4 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x5b22d8 | 102 |
| expr_205 | ExprNode | None (ram, 0x5b22e8, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b22dc | 103 |
| expr_207 | ExprNode | (unique, 0x100000a5, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x5b22e0 | 104 |
| expr_209 | ExprNode | None (ram, 0x5b22f8, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b22e4 | 105 |
| expr_211 | ExprNode | (unique, 0x100000a7, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5b22e8 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b22e8 | 107 |
| expr_215 | ExprNode | (register, 0x5100, 4) (unique, 0x1000003e, 4), (unique, 0x1000003e, 4), (uniq... | — | — |
| stmt_216 | StmtNode | assignment | 0x5b22e8 | 108 |
| expr_217 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x10000092, 1), (unique, 0x10000092, 1), (un... | — | — |
| stmt_218 | StmtNode | assignment | 0x5b22e8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x5b22e8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_222 | StmtNode | assignment | 0x5b22e8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b22f0 | 112 |
| expr_225 | ExprNode | (unique, 0x5a00, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b22f4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000058a, 1) (unique, 0x100000a0, 1), (unique, 0x5a00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b22f4 | 114 |
| expr_229 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x1000058a, 1) | — | — |
| stmt_230 | StmtNode | load | 0x5b22f8 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b22f8 | 116 |
| expr_233 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b22f8 | 117 |
| expr_235 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000a2, 1), (unique, 0x100000a5, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b22f8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b22f8 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b22f8 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b22f8 | 121 |
| expr_243 | ExprNode | (unique, 0x100004c9, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b2300 | 122 |
| expr_245 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_246 | StmtNode | call | 0x5b2304 | 123 |
| expr_247 | ExprNode | (unique, 0x1000058b, 4) (const, 0x10a, 4), (unique, 0x100004c5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b2304 | 124 |
| expr_249 | ExprNode | (register, 0x5120, 4) (unique, 0x1000058b, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x5b2308 | 125 |
| expr_251 | ExprNode | None (ram, 0x5b23d4, 1), (register, 0x100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b2308 | 126 |
| expr_253 | ExprNode | (unique, 0x10000509, 4) (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x5b230c | 127 |
| expr_255 | ExprNode | None (ram, 0x5b2444, 1), (unique, 0x100000a3, 1) | — | — |
| stmt_256 | StmtNode | load | 0x5b2310 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5b2310 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b2310 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b2310 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b2314 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b231c | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5b231c | 134 |
| expr_269 | ExprNode | None (ram, 0x5b23d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b2320 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x5b2320 | 136 |
| expr_273 | ExprNode | None (ram, 0x5b2464, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | load | 0x5b2334 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b2334 | 138 |
| expr_277 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5b2338 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b2338 | 140 |
| expr_281 | ExprNode | (unique, 0x100003db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b2338 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003db, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b233c | 142 |
| expr_285 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b233c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003eb, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b2340 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b2344 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x5b2348 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b2348 | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b2348 | 148 |
| expr_297 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b2348 | 149 |
| expr_299 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x1000058f, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b2348 | 150 |
| expr_301 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5b234c | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b234c | 152 |
| expr_305 | ExprNode | (unique, 0x10000403, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b234c | 153 |
| expr_307 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b234c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046d, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b2354 | 155 |
| expr_311 | ExprNode | (unique, 0x10000495, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b2354 | 156 |
| expr_313 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000495, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b2354 | 157 |
| expr_315 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x1000049d, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b2354 | 158 |
| expr_317 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b2354 | 159 |
| expr_319 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x100004ad, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b2354 | 160 |
| expr_321 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004b5, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b2354 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_324 | StmtNode | load | 0x5b2354 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100004a5, 8) | — | — |
| stmt_326 | StmtNode | load | 0x5b2354 | 163 |
| expr_327 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100004bd, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5b235c | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b235c | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b2360 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000597, 1), (const, 0x7, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b2360 | 167 |
| expr_335 | ExprNode | (unique, 0x10000597, 1) (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b2364 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x5b2368 | 169 |
| expr_339 | ExprNode | None (ram, 0x5b2394, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | load | 0x5b236c | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000598, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b236c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b236c | 172 |
| expr_345 | ExprNode | (unique, 0x1000042b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b236c | 173 |
| expr_347 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b236c | 174 |
| expr_349 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000485, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b2374 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b237c | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b2380 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x5b2388 | 178 |
| expr_357 | ExprNode | None (ram, 0x5b238c, 1), (unique, 0x100000b9, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b2388 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b2388 | 180 |
| expr_361 | ExprNode | (unique, 0x100000b9, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b238c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b238c | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | load | 0x5b2394 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b2394 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b2394 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b2398 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b23a4 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_376 | StmtNode | call | 0x5b23c0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_378 | StmtNode | assignment | 0x5b23c0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4048, 8), (const, 0x243, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b23c0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x243, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b23c0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x243, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b23c0 | 192 |
| expr_385 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10000511, 8), (const, 0x243, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b23c0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000511, 8) (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b23c0 | 194 |
| expr_389 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | load | 0x5b23c8 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b23c8 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b23cc | 197 |
| expr_395 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x5b23d0 | 198 |
| expr_397 | ExprNode | None (ram, 0x5b246c, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b23d0 | 199 |
| expr_399 | ExprNode | (unique, 0x100004fd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b23d8 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b23d8 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (unique, 0x10000505, 4), (unique, 0x10000509, 4), (uniq... | — | — |
| stmt_404 | StmtNode | assignment | 0x5b23d8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x5b23d8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x5b23d8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x5b23dc | 205 |
| expr_411 | ExprNode | None (ram, 0x5b2434, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b23e0 | 206 |
| expr_413 | ExprNode | (unique, 0x100000be, 1) (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | store | 0x5b23e4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b23e4 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3bf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b23e4 | 209 |
| expr_419 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10000529, 8), (const, 0x3bf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b23e4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b23e4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000529, 8) (unique, 0x100004c9, 8) | — | — |
| stmt_424 | StmtNode | load | 0x5b23e8 | 212 |
| expr_425 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b23e8 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b23ec | 214 |
| expr_429 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x5b23ec | 215 |
| expr_431 | ExprNode | None (ram, 0x5b249c, 1), (unique, 0x31500, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x5b23f0 | 216 |
| expr_433 | ExprNode | None (ram, 0x5b249c, 1), (unique, 0x100000bc, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b23f0 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 4) (unique, 0x1000034e, 4), (register, 0x4040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b23f0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000352, 8), (stack, 0xfffffffffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x5b23f0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000035a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x5b23f0 | 220 |
| expr_441 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x1000035e, 1), (unique, 0x100000be, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b23f0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000035f, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b21e0 | (unique, 0x100004c5, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004c5, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5b2208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 2 | 0x5b2208 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b220c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5b220c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 5 | 0x5b2214 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b2214 | if ((unique, 0x31600, 1)) goto (ram, 0x5b22dc, 1) |  | (ram, 0x5b22dc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5b2218 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5b2218 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b2218 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x18, 8) | inferred |
| 10 | 0x5b221c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b221c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5b2220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5b2220 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x5b2224 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 15 | 0x5b2228 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5b222c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5b222c | (unique, 0x3b500, 8) = phi((unique, 0x100004e1, 8), (unique, 0x100004e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e1, 8), (unique, 0x100004e9, 8) | inferred |
| 18 | 0x5b222c | (unique, 0x100004e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e1, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x5b222c | (unique, 0x100004e9, 8) = copy((unique, 0x10000571, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000571, 8) | inferred |
| 20 | 0x5b222c | (unique, 0x10000571, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000571, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x5b2230 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000435, 8) | exact |
| 22 | 0x5b2230 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x5b2230 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b2230 | (unique, 0x10000115, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5b2230 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5b2230 | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b2230 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5b2230 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000383, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5b2234 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5b2234 | (unique, 0x10000125, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5b2234 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5b2234 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000393, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5b2238 | (unique, 0x24300, 1) = int_and((unique, 0x10000579, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000579, 1), (const, 0x7, 1) | inferred |
| 34 | 0x5b2238 | (unique, 0x10000579, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000579, 1) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x5b223c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 36 | 0x5b2240 | if ((register, 0x108, 1)) goto (ram, 0x5b2264, 1) |  | (ram, 0x5b2264, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5b2244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 38 | 0x5b2244 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 39 | 0x5b2244 | (unique, 0x1000013d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5b2244 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5b2244 | (unique, 0x1000057a, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100003a3, 8) | inferred |
| 42 | 0x5b224c | (register, 0x50a0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x50a0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 43 | 0x5b2254 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 44 | 0x5b2258 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 45 | 0x5b225c | if ((unique, 0x1000009c, 1)) goto (ram, 0x5b2260, 1) |  | (ram, 0x5b2260, 1), (unique, 0x1000009c, 1) | inferred |
| 46 | 0x5b225c | (register, 0x50a0, 4) = copy((const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (const, 0x3f000000, 4) | inferred |
| 47 | 0x5b225c | (unique, 0x1000009c, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000009c, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5b2260 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 49 | 0x5b2260 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x5b2264 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5b2264 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x5b2264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 53 | 0x5b2268 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 54 | 0x5b226c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x5b226c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4050, 8), (const, 0x174, 8)) | (unique, 0x1000014d, 8) | (register, 0x4050, 8), (const, 0x174, 8) | inferred |
| 56 | 0x5b226c | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5b226c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ab, 8), (const, 0x4, 8) | inferred |
| 58 | 0x5b2270 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 59 | 0x5b2270 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x174, 8) | inferred |
| 60 | 0x5b2270 | (unique, 0x10000165, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5b2270 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5b2274 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5b2274 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4050, 8), (const, 0x174, 8)) | (unique, 0x1000016d, 8) | (register, 0x4050, 8), (const, 0x174, 8) | inferred |
| 64 | 0x5b2274 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5b2274 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c3, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5b2278 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x5b227c | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x5b2280 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x5b2284 | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x5b2288 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x5b2288 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x5b228c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 73 | 0x5b228c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x5b2290 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 75 | 0x5b2294 | if ((register, 0x108, 1)) goto (ram, 0x5b22e4, 1) |  | (ram, 0x5b22e4, 1), (register, 0x108, 1) | inferred |
| 76 | 0x5b2298 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000582, 8) | exact |
| 77 | 0x5b2298 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 78 | 0x5b2298 | (unique, 0x10000185, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5b2298 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5b2298 | (unique, 0x10000582, 8) = cast((unique, 0x100003d3, 8)) | (unique, 0x10000582, 8) | (unique, 0x100003d3, 8) | inferred |
| 81 | 0x5b22a4 | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 82 | 0x5b22a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 83 | 0x5b22b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 84 | 0x5b22b8 | (unique, 0x10000092, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000092, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 85 | 0x5b22c0 | if ((unique, 0x100000a9, 1)) goto (ram, 0x5b22c4, 1) |  | (ram, 0x5b22c4, 1), (unique, 0x100000a9, 1) | inferred |
| 86 | 0x5b22c0 | (unique, 0x100000a9, 1) = bool_and((unique, 0x100000aa, 1), (unique, 0x100000ab, 1)) | (unique, 0x100000a9, 1) | (unique, 0x100000aa, 1), (unique, 0x100000ab, 1) | inferred |
| 87 | 0x5b22c0 | (unique, 0x100000aa, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000aa, 1) | (register, 0x108, 1) | inferred |
| 88 | 0x5b22c0 | (unique, 0x100000ab, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000ab, 1) | (register, 0x108, 1) | inferred |
| 89 | 0x5b22c0 | (unique, 0x100004f1, 4) = copy((register, 0x5060, 4)) | (unique, 0x100004f1, 4) | (register, 0x5060, 4) | inferred |
| 90 | 0x5b22c0 | (unique, 0x100004f5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100004f5, 4) | (register, 0x5100, 4) | inferred |
| 91 | 0x5b22c4 | (unique, 0x100004f9, 4) = phi((unique, 0x100004f1, 4), (unique, 0x100004f5, 4)) | (unique, 0x100004f9, 4) | (unique, 0x100004f1, 4), (unique, 0x100004f5, 4) | inferred |
| 92 | 0x5b22c4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x41000000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 93 | 0x5b22c4 | (unique, 0x1000003e, 4) = copy((unique, 0x100004f9, 4)) | (unique, 0x1000003e, 4) | (unique, 0x100004f9, 4) | inferred |
| 94 | 0x5b22c8 | if ((register, 0x100, 1)) goto (ram, 0x5b22e8, 1) |  | (ram, 0x5b22e8, 1), (register, 0x100, 1) | inferred |
| 95 | 0x5b22cc | if ((unique, 0x100000ae, 1)) goto (ram, 0x5b22e8, 1) |  | (ram, 0x5b22e8, 1), (unique, 0x100000ae, 1) | inferred |
| 96 | 0x5b22cc | (unique, 0x100000ae, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000ae, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 97 | 0x5b22d0 | (unique, 0x100000a8, 1) = copy((const, 0x1, 1)) | (unique, 0x100000a8, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x5b22d4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 99 | 0x5b22d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 100 | 0x5b22d4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x146, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x146, 4) | inferred |
| 101 | 0x5b22d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 102 | 0x5b22d8 | branch((ram, 0x5b22e8, 1)) |  | (ram, 0x5b22e8, 1) | inferred |
| 103 | 0x5b22dc | (unique, 0x100000a5, 1) = copy((const, 0x0, 1)) | (unique, 0x100000a5, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x5b22e0 | branch((ram, 0x5b22f8, 1)) |  | (ram, 0x5b22f8, 1) | inferred |
| 105 | 0x5b22e4 | (unique, 0x100000a7, 1) = copy((const, 0x0, 1)) | (unique, 0x100000a7, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x5b22e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5b22e8 | (register, 0x5100, 4) = phi((unique, 0x1000003e, 4), (unique, 0x1000003e, 4), (unique, 0x1000003e, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000003e, 4), (unique, 0x1000003e, 4), (unique, 0x100000... | inferred |
| 108 | 0x5b22e8 | (unique, 0x100000a0, 1) = phi((unique, 0x10000092, 1), (unique, 0x10000092, 1), (unique, 0x100000a8, 1), (unique, 0x100000a7, 1)) | (unique, 0x100000a0, 1) | (unique, 0x10000092, 1), (unique, 0x10000092, 1), (unique, 0x100000... | inferred |
| 109 | 0x5b22e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 110 | 0x5b22e8 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 111 | 0x5b22e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 112 | 0x5b22f0 | (unique, 0x5a00, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x5a00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x5b22f4 | (unique, 0x1000058a, 1) = int_or((unique, 0x100000a0, 1), (unique, 0x5a00, 1)) | (unique, 0x1000058a, 1) | (unique, 0x100000a0, 1), (unique, 0x5a00, 1) | inferred |
| 114 | 0x5b22f4 | (unique, 0x100000a2, 1) = cast((unique, 0x1000058a, 1)) | (unique, 0x100000a2, 1) | (unique, 0x1000058a, 1) | inferred |
| 115 | 0x5b22f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x5b22f8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 117 | 0x5b22f8 | (unique, 0x100000a3, 1) = phi((unique, 0x100000a2, 1), (unique, 0x100000a5, 1)) | (unique, 0x100000a3, 1) | (unique, 0x100000a2, 1), (unique, 0x100000a5, 1) | inferred |
| 118 | 0x5b22f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x5b22f8 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 120 | 0x5b22f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 121 | 0x5b22f8 | (unique, 0x100004c9, 8) = copy((ram, 0xcdcaf8, 8)) | (unique, 0x100004c9, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 122 | 0x5b2300 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 123 | 0x5b2304 | (unique, 0x1000058b, 4) = (const, 0x10a, 4)((unique, 0x100004c5, 4)) | (unique, 0x1000058b, 4) | (const, 0x10a, 4), (unique, 0x100004c5, 4) | inferred |
| 124 | 0x5b2304 | (register, 0x5120, 4) = cast((unique, 0x1000058b, 4)) | (register, 0x5120, 4) | (unique, 0x1000058b, 4) | inferred |
| 125 | 0x5b2308 | if ((register, 0x100, 1)) goto (ram, 0x5b23d4, 1) |  | (ram, 0x5b23d4, 1), (register, 0x100, 1) | inferred |
| 126 | 0x5b2308 | (unique, 0x10000509, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000509, 4) | (unique, 0x48f00, 4) | inferred |
| 127 | 0x5b230c | if ((unique, 0x100000a3, 1)) goto (ram, 0x5b2444, 1) |  | (ram, 0x5b2444, 1), (unique, 0x100000a3, 1) | inferred |
| 128 | 0x5b2310 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 129 | 0x5b2310 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x5b2310 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 131 | 0x5b2310 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 132 | 0x5b2314 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x5b231c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x5b231c | if ((unique, 0x2b00, 1)) goto (ram, 0x5b23d4, 1) |  | (ram, 0x5b23d4, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x5b2320 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5b2320 | if ((unique, 0x31600, 1)) goto (ram, 0x5b2464, 1) |  | (ram, 0x5b2464, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x5b2334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 138 | 0x5b2334 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5b2338 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x5b2338 | (unique, 0x100003db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5b2338 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003db, 8), (const, 0x18, 8) | inferred |
| 142 | 0x5b233c | (unique, 0x100003eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5b233c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003eb, 8), (const, 0x8, 8) | inferred |
| 144 | 0x5b2340 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 145 | 0x5b2344 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5b2348 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x5b2348 | (unique, 0x3b500, 8) = phi((unique, 0x100004d1, 8), (unique, 0x100004d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | inferred |
| 148 | 0x5b2348 | (unique, 0x100004d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d1, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x5b2348 | (unique, 0x100004d9, 8) = copy((unique, 0x1000058f, 8)) | (unique, 0x100004d9, 8) | (unique, 0x1000058f, 8) | inferred |
| 150 | 0x5b2348 | (unique, 0x1000058f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000058f, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x5b234c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x5b234c | (unique, 0x10000403, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5b234c | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5b234c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046d, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5b2354 | (unique, 0x10000495, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5b2354 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5b2354 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5b2354 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5b2354 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100004ad, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5b2354 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x4, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0x4, 8) | inferred |
| 161 | 0x5b2354 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 162 | 0x5b2354 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100004a5, 8) | exact |
| 163 | 0x5b2354 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100004bd, 8) | exact |
| 164 | 0x5b235c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x5b235c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 166 | 0x5b2360 | (unique, 0x24300, 1) = int_and((unique, 0x10000597, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000597, 1), (const, 0x7, 1) | inferred |
| 167 | 0x5b2360 | (unique, 0x10000597, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000597, 1) | (unique, 0x4a100, 1) | inferred |
| 168 | 0x5b2364 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 169 | 0x5b2368 | if ((register, 0x108, 1)) goto (ram, 0x5b2394, 1) |  | (ram, 0x5b2394, 1), (register, 0x108, 1) | inferred |
| 170 | 0x5b236c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000598, 8) | exact |
| 171 | 0x5b236c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 172 | 0x5b236c | (unique, 0x1000042b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5b236c | (unique, 0x10000485, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5b236c | (unique, 0x10000598, 8) = cast((unique, 0x10000485, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000485, 8) | inferred |
| 175 | 0x5b2374 | (register, 0x5020, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (const, 0x3dcccccd, 4) | inferred |
| 176 | 0x5b237c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 177 | 0x5b2380 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 178 | 0x5b2388 | if ((unique, 0x100000b9, 1)) goto (ram, 0x5b238c, 1) |  | (ram, 0x5b238c, 1), (unique, 0x100000b9, 1) | inferred |
| 179 | 0x5b2388 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 180 | 0x5b2388 | (unique, 0x100000b9, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000b9, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 181 | 0x5b238c | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x5b238c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x5b2394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x5b2394 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x5b2394 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 186 | 0x5b2398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 187 | 0x5b23a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 188 | 0x5b23c0 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x100005a0, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x100005a0, 8), ... | inferred |
| 189 | 0x5b23c0 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4048, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4048, 8), (const, 0x243, 4) | inferred |
| 190 | 0x5b23c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x243, 4) | inferred |
| 191 | 0x5b23c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 192 | 0x5b23c0 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000511, 8), (const, 0x243, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000511, 8), (const, 0x243, 4) | inferred |
| 193 | 0x5b23c0 | (unique, 0x10000511, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000511, 8) | (register, 0x4040, 8) | inferred |
| 194 | 0x5b23c0 | (unique, 0x100005a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a0, 8) | (unique, 0x23700, 8) | inferred |
| 195 | 0x5b23c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x5b23c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 197 | 0x5b23cc | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 198 | 0x5b23d0 | branch((ram, 0x5b246c, 1)) |  | (ram, 0x5b246c, 1) | inferred |
| 199 | 0x5b23d0 | (unique, 0x100004fd, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100004fd, 4) | (unique, 0x48f00, 4) | inferred |
| 200 | 0x5b23d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 201 | 0x5b23d8 | (register, 0x4040, 4) = phi((unique, 0x10000505, 4), (unique, 0x10000509, 4), (unique, 0x10000509, 4)) | (register, 0x4040, 4) | (unique, 0x10000505, 4), (unique, 0x10000509, 4), (unique, 0x100005... | inferred |
| 202 | 0x5b23d8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 203 | 0x5b23d8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 204 | 0x5b23d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 205 | 0x5b23dc | if ((register, 0x108, 1)) goto (ram, 0x5b2434, 1) |  | (ram, 0x5b2434, 1), (register, 0x108, 1) | inferred |
| 206 | 0x5b23e0 | (unique, 0x100000be, 1) = copy((const, 0x0, 1)) | (unique, 0x100000be, 1) | (const, 0x0, 1) | inferred |
| 207 | 0x5b23e4 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 208 | 0x5b23e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bf, 4) | inferred |
| 209 | 0x5b23e4 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000529, 8), (const, 0x3bf, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000529, 8), (const, 0x3bf, 4) | inferred |
| 210 | 0x5b23e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 211 | 0x5b23e4 | (unique, 0x10000529, 8) = copy((unique, 0x100004c9, 8)) | (unique, 0x10000529, 8) | (unique, 0x100004c9, 8) | inferred |
| 212 | 0x5b23e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x5b23e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 214 | 0x5b23ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 215 | 0x5b23ec | if ((unique, 0x31500, 1)) goto (ram, 0x5b249c, 1) |  | (ram, 0x5b249c, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x5b23f0 | if ((unique, 0x100000bc, 1)) goto (ram, 0x5b249c, 1) |  | (ram, 0x5b249c, 1), (unique, 0x100000bc, 1) | inferred |
| 217 | 0x5b23f0 | (register, 0x4040, 4) = phi((unique, 0x1000034e, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000034e, 4), (register, 0x4040, 4) | inferred |
| 218 | 0x5b23f0 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x10000352, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000352, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 219 | 0x5b23f0 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x1000035a, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000035a, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 220 | 0x5b23f0 | (unique, 0x100000bc, 1) = phi((unique, 0x1000035e, 1), (unique, 0x100000be, 1)) | (unique, 0x100000bc, 1) | (unique, 0x1000035e, 1), (unique, 0x100000be, 1) | inferred |
| 221 | 0x5b23f0 | (ram, 0xcdc558, 4) = phi((unique, 0x1000035f, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000035f, 4), (ram, 0xcdc558, 4) | inferred |
| 222 | 0x5b23f0 | (ram, 0xcdcaf8, 8) = phi((unique, 0x10000363, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000363, 8), (ram, 0xcdcaf8, 8) | inferred |
| 223 | 0x5b23f4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x5b23f4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 225 | 0x5b23f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 226 | 0x5b23f4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 227 | 0x5b23fc | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 228 | 0x5b23fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e6, 4) | inferred |
| 229 | 0x5b23fc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2e6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2e6, 4) | inferred |
| 230 | 0x5b23fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 231 | 0x5b2400 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 232 | 0x5b2400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ea, 4) | inferred |
| 233 | 0x5b2400 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2ea, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2ea, 4) | inferred |
| 234 | 0x5b2400 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 235 | 0x5b2404 | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 236 | 0x5b2404 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 237 | 0x5b2404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ee, 4) | inferred |
| 238 | 0x5b2404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f0, 4) | inferred |
| 239 | 0x5b2404 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2ee, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2ee, 4) | inferred |
| 240 | 0x5b2404 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2f0, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2f0, 4) | inferred |
| 241 | 0x5b2404 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 242 | 0x5b2404 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 243 | 0x5b2408 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 244 | 0x5b2408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f2, 4) | inferred |
| 245 | 0x5b2408 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2f2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2f2, 4) | inferred |
| 246 | 0x5b2408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 247 | 0x5b240c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 248 | 0x5b240c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 249 | 0x5b240c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 250 | 0x5b240c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 251 | 0x5b240c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 252 | 0x5b240c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 253 | 0x5b240c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 254 | 0x5b240c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 255 | 0x5b2410 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x5b2414 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 257 | 0x5b2418 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 258 | 0x5b241c | if ((register, 0x100, 1)) goto (ram, 0x5b24f0, 1) |  | (ram, 0x5b24f0, 1), (register, 0x100, 1) | inferred |
| 259 | 0x5b2428 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 260 | 0x5b2428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31d, 4) | inferred |
| 261 | 0x5b2428 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x31d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x31d, 4) | inferred |
| 262 | 0x5b2428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 263 | 0x5b242c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 264 | 0x5b242c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31f, 4) | inferred |
| 265 | 0x5b242c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x31f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x31f, 4) | inferred |
| 266 | 0x5b242c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 267 | 0x5b2430 | branch((ram, 0x5b2568, 1)) |  | (ram, 0x5b2568, 1) | inferred |
| 268 | 0x5b2434 | (unique, 0x100000bd, 1) = copy((const, 0x1, 1)) | (unique, 0x100000bd, 1) | (const, 0x1, 1) | inferred |
| 269 | 0x5b2438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x5b2438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 271 | 0x5b243c | (unique, 0x1000034d, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000034d, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 272 | 0x5b243c | if ((unique, 0x1000034d, 1)) goto (ram, 0x5b23f0, 1) |  | (ram, 0x5b23f0, 1), (unique, 0x1000034d, 1) | inferred |
| 273 | 0x5b243c | (unique, 0x1000034e, 4) = phi((unique, 0x10000559, 4), (unique, 0x1000055d, 4)) | (unique, 0x1000034e, 4) | (unique, 0x10000559, 4), (unique, 0x1000055d, 4) | inferred |
| 274 | 0x5b243c | (unique, 0x10000352, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000352, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 275 | 0x5b243c | (unique, 0x1000035a, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000035a, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 276 | 0x5b243c | (unique, 0x1000035e, 1) = phi((unique, 0x100000bd, 1), (register, 0x108, 1)) | (unique, 0x1000035e, 1) | (unique, 0x100000bd, 1), (register, 0x108, 1) | inferred |
| 277 | 0x5b243c | (unique, 0x1000035f, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000035f, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 278 | 0x5b243c | (unique, 0x10000363, 8) = phi((unique, 0x10000561, 8), (ram, 0xcdcaf8, 8)) | (unique, 0x10000363, 8) | (unique, 0x10000561, 8), (ram, 0xcdcaf8, 8) | inferred |
| 279 | 0x5b243c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 280 | 0x5b243c | (unique, 0x10000559, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000559, 4) | (register, 0x4040, 4) | inferred |
| 281 | 0x5b243c | (unique, 0x10000561, 8) = copy((unique, 0x100004c9, 8)) | (unique, 0x10000561, 8) | (unique, 0x100004c9, 8) | inferred |
| 282 | 0x5b2444 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 283 | 0x5b2448 | if ((register, 0x108, 1)) goto (ram, 0x5b2488, 1) |  | (ram, 0x5b2488, 1), (register, 0x108, 1) | inferred |
| 284 | 0x5b2448 | (unique, 0x10000551, 8) = copy((unique, 0x100004c9, 8)) | (unique, 0x10000551, 8) | (unique, 0x100004c9, 8) | inferred |
| 285 | 0x5b244c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 286 | 0x5b244c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 287 | 0x5b244c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 288 | 0x5b244c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 289 | 0x5b2450 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 290 | 0x5b2454 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 291 | 0x5b2454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e6, 4) | inferred |
| 292 | 0x5b2454 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3e6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3e6, 4) | inferred |
| 293 | 0x5b2454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 294 | 0x5b2458 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 295 | 0x5b2458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e8, 4) | inferred |
| 296 | 0x5b2458 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3e8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3e8, 4) | inferred |
| 297 | 0x5b2458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 298 | 0x5b245c | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 299 | 0x5b245c | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 300 | 0x5b245c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ec, 4) | inferred |
| 301 | 0x5b245c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ee, 4) | inferred |
| 302 | 0x5b245c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3ec, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3ec, 4) | inferred |
| 303 | 0x5b245c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3ee, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3ee, 4) | inferred |
| 304 | 0x5b245c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 305 | 0x5b245c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 306 | 0x5b2460 | branch((ram, 0x5b2488, 1)) |  | (ram, 0x5b2488, 1) | inferred |
| 307 | 0x5b2464 | (unique, 0x100000cc, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cc, 1) | (const, 0x0, 1) | inferred |
| 308 | 0x5b246c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x5b246c | (register, 0x4040, 4) = phi((unique, 0x100004fd, 4), (unique, 0x10000509, 4)) | (register, 0x4040, 4) | (unique, 0x100004fd, 4), (unique, 0x10000509, 4) | inferred |
| 310 | 0x5b246c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 311 | 0x5b246c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 312 | 0x5b246c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 313 | 0x5b246c | (unique, 0x100000ca, 1) = phi((unique, 0x3f800, 1), (unique, 0x100000cc, 1)) | (unique, 0x100000ca, 1) | (unique, 0x3f800, 1), (unique, 0x100000cc, 1) | inferred |
| 314 | 0x5b246c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 315 | 0x5b2474 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 316 | 0x5b2474 | if ((unique, 0x2400, 1)) goto (ram, 0x5b258c, 1) |  | (ram, 0x5b258c, 1), (unique, 0x2400, 1) | inferred |
| 317 | 0x5b2478 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 318 | 0x5b247c | if ((register, 0x108, 1)) goto (ram, 0x5b258c, 1) |  | (ram, 0x5b258c, 1), (register, 0x108, 1) | inferred |
| 319 | 0x5b2480 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 320 | 0x5b2484 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 321 | 0x5b2484 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x269, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x269, 4) | inferred |
| 322 | 0x5b2484 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000519, 8), (const, 0x269, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000519, 8), (const, 0x269, 4) | inferred |
| 323 | 0x5b2484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 324 | 0x5b2484 | (unique, 0x10000519, 8) = copy((unique, 0x100004c9, 8)) | (unique, 0x10000519, 8) | (unique, 0x100004c9, 8) | inferred |
| 325 | 0x5b2484 | (unique, 0x10000531, 8) = copy((ram, 0xcdcaf8, 8)) | (unique, 0x10000531, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 326 | 0x5b2488 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x2, 4) | inferred |
| 327 | 0x5b2488 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x59b00, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x59b00, 4), (unique, 0x48f00, 4), ... | inferred |
| 328 | 0x5b2488 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 329 | 0x5b2488 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 330 | 0x5b2488 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 331 | 0x5b2488 | (ram, 0xcdcaf8, 8) = phi((unique, 0x10000531, 8), (unique, 0x10000539, 8), (unique, 0x10000541, 8), (unique, 0x10000549, 8), (unique, 0x10000551, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000531, 8), (unique, 0x10000539, 8), (unique, 0x100005... | inferred |
| 332 | 0x5b2494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 333 | 0x5b2494 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 334 | 0x5b2498 | (unique, 0x1000055d, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000055d, 4) | (register, 0x40a0, 4) | inferred |
| 335 | 0x5b249c | (register, 0x4040, 4) = phi((unique, 0x1000034e, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000034e, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 336 | 0x5b249c | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x10000352, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000352, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0x... | inferred |
| 337 | 0x5b249c | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x1000035a, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000035a, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0x... | inferred |
| 338 | 0x5b249c | (ram, 0xcdc558, 4) = phi((unique, 0x1000035f, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000035f, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 339 | 0x5b249c | (ram, 0xcdcaf8, 8) = phi((unique, 0x10000363, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000363, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 340 | 0x5b24a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 341 | 0x5b24a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x289, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x289, 4) | inferred |
| 342 | 0x5b24a0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x289, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x289, 4) | inferred |
| 343 | 0x5b24a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 344 | 0x5b24bc | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 345 | 0x5b24c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x5b24c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 347 | 0x5b24c4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 348 | 0x5b24c8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 349 | 0x5b24cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 350 | 0x5b24d0 | if ((register, 0x100, 1)) goto (ram, 0x5b24f0, 1) |  | (ram, 0x5b24f0, 1), (register, 0x100, 1) | inferred |
| 351 | 0x5b24dc | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 352 | 0x5b24dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x420, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x420, 4) | inferred |
| 353 | 0x5b24dc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x420, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x420, 4) | inferred |
| 354 | 0x5b24dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 355 | 0x5b24e0 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 356 | 0x5b24e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x422, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x422, 4) | inferred |
| 357 | 0x5b24e0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x422, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x422, 4) | inferred |
| 358 | 0x5b24e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 359 | 0x5b24e4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 360 | 0x5b24e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x425, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x425, 4) | inferred |
| 361 | 0x5b24e4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x425, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x425, 4) | inferred |
| 362 | 0x5b24e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7d, 8) | inferred |
| 363 | 0x5b24ec | branch((ram, 0x5b2568, 1)) |  | (ram, 0x5b2568, 1) | inferred |
| 364 | 0x5b24f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x5b24f0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 366 | 0x5b24f0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 367 | 0x5b24f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 368 | 0x5b24f0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 369 | 0x5b24f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 370 | 0x5b24f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x5b24f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 372 | 0x5b2510 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x5b2514 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 374 | 0x5b2518 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x5b2518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 376 | 0x5b251c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 377 | 0x5b251c | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 378 | 0x5b2520 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 379 | 0x5b2524 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 380 | 0x5b2528 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 381 | 0x5b2528 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x35f, 4) | inferred |
| 382 | 0x5b2528 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x35f, 4) | inferred |
| 383 | 0x5b2528 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35f, 4) | inferred |
| 384 | 0x5b2528 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x35f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x35f, 4) | inferred |
| 385 | 0x5b252c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x5b252c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 387 | 0x5b2534 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 388 | 0x5b2534 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 389 | 0x5b2538 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 390 | 0x5b253c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 391 | 0x5b253c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 392 | 0x5b2540 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 393 | 0x5b2540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x375, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x375, 4) | inferred |
| 394 | 0x5b2540 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x375, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x375, 4) | inferred |
| 395 | 0x5b2540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 396 | 0x5b2548 | branch((ram, 0x5b2568, 1)) |  | (ram, 0x5b2568, 1) | inferred |
| 397 | 0x5b254c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x5b254c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 399 | 0x5b2550 | branch((ram, 0x5b2568, 1)) |  | (ram, 0x5b2568, 1) | inferred |
| 400 | 0x5b2554 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 401 | 0x5b2554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3fb, 4) | inferred |
| 402 | 0x5b2554 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3fb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3fb, 4) | inferred |
| 403 | 0x5b2554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 404 | 0x5b255c | branch((ram, 0x5b2568, 1)) |  | (ram, 0x5b2568, 1) | inferred |
| 405 | 0x5b2560 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x5b2560 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 407 | 0x5b2564 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 408 | 0x5b2564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f9, 4) | inferred |
| 409 | 0x5b2564 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3f9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3f9, 4) | inferred |
| 410 | 0x5b2564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 411 | 0x5b2568 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x5b2568 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x48f00, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5000, 4),... | inferred |
| 413 | 0x5b2568 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 414 | 0x5b2568 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 415 | 0x5b2568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 416 | 0x5b256c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 417 | 0x5b256c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ac, 4) | inferred |
| 418 | 0x5b256c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2ac, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2ac, 4) | inferred |
| 419 | 0x5b256c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8c, 8) | inferred |
| 420 | 0x5b2588 | return  |  | (const, 0x0, 8) | inferred |
| 421 | 0x5b2588 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 422 | 0x5b2588 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 423 | 0x5b258c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 424 | 0x5b2590 | if ((register, 0x108, 1)) goto (ram, 0x5b23d8, 1) |  | (ram, 0x5b23d8, 1), (register, 0x108, 1) | inferred |
| 425 | 0x5b2590 | (unique, 0x10000505, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000505, 4) | (register, 0x4040, 4) | inferred |
| 426 | 0x5b2594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 427 | 0x5b2594 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7d, 8) | inferred |
| 428 | 0x5b2598 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 429 | 0x5b25a4 | (unique, 0x30c00, 1) = bool_or((unique, 0x100000ca, 1), (register, 0x108, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ca, 1), (register, 0x108, 1) | inferred |
| 430 | 0x5b25a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b25b0, 1) |  | (ram, 0x5b25b0, 1), (unique, 0x30c00, 1) | inferred |
| 431 | 0x5b25a8 | (unique, 0x59b00, 4) = copy((const, 0x3, 4)) | (unique, 0x59b00, 4) | (const, 0x3, 4) | inferred |
| 432 | 0x5b25ac | branch((ram, 0x5b2488, 1)) |  | (ram, 0x5b2488, 1) | inferred |
| 433 | 0x5b25ac | (unique, 0x10000539, 8) = copy((unique, 0x100004c9, 8)) | (unique, 0x10000539, 8) | (unique, 0x100004c9, 8) | inferred |
| 434 | 0x5b25b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 435 | 0x5b25b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a1, 4) | inferred |
| 436 | 0x5b25b0 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000521, 8), (const, 0x3a1, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000521, 8), (const, 0x3a1, 4) | inferred |
| 437 | 0x5b25b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 438 | 0x5b25b0 | (unique, 0x10000521, 8) = copy((unique, 0x100004c9, 8)) | (unique, 0x10000521, 8) | (unique, 0x100004c9, 8) | inferred |
| 439 | 0x5b25b4 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 440 | 0x5b25b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a3, 4) | inferred |
| 441 | 0x5b25b4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3a3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3a3, 4) | inferred |
| 442 | 0x5b25b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 443 | 0x5b25b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 444 | 0x5b25b8 | if ((unique, 0x31500, 1)) goto (ram, 0x5b2488, 1) |  | (ram, 0x5b2488, 1), (unique, 0x31500, 1) | inferred |
| 445 | 0x5b25b8 | (unique, 0x10000541, 8) = copy((ram, 0xcdcaf8, 8)) | (unique, 0x10000541, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 446 | 0x5b25bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x5b25bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 448 | 0x5b25c0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 449 | 0x5b25c4 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 450 | 0x5b25c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ac, 4) | inferred |
| 451 | 0x5b25c4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3ac, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3ac, 4) | inferred |
| 452 | 0x5b25c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 453 | 0x5b25c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 454 | 0x5b25c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ae, 4) | inferred |
| 455 | 0x5b25c8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3ae, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3ae, 4) | inferred |
| 456 | 0x5b25c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 457 | 0x5b25cc | branch((ram, 0x5b2488, 1)) |  | (ram, 0x5b2488, 1) | inferred |
| 458 | 0x5b25cc | (unique, 0x10000549, 8) = copy((ram, 0xcdcaf8, 8)) | (unique, 0x10000549, 8) | (ram, 0xcdcaf8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x5b21e0\n0x5b2214"]
    BB1["Block 1\n0x5b22dc\n0x5b22e0"]
    BB2["Block 2\n0x5b2218\n0x5b222c"]
    BB3["Block 3\n0x5b222c\n0x5b222c"]
    BB4["Block 4\n0x5b222c\n0x5b2240"]
    BB5["Block 5\n0x5b2244\n0x5b225c"]
    BB6["Block 6\n0x5b225c\n0x5b225c"]
    BB7["Block 7\n0x5b2260\n0x5b2260"]
    BB8["Block 8\n0x5b2264\n0x5b2294"]
    BB9["Block 9\n0x5b22e4\n0x5b22e4"]
    BB10["Block 10\n0x5b2298\n0x5b22c0"]
    BB11["Block 11\n0x5b22c0\n0x5b22c0"]
    BB12["Block 12\n0x5b22c4\n0x5b22c8"]
    BB13["Block 13\n0x5b22cc\n0x5b22cc"]
    BB14["Block 14\n0x5b22d0\n0x5b22d8"]
    BB15["Block 15\n0x5b22e8\n0x5b22f4"]
    BB16["Block 16\n0x5b22f8\n0x5b2308"]
    BB17["Block 17\n0x5b230c\n0x5b230c"]
    BB18["Block 18\n0x5b2444\n0x5b2448"]
    BB19["Block 19\n0x5b244c\n0x5b2460"]
    BB20["Block 20\n0x5b2310\n0x5b231c"]
    BB21["Block 21\n0x5b2320\n0x5b2320"]
    BB22["Block 22\n0x5b2464\n0x5b2468"]
    BB23["Block 23\n0x5b2324\n0x5b2348"]
    BB24["Block 24\n0x5b2348\n0x5b2348"]
    BB25["Block 25\n0x5b2348\n0x5b2368"]
    BB26["Block 26\n0x5b236c\n0x5b2388"]
    BB27["Block 27\n0x5b2388\n0x5b2388"]
    BB28["Block 28\n0x5b238c\n0x5b2390"]
    BB29["Block 29\n0x5b2394\n0x5b23d0"]
    BB30["Block 30\n0x5b246c\n0x5b2474"]
    BB31["Block 31\n0x5b2478\n0x5b247c"]
    BB32["Block 32\n0x5b258c\n0x5b2590"]
    BB33["Block 33\n0x5b23d8\n0x5b23dc"]
    BB34["Block 34\n0x5b2434\n0x5b243c"]
    BB35["Block 35\n0x5b23e0\n0x5b23ec"]
    BB36["Block 36\n0x5b2594\n0x5b25a4"]
    BB37["Block 37\n0x5b25b0\n0x5b25b8"]
    BB38["Block 38\n0x5b25bc\n0x5b25cc"]
    BB39["Block 39\n0x5b25a8\n0x5b25ac"]
    BB40["Block 40\n0x5b2480\n0x5b2484"]
    BB41["Block 41\n0x5b2488\n0x5b2498"]
    BB42["Block 42\n0x5b243c\n0x5b243c"]
    BB43["Block 43\n0x5b23f0\n0x5b23f0"]
    BB44["Block 44\n0x5b23f4\n0x5b2408"]
    BB45["Block 45\n0x5b249c\n0x5b24bc"]
    BB46["Block 46\n0x5b254c\n0x5b2550"]
    BB47["Block 47\n0x5b2560\n0x5b2564"]
    BB48["Block 48\n0x5b2554\n0x5b255c"]
    BB49["Block 49\n0x5b240c\n0x5b241c"]
    BB50["Block 50\n0x5b2420\n0x5b2430"]
    BB51["Block 51\n0x5b24c0\n0x5b24d0"]
    BB52["Block 52\n0x5b24d4\n0x5b24ec"]
    BB53["Block 53\n0x5b24f0\n0x5b2548"]
    BB54["Block 54\n0x5b2568\n0x5b2588"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB41
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB41
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB33
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB43
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"switch case"| BB51
    BB45 -->|"switch case"| BB49
    BB45 -->|"switch case"| BB48
    BB45 -->|"switch case"| BB47
    BB45 -->|"switch case"| BB46
    BB46 -->|"fallthrough"| BB54
    BB47 -->|"fallthrough"| BB54
    BB48 -->|"fallthrough"| BB54
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB54
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b21e0 | 0x5b2214 | 0 | 2 |
| 1 | 0x5b22dc | 0x5b22e0 | 1 | 1 |
| 2 | 0x5b2218 | 0x5b222c | 1 | 2 |
| 3 | 0x5b222c | 0x5b222c | 1 | 1 |
| 4 | 0x5b222c | 0x5b2240 | 2 | 2 |
| 5 | 0x5b2244 | 0x5b225c | 1 | 2 |
| 6 | 0x5b225c | 0x5b225c | 1 | 1 |
| 7 | 0x5b2260 | 0x5b2260 | 2 | 1 |
| 8 | 0x5b2264 | 0x5b2294 | 2 | 2 |
| 9 | 0x5b22e4 | 0x5b22e4 | 1 | 1 |
| 10 | 0x5b2298 | 0x5b22c0 | 1 | 2 |
| 11 | 0x5b22c0 | 0x5b22c0 | 1 | 1 |
| 12 | 0x5b22c4 | 0x5b22c8 | 2 | 2 |
| 13 | 0x5b22cc | 0x5b22cc | 1 | 2 |
| 14 | 0x5b22d0 | 0x5b22d8 | 1 | 1 |
| 15 | 0x5b22e8 | 0x5b22f4 | 4 | 1 |
| 16 | 0x5b22f8 | 0x5b2308 | 2 | 2 |
| 17 | 0x5b230c | 0x5b230c | 1 | 2 |
| 18 | 0x5b2444 | 0x5b2448 | 1 | 2 |
| 19 | 0x5b244c | 0x5b2460 | 1 | 1 |
| 20 | 0x5b2310 | 0x5b231c | 1 | 2 |
| 21 | 0x5b2320 | 0x5b2320 | 1 | 2 |
| 22 | 0x5b2464 | 0x5b2468 | 1 | 1 |
| 23 | 0x5b2324 | 0x5b2348 | 1 | 2 |
| 24 | 0x5b2348 | 0x5b2348 | 1 | 1 |
| 25 | 0x5b2348 | 0x5b2368 | 2 | 2 |
| 26 | 0x5b236c | 0x5b2388 | 1 | 2 |
| 27 | 0x5b2388 | 0x5b2388 | 1 | 1 |
| 28 | 0x5b238c | 0x5b2390 | 2 | 1 |
| 29 | 0x5b2394 | 0x5b23d0 | 2 | 1 |
| 30 | 0x5b246c | 0x5b2474 | 2 | 2 |
| 31 | 0x5b2478 | 0x5b247c | 1 | 2 |
| 32 | 0x5b258c | 0x5b2590 | 2 | 2 |
| 33 | 0x5b23d8 | 0x5b23dc | 3 | 2 |
| 34 | 0x5b2434 | 0x5b243c | 1 | 1 |
| 35 | 0x5b23e0 | 0x5b23ec | 1 | 2 |
| 36 | 0x5b2594 | 0x5b25a4 | 1 | 2 |
| 37 | 0x5b25b0 | 0x5b25b8 | 1 | 2 |
| 38 | 0x5b25bc | 0x5b25cc | 1 | 1 |
| 39 | 0x5b25a8 | 0x5b25ac | 1 | 1 |
| 40 | 0x5b2480 | 0x5b2484 | 1 | 1 |
| 41 | 0x5b2488 | 0x5b2498 | 6 | 1 |
| 42 | 0x5b243c | 0x5b243c | 2 | 2 |
| 43 | 0x5b23f0 | 0x5b23f0 | 2 | 2 |
| 44 | 0x5b23f4 | 0x5b2408 | 1 | 1 |
| 45 | 0x5b249c | 0x5b24bc | 3 | 5 |
| 46 | 0x5b254c | 0x5b2550 | 1 | 1 |
| 47 | 0x5b2560 | 0x5b2564 | 1 | 1 |
| 48 | 0x5b2554 | 0x5b255c | 1 | 1 |
| 49 | 0x5b240c | 0x5b241c | 2 | 2 |
| 50 | 0x5b2420 | 0x5b2430 | 1 | 1 |
| 51 | 0x5b24c0 | 0x5b24d0 | 1 | 2 |
| 52 | 0x5b24d4 | 0x5b24ec | 1 | 1 |
| 53 | 0x5b24f0 | 0x5b2548 | 2 | 1 |
| 54 | 0x5b2568 | 0x5b2588 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x5b21e0\n0x5b2217"]
    BB1["Block 1\n0x5b2218\n0x5b2243"]
    BB2["Block 2\n0x5b2244\n0x5b2263"]
    BB3["Block 3\n0x5b2264\n0x5b2297"]
    BB4["Block 4\n0x5b2298\n0x5b22cb"]
    BB5["Block 5\n0x5b22cc\n0x5b22cf"]
    BB6["Block 6\n0x5b22d0\n0x5b22db"]
    BB7["Block 7\n0x5b22dc\n0x5b22e3"]
    BB8["Block 8\n0x5b22e4\n0x5b22e7"]
    BB9["Block 9\n0x5b22e8\n0x5b22f7"]
    BB10["Block 10\n0x5b22f8\n0x5b230b"]
    BB11["Block 11\n0x5b230c\n0x5b230f"]
    BB12["Block 12\n0x5b2310\n0x5b231f"]
    BB13["Block 13\n0x5b2320\n0x5b2323"]
    BB14["Block 14\n0x5b2324\n0x5b236b"]
    BB15["Block 15\n0x5b236c\n0x5b2393"]
    BB16["Block 16\n0x5b2394\n0x5b23d3"]
    BB17["Block 17\n0x5b23d4\n0x5b23d7"]
    BB18["Block 18\n0x5b23d8\n0x5b23df"]
    BB19["Block 19\n0x5b23e0\n0x5b23ef"]
    BB20["Block 20\n0x5b23f0\n0x5b23f3"]
    BB21["Block 21\n0x5b23f4\n0x5b240b"]
    BB22["Block 22\n0x5b240c\n0x5b241f"]
    BB23["Block 23\n0x5b2420\n0x5b2433"]
    BB24["Block 24\n0x5b2434\n0x5b243f"]
    BB25["Block 25\n0x5b2440\n0x5b2443"]
    BB26["Block 26\n0x5b2444\n0x5b244b"]
    BB27["Block 27\n0x5b244c\n0x5b2463"]
    BB28["Block 28\n0x5b2464\n0x5b246b"]
    BB29["Block 29\n0x5b246c\n0x5b2477"]
    BB30["Block 30\n0x5b2478\n0x5b247f"]
    BB31["Block 31\n0x5b2480\n0x5b2487"]
    BB32["Block 32\n0x5b2488\n0x5b249b"]
    BB33["Block 33\n0x5b249c\n0x5b24a7"]
    BB34["Block 34\n0x5b24a8\n0x5b24bb"]
    BB35["Block 35\n0x5b24bc\n0x5b24bf"]
    BB36["Block 36\n0x5b24c0\n0x5b24d3"]
    BB37["Block 37\n0x5b24d4\n0x5b24ef"]
    BB38["Block 38\n0x5b24f0\n0x5b254b"]
    BB39["Block 39\n0x5b254c\n0x5b2553"]
    BB40["Block 40\n0x5b2554\n0x5b255f"]
    BB41["Block 41\n0x5b2560\n0x5b2567"]
    BB42["Block 42\n0x5b2568\n0x5b258b"]
    BB43["Block 43\n0x5b258c\n0x5b2593"]
    BB44["Block 44\n0x5b2594\n0x5b25a7"]
    BB45["Block 45\n0x5b25a8\n0x5b25af"]
    BB46["Block 46\n0x5b25b0\n0x5b25bb"]
    BB47["Block 47\n0x5b25bc\n0x5b25cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB42
    BB24 -->|"CONDITIONAL JUMP"| BB20
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB20
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"COMPUTED JUMP"| BB36
    BB35 -->|"COMPUTED JUMP"| BB22
    BB35 -->|"COMPUTED JUMP"| BB40
    BB35 -->|"COMPUTED JUMP"| BB41
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"UNCONDITIONAL JUMP"| BB42
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB43 -->|"CONDITIONAL JUMP"| BB18
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB32
    BB46 -->|"CONDITIONAL JUMP"| BB32
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b21e0 | 0x5b2217 | 14 |
| 1 | 0x5b2218 | 0x5b2243 | 11 |
| 2 | 0x5b2244 | 0x5b2263 | 8 |
| 3 | 0x5b2264 | 0x5b2297 | 13 |
| 4 | 0x5b2298 | 0x5b22cb | 13 |
| 5 | 0x5b22cc | 0x5b22cf | 1 |
| 6 | 0x5b22d0 | 0x5b22db | 3 |
| 7 | 0x5b22dc | 0x5b22e3 | 2 |
| 8 | 0x5b22e4 | 0x5b22e7 | 1 |
| 9 | 0x5b22e8 | 0x5b22f7 | 4 |
| 10 | 0x5b22f8 | 0x5b230b | 5 |
| 11 | 0x5b230c | 0x5b230f | 1 |
| 12 | 0x5b2310 | 0x5b231f | 4 |
| 13 | 0x5b2320 | 0x5b2323 | 1 |
| 14 | 0x5b2324 | 0x5b236b | 18 |
| 15 | 0x5b236c | 0x5b2393 | 10 |
| 16 | 0x5b2394 | 0x5b23d3 | 16 |
| 17 | 0x5b23d4 | 0x5b23d7 | 1 |
| 18 | 0x5b23d8 | 0x5b23df | 2 |
| 19 | 0x5b23e0 | 0x5b23ef | 4 |
| 20 | 0x5b23f0 | 0x5b23f3 | 1 |
| 21 | 0x5b23f4 | 0x5b240b | 6 |
| 22 | 0x5b240c | 0x5b241f | 5 |
| 23 | 0x5b2420 | 0x5b2433 | 5 |
| 24 | 0x5b2434 | 0x5b243f | 3 |
| 25 | 0x5b2440 | 0x5b2443 | 1 |
| 26 | 0x5b2444 | 0x5b244b | 2 |
| 27 | 0x5b244c | 0x5b2463 | 6 |
| 28 | 0x5b2464 | 0x5b246b | 2 |
| 29 | 0x5b246c | 0x5b2477 | 3 |
| 30 | 0x5b2478 | 0x5b247f | 2 |
| 31 | 0x5b2480 | 0x5b2487 | 2 |
| 32 | 0x5b2488 | 0x5b249b | 5 |
| 33 | 0x5b249c | 0x5b24a7 | 3 |
| 34 | 0x5b24a8 | 0x5b24bb | 5 |
| 35 | 0x5b24bc | 0x5b24bf | 1 |
| 36 | 0x5b24c0 | 0x5b24d3 | 5 |
| 37 | 0x5b24d4 | 0x5b24ef | 7 |
| 38 | 0x5b24f0 | 0x5b254b | 23 |
| 39 | 0x5b254c | 0x5b2553 | 2 |
| 40 | 0x5b2554 | 0x5b255f | 3 |
| 41 | 0x5b2560 | 0x5b2567 | 2 |
| 42 | 0x5b2568 | 0x5b258b | 9 |
| 43 | 0x5b258c | 0x5b2593 | 2 |
| 44 | 0x5b2594 | 0x5b25a7 | 5 |
| 45 | 0x5b25a8 | 0x5b25af | 2 |
| 46 | 0x5b25b0 | 0x5b25bb | 3 |
| 47 | 0x5b25bc | 0x5b25cf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 8 | 15 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 30 | 31 |
| 30 | 32 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 31 | 40 |
| 43 | 44 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 49 | 50 |
| 45 | 51 |
| 51 | 52 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 45 | — | 5 | 0..4 | 51, 49, 48, 47, 46 | out_edges=5 |
| jump_table_candidate | 45 | 0x5b24bc | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CIdleCam * |
| parameter | t | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessFOVZoom["ProcessFOVZoom"]
    Run_caller["Run"]
    Run_caller --> ProcessFOVZoom
    None_callee[""]
    ProcessFOVZoom -->|"call"| None_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ProcessFOVZoom -->|"call"| GetIsLineOfSightClear_callee
    sinf_callee["sinf"]
    ProcessFOVZoom -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Run` | `CIdleCam` | `0x5b1a94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b2304` | No | No |  |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5b23c0` | No | Yes | GetIsLineOfSightClear |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b2528` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b10` | — | — | INDIRECTION | No | Yes |
| `0x8cccd0` | — | — | DATA | No | Yes |
| `0x5b1af4` | CIdleCam::Run | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

