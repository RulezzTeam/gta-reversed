# Function: `PreCalcSetup`

> **Qualified Name:** `cBuoyancy::PreCalcSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791f04` |
| **Signature** | `void PreCalcSetup(cBuoyancy * this, CPhysical * pPhysical, float fBouyConst)` |
| **Return Type** | `void` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 234 |
| **Body Range** | `0x791f04` .. `0x7922ab` |

## Function Metadata

**Comment:**

Floater.cpp:174
DWARF DIE: 1133670
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreCalcSetup(cBuoyancy * this, CPhysical * pPhysical, float fBouyConst)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791f04
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: void PreCalcSetup(cBuoyancy * this, CPhysical * pPhysical, float fBouyConst)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: cBuoyancy * | cBuoyancy
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Floater.cpp:174
   DWARF DIE: 1133670
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreCalcSetup(cBuoyancy * this, CPhysical * pPhysical, float
   fBouyConst) */

void __thiscall cBuoyancy::PreCalcSetup(cBuoyancy *this,CPhysical *pPhysical,float fBouyConst)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  RwReal RVar3;
  bool bVar4;
  CColModel *pCVar5;
  CMatrix *pCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  RwReal RVar9;
  RwReal RVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: CColModel * pColModel@[???] */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)(pPhysical->super_CEntity).m_info & 7) == 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pTargetVehicle@[???] */
    bVar4 = *(int *)&pPhysical[4].field_0xd4 == 5;
  }
  else {
    bVar4 = false;
  }
  this->bIsBoat = bVar4;
  pCVar5 = CEntity::GetColModel(&pPhysical->super_CEntity);
  bVar4 = this->bIsBoat;
  (this->MinLimits).super_RwV3d.z = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  RVar9 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  (this->MinLimits).super_RwV3d.x = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  (this->MinLimits).super_RwV3d.y = RVar9;
  (this->MaxLimits).super_RwV3d.z = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  RVar9 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  (this->MaxLimits).super_RwV3d.x = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  (this->MaxLimits).super_RwV3d.y = RVar9;
  sVar2 = (pPhysical->super_CEntity).m_nModelIndex;
  if (bVar4 == false) {
    if (sVar2 == 0x1cc) {
      fVar13 = (this->MaxLimits).super_RwV3d.x;
      fVar15 = (this->MaxLimits).super_RwV3d.y;
      fVar14 = (this->MinLimits).super_RwV3d.z;
      (this->MinLimits).super_RwV3d.x = (this->MinLimits).super_RwV3d.x * 0.3;
      (this->MinLimits).super_RwV3d.y = fVar15 * -0.6;
      (this->MaxLimits).super_RwV3d.x = fVar13 * 0.3;
      (this->MaxLimits).super_RwV3d.y = fVar15 * 1.4;
      (this->MinLimits).super_RwV3d.z = fVar14 + -0.1;
      goto LAB_007921b4;
    }
    if (sVar2 != 0x1a1) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if ((((byte)(pPhysical->super_CEntity).m_info & 7) != 2) ||
         (*(int *)&pPhysical[4].m_listEntryInfo.m_pHead != 3)) goto LAB_007921b4;
      fVar13 = (this->MinLimits).super_RwV3d.z;
      (this->MinLimits).super_RwV3d.y = -(this->MaxLimits).super_RwV3d.y;
      RVar9 = fVar13 * 0.85;
      (this->MaxLimits).super_RwV3d.z = fVar13 * -1.1;
      goto LAB_007920b4;
    }
    fVar13 = (this->MaxLimits).super_RwV3d.y;
    fVar15 = (this->MinLimits).super_RwV3d.y;
    fVar14 = 1.15;
    fVar17 = 0.4;
    goto LAB_007921a4;
  }
  switch((int)sVar2) {
  case 0x1be:
    RVar9 = (this->MaxLimits).super_RwV3d.y * 0.9;
    RVar10 = (this->MinLimits).super_RwV3d.y * 0.9;
    goto LAB_007921ac;
  case 0x1c4:
    fVar13 = (this->MinLimits).super_RwV3d.y;
    (this->MaxLimits).super_RwV3d.y = (this->MaxLimits).super_RwV3d.y * 1.25;
    (this->MinLimits).super_RwV3d.y = fVar13 * 0.83;
    break;
  case 0x1c5:
  case 0x1ed:
    (this->MinLimits).super_RwV3d.y = (this->MinLimits).super_RwV3d.y * 0.9;
    break;
  case 0x1c6:
    fVar13 = (this->MaxLimits).super_RwV3d.y;
    fVar15 = (this->MinLimits).super_RwV3d.y;
    fVar14 = (this->MinLimits).super_RwV3d.z;
    fVar17 = 0.82;
    goto LAB_0079216c;
  case 0x1d8:
    fVar13 = (this->MaxLimits).super_RwV3d.y;
    fVar15 = (this->MinLimits).super_RwV3d.y;
    fVar14 = (this->MinLimits).super_RwV3d.z;
    fVar16 = 1.1;
    fVar17 = 0.9;
    fVar18 = -0.3;
    goto LAB_00792174;
  case 0x1d9:
    fVar13 = (this->MaxLimits).super_RwV3d.y;
    fVar15 = (this->MinLimits).super_RwV3d.y;
    fVar14 = (this->MinLimits).super_RwV3d.z;
    fVar17 = 0.9;
LAB_0079216c:
    fVar16 = 1.3;
    fVar18 = -0.2;
LAB_00792174:
    (this->MaxLimits).super_RwV3d.y = fVar13 * fVar16;
    (this->MinLimits).super_RwV3d.y = fVar15 * fVar17;
    (this->MinLimits).super_RwV3d.z = fVar14 + fVar18;
    break;
  case 0x1e4:
    fVar13 = (this->MaxLimits).super_RwV3d.y;
    fVar15 = (this->MinLimits).super_RwV3d.y;
    fVar14 = 1.1;
    goto LAB_0079219c;
  default:
    if (sVar2 == 0x253) {
      fVar13 = (this->MinLimits).super_RwV3d.y;
      fVar15 = (this->MinLimits).super_RwV3d.z;
      (this->MaxLimits).super_RwV3d.y = (this->MaxLimits).super_RwV3d.y * 1.25;
      RVar9 = fVar15 + -0.1;
      (this->MinLimits).super_RwV3d.y = fVar13 * 0.8;
LAB_007920b4:
      (this->MinLimits).super_RwV3d.z = RVar9;
      break;
    }
  case 0x1bf:
  case 0x1c0:
  case 0x1c1:
  case 0x1c2:
  case 0x1c3:
  case 0x1c7:
  case 0x1c8:
  case 0x1c9:
  case 0x1ca:
  case 0x1cb:
  case 0x1cc:
  case 0x1cd:
  case 0x1ce:
  case 0x1cf:
  case 0x1d0:
  case 0x1d1:
  case 0x1d2:
  case 0x1d3:
  case 0x1d4:
  case 0x1d5:
  case 0x1d6:
  case 0x1d7:
  case 0x1da:
  case 0x1db:
  case 0x1dc:
  case 0x1dd:
  case 0x1de:
  case 0x1df:
  case 0x1e0:
  case 0x1e1:
  case 0x1e2:
  case 0x1e3:
  case 0x1e5:
  case 0x1e6:
  case 0x1e7:
  case 0x1e8:
  case 0x1e9:
  case 0x1ea:
  case 0x1eb:
  case 0x1ec:
    fVar13 = (this->MaxLimits).super_RwV3d.y;
    fVar15 = (this->MinLimits).super_RwV3d.y;
    fVar14 = 1.05;
LAB_0079219c:
    fVar17 = 0.9;
LAB_007921a4:
    RVar9 = fVar13 * fVar14;
    RVar10 = fVar15 * fVar17;
LAB_007921ac:
    (this->MaxLimits).super_RwV3d.y = RVar9;
    (this->MinLimits).super_RwV3d.y = RVar10;
  }
LAB_007921b4:
  uVar7 = (this->MaxLimits).super_RwV3d.x;
  uVar8 = (this->MaxLimits).super_RwV3d.y;
  uVar11 = (this->MinLimits).super_RwV3d.x;
  uVar12 = (this->MinLimits).super_RwV3d.y;
  fVar15 = ((float)uVar7 - (float)uVar11) * 0.5;
  fVar14 = ((float)uVar8 - (float)uVar12) * 0.5;
  fVar13 = ((this->MaxLimits).super_RwV3d.z - (this->MinLimits).super_RwV3d.z) * 0.5;
  this->xstep = fVar15;
  this->ystep = fVar14;
  this->zstep = fVar13;
  if ((fVar13 <= fVar15) || (fVar13 <= fVar14)) {
    if ((fVar14 <= fVar15) || (fVar14 <= fVar13)) {
      fVar13 = fVar13 / fVar15;
      this->xsc = 1.0;
      this->ysc = fVar14 / fVar15;
    }
    else {
      this->xsc = fVar15 / fVar14;
      this->ysc = 1.0;
      fVar13 = fVar13 / fVar14;
    }
  }
  else {
    this->xsc = fVar15 / fVar13;
    this->ysc = fVar14 / fVar13;
    fVar13 = 1.0;
  }
  this->zsc = fVar13;
  this->bBuoyancyCalcValid = false;
  (this->CentreOfBuoyancy).super_RwV3d.y = 0.0;
  (this->CentreOfBuoyancy).super_RwV3d.z = 0.0;
  this->VolumeUnderWater = 0.0;
  (this->CentreOfBuoyancy).super_RwV3d.x = 0.0;
  this->count = 1.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
  fVar13 = this->fWaterLevel;
  fVar15 = this->fWaveOffset;
  pCVar1 = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  RVar9 = (pCVar1->m_translate).super_RwV3d.z;
  (this->Pos).super_RwV3d.z = RVar9;
  RVar10 = (pCVar1->m_translate).super_RwV3d.x;
  RVar3 = (pCVar1->m_translate).super_RwV3d.y;
  (this->ShipPos).super_RwV3d.x = 0.0;
  (this->ShipPos).super_RwV3d.y = 0.0;
  (this->ShipPos).super_RwV3d.z = RVar9;
  this->BuoyancyConstant = fBouyConst;
  (this->Pos).super_RwV3d.x = RVar10;
  (this->Pos).super_RwV3d.y = RVar3;
  this->fWaterLevel = fVar15 + fVar13;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791f18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x791f18` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x791f18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x791f24` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000dc7, 1), (const, 0x7, 1)` | Bitwise AND |
| 4 | `0x791f24` | **CAST** | `(unique, 0x10000dc7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x791f28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 6 | `0x791f2c` | **CBRANCH** | `` | `(ram, 0x791f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x791f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dc8, 8)` | Load value from memory address |
| 8 | `0x791f30` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x791f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x791f30` | **CAST** | `(unique, 0x10000dc8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 11 | `0x791f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 12 | `0x791f3c` | **BRANCH** | `` | `(ram, 0x791f44, 1)` | Unconditional jump to target address |
| 13 | `0x791f40` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x791f44` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x108, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x791f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 16 | `0x791f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x791f4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000dd0, 8)` | Direct function call |
| 18 | `0x791f4c` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x791f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x791f50` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x791f50` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x791f50` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x791f50` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x1000095f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x791f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x791f54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x791f54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x791f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x791f58` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x791f58` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x791f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x791f5c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x791f5c` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x791f5c` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0x10000b6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x791f5c` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x10000b77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x791f5c` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(unique, 0x10000b7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x791f5c` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x791f5c` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x10000b8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x791f5c` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000b97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x791f5c` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0x10000b9f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x791f5c` | **LOAD** | `(unique, 0x10000baf, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b87, 8)` | Load value from memory address |
| 41 | `0x791f5c` | **LOAD** | `(unique, 0x10000bb3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba7, 8)` | Load value from memory address |
| 42 | `0x791f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc7, 8), (unique, 0x10000baf, 4)` | Store value to memory address |
| 43 | `0x791f60` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x791f60` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0x10000bb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x791f60` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000bbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x791f60` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x791f60` | **PTRSUB** | `(unique, 0x10000bd7, 8)` | `(unique, 0x10000bcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x791f60` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000bd7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x791f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdf, 8), (unique, 0x10000bb3, 4)` | Store value to memory address |
| 50 | `0x791f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x791f64` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x791f64` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x791f64` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x100005b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x791f64` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x1000097f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x791f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x791f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x791f68` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x791f68` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x791f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x791f6c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x791f6c` | **PTRSUB** | `(unique, 0x10000be7, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x791f6c` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000be7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x791f6c` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(unique, 0x10000bef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x791f6c` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000bf7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x791f6c` | **PTRSUB** | `(unique, 0x10000c07, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x791f6c` | **PTRSUB** | `(unique, 0x10000c0f, 8)` | `(unique, 0x10000c07, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x791f6c` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(unique, 0x10000c0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x791f6c` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000c17, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x791f6c` | **LOAD** | `(unique, 0x10000c27, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bff, 8)` | Load value from memory address |
| 70 | `0x791f6c` | **LOAD** | `(unique, 0x10000c2b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c1f, 8)` | Load value from memory address |
| 71 | `0x791f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3f, 8), (unique, 0x10000c27, 4)` | Store value to memory address |
| 72 | `0x791f70` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x791f70` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x10000c2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x791f70` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000c37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x791f70` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x791f70` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(unique, 0x10000c47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x791f70` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0x10000c4f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x791f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c57, 8), (unique, 0x10000c2b, 4)` | Store value to memory address |
| 79 | `0x791f74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x791f74` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x791f74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000118, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x791f78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x791f78` | **CBRANCH** | `` | `(ram, 0x791fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x791f7c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x791f98` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 86 | `0x791fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x791fa0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x791fa0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x791fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x791fa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 91 | `0x791fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 92 | `0x791fac` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x791fac` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x791fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000600, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x791fb0` | **BRANCH** | `` | `(ram, 0x7921b4, 1)` | Unconditional jump to target address |
| 96 | `0x791fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 97 | `0x791fb8` | **CBRANCH** | `` | `(ram, 0x791fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x791fbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a1, 2)` | Integer inequality comparison (!=) |
| 99 | `0x791fc0` | **CBRANCH** | `` | `(ram, 0x792030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x791fcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x791fcc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x791fcc` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x791fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000610, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x791fd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x791fd0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x791fd0` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x791fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x791fd4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f933333, 4)` | Direct copy/assignment of a value |
| 109 | `0x791fd8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 110 | `0x791fdc` | **BRANCH** | `` | `(ram, 0x7921a4, 1)` | Unconditional jump to target address |
| 111 | `0x791ffc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000630, 8)` | Load value from memory address |
| 112 | `0x791ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x791ffc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x791ffc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x791ffc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x791ffc` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x791ffc` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x791ffc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000638, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x792000` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000648, 8)` | Load value from memory address |
| 120 | `0x792000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x792000` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x792000` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x792004` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x792004` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x792004` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x792004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000650, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x79200c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xbf19999a, 4)` | Floating-point multiplication |
| 128 | `0x792010` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 129 | `0x792014` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 130 | `0x792018` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 131 | `0x79201c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 132 | `0x792020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000660, 8), (register, 0x5060, 4)` | Store value to memory address |
| 133 | `0x792020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 134 | `0x792020` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x792020` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x792020` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x792020` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x792020` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x792020` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000668, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x792024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000678, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x792024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 142 | `0x792024` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x792024` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x792024` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x792024` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x792024` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x792024` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000680, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x792028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 149 | `0x792028` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x792028` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x792028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000690, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x79202c` | **BRANCH** | `` | `(ram, 0x7921b4, 1)` | Unconditional jump to target address |
| 153 | `0x792030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x792030` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x792030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x792034` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000dd8, 1), (const, 0x7, 1)` | Bitwise AND |
| 157 | `0x792034` | **CAST** | `(unique, 0x10000dd8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 158 | `0x792038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 159 | `0x79203c` | **CBRANCH** | `` | `(ram, 0x7921b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x792040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd9, 8)` | Load value from memory address |
| 161 | `0x792040` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x792040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x792040` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x792040` | **CAST** | `(unique, 0x10000dd9, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 165 | `0x792044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 166 | `0x792048` | **CBRANCH** | `` | `(ram, 0x7921b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x79204c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x79204c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x79204c` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x79204c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x792058` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x792058` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x792058` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x792058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x792064` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 176 | `0x792068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 177 | `0x792068` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x792068` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x792068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79206c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbf8ccccd, 4)` | Floating-point multiplication |
| 181 | `0x792070` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 182 | `0x792074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 183 | `0x792074` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x792074` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x792074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x792078` | **BRANCH** | `` | `(ram, 0x7920b4, 1)` | Unconditional jump to target address |
| 187 | `0x79207c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x253, 4)` | Integer equality comparison (==) |
| 188 | `0x792080` | **CBRANCH** | `` | `(ram, 0x7920bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x792084` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x792084` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x792084` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x792084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79208c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 194 | `0x79208c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 195 | `0x79208c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x79208c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x79208c` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x79208c` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x79208c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x79208c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000708, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7920a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 202 | `0x7920a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 203 | `0x7920a4` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7920a4` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7920a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000718, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7920a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 207 | `0x7920ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 208 | `0x7920b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 209 | `0x7920b0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7920b0` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7920b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000728, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7920b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 213 | `0x7920b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7920b4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7920b4` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7920b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000738, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7920b8` | **BRANCH** | `` | `(ram, 0x7921b4, 1)` | Unconditional jump to target address |
| 218 | `0x7920c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x7920c0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7920c0` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7920c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000748, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7920c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x7920c4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7920c4` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7920c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000758, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7920c8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f866666, 4)` | Direct copy/assignment of a value |
| 227 | `0x7920cc` | **BRANCH** | `` | `(ram, 0x79219c, 1)` | Unconditional jump to target address |
| 228 | `0x7920d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x7920d4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7920d4` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7920d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000768, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7920dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x7920dc` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7920dc` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7920dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000778, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7920e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 237 | `0x7920e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 238 | `0x7920e8` | **BRANCH** | `` | `(ram, 0x7921ac, 1)` | Unconditional jump to target address |
| 239 | `0x7920ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x7920ec` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7920ec` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7920ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000788, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7920f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x7920f4` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7920f4` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7920f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000798, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x792100` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 248 | `0x792104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 249 | `0x792104` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x792104` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x792104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x792108` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f547ae1, 4)` | Floating-point multiplication |
| 253 | `0x79210c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 254 | `0x79210c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x79210c` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x79210c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x792110` | **BRANCH** | `` | `(ram, 0x7921b4, 1)` | Unconditional jump to target address |
| 258 | `0x79211c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x79211c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x79211c` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x79211c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x792120` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 263 | `0x792120` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 264 | `0x792120` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x792120` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x792120` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x792120` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x792120` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x792120` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x792128` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f51eb85, 4)` | Direct copy/assignment of a value |
| 271 | `0x79212c` | **BRANCH** | `` | `(ram, 0x79216c, 1)` | Unconditional jump to target address |
| 272 | `0x79213c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x79213c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x79213c` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x79213c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x792140` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 277 | `0x792140` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 278 | `0x792140` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x792140` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x792140` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x792140` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x792140` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000808, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x792140` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000818, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x792144` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 285 | `0x792148` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 286 | `0x79214c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 287 | `0x792150` | **BRANCH** | `` | `(ram, 0x792174, 1)` | Unconditional jump to target address |
| 288 | `0x79215c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x79215c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x79215c` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x79215c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000828, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x792160` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 293 | `0x792160` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 294 | `0x792160` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x792160` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x792160` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x792160` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x792160` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000838, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x792160` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000848, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x792168` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 301 | `0x79216c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x79216c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 303 | `0x79216c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x79216c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x79216c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x792170` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 307 | `0x792174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 308 | `0x792174` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x792174` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x792174` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x792174` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x792174` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x792174` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x792178` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 315 | `0x79217c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 316 | `0x792180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 317 | `0x792180` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x792180` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x792180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000858, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x792184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 321 | `0x792184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 322 | `0x792184` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x792184` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x792184` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x792184` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x792184` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000868, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x792184` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000878, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x792188` | **BRANCH** | `` | `(ram, 0x7921b4, 1)` | Unconditional jump to target address |
| 329 | `0x792190` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x792190` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x792190` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x792190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000888, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x792194` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x792194` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x792194` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x792194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000898, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x792198` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 338 | `0x79219c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x79219c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x79219c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7921a0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 342 | `0x7921a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 343 | `0x7921a4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7921a4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7921a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7921a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7921a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 348 | `0x7921ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 349 | `0x7921ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7921ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7921ac` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7921ac` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7921ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7921b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 355 | `0x7921b0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7921b0` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7921b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7921b4` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7921b4` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000c5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7921b4` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(unique, 0x10000c67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7921b4` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7921b4` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(unique, 0x10000c77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7921b4` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x10000c7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7921b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c6f, 8)` | Load value from memory address |
| 365 | `0x7921b4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c87, 8)` | Load value from memory address |
| 366 | `0x7921b8` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7921b8` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x10000c8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7921b8` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(unique, 0x10000c97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7921b8` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7921b8` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000ca7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7921b8` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0x10000caf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7921b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9f, 8)` | Load value from memory address |
| 373 | `0x7921b8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb7, 8)` | Load value from memory address |
| 374 | `0x7921bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x7921bc` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7921bc` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7921bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7921c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x7921c0` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7921c0` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7921c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7921cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000de1, 4), (unique, 0x10000de5, 4)` | Floating-point subtraction |
| 383 | `0x7921cc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000de9, 4), (unique, 0x10000ded, 4)` | Floating-point subtraction |
| 384 | `0x7921cc` | **CAST** | `(unique, 0x10000de1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 385 | `0x7921cc` | **CAST** | `(unique, 0x10000de5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 386 | `0x7921cc` | **CAST** | `(unique, 0x10000de9, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 387 | `0x7921cc` | **CAST** | `(unique, 0x10000ded, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 388 | `0x7921d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 389 | `0x7921d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 390 | `0x7921d4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 391 | `0x7921d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 392 | `0x7921e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cbf, 8), (register, 0x5040, 4)` | Store value to memory address |
| 393 | `0x7921e4` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7921e4` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7921e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc7, 8), (register, 0x5044, 4)` | Store value to memory address |
| 396 | `0x7921e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 397 | `0x7921e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7921ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 399 | `0x7921ec` | **CBRANCH** | `` | `(ram, 0x79220c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7921f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point less-than-or-equal |
| 401 | `0x7921f4` | **CBRANCH** | `` | `(ram, 0x79220c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7921f8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 403 | `0x7921fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point division |
| 404 | `0x792200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 405 | `0x792200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 406 | `0x792200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x792200` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x792204` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 409 | `0x792208` | **BRANCH** | `` | `(ram, 0x792248, 1)` | Unconditional jump to target address |
| 410 | `0x792210` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 411 | `0x792210` | **CBRANCH** | `` | `(ram, 0x792234, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 412 | `0x792218` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 413 | `0x792218` | **CBRANCH** | `` | `(ram, 0x792234, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 414 | `0x79221c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point division |
| 415 | `0x792224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 416 | `0x792224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x792228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 418 | `0x792228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x79222c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point division |
| 420 | `0x792230` | **BRANCH** | `` | `(ram, 0x792248, 1)` | Unconditional jump to target address |
| 421 | `0x792238` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Floating-point division |
| 422 | `0x79223c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 423 | `0x792240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 424 | `0x792240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x792244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 426 | `0x792244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x792248` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x79224c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 429 | `0x79224c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x792250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 431 | `0x792250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x792254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cdf, 8), (const, 0x0, 4)` | Store value to memory address |
| 433 | `0x792254` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x792254` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000ccf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x792254` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000cd7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x792254` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x792254` | **PTRSUB** | `(unique, 0x10000cef, 8)` | `(unique, 0x10000ce7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x792254` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(unique, 0x10000cef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x792254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf7, 8), (const, 0x0, 4)` | Store value to memory address |
| 440 | `0x792258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cff, 8), (const, 0x0, 4)` | Store value to memory address |
| 441 | `0x792258` | **PTRSUB** | `(unique, 0x10000cff, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x792258` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x792258` | **PTRSUB** | `(unique, 0x10000d0f, 8)` | `(unique, 0x10000d07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x792258` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000d0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x792258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d17, 8), (const, 0x0, 4)` | Store value to memory address |
| 446 | `0x79225c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 447 | `0x79225c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x792260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x792260` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x792260` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x792260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x792264` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x792264` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x792264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000908, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x792268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 456 | `0x792268` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 457 | `0x792268` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x792268` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x79226c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x792270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 461 | `0x792274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x792274` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000db7, 8), (unique, 0x10000dbf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x792274` | **COPY** | `(unique, 0x10000db7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 464 | `0x792274` | **COPY** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000df1, 8)` | Direct copy/assignment of a value |
| 465 | `0x792274` | **CAST** | `(unique, 0x10000df1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 466 | `0x792278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x792278` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x792278` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x792278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000918, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x79227c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 471 | `0x792280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 472 | `0x792280` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x792280` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x792280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000928, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x792284` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x792284` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(unique, 0x10000d4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x792284` | **PTRSUB** | `(unique, 0x10000d5f, 8)` | `(unique, 0x10000d57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x792284` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x792284` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000d67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x792284` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x10000d6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x792284` | **LOAD** | `(unique, 0x10000d7f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d5f, 8)` | Load value from memory address |
| 482 | `0x792284` | **LOAD** | `(unique, 0x10000d83, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d77, 8)` | Load value from memory address |
| 483 | `0x792288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d2f, 8), (const, 0x0, 4)` | Store value to memory address |
| 484 | `0x792288` | **PTRSUB** | `(unique, 0x10000d1f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x792288` | **PTRSUB** | `(unique, 0x10000d27, 8)` | `(unique, 0x10000d1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x792288` | **PTRSUB** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000d27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x792288` | **PTRSUB** | `(unique, 0x10000d37, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x792288` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000d37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x792288` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(unique, 0x10000d3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x792288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d47, 8), (const, 0x0, 4)` | Store value to memory address |
| 491 | `0x79228c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 492 | `0x79228c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x79228c` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x79228c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000940, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x792290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 496 | `0x792290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x792294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d97, 8), (unique, 0x10000d7f, 4)` | Store value to memory address |
| 498 | `0x792294` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x792294` | **PTRSUB** | `(unique, 0x10000d8f, 8)` | `(unique, 0x10000d87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x792294` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x10000d8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x792294` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x792294` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(unique, 0x10000d9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x792294` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000da7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x792294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000daf, 8), (unique, 0x10000d83, 4)` | Store value to memory address |
| 505 | `0x792298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 506 | `0x792298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7922a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1083 | 2469 | 1386 |
| pCVar1 | (unique, 0x10000db7, 8) | ? | — | 1083 | 2481 | 1398 |
| pCVar1 | (unique, 0x10000dbf, 8) | ? | — | 1083 | 2482 | 1399 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 87 | 1216 | 1129 |
| this | (register, 0x4000, 8) | ? | — | 2035 | 2477 | 442 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 372 | 387 | 15 |
| RVar9 | (unique, 0x10000bb3, 4) | ? | — | 2399 | 2406 | 7 |
| RVar9 | (unique, 0x10000c2b, 4) | ? | — | 2416 | 2423 | 7 |
| RVar9 | (register, 0x5000, 4) | ? | — | 517 | 1888 | 1371 |
| RVar9 | (register, 0x5000, 4) | ? | — | 506 | 1888 | 1382 |
| RVar9 | (register, 0x5000, 4) | ? | — | 970 | 1888 | 918 |
| RVar9 | (register, 0x5020, 4) | ? | — | 198 | 1867 | 1669 |
| RVar9 | (register, 0x5020, 4) | ? | — | 190 | 1867 | 1677 |
| RVar9 | (register, 0x5020, 4) | ? | — | 640 | 1867 | 1227 |
| RVar10 | (unique, 0x10000d7f, 4) | ? | — | 391 | 2472 | 2081 |
| RVar10 | (register, 0x5020, 4) | ? | — | 519 | 1892 | 1373 |
| RVar10 | (register, 0x5020, 4) | ? | — | 511 | 1892 | 1381 |
| RVar10 | (register, 0x5020, 4) | ? | — | 975 | 1892 | 917 |
| uVar7 | (register, 0x5000, 4) | ? | — | 2431 | 2488 | 57 |
| uVar8 | (register, 0x5004, 4) | ? | — | 2432 | 2490 | 58 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 63 | 2048 | 1985 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 330 | 2182 | 1852 |
| RVar3 | (unique, 0x10000d83, 4) | ? | — | 2473 | 2480 | 7 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 68 | 89 | 21 |
| bVar4 | (register, 0x108, 1) | ? | — | 51 | 1809 | 1758 |
| bVar4 | (register, 0x4040, 1) | ? | — | 61 | 1809 | 1748 |
| bVar4 | (register, 0x4040, 1) | ? | — | 1809 | 1812 | 3 |
| fVar17 | (register, 0x5060, 4) | ? | — | 511 | 1680 | 1169 |
| fVar17 | (register, 0x5060, 4) | ? | — | 501 | 1680 | 1179 |
| fVar17 | (register, 0x5060, 4) | ? | — | 564 | 1680 | 1116 |
| fVar17 | (register, 0x5080, 4) | ? | — | 822 | 1917 | 1095 |
| fVar17 | (register, 0x5080, 4) | ? | — | 1917 | 1928 | 11 |
| fVar17 | (register, 0x5080, 4) | ? | — | 867 | 1917 | 1050 |
| fVar17 | (register, 0x5080, 4) | ? | — | 805 | 1928 | 1123 |
| fVar17 | (register, 0x5080, 4) | ? | — | 906 | 1928 | 1022 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 827 | 1761 | 934 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 812 | 1761 | 949 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 873 | 1761 | 888 |
| fVar15 | (register, 0x5020, 4) | ? | — | 677 | 705 | 28 |
| fVar15 | (register, 0x5020, 4) | ? | — | 511 | 1837 | 1326 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1837 | 1936 | 99 |
| fVar15 | (register, 0x5020, 4) | ? | — | 552 | 1837 | 1285 |
| fVar15 | (register, 0x5020, 4) | ? | — | 487 | 1936 | 1449 |
| fVar15 | (register, 0x5020, 4) | ? | — | 767 | 1936 | 1169 |
| fVar15 | (register, 0x5020, 4) | ? | — | 822 | 1911 | 1089 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1911 | 1927 | 16 |
| fVar15 | (register, 0x5020, 4) | ? | — | 849 | 1911 | 1062 |
| fVar15 | (register, 0x5020, 4) | ? | — | 787 | 1927 | 1140 |
| fVar15 | (register, 0x5020, 4) | ? | — | 888 | 1927 | 1039 |
| fVar15 | (register, 0x5020, 4) | ? | — | 345 | 374 | 29 |
| fVar15 | (register, 0x5040, 4) | ? | — | 241 | 470 | 229 |
| fVar15 | (register, 0x5060, 4) | ? | — | 155 | 190 | 35 |
| fVar16 | (register, 0x5060, 4) | ? | — | 817 | 1678 | 861 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1677 | 1678 | 1 |
| fVar16 | (register, 0x5060, 4) | ? | — | 861 | 1678 | 817 |
| fVar13 | (register, 0x5000, 4) | ? | — | 671 | 710 | 39 |
| fVar13 | (register, 0x5000, 4) | ? | — | 506 | 1831 | 1325 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1831 | 1935 | 104 |
| fVar13 | (register, 0x5000, 4) | ? | — | 546 | 1831 | 1285 |
| fVar13 | (register, 0x5000, 4) | ? | — | 481 | 1935 | 1454 |
| fVar13 | (register, 0x5000, 4) | ? | — | 761 | 1935 | 1174 |
| fVar13 | (register, 0x5000, 4) | ? | — | 817 | 1905 | 1088 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1905 | 1926 | 21 |
| fVar13 | (register, 0x5000, 4) | ? | — | 843 | 1905 | 1062 |
| fVar13 | (register, 0x5000, 4) | ? | — | 781 | 1926 | 1145 |
| fVar13 | (register, 0x5000, 4) | ? | — | 882 | 1926 | 1044 |
| fVar13 | (register, 0x5000, 4) | ? | — | 314 | 1966 | 1652 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1423 | 1966 | 543 |
| fVar13 | (register, 0x5000, 4) | ? | — | 456 | 1966 | 1510 |
| fVar13 | (register, 0x5000, 4) | ? | — | 470 | 1966 | 1496 |
| fVar13 | (register, 0x5000, 4) | ? | — | 246 | 470 | 224 |
| fVar13 | (register, 0x5000, 4) | ? | — | 339 | 374 | 35 |
| fVar13 | (register, 0x5020, 4) | ? | — | 611 | 640 | 29 |
| fVar13 | (register, 0x5020, 4) | ? | — | 920 | 943 | 23 |
| fVar13 | (register, 0x5040, 4) | ? | — | 149 | 185 | 36 |
| fVar14 | (register, 0x5040, 4) | ? | — | 506 | 1638 | 1132 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1633 | 1638 | 5 |
| fVar14 | (register, 0x5040, 4) | ? | — | 493 | 1633 | 1140 |
| fVar14 | (register, 0x5040, 4) | ? | — | 773 | 1633 | 860 |
| fVar14 | (register, 0x5040, 4) | ? | — | 558 | 1638 | 1080 |
| fVar14 | (register, 0x5040, 4) | ? | — | 827 | 1636 | 809 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1635 | 1636 | 1 |
| fVar14 | (register, 0x5040, 4) | ? | — | 793 | 1635 | 842 |
| fVar14 | (register, 0x5040, 4) | ? | — | 894 | 1635 | 741 |
| fVar14 | (register, 0x5040, 4) | ? | — | 855 | 1636 | 781 |
| fVar14 | (register, 0x5044, 4) | ? | — | 242 | 2446 | 2204 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 689 | 720 | 31 |
| uVar11 | (register, 0x5020, 4) | ? | — | 2440 | 2489 | 49 |
| uVar12 | (register, 0x5024, 4) | ? | — | 2441 | 2491 | 50 |
| pPhysical | (register, 0x4008, 8) | ? | — | 2031 | 2485 | 454 |
| fBouyConst | (register, 0x5000, 4) | ? | — | 389 | 389 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cBuoyancy * | 1 |
| pPhysical | CPhysical * | 1 |
| fBouyConst | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x792274 | PTRSUB@0x792278, PTRSUB@0x792284, PTRSUB@0x792284 |
| RVar9 | (register, 0x5000, 4) | 0x7921ac | STORE@0x7921ac |
| RVar9 | (register, 0x5020, 4) | 0x7920b4 | STORE@0x7920b4 |
| RVar10 | (register, 0x5020, 4) | 0x7921ac | STORE@0x7921b0 |
| bVar4 | (register, 0x4040, 1) | 0x791f44 | STORE@0x791f48 |
| fVar17 | (register, 0x5060, 4) | 0x7921a4 | FLOAT_MULT@0x7921a8 |
| fVar17 | (register, 0x5080, 4) | 0x792174 | FLOAT_MULT@0x792178 |
| fVar17 | (register, 0x5080, 4) | 0x79216c | MULTIEQUAL@0x792174 |
| fVar18 | (register, 0x50a0, 4) | 0x792174 | FLOAT_ADD@0x79217c |
| fVar15 | (register, 0x5020, 4) | 0x7921a4 | FLOAT_MULT@0x7921a8 |
| fVar15 | (register, 0x5020, 4) | 0x79219c | MULTIEQUAL@0x7921a4 |
| fVar15 | (register, 0x5020, 4) | 0x792174 | FLOAT_MULT@0x792178 |
| fVar15 | (register, 0x5020, 4) | 0x79216c | MULTIEQUAL@0x792174 |
| fVar16 | (register, 0x5060, 4) | 0x792174 | FLOAT_MULT@0x792174 |
| fVar13 | (register, 0x5000, 4) | 0x7921a4 | FLOAT_MULT@0x7921a4 |
| fVar13 | (register, 0x5000, 4) | 0x79219c | MULTIEQUAL@0x7921a4 |
| fVar13 | (register, 0x5000, 4) | 0x792174 | FLOAT_MULT@0x792174 |
| fVar13 | (register, 0x5000, 4) | 0x79216c | MULTIEQUAL@0x792174 |
| fVar13 | (register, 0x5000, 4) | 0x792248 | STORE@0x79224c |
| fVar14 | (register, 0x5040, 4) | 0x7921a4 | FLOAT_MULT@0x7921a4 |
| fVar14 | (register, 0x5040, 4) | 0x79219c | MULTIEQUAL@0x7921a4 |
| fVar14 | (register, 0x5040, 4) | 0x792174 | FLOAT_ADD@0x79217c |
| fVar14 | (register, 0x5040, 4) | 0x79216c | MULTIEQUAL@0x792174 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 303

## Decompiler AST

Nodes: 1055 | Edges: 1054

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791f04 | — |
| block_1 | BlockNode | B1 | 0x791f40 | — |
| block_2 | BlockNode | B2 | 0x791f30 | — |
| block_3 | BlockNode | B3 | 0x791f44 | — |
| block_4 | BlockNode | B4 | 0x791fb4 | — |
| block_5 | BlockNode | B5 | 0x791fe0 | — |
| block_6 | BlockNode | B6 | 0x791fbc | — |
| block_7 | BlockNode | B7 | 0x792030 | — |
| block_8 | BlockNode | B8 | 0x792040 | — |
| block_9 | BlockNode | B9 | 0x79204c | — |
| block_10 | BlockNode | B10 | 0x791fc4 | — |
| block_11 | BlockNode | B11 | 0x791f7c | — |
| block_12 | BlockNode | B12 | 0x79207c | — |
| block_13 | BlockNode | B13 | 0x792084 | — |
| block_14 | BlockNode | B14 | 0x7920b4 | — |
| block_15 | BlockNode | B15 | 0x79218c | — |
| block_16 | BlockNode | B16 | 0x792154 | — |
| block_17 | BlockNode | B17 | 0x792130 | — |
| block_18 | BlockNode | B18 | 0x792114 | — |
| block_19 | BlockNode | B19 | 0x79216c | — |
| block_20 | BlockNode | B20 | 0x792174 | — |
| block_21 | BlockNode | B21 | 0x791f9c | — |
| block_22 | BlockNode | B22 | 0x7920ec | — |
| block_23 | BlockNode | B23 | 0x7920bc | — |
| block_24 | BlockNode | B24 | 0x79219c | — |
| block_25 | BlockNode | B25 | 0x7921a4 | — |
| block_26 | BlockNode | B26 | 0x7920d0 | — |
| block_27 | BlockNode | B27 | 0x7921ac | — |
| block_28 | BlockNode | B28 | 0x7921b4 | — |
| block_29 | BlockNode | B29 | 0x7921f0 | — |
| block_30 | BlockNode | B30 | 0x7921f8 | — |
| block_31 | BlockNode | B31 | 0x79220c | — |
| block_32 | BlockNode | B32 | 0x792214 | — |
| block_33 | BlockNode | B33 | 0x79221c | — |
| block_34 | BlockNode | B34 | 0x792234 | — |
| block_35 | BlockNode | B35 | 0x792248 | — |
| block_36 | BlockNode | B36 | 0x792274 | — |
| block_37 | BlockNode | B37 | 0x792274 | — |
| stmt_0 | StmtNode | load | 0x791f18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x791f18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x791f18 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x791f24 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000dc7, 1), (const, 0x7, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x791f24 | 4 |
| expr_9 | ExprNode | (unique, 0x10000dc7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x791f28 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x791f2c | 6 |
| expr_13 | ExprNode | None (ram, 0x791f40, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x791f30 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000dc8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x791f30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_18 | StmtNode | assignment | 0x791f30 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0xd4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x791f30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000dc8, 8) (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x791f34 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x791f3c | 12 |
| expr_25 | ExprNode | None (ram, 0x791f44, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x791f40 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x791f44 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 1) (register, 0x108, 1), (register, 0x4040, 1) | — | — |
| stmt_30 | StmtNode | store | 0x791f48 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x791f48 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xca, 8) | — | — |
| stmt_34 | StmtNode | call | 0x791f4c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000dd0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x791f4c | 18 |
| expr_37 | ExprNode | (unique, 0x10000dd0, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x791f50 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x791f50 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x791f50 | 21 |
| expr_43 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x791f50 | 22 |
| expr_45 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x791f50 | 23 |
| expr_47 | ExprNode | (unique, 0x10000b37, 8) (unique, 0x1000095f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x791f50 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b37, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x791f54 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x791f54 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xca, 8) | — | — |
| stmt_54 | StmtNode | store | 0x791f58 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x791f58 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x791f58 | 29 |
| expr_59 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x791f58 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a0, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x791f5c | 31 |
| expr_63 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x791f5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000b6f, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x791f5c | 33 |
| expr_67 | ExprNode | (unique, 0x10000b77, 8) (unique, 0x10000b6f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x791f5c | 34 |
| expr_69 | ExprNode | (unique, 0x10000b7f, 8) (unique, 0x10000b77, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x791f5c | 35 |
| expr_71 | ExprNode | (unique, 0x10000b87, 8) (unique, 0x10000b7f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x791f5c | 36 |
| expr_73 | ExprNode | (unique, 0x10000b8f, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x791f5c | 37 |
| expr_75 | ExprNode | (unique, 0x10000b97, 8) (unique, 0x10000b8f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x791f5c | 38 |
| expr_77 | ExprNode | (unique, 0x10000b9f, 8) (unique, 0x10000b97, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x791f5c | 39 |
| expr_79 | ExprNode | (unique, 0x10000ba7, 8) (unique, 0x10000b9f, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x791f5c | 40 |
| expr_81 | ExprNode | (unique, 0x10000baf, 4) (const, 0x1b1, 4), (unique, 0x10000b87, 8) | — | — |
| stmt_82 | StmtNode | load | 0x791f5c | 41 |
| expr_83 | ExprNode | (unique, 0x10000bb3, 4) (const, 0x1b1, 4), (unique, 0x10000ba7, 8) | — | — |
| stmt_84 | StmtNode | store | 0x791f60 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bc7, 8), (unique, 0x10000baf, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x791f60 | 43 |
| expr_87 | ExprNode | (unique, 0x10000bb7, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x791f60 | 44 |
| expr_89 | ExprNode | (unique, 0x10000bbf, 8) (unique, 0x10000bb7, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x791f60 | 45 |
| expr_91 | ExprNode | (unique, 0x10000bc7, 8) (unique, 0x10000bbf, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x791f60 | 46 |
| expr_93 | ExprNode | (unique, 0x10000bcf, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x791f60 | 47 |
| expr_95 | ExprNode | (unique, 0x10000bd7, 8) (unique, 0x10000bcf, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x791f60 | 48 |
| expr_97 | ExprNode | (unique, 0x10000bdf, 8) (unique, 0x10000bd7, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x791f60 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bdf, 8), (unique, 0x10000bb3, 4) | — | — |
| stmt_100 | StmtNode | load | 0x791f64 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x791f64 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x791f64 | 52 |
| expr_105 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x791f64 | 53 |
| expr_107 | ExprNode | (unique, 0x1000097f, 8) (unique, 0x100005b8, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x791f64 | 54 |
| expr_109 | ExprNode | (unique, 0x10000b4f, 8) (unique, 0x1000097f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x791f64 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b4f, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x791f68 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x791f68 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x791f68 | 58 |
| expr_117 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x791f68 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c8, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x791f6c | 60 |
| expr_121 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x791f6c | 61 |
| expr_123 | ExprNode | (unique, 0x10000be7, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x791f6c | 62 |
| expr_125 | ExprNode | (unique, 0x10000bef, 8) (unique, 0x10000be7, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x791f6c | 63 |
| expr_127 | ExprNode | (unique, 0x10000bf7, 8) (unique, 0x10000bef, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x791f6c | 64 |
| expr_129 | ExprNode | (unique, 0x10000bff, 8) (unique, 0x10000bf7, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x791f6c | 65 |
| expr_131 | ExprNode | (unique, 0x10000c07, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x791f6c | 66 |
| expr_133 | ExprNode | (unique, 0x10000c0f, 8) (unique, 0x10000c07, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x791f6c | 67 |
| expr_135 | ExprNode | (unique, 0x10000c17, 8) (unique, 0x10000c0f, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x791f6c | 68 |
| expr_137 | ExprNode | (unique, 0x10000c1f, 8) (unique, 0x10000c17, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x791f6c | 69 |
| expr_139 | ExprNode | (unique, 0x10000c27, 4) (const, 0x1b1, 4), (unique, 0x10000bff, 8) | — | — |
| stmt_140 | StmtNode | load | 0x791f6c | 70 |
| expr_141 | ExprNode | (unique, 0x10000c2b, 4) (const, 0x1b1, 4), (unique, 0x10000c1f, 8) | — | — |
| stmt_142 | StmtNode | store | 0x791f70 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c3f, 8), (unique, 0x10000c27, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x791f70 | 72 |
| expr_145 | ExprNode | (unique, 0x10000c2f, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x791f70 | 73 |
| expr_147 | ExprNode | (unique, 0x10000c37, 8) (unique, 0x10000c2f, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x791f70 | 74 |
| expr_149 | ExprNode | (unique, 0x10000c3f, 8) (unique, 0x10000c37, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x791f70 | 75 |
| expr_151 | ExprNode | (unique, 0x10000c47, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x791f70 | 76 |
| expr_153 | ExprNode | (unique, 0x10000c4f, 8) (unique, 0x10000c47, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x791f70 | 77 |
| expr_155 | ExprNode | (unique, 0x10000c57, 8) (unique, 0x10000c4f, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x791f70 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c57, 8), (unique, 0x10000c2b, 4) | — | — |
| stmt_158 | StmtNode | load | 0x791f74 | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x791f74 | 80 |
| expr_161 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x791f74 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000118, 8), (const, 0x32, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x791f78 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x791f78 | 83 |
| expr_167 | ExprNode | None (ram, 0x791fb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x791f7c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x791f98 | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_172 | StmtNode | load | 0x791fa0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x791fa0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x791fa0 | 88 |
| expr_177 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x791fa0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f0, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x791fa8 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_182 | StmtNode | store | 0x791fac | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x791fac | 92 |
| expr_185 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x791fac | 93 |
| expr_187 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x791fac | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000600, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x791fb0 | 95 |
| expr_191 | ExprNode | None (ram, 0x7921b4, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x791fb4 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1cc, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x791fb8 | 97 |
| expr_195 | ExprNode | None (ram, 0x791fe0, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x791fbc | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a1, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x791fc0 | 99 |
| expr_199 | ExprNode | None (ram, 0x792030, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x791fcc | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x791fcc | 101 |
| expr_203 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x791fcc | 102 |
| expr_205 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x791fcc | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000610, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x791fd0 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x791fd0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x791fd0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x791fd0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000620, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x791fd4 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (const, 0x3f933333, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x791fd8 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x791fdc | 110 |
| expr_221 | ExprNode | None (ram, 0x7921a4, 1) | — | — |
| stmt_222 | StmtNode | load | 0x791ffc | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000630, 8) | — | — |
| stmt_224 | StmtNode | load | 0x791ffc | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x791ffc | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x791ffc | 114 |
| expr_229 | ExprNode | (unique, 0x10000170, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x791ffc | 115 |
| expr_231 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x791ffc | 116 |
| expr_233 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x791ffc | 117 |
| expr_235 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x791ffc | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000638, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x792000 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000648, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x792000 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x792000 | 121 |
| expr_243 | ExprNode | (unique, 0x10000190, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x792000 | 122 |
| expr_245 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x792004 | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x792004 | 124 |
| expr_249 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x792004 | 125 |
| expr_251 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x792004 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000650, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x79200c | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xbf19999a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x792010 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x792014 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x792018 | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x79201c | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_264 | StmtNode | store | 0x792020 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000660, 8), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | store | 0x792020 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x792020 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x792020 | 135 |
| expr_271 | ExprNode | (unique, 0x100001b0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x792020 | 136 |
| expr_273 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x792020 | 137 |
| expr_275 | ExprNode | (unique, 0x10000660, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x792020 | 138 |
| expr_277 | ExprNode | (unique, 0x10000668, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x792020 | 139 |
| expr_279 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000668, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | store | 0x792024 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000678, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | store | 0x792024 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x792024 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x792024 | 143 |
| expr_287 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x792024 | 144 |
| expr_289 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x792024 | 145 |
| expr_291 | ExprNode | (unique, 0x10000678, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x792024 | 146 |
| expr_293 | ExprNode | (unique, 0x10000680, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x792024 | 147 |
| expr_295 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000680, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | store | 0x792028 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x792028 | 149 |
| expr_299 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x792028 | 150 |
| expr_301 | ExprNode | (unique, 0x10000690, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x792028 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000690, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x79202c | 152 |
| expr_305 | ExprNode | None (ram, 0x7921b4, 1) | — | — |
| stmt_306 | StmtNode | load | 0x792030 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x792030 | 154 |
| expr_309 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x792030 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f8, 8), (const, 0x5a, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x792034 | 156 |
| expr_313 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000dd8, 1), (const, 0x7, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x792034 | 157 |
| expr_315 | ExprNode | (unique, 0x10000dd8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x792038 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x79203c | 159 |
| expr_319 | ExprNode | None (ram, 0x7921b4, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x792040 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000dd9, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x792040 | 161 |
| expr_323 | ExprNode | (unique, 0x10000208, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_324 | StmtNode | assignment | 0x792040 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8), (const, 0xd8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x792040 | 163 |
| expr_327 | ExprNode | (unique, 0x10000218, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x792040 | 164 |
| expr_329 | ExprNode | (unique, 0x10000dd9, 8) (unique, 0x10000218, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x792044 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x792048 | 166 |
| expr_333 | ExprNode | None (ram, 0x7921b4, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | load | 0x79204c | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x79204c | 168 |
| expr_337 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x79204c | 169 |
| expr_339 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x79204c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a8, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x792058 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x792058 | 172 |
| expr_345 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x792058 | 173 |
| expr_347 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x792058 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b8, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x792064 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | store | 0x792068 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x792068 | 177 |
| expr_355 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x792068 | 178 |
| expr_357 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x792068 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c8, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x79206c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xbf8ccccd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x792070 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_364 | StmtNode | store | 0x792074 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x792074 | 183 |
| expr_367 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x792074 | 184 |
| expr_369 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x792074 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d8, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x792078 | 186 |
| expr_373 | ExprNode | None (ram, 0x7920b4, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x79207c | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x253, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x792080 | 188 |
| expr_377 | ExprNode | None (ram, 0x7920bc, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x792084 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x792084 | 190 |
| expr_381 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x792084 | 191 |
| expr_383 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x792084 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e8, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | load | 0x79208c | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_388 | StmtNode | load | 0x79208c | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79208c | 195 |
| expr_391 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79208c | 196 |
| expr_393 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x79208c | 197 |
| expr_395 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x79208c | 198 |
| expr_397 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x79208c | 199 |
| expr_399 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006f8, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x79208c | 200 |
| expr_401 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000708, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7920a0 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_404 | StmtNode | store | 0x7920a4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7920a4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7920a4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7920a4 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000718, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7920a8 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7920ac | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_416 | StmtNode | store | 0x7920b0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7920b0 | 209 |
| expr_419 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7920b0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000728, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7920b0 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000728, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | store | 0x7920b4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7920b4 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7920b4 | 214 |
| expr_429 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7920b4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000738, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7920b4 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000738, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x7920b8 | 217 |
| expr_435 | ExprNode | None (ram, 0x7921b4, 1) | — | — |
| stmt_436 | StmtNode | load | 0x7920c0 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7920c0 | 219 |
| expr_439 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7920c0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000748, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7920c0 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000748, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x7920c4 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7920c4 | 223 |
| expr_447 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7920c4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000758, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7920c4 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000758, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7920c8 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (const, 0x3f866666, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x7920cc | 227 |
| expr_455 | ExprNode | None (ram, 0x79219c, 1) | — | — |
| stmt_456 | StmtNode | load | 0x7920d4 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7920d4 | 229 |
| expr_459 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7920d4 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791f18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x791f18 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x791f18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x791f24 | (unique, 0x24300, 1) = int_and((unique, 0x10000dc7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000dc7, 1), (const, 0x7, 1) | inferred |
| 4 | 0x791f24 | (unique, 0x10000dc7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000dc7, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x791f28 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 6 | 0x791f2c | if ((register, 0x108, 1)) goto (ram, 0x791f40, 1) |  | (ram, 0x791f40, 1), (register, 0x108, 1) | inferred |
| 7 | 0x791f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dc8, 8) | exact |
| 8 | 0x791f30 | (unique, 0x10000078, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 9 | 0x791f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0xd4, 8) | inferred |
| 10 | 0x791f30 | (unique, 0x10000dc8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000dc8, 8) | (unique, 0xc000, 8) | inferred |
| 11 | 0x791f34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 12 | 0x791f3c | branch((ram, 0x791f44, 1)) |  | (ram, 0x791f44, 1) | inferred |
| 13 | 0x791f40 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x791f44 | (register, 0x4040, 1) = phi((register, 0x108, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x108, 1), (register, 0x4040, 1) | inferred |
| 15 | 0x791f48 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 16 | 0x791f48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 17 | 0x791f4c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000dd0, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000dd0, 8) | inferred |
| 18 | 0x791f4c | (unique, 0x10000dd0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000dd0, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 19 | 0x791f50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x791f50 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x791f50 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 22 | 0x791f50 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 23 | 0x791f50 | (unique, 0x10000b37, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x0, 8)) | (unique, 0x10000b37, 8) | (unique, 0x1000095f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x791f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b37, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b37, 8), (const, 0x8, 8) | inferred |
| 25 | 0x791f54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x791f54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 27 | 0x791f58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x791f58 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 29 | 0x791f58 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x791f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x791f5c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x791f5c | (unique, 0x10000b6f, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000b6f, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x791f5c | (unique, 0x10000b77, 8) = ptrsub((unique, 0x10000b6f, 8), (const, 0x0, 8)) | (unique, 0x10000b77, 8) | (unique, 0x10000b6f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x791f5c | (unique, 0x10000b7f, 8) = ptrsub((unique, 0x10000b77, 8), (const, 0x0, 8)) | (unique, 0x10000b7f, 8) | (unique, 0x10000b77, 8), (const, 0x0, 8) | inferred |
| 35 | 0x791f5c | (unique, 0x10000b87, 8) = ptrsub((unique, 0x10000b7f, 8), (const, 0x0, 8)) | (unique, 0x10000b87, 8) | (unique, 0x10000b7f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x791f5c | (unique, 0x10000b8f, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000b8f, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x791f5c | (unique, 0x10000b97, 8) = ptrsub((unique, 0x10000b8f, 8), (const, 0x0, 8)) | (unique, 0x10000b97, 8) | (unique, 0x10000b8f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x791f5c | (unique, 0x10000b9f, 8) = ptrsub((unique, 0x10000b97, 8), (const, 0x0, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x10000b97, 8), (const, 0x0, 8) | inferred |
| 39 | 0x791f5c | (unique, 0x10000ba7, 8) = ptrsub((unique, 0x10000b9f, 8), (const, 0x4, 8)) | (unique, 0x10000ba7, 8) | (unique, 0x10000b9f, 8), (const, 0x4, 8) | inferred |
| 40 | 0x791f5c | (unique, 0x10000baf, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000baf, 4) | (const, 0x1b1, 4), (unique, 0x10000b87, 8) | exact |
| 41 | 0x791f5c | (unique, 0x10000bb3, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bb3, 4) | (const, 0x1b1, 4), (unique, 0x10000ba7, 8) | exact |
| 42 | 0x791f60 | *((unique, 0x10000bc7, 8)) = (unique, 0x10000baf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bc7, 8), (unique, 0x10000baf, 4) | exact |
| 43 | 0x791f60 | (unique, 0x10000bb7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000bb7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 44 | 0x791f60 | (unique, 0x10000bbf, 8) = ptrsub((unique, 0x10000bb7, 8), (const, 0x0, 8)) | (unique, 0x10000bbf, 8) | (unique, 0x10000bb7, 8), (const, 0x0, 8) | inferred |
| 45 | 0x791f60 | (unique, 0x10000bc7, 8) = ptrsub((unique, 0x10000bbf, 8), (const, 0x0, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x10000bbf, 8), (const, 0x0, 8) | inferred |
| 46 | 0x791f60 | (unique, 0x10000bcf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000bcf, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 47 | 0x791f60 | (unique, 0x10000bd7, 8) = ptrsub((unique, 0x10000bcf, 8), (const, 0x0, 8)) | (unique, 0x10000bd7, 8) | (unique, 0x10000bcf, 8), (const, 0x0, 8) | inferred |
| 48 | 0x791f60 | (unique, 0x10000bdf, 8) = ptrsub((unique, 0x10000bd7, 8), (const, 0x4, 8)) | (unique, 0x10000bdf, 8) | (unique, 0x10000bd7, 8), (const, 0x4, 8) | inferred |
| 49 | 0x791f60 | *((unique, 0x10000bdf, 8)) = (unique, 0x10000bb3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bdf, 8), (unique, 0x10000bb3, 4) | exact |
| 50 | 0x791f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x791f64 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x791f64 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x791f64 | (unique, 0x1000097f, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0xc, 8)) | (unique, 0x1000097f, 8) | (unique, 0x100005b8, 8), (const, 0xc, 8) | inferred |
| 54 | 0x791f64 | (unique, 0x10000b4f, 8) = ptrsub((unique, 0x1000097f, 8), (const, 0x0, 8)) | (unique, 0x10000b4f, 8) | (unique, 0x1000097f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x791f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b4f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b4f, 8), (const, 0x8, 8) | inferred |
| 56 | 0x791f68 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x791f68 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 58 | 0x791f68 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x791f68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c8, 8), (const, 0x8, 8) | inferred |
| 60 | 0x791f6c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x791f6c | (unique, 0x10000be7, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000be7, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x791f6c | (unique, 0x10000bef, 8) = ptrsub((unique, 0x10000be7, 8), (const, 0xc, 8)) | (unique, 0x10000bef, 8) | (unique, 0x10000be7, 8), (const, 0xc, 8) | inferred |
| 63 | 0x791f6c | (unique, 0x10000bf7, 8) = ptrsub((unique, 0x10000bef, 8), (const, 0x0, 8)) | (unique, 0x10000bf7, 8) | (unique, 0x10000bef, 8), (const, 0x0, 8) | inferred |
| 64 | 0x791f6c | (unique, 0x10000bff, 8) = ptrsub((unique, 0x10000bf7, 8), (const, 0x0, 8)) | (unique, 0x10000bff, 8) | (unique, 0x10000bf7, 8), (const, 0x0, 8) | inferred |
| 65 | 0x791f6c | (unique, 0x10000c07, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000c07, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x791f6c | (unique, 0x10000c0f, 8) = ptrsub((unique, 0x10000c07, 8), (const, 0xc, 8)) | (unique, 0x10000c0f, 8) | (unique, 0x10000c07, 8), (const, 0xc, 8) | inferred |
| 67 | 0x791f6c | (unique, 0x10000c17, 8) = ptrsub((unique, 0x10000c0f, 8), (const, 0x0, 8)) | (unique, 0x10000c17, 8) | (unique, 0x10000c0f, 8), (const, 0x0, 8) | inferred |
| 68 | 0x791f6c | (unique, 0x10000c1f, 8) = ptrsub((unique, 0x10000c17, 8), (const, 0x4, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x10000c17, 8), (const, 0x4, 8) | inferred |
| 69 | 0x791f6c | (unique, 0x10000c27, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c27, 4) | (const, 0x1b1, 4), (unique, 0x10000bff, 8) | exact |
| 70 | 0x791f6c | (unique, 0x10000c2b, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c2b, 4) | (const, 0x1b1, 4), (unique, 0x10000c1f, 8) | exact |
| 71 | 0x791f70 | *((unique, 0x10000c3f, 8)) = (unique, 0x10000c27, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c3f, 8), (unique, 0x10000c27, 4) | exact |
| 72 | 0x791f70 | (unique, 0x10000c2f, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000c2f, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 73 | 0x791f70 | (unique, 0x10000c37, 8) = ptrsub((unique, 0x10000c2f, 8), (const, 0x0, 8)) | (unique, 0x10000c37, 8) | (unique, 0x10000c2f, 8), (const, 0x0, 8) | inferred |
| 74 | 0x791f70 | (unique, 0x10000c3f, 8) = ptrsub((unique, 0x10000c37, 8), (const, 0x0, 8)) | (unique, 0x10000c3f, 8) | (unique, 0x10000c37, 8), (const, 0x0, 8) | inferred |
| 75 | 0x791f70 | (unique, 0x10000c47, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000c47, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 76 | 0x791f70 | (unique, 0x10000c4f, 8) = ptrsub((unique, 0x10000c47, 8), (const, 0x0, 8)) | (unique, 0x10000c4f, 8) | (unique, 0x10000c47, 8), (const, 0x0, 8) | inferred |
| 77 | 0x791f70 | (unique, 0x10000c57, 8) = ptrsub((unique, 0x10000c4f, 8), (const, 0x4, 8)) | (unique, 0x10000c57, 8) | (unique, 0x10000c4f, 8), (const, 0x4, 8) | inferred |
| 78 | 0x791f70 | *((unique, 0x10000c57, 8)) = (unique, 0x10000c2b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c57, 8), (unique, 0x10000c2b, 4) | exact |
| 79 | 0x791f74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x791f74 | (unique, 0x10000118, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x791f74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000118, 8), (const, 0x32, 8) | inferred |
| 82 | 0x791f78 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 83 | 0x791f78 | if ((unique, 0x31500, 1)) goto (ram, 0x791fb4, 1) |  | (ram, 0x791fb4, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x791f7c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 85 | 0x791f98 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 86 | 0x791fa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x791fa0 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 88 | 0x791fa0 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 89 | 0x791fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f0, 8), (const, 0x4, 8) | inferred |
| 90 | 0x791fa8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 91 | 0x791fac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 92 | 0x791fac | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 93 | 0x791fac | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 94 | 0x791fac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000600, 8), (const, 0x4, 8) | inferred |
| 95 | 0x791fb0 | branch((ram, 0x7921b4, 1)) |  | (ram, 0x7921b4, 1) | inferred |
| 96 | 0x791fb4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1cc, 2) | inferred |
| 97 | 0x791fb8 | if ((register, 0x108, 1)) goto (ram, 0x791fe0, 1) |  | (ram, 0x791fe0, 1), (register, 0x108, 1) | inferred |
| 98 | 0x791fbc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a1, 2) | inferred |
| 99 | 0x791fc0 | if ((register, 0x108, 1)) goto (ram, 0x792030, 1) |  | (ram, 0x792030, 1), (register, 0x108, 1) | inferred |
| 100 | 0x791fcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x791fcc | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 102 | 0x791fcc | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 103 | 0x791fcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000610, 8), (const, 0x4, 8) | inferred |
| 104 | 0x791fd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x791fd0 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 106 | 0x791fd0 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 107 | 0x791fd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000620, 8), (const, 0x4, 8) | inferred |
| 108 | 0x791fd4 | (register, 0x5040, 4) = copy((const, 0x3f933333, 4)) | (register, 0x5040, 4) | (const, 0x3f933333, 4) | inferred |
| 109 | 0x791fd8 | (register, 0x5060, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5060, 4) | (const, 0x3ecccccd, 4) | inferred |
| 110 | 0x791fdc | branch((ram, 0x7921a4, 1)) |  | (ram, 0x7921a4, 1) | inferred |
| 111 | 0x791ffc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000630, 8) | exact |
| 112 | 0x791ffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x791ffc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 114 | 0x791ffc | (unique, 0x10000170, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x791ffc | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 116 | 0x791ffc | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 117 | 0x791ffc | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 118 | 0x791ffc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000638, 8), (const, 0x4, 8) | inferred |
| 119 | 0x792000 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000648, 8) | exact |
| 120 | 0x792000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 121 | 0x792000 | (unique, 0x10000190, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x792000 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 123 | 0x792004 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x792004 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 125 | 0x792004 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 126 | 0x792004 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000650, 8), (const, 0x8, 8) | inferred |
| 127 | 0x79200c | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0xbf19999a, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xbf19999a, 4) | inferred |
| 128 | 0x792010 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3fb33333, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3fb33333, 4) | inferred |
| 129 | 0x792014 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 130 | 0x792018 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x3e99999a, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3e99999a, 4) | inferred |
| 131 | 0x79201c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (const, 0xbdcccccd, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0xbdcccccd, 4) | inferred |
| 132 | 0x792020 | *((unique, 0x10000660, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000660, 8), (register, 0x5060, 4) | exact |
| 133 | 0x792020 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 134 | 0x792020 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 135 | 0x792020 | (unique, 0x100001b0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 136 | 0x792020 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 137 | 0x792020 | (unique, 0x10000660, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 138 | 0x792020 | (unique, 0x10000668, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 139 | 0x792020 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000668, 8), (const, 0x4, 8) | inferred |
| 140 | 0x792024 | *((unique, 0x10000678, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000678, 8), (register, 0x5000, 4) | exact |
| 141 | 0x792024 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 142 | 0x792024 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 143 | 0x792024 | (unique, 0x100001d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 144 | 0x792024 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 145 | 0x792024 | (unique, 0x10000678, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 146 | 0x792024 | (unique, 0x10000680, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 147 | 0x792024 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000680, 8), (const, 0x4, 8) | inferred |
| 148 | 0x792028 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 149 | 0x792028 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 150 | 0x792028 | (unique, 0x10000690, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 151 | 0x792028 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000690, 8), (const, 0x8, 8) | inferred |
| 152 | 0x79202c | branch((ram, 0x7921b4, 1)) |  | (ram, 0x7921b4, 1) | inferred |
| 153 | 0x792030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x792030 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x792030 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f8, 8), (const, 0x5a, 8) | inferred |
| 156 | 0x792034 | (unique, 0x24300, 1) = int_and((unique, 0x10000dd8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000dd8, 1), (const, 0x7, 1) | inferred |
| 157 | 0x792034 | (unique, 0x10000dd8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000dd8, 1) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x792038 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 159 | 0x79203c | if ((register, 0x108, 1)) goto (ram, 0x7921b4, 1) |  | (ram, 0x7921b4, 1), (register, 0x108, 1) | inferred |
| 160 | 0x792040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dd9, 8) | exact |
| 161 | 0x792040 | (unique, 0x10000208, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000208, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 162 | 0x792040 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000208, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8), (const, 0xd8, 8) | inferred |
| 163 | 0x792040 | (unique, 0x10000218, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x792040 | (unique, 0x10000dd9, 8) = cast((unique, 0x10000218, 8)) | (unique, 0x10000dd9, 8) | (unique, 0x10000218, 8) | inferred |
| 165 | 0x792044 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 166 | 0x792048 | if ((register, 0x108, 1)) goto (ram, 0x7921b4, 1) |  | (ram, 0x7921b4, 1), (register, 0x108, 1) | inferred |
| 167 | 0x79204c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x79204c | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 169 | 0x79204c | (unique, 0x100006a8, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 170 | 0x79204c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a8, 8), (const, 0x4, 8) | inferred |
| 171 | 0x792058 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x792058 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 173 | 0x792058 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 174 | 0x792058 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b8, 8), (const, 0x8, 8) | inferred |
| 175 | 0x792064 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x792068 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 177 | 0x792068 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 178 | 0x792068 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 179 | 0x792068 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c8, 8), (const, 0x4, 8) | inferred |
| 180 | 0x79206c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0xbf8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbf8ccccd, 4) | inferred |
| 181 | 0x792070 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f59999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f59999a, 4) | inferred |
| 182 | 0x792074 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 183 | 0x792074 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 184 | 0x792074 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 185 | 0x792074 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d8, 8), (const, 0x8, 8) | inferred |
| 186 | 0x792078 | branch((ram, 0x7920b4, 1)) |  | (ram, 0x7920b4, 1) | inferred |
| 187 | 0x79207c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x253, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x253, 4) | inferred |
| 188 | 0x792080 | if ((register, 0x108, 1)) goto (ram, 0x7920bc, 1) |  | (ram, 0x7920bc, 1), (register, 0x108, 1) | inferred |
| 189 | 0x792084 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x792084 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 191 | 0x792084 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 192 | 0x792084 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e8, 8), (const, 0x4, 8) | inferred |
| 193 | 0x79208c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 194 | 0x79208c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 195 | 0x79208c | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 196 | 0x79208c | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 197 | 0x79208c | (unique, 0x100006f8, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 198 | 0x79208c | (unique, 0x10000708, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 199 | 0x79208c | (unique, 0xef00, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100006f8, 8), (const, 0x4, 8) | inferred |
| 200 | 0x79208c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000708, 8), (const, 0x8, 8) | inferred |
| 201 | 0x7920a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 202 | 0x7920a4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 203 | 0x7920a4 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 204 | 0x7920a4 | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7920a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000718, 8), (const, 0x4, 8) | inferred |
| 206 | 0x7920a8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | inferred |
| 207 | 0x7920ac | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0xbdcccccd, 4) | inferred |
| 208 | 0x7920b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 209 | 0x7920b0 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 210 | 0x7920b0 | (unique, 0x10000728, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7920b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000728, 8), (const, 0x4, 8) | inferred |
| 212 | 0x7920b4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 213 | 0x7920b4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x7920b4 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 215 | 0x7920b4 | (unique, 0x10000738, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7920b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000738, 8), (const, 0x8, 8) | inferred |
| 217 | 0x7920b8 | branch((ram, 0x7921b4, 1)) |  | (ram, 0x7921b4, 1) | inferred |
| 218 | 0x7920c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x7920c0 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 220 | 0x7920c0 | (unique, 0x10000748, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000748, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7920c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000748, 8), (const, 0x4, 8) | inferred |
| 222 | 0x7920c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x7920c4 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 224 | 0x7920c4 | (unique, 0x10000758, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000758, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7920c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000758, 8), (const, 0x4, 8) | inferred |
| 226 | 0x7920c8 | (register, 0x5040, 4) = copy((const, 0x3f866666, 4)) | (register, 0x5040, 4) | (const, 0x3f866666, 4) | inferred |
| 227 | 0x7920cc | branch((ram, 0x79219c, 1)) |  | (ram, 0x79219c, 1) | inferred |
| 228 | 0x7920d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x7920d4 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 230 | 0x7920d4 | (unique, 0x10000768, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7920d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000768, 8), (const, 0x4, 8) | inferred |
| 232 | 0x7920dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x7920dc | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 234 | 0x7920dc | (unique, 0x10000778, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7920dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000778, 8), (const, 0x4, 8) | inferred |
| 236 | 0x7920e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 237 | 0x7920e4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f666666, 4) | inferred |
| 238 | 0x7920e8 | branch((ram, 0x7921ac, 1)) |  | (ram, 0x7921ac, 1) | inferred |
| 239 | 0x7920ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x7920ec | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 241 | 0x7920ec | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7920ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000788, 8), (const, 0x4, 8) | inferred |
| 243 | 0x7920f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x7920f4 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 245 | 0x7920f4 | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7920f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000798, 8), (const, 0x4, 8) | inferred |
| 247 | 0x792100 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 248 | 0x792104 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 249 | 0x792104 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 250 | 0x792104 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 251 | 0x792104 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a8, 8), (const, 0x4, 8) | inferred |
| 252 | 0x792108 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f547ae1, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f547ae1, 4) | inferred |
| 253 | 0x79210c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 254 | 0x79210c | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 255 | 0x79210c | (unique, 0x100007b8, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 256 | 0x79210c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b8, 8), (const, 0x4, 8) | inferred |
| 257 | 0x792110 | branch((ram, 0x7921b4, 1)) |  | (ram, 0x7921b4, 1) | inferred |
| 258 | 0x79211c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x79211c | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 260 | 0x79211c | (unique, 0x100007c8, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 261 | 0x79211c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c8, 8), (const, 0x4, 8) | inferred |
| 262 | 0x792120 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 263 | 0x792120 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 264 | 0x792120 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 265 | 0x792120 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 266 | 0x792120 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 267 | 0x792120 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 268 | 0x792120 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100007d8, 8), (const, 0x4, 8) | inferred |
| 269 | 0x792120 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007e8, 8), (const, 0x8, 8) | inferred |
| 270 | 0x792128 | (register, 0x5080, 4) = copy((const, 0x3f51eb85, 4)) | (register, 0x5080, 4) | (const, 0x3f51eb85, 4) | inferred |
| 271 | 0x79212c | branch((ram, 0x79216c, 1)) |  | (ram, 0x79216c, 1) | inferred |
| 272 | 0x79213c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x79213c | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 274 | 0x79213c | (unique, 0x100007f8, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 275 | 0x79213c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f8, 8), (const, 0x4, 8) | inferred |
| 276 | 0x792140 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 277 | 0x792140 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 278 | 0x792140 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 279 | 0x792140 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 280 | 0x792140 | (unique, 0x10000808, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 281 | 0x792140 | (unique, 0x10000818, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 282 | 0x792140 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000808, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000808, 8), (const, 0x4, 8) | inferred |
| 283 | 0x792140 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000818, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000818, 8), (const, 0x8, 8) | inferred |
| 284 | 0x792144 | (register, 0x5060, 4) = copy((const, 0x3f8ccccd, 4)) | (register, 0x5060, 4) | (const, 0x3f8ccccd, 4) | inferred |
| 285 | 0x792148 | (register, 0x5080, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5080, 4) | (const, 0x3f666666, 4) | inferred |
| 286 | 0x79214c | (register, 0x50a0, 4) = copy((const, 0xbe99999a, 4)) | (register, 0x50a0, 4) | (const, 0xbe99999a, 4) | inferred |
| 287 | 0x792150 | branch((ram, 0x792174, 1)) |  | (ram, 0x792174, 1) | inferred |
| 288 | 0x79215c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x79215c | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 290 | 0x79215c | (unique, 0x10000828, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000828, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 291 | 0x79215c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000828, 8), (const, 0x4, 8) | inferred |
| 292 | 0x792160 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 293 | 0x792160 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 294 | 0x792160 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 295 | 0x792160 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 296 | 0x792160 | (unique, 0x10000838, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 297 | 0x792160 | (unique, 0x10000848, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 298 | 0x792160 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000838, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000838, 8), (const, 0x4, 8) | inferred |
| 299 | 0x792160 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000848, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000848, 8), (const, 0x8, 8) | inferred |
| 300 | 0x792168 | (register, 0x5080, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5080, 4) | (const, 0x3f666666, 4) | inferred |
| 301 | 0x79216c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 302 | 0x79216c | (register, 0x5060, 4) = copy((const, 0x3fa66666, 4)) | (register, 0x5060, 4) | (const, 0x3fa66666, 4) | inferred |
| 303 | 0x79216c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x79216c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 305 | 0x79216c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 306 | 0x792170 | (register, 0x50a0, 4) = copy((const, 0xbe4ccccd, 4)) | (register, 0x50a0, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 307 | 0x792174 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 308 | 0x792174 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 309 | 0x792174 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 310 | 0x792174 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 311 | 0x792174 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x792174 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 313 | 0x792174 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 314 | 0x792178 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 315 | 0x79217c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 316 | 0x792180 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 317 | 0x792180 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 318 | 0x792180 | (unique, 0x10000858, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 319 | 0x792180 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000858, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000858, 8), (const, 0x4, 8) | inferred |
| 320 | 0x792184 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 321 | 0x792184 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 322 | 0x792184 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 323 | 0x792184 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 324 | 0x792184 | (unique, 0x10000868, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 325 | 0x792184 | (unique, 0x10000878, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 326 | 0x792184 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000868, 8), (const, 0x4, 8) | inferred |
| 327 | 0x792184 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000878, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000878, 8), (const, 0x8, 8) | inferred |
| 328 | 0x792188 | branch((ram, 0x7921b4, 1)) |  | (ram, 0x7921b4, 1) | inferred |
| 329 | 0x792190 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x792190 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 331 | 0x792190 | (unique, 0x10000888, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 332 | 0x792190 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000888, 8), (const, 0x4, 8) | inferred |
| 333 | 0x792194 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x792194 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 335 | 0x792194 | (unique, 0x10000898, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 336 | 0x792194 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000898, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000898, 8), (const, 0x4, 8) | inferred |
| 337 | 0x792198 | (register, 0x5040, 4) = copy((const, 0x3f8ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3f8ccccd, 4) | inferred |
| 338 | 0x79219c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 339 | 0x79219c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x79219c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x7921a0 | (register, 0x5060, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5060, 4) | (const, 0x3f666666, 4) | inferred |
| 342 | 0x7921a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 343 | 0x7921a4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 344 | 0x7921a4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 345 | 0x7921a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 346 | 0x7921a4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 347 | 0x7921a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 348 | 0x7921ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 349 | 0x7921ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 350 | 0x7921ac | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 351 | 0x7921ac | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 352 | 0x7921ac | (unique, 0x100008a8, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7921ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a8, 8), (const, 0x4, 8) | inferred |
| 354 | 0x7921b0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 355 | 0x7921b0 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 356 | 0x7921b0 | (unique, 0x100008b8, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7921b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b8, 8), (const, 0x4, 8) | inferred |
| 358 | 0x7921b4 | (unique, 0x10000c5f, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000c5f, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 359 | 0x7921b4 | (unique, 0x10000c67, 8) = ptrsub((unique, 0x10000c5f, 8), (const, 0x0, 8)) | (unique, 0x10000c67, 8) | (unique, 0x10000c5f, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7921b4 | (unique, 0x10000c6f, 8) = ptrsub((unique, 0x10000c67, 8), (const, 0x0, 8)) | (unique, 0x10000c6f, 8) | (unique, 0x10000c67, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7921b4 | (unique, 0x10000c77, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000c77, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 362 | 0x7921b4 | (unique, 0x10000c7f, 8) = ptrsub((unique, 0x10000c77, 8), (const, 0x0, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x10000c77, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7921b4 | (unique, 0x10000c87, 8) = ptrsub((unique, 0x10000c7f, 8), (const, 0x4, 8)) | (unique, 0x10000c87, 8) | (unique, 0x10000c7f, 8), (const, 0x4, 8) | inferred |
| 364 | 0x7921b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c6f, 8) | exact |
| 365 | 0x7921b4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000c87, 8) | exact |
| 366 | 0x7921b8 | (unique, 0x10000c8f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000c8f, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 367 | 0x7921b8 | (unique, 0x10000c97, 8) = ptrsub((unique, 0x10000c8f, 8), (const, 0x0, 8)) | (unique, 0x10000c97, 8) | (unique, 0x10000c8f, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7921b8 | (unique, 0x10000c9f, 8) = ptrsub((unique, 0x10000c97, 8), (const, 0x0, 8)) | (unique, 0x10000c9f, 8) | (unique, 0x10000c97, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7921b8 | (unique, 0x10000ca7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000ca7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 370 | 0x7921b8 | (unique, 0x10000caf, 8) = ptrsub((unique, 0x10000ca7, 8), (const, 0x0, 8)) | (unique, 0x10000caf, 8) | (unique, 0x10000ca7, 8), (const, 0x0, 8) | inferred |
| 371 | 0x7921b8 | (unique, 0x10000cb7, 8) = ptrsub((unique, 0x10000caf, 8), (const, 0x4, 8)) | (unique, 0x10000cb7, 8) | (unique, 0x10000caf, 8), (const, 0x4, 8) | inferred |
| 372 | 0x7921b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c9f, 8) | exact |
| 373 | 0x7921b8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000cb7, 8) | exact |
| 374 | 0x7921bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x7921bc | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 376 | 0x7921bc | (unique, 0x100008c8, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x100008c8, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7921bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c8, 8), (const, 0x8, 8) | inferred |
| 378 | 0x7921c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x7921c0 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 380 | 0x7921c0 | (unique, 0x100008d8, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7921c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d8, 8), (const, 0x8, 8) | inferred |
| 382 | 0x7921cc | (register, 0x5000, 4) = float_sub((unique, 0x10000de1, 4), (unique, 0x10000de5, 4)) | (register, 0x5000, 4) | (unique, 0x10000de1, 4), (unique, 0x10000de5, 4) | inferred |
| 383 | 0x7921cc | (register, 0x5004, 4) = float_sub((unique, 0x10000de9, 4), (unique, 0x10000ded, 4)) | (register, 0x5004, 4) | (unique, 0x10000de9, 4), (unique, 0x10000ded, 4) | inferred |
| 384 | 0x7921cc | (unique, 0x10000de1, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000de1, 4) | (register, 0x5000, 4) | inferred |
| 385 | 0x7921cc | (unique, 0x10000de5, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000de5, 4) | (register, 0x5020, 4) | inferred |
| 386 | 0x7921cc | (unique, 0x10000de9, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000de9, 4) | (register, 0x5004, 4) | inferred |
| 387 | 0x7921cc | (unique, 0x10000ded, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000ded, 4) | (register, 0x5024, 4) | inferred |
| 388 | 0x7921d0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 389 | 0x7921d4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 390 | 0x7921d4 | (register, 0x5044, 4) = float_mult((register, 0x5004, 4), (const, 0x3f000000, 4)) | (register, 0x5044, 4) | (register, 0x5004, 4), (const, 0x3f000000, 4) | inferred |
| 391 | 0x7921d8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 392 | 0x7921e4 | *((unique, 0x10000cbf, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cbf, 8), (register, 0x5040, 4) | exact |
| 393 | 0x7921e4 | (unique, 0x10000cbf, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000cbf, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 394 | 0x7921e4 | (unique, 0x10000cc7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000cc7, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 395 | 0x7921e4 | *((unique, 0x10000cc7, 8)) = (register, 0x5044, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cc7, 8), (register, 0x5044, 4) | exact |
| 396 | 0x7921e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 397 | 0x7921e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 398 | 0x7921ec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 399 | 0x7921ec | if ((unique, 0x2b00, 1)) goto (ram, 0x79220c, 1) |  | (ram, 0x79220c, 1), (unique, 0x2b00, 1) | inferred |
| 400 | 0x7921f4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5044, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 401 | 0x7921f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x79220c, 1) |  | (ram, 0x79220c, 1), (unique, 0x2b00, 1) | inferred |
| 402 | 0x7921f8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 403 | 0x7921fc | (register, 0x5000, 4) = float_div((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 404 | 0x792200 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 405 | 0x792200 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 406 | 0x792200 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 407 | 0x792200 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 408 | 0x792204 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 409 | 0x792208 | branch((ram, 0x792248, 1)) |  | (ram, 0x792248, 1) | inferred |
| 410 | 0x792210 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5044, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 411 | 0x792210 | if ((unique, 0x2b00, 1)) goto (ram, 0x792234, 1) |  | (ram, 0x792234, 1), (unique, 0x2b00, 1) | inferred |
| 412 | 0x792218 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5044, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x792218 | if ((unique, 0x2b00, 1)) goto (ram, 0x792234, 1) |  | (ram, 0x792234, 1), (unique, 0x2b00, 1) | inferred |
| 414 | 0x79221c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 415 | 0x792224 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 416 | 0x792224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 417 | 0x792228 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 418 | 0x792228 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 419 | 0x79222c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 420 | 0x792230 | branch((ram, 0x792248, 1)) |  | (ram, 0x792248, 1) | inferred |
| 421 | 0x792238 | (register, 0x5020, 4) = float_div((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 422 | 0x79223c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 423 | 0x792240 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 424 | 0x792240 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 425 | 0x792244 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 426 | 0x792244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 427 | 0x792248 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 428 | 0x79224c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 429 | 0x79224c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 430 | 0x792250 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 431 | 0x792250 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 432 | 0x792254 | *((unique, 0x10000cdf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cdf, 8), (const, 0x0, 4) | exact |
| 433 | 0x792254 | (unique, 0x10000ccf, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000ccf, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 434 | 0x792254 | (unique, 0x10000cd7, 8) = ptrsub((unique, 0x10000ccf, 8), (const, 0x0, 8)) | (unique, 0x10000cd7, 8) | (unique, 0x10000ccf, 8), (const, 0x0, 8) | inferred |
| 435 | 0x792254 | (unique, 0x10000cdf, 8) = ptrsub((unique, 0x10000cd7, 8), (const, 0x4, 8)) | (unique, 0x10000cdf, 8) | (unique, 0x10000cd7, 8), (const, 0x4, 8) | inferred |
| 436 | 0x792254 | (unique, 0x10000ce7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000ce7, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 437 | 0x792254 | (unique, 0x10000cef, 8) = ptrsub((unique, 0x10000ce7, 8), (const, 0x0, 8)) | (unique, 0x10000cef, 8) | (unique, 0x10000ce7, 8), (const, 0x0, 8) | inferred |
| 438 | 0x792254 | (unique, 0x10000cf7, 8) = ptrsub((unique, 0x10000cef, 8), (const, 0x8, 8)) | (unique, 0x10000cf7, 8) | (unique, 0x10000cef, 8), (const, 0x8, 8) | inferred |
| 439 | 0x792254 | *((unique, 0x10000cf7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cf7, 8), (const, 0x0, 4) | exact |
| 440 | 0x792258 | *((unique, 0x10000cff, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cff, 8), (const, 0x0, 4) | exact |
| 441 | 0x792258 | (unique, 0x10000cff, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000cff, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 442 | 0x792258 | (unique, 0x10000d07, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000d07, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 443 | 0x792258 | (unique, 0x10000d0f, 8) = ptrsub((unique, 0x10000d07, 8), (const, 0x0, 8)) | (unique, 0x10000d0f, 8) | (unique, 0x10000d07, 8), (const, 0x0, 8) | inferred |
| 444 | 0x792258 | (unique, 0x10000d17, 8) = ptrsub((unique, 0x10000d0f, 8), (const, 0x0, 8)) | (unique, 0x10000d17, 8) | (unique, 0x10000d0f, 8), (const, 0x0, 8) | inferred |
| 445 | 0x792258 | *((unique, 0x10000d17, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d17, 8), (const, 0x0, 4) | exact |
| 446 | 0x79225c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 447 | 0x79225c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 448 | 0x792260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x792260 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 450 | 0x792260 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 451 | 0x792260 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f8, 8), (const, 0x18, 8) | inferred |
| 452 | 0x792264 | (unique, 0x10000500, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 453 | 0x792264 | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000500, 8), (const, 0x0, 8) | inferred |
| 454 | 0x792264 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000908, 8), (const, 0x8, 8) | inferred |
| 455 | 0x792268 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 456 | 0x792268 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 457 | 0x792268 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 458 | 0x792268 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 459 | 0x79226c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 460 | 0x792270 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x792274 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 462 | 0x792274 | (unique, 0x3b500, 8) = phi((unique, 0x10000db7, 8), (unique, 0x10000dbf, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000db7, 8), (unique, 0x10000dbf, 8) | inferred |
| 463 | 0x792274 | (unique, 0x10000db7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000db7, 8) | (unique, 0x23700, 8) | inferred |
| 464 | 0x792274 | (unique, 0x10000dbf, 8) = copy((unique, 0x10000df1, 8)) | (unique, 0x10000dbf, 8) | (unique, 0x10000df1, 8) | inferred |
| 465 | 0x792274 | (unique, 0x10000df1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000df1, 8) | (unique, 0x23700, 8) | inferred |
| 466 | 0x792278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 467 | 0x792278 | (unique, 0x10000528, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 468 | 0x792278 | (unique, 0x10000918, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000918, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 469 | 0x792278 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000918, 8), (const, 0x8, 8) | inferred |
| 470 | 0x79227c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 471 | 0x792280 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 472 | 0x792280 | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x792280 | (unique, 0x10000928, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000928, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 474 | 0x792280 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000928, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000928, 8), (const, 0x8, 8) | inferred |
| 475 | 0x792284 | (unique, 0x10000d4f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000d4f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 476 | 0x792284 | (unique, 0x10000d57, 8) = ptrsub((unique, 0x10000d4f, 8), (const, 0x0, 8)) | (unique, 0x10000d57, 8) | (unique, 0x10000d4f, 8), (const, 0x0, 8) | inferred |
| 477 | 0x792284 | (unique, 0x10000d5f, 8) = ptrsub((unique, 0x10000d57, 8), (const, 0x0, 8)) | (unique, 0x10000d5f, 8) | (unique, 0x10000d57, 8), (const, 0x0, 8) | inferred |
| 478 | 0x792284 | (unique, 0x10000d67, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000d67, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 479 | 0x792284 | (unique, 0x10000d6f, 8) = ptrsub((unique, 0x10000d67, 8), (const, 0x0, 8)) | (unique, 0x10000d6f, 8) | (unique, 0x10000d67, 8), (const, 0x0, 8) | inferred |
| 480 | 0x792284 | (unique, 0x10000d77, 8) = ptrsub((unique, 0x10000d6f, 8), (const, 0x4, 8)) | (unique, 0x10000d77, 8) | (unique, 0x10000d6f, 8), (const, 0x4, 8) | inferred |
| 481 | 0x792284 | (unique, 0x10000d7f, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d7f, 4) | (const, 0x1b1, 4), (unique, 0x10000d5f, 8) | exact |
| 482 | 0x792284 | (unique, 0x10000d83, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d83, 4) | (const, 0x1b1, 4), (unique, 0x10000d77, 8) | exact |
| 483 | 0x792288 | *((unique, 0x10000d2f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d2f, 8), (const, 0x0, 4) | exact |
| 484 | 0x792288 | (unique, 0x10000d1f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d1f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 485 | 0x792288 | (unique, 0x10000d27, 8) = ptrsub((unique, 0x10000d1f, 8), (const, 0x0, 8)) | (unique, 0x10000d27, 8) | (unique, 0x10000d1f, 8), (const, 0x0, 8) | inferred |
| 486 | 0x792288 | (unique, 0x10000d2f, 8) = ptrsub((unique, 0x10000d27, 8), (const, 0x0, 8)) | (unique, 0x10000d2f, 8) | (unique, 0x10000d27, 8), (const, 0x0, 8) | inferred |
| 487 | 0x792288 | (unique, 0x10000d37, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d37, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 488 | 0x792288 | (unique, 0x10000d3f, 8) = ptrsub((unique, 0x10000d37, 8), (const, 0x0, 8)) | (unique, 0x10000d3f, 8) | (unique, 0x10000d37, 8), (const, 0x0, 8) | inferred |
| 489 | 0x792288 | (unique, 0x10000d47, 8) = ptrsub((unique, 0x10000d3f, 8), (const, 0x4, 8)) | (unique, 0x10000d47, 8) | (unique, 0x10000d3f, 8), (const, 0x4, 8) | inferred |
| 490 | 0x792288 | *((unique, 0x10000d47, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d47, 8), (const, 0x0, 4) | exact |
| 491 | 0x79228c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 492 | 0x79228c | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 493 | 0x79228c | (unique, 0x10000940, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000940, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 494 | 0x79228c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000940, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000940, 8), (const, 0x8, 8) | inferred |
| 495 | 0x792290 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 496 | 0x792290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 497 | 0x792294 | *((unique, 0x10000d97, 8)) = (unique, 0x10000d7f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d97, 8), (unique, 0x10000d7f, 4) | exact |
| 498 | 0x792294 | (unique, 0x10000d87, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d87, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x792294 | (unique, 0x10000d8f, 8) = ptrsub((unique, 0x10000d87, 8), (const, 0x0, 8)) | (unique, 0x10000d8f, 8) | (unique, 0x10000d87, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x791f04\n0x791f2c"]
    BB1["Block 1\n0x791f40\n0x791f40"]
    BB2["Block 2\n0x791f30\n0x791f3c"]
    BB3["Block 3\n0x791f44\n0x791f78"]
    BB4["Block 4\n0x791fb4\n0x791fb8"]
    BB5["Block 5\n0x791fe0\n0x79202c"]
    BB6["Block 6\n0x791fbc\n0x791fc0"]
    BB7["Block 7\n0x792030\n0x79203c"]
    BB8["Block 8\n0x792040\n0x792048"]
    BB9["Block 9\n0x79204c\n0x792078"]
    BB10["Block 10\n0x791fc4\n0x791fdc"]
    BB11["Block 11\n0x791f7c\n0x791f98"]
    BB12["Block 12\n0x79207c\n0x792080"]
    BB13["Block 13\n0x792084\n0x7920b0"]
    BB14["Block 14\n0x7920b4\n0x7920b8"]
    BB15["Block 15\n0x79218c\n0x792198"]
    BB16["Block 16\n0x792154\n0x792168"]
    BB17["Block 17\n0x792130\n0x792150"]
    BB18["Block 18\n0x792114\n0x79212c"]
    BB19["Block 19\n0x79216c\n0x792170"]
    BB20["Block 20\n0x792174\n0x792188"]
    BB21["Block 21\n0x791f9c\n0x791fb0"]
    BB22["Block 22\n0x7920ec\n0x792110"]
    BB23["Block 23\n0x7920bc\n0x7920cc"]
    BB24["Block 24\n0x79219c\n0x7921a0"]
    BB25["Block 25\n0x7921a4\n0x7921a8"]
    BB26["Block 26\n0x7920d0\n0x7920e8"]
    BB27["Block 27\n0x7921ac\n0x7921b0"]
    BB28["Block 28\n0x7921b4\n0x7921ec"]
    BB29["Block 29\n0x7921f0\n0x7921f4"]
    BB30["Block 30\n0x7921f8\n0x792208"]
    BB31["Block 31\n0x79220c\n0x792210"]
    BB32["Block 32\n0x792214\n0x792218"]
    BB33["Block 33\n0x79221c\n0x792230"]
    BB34["Block 34\n0x792234\n0x792244"]
    BB35["Block 35\n0x792248\n0x792274"]
    BB36["Block 36\n0x792274\n0x792274"]
    BB37["Block 37\n0x792274\n0x7922a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB28
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB28
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB25
    BB11 -->|"switch case"| BB26
    BB11 -->|"switch case"| BB23
    BB11 -->|"switch case"| BB22
    BB11 -->|"switch case"| BB21
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB17
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB28
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791f04 | 0x791f2c | 0 | 2 |
| 1 | 0x791f40 | 0x791f40 | 1 | 1 |
| 2 | 0x791f30 | 0x791f3c | 1 | 1 |
| 3 | 0x791f44 | 0x791f78 | 2 | 2 |
| 4 | 0x791fb4 | 0x791fb8 | 1 | 2 |
| 5 | 0x791fe0 | 0x79202c | 1 | 1 |
| 6 | 0x791fbc | 0x791fc0 | 1 | 2 |
| 7 | 0x792030 | 0x79203c | 1 | 2 |
| 8 | 0x792040 | 0x792048 | 1 | 2 |
| 9 | 0x79204c | 0x792078 | 1 | 1 |
| 10 | 0x791fc4 | 0x791fdc | 1 | 1 |
| 11 | 0x791f7c | 0x791f98 | 1 | 9 |
| 12 | 0x79207c | 0x792080 | 1 | 2 |
| 13 | 0x792084 | 0x7920b0 | 1 | 1 |
| 14 | 0x7920b4 | 0x7920b8 | 2 | 1 |
| 15 | 0x79218c | 0x792198 | 1 | 1 |
| 16 | 0x792154 | 0x792168 | 1 | 1 |
| 17 | 0x792130 | 0x792150 | 1 | 1 |
| 18 | 0x792114 | 0x79212c | 1 | 1 |
| 19 | 0x79216c | 0x792170 | 2 | 1 |
| 20 | 0x792174 | 0x792188 | 2 | 1 |
| 21 | 0x791f9c | 0x791fb0 | 1 | 1 |
| 22 | 0x7920ec | 0x792110 | 1 | 1 |
| 23 | 0x7920bc | 0x7920cc | 2 | 1 |
| 24 | 0x79219c | 0x7921a0 | 2 | 1 |
| 25 | 0x7921a4 | 0x7921a8 | 2 | 1 |
| 26 | 0x7920d0 | 0x7920e8 | 1 | 1 |
| 27 | 0x7921ac | 0x7921b0 | 2 | 1 |
| 28 | 0x7921b4 | 0x7921ec | 8 | 2 |
| 29 | 0x7921f0 | 0x7921f4 | 1 | 2 |
| 30 | 0x7921f8 | 0x792208 | 1 | 1 |
| 31 | 0x79220c | 0x792210 | 2 | 2 |
| 32 | 0x792214 | 0x792218 | 1 | 2 |
| 33 | 0x79221c | 0x792230 | 1 | 1 |
| 34 | 0x792234 | 0x792244 | 2 | 1 |
| 35 | 0x792248 | 0x792274 | 3 | 2 |
| 36 | 0x792274 | 0x792274 | 1 | 1 |
| 37 | 0x792274 | 0x7922a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x791f04\n0x791f2f"]
    BB1["Block 1\n0x791f30\n0x791f3f"]
    BB2["Block 2\n0x791f40\n0x791f43"]
    BB3["Block 3\n0x791f44\n0x791f7b"]
    BB4["Block 4\n0x791f7c\n0x791f87"]
    BB5["Block 5\n0x791f88\n0x791f97"]
    BB6["Block 6\n0x791f98\n0x791f9b"]
    BB7["Block 7\n0x791f9c\n0x791fb3"]
    BB8["Block 8\n0x791fb4\n0x791fbb"]
    BB9["Block 9\n0x791fbc\n0x791fc3"]
    BB10["Block 10\n0x791fc4\n0x791fdf"]
    BB11["Block 11\n0x791fe0\n0x79202f"]
    BB12["Block 12\n0x792030\n0x79203f"]
    BB13["Block 13\n0x792040\n0x79204b"]
    BB14["Block 14\n0x79204c\n0x79207b"]
    BB15["Block 15\n0x79207c\n0x792083"]
    BB16["Block 16\n0x792084\n0x7920b3"]
    BB17["Block 17\n0x7920b4\n0x7920bb"]
    BB18["Block 18\n0x7920bc\n0x7920cf"]
    BB19["Block 19\n0x7920d0\n0x7920eb"]
    BB20["Block 20\n0x7920ec\n0x792113"]
    BB21["Block 21\n0x792114\n0x79212f"]
    BB22["Block 22\n0x792130\n0x792153"]
    BB23["Block 23\n0x792154\n0x79216b"]
    BB24["Block 24\n0x79216c\n0x792173"]
    BB25["Block 25\n0x792174\n0x79218b"]
    BB26["Block 26\n0x79218c\n0x79219b"]
    BB27["Block 27\n0x79219c\n0x7921a3"]
    BB28["Block 28\n0x7921a4\n0x7921ab"]
    BB29["Block 29\n0x7921ac\n0x7921b3"]
    BB30["Block 30\n0x7921b4\n0x7921ef"]
    BB31["Block 31\n0x7921f0\n0x7921f7"]
    BB32["Block 32\n0x7921f8\n0x79220b"]
    BB33["Block 33\n0x79220c\n0x792213"]
    BB34["Block 34\n0x792214\n0x79221b"]
    BB35["Block 35\n0x79221c\n0x792233"]
    BB36["Block 36\n0x792234\n0x792247"]
    BB37["Block 37\n0x792248\n0x7922ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB19
    BB6 -->|"COMPUTED JUMP"| BB18
    BB6 -->|"COMPUTED JUMP"| BB20
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB21
    BB6 -->|"COMPUTED JUMP"| BB22
    BB6 -->|"COMPUTED JUMP"| BB23
    BB6 -->|"COMPUTED JUMP"| BB26
    BB7 -->|"UNCONDITIONAL JUMP"| BB30
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB28
    BB11 -->|"UNCONDITIONAL JUMP"| BB30
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"UNCONDITIONAL JUMP"| BB29
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791f04 | 0x791f2f | 11 |
| 1 | 0x791f30 | 0x791f3f | 4 |
| 2 | 0x791f40 | 0x791f43 | 1 |
| 3 | 0x791f44 | 0x791f7b | 14 |
| 4 | 0x791f7c | 0x791f87 | 3 |
| 5 | 0x791f88 | 0x791f97 | 4 |
| 6 | 0x791f98 | 0x791f9b | 1 |
| 7 | 0x791f9c | 0x791fb3 | 6 |
| 8 | 0x791fb4 | 0x791fbb | 2 |
| 9 | 0x791fbc | 0x791fc3 | 2 |
| 10 | 0x791fc4 | 0x791fdf | 7 |
| 11 | 0x791fe0 | 0x79202f | 20 |
| 12 | 0x792030 | 0x79203f | 4 |
| 13 | 0x792040 | 0x79204b | 3 |
| 14 | 0x79204c | 0x79207b | 12 |
| 15 | 0x79207c | 0x792083 | 2 |
| 16 | 0x792084 | 0x7920b3 | 12 |
| 17 | 0x7920b4 | 0x7920bb | 2 |
| 18 | 0x7920bc | 0x7920cf | 5 |
| 19 | 0x7920d0 | 0x7920eb | 7 |
| 20 | 0x7920ec | 0x792113 | 10 |
| 21 | 0x792114 | 0x79212f | 7 |
| 22 | 0x792130 | 0x792153 | 9 |
| 23 | 0x792154 | 0x79216b | 6 |
| 24 | 0x79216c | 0x792173 | 2 |
| 25 | 0x792174 | 0x79218b | 6 |
| 26 | 0x79218c | 0x79219b | 4 |
| 27 | 0x79219c | 0x7921a3 | 2 |
| 28 | 0x7921a4 | 0x7921ab | 2 |
| 29 | 0x7921ac | 0x7921b3 | 2 |
| 30 | 0x7921b4 | 0x7921ef | 15 |
| 31 | 0x7921f0 | 0x7921f7 | 2 |
| 32 | 0x7921f8 | 0x79220b | 5 |
| 33 | 0x79220c | 0x792213 | 2 |
| 34 | 0x792214 | 0x79221b | 2 |
| 35 | 0x79221c | 0x792233 | 6 |
| 36 | 0x792234 | 0x792247 | 5 |
| 37 | 0x792248 | 0x7922ab | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 3 | 14 |
| 11 | 15 |
| 11 | 16 |
| 11 | 17 |
| 11 | 18 |
| 11 | 19 |
| 11 | 20 |
| 11 | 21 |
| 11 | 22 |
| 11 | 23 |
| 11 | 24 |
| 3 | 25 |
| 11 | 26 |
| 3 | 27 |
| 3 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 28 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 9 | 0..8 | 26, 23, 22, 21, 18, 17, 16, 15, 12 | out_edges=9 |
| jump_table_candidate | 11 | 0x791f98 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cBuoyancy * |
| parameter | pPhysical | CPhysical * |
| parameter | fBouyConst | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bc7, 8) |
| global_write | addr: (unique, 0x10000bdf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c3f, 8) |
| global_write | addr: (unique, 0x10000c57, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000660, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000678, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000cbf, 8) |
| global_write | addr: (unique, 0x10000cc7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    PreCalcSetup["PreCalcSetup"]
    ProcessBuoyancyBoat_caller["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller --> PreCalcSetup
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> PreCalcSetup
    GetColModel_callee["GetColModel"]
    PreCalcSetup -->|"call"| GetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x792ea0` |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x791f4c` | No | Yes | GetColModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8851f8` | — | — | INDIRECTION | No | Yes |
| `0x904e38` | — | — | DATA | No | Yes |
| `0x791d20` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792f3c` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | cBuoyancy::PreCalcSetup | cBuoyancy | WRITE | Yes | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

