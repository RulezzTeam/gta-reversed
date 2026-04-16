# Function: `MellowOutChaseSpeed`

> **Qualified Name:** `CCarAI::MellowOutChaseSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a96fc` |
| **Signature** | `void MellowOutChaseSpeed(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x4a96fc` .. `0x4a9927` |

## Function Metadata

**Comment:**

carai.cpp:2031
DWARF DIE: 4d7b17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a96fc
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void MellowOutChaseSpeed(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: CWanted * | CWanted
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:2031
   DWARF DIE: 4d7b17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::MellowOutChaseSpeed(CVehicle *pVehicle)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  CWanted *pCVar4;
  CVehicle *pCVar5;
  CPlayerPed *pCVar6;
  UInt8 UVar7;
  UInt8 UVar8;
  CMatrix *pCVar9;
  byte bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  
                    /* Unresolved local var: float Distance@[???] */
  pCVar4 = FindPlayerWanted(-1);
  if (pCVar4->m_WantedLevel == WANTED_LEVEL1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    CVar14 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = (pCVar1->m_translate).super_RwV3d.y - CVar14.super_RwV3d.y;
    fVar11 = (pCVar1->m_translate).super_RwV3d.x - CVar14.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = (pCVar1->m_translate).super_RwV3d.z - CVar14.super_RwV3d.z;
    fVar11 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
    pCVar5 = FindPlayerVehicle(-1,false);
    if (pCVar5 == (CVehicle *)0x0) {
      if (20.0 <= fVar11) {
        UVar7 = '\x19';
        UVar8 = '\r';
LAB_004a986c:
        bVar2 = false;
        bVar3 = true;
        if (!NAN(fVar11)) {
          bVar2 = fVar11 < 40.0;
          bVar3 = false;
        }
        goto LAB_004a9870;
      }
LAB_004a9840:
      UVar8 = '\x05';
    }
    else if (10.0 <= fVar11) {
      UVar7 = '\x19';
      bVar3 = NAN(fVar11);
      bVar2 = fVar11 < 20.0;
      UVar8 = '\x16';
LAB_004a9870:
      if (bVar2 == bVar3) {
        UVar8 = UVar7;
      }
    }
    else {
      UVar8 = '\x0f';
    }
  }
  else {
    pCVar4 = FindPlayerWanted(-1);
    if (pCVar4->m_WantedLevel != WANTED_LEVEL2) goto LAB_004a9878;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    CVar14 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = (pCVar1->m_translate).super_RwV3d.y - CVar14.super_RwV3d.y;
    fVar11 = (pCVar1->m_translate).super_RwV3d.x - CVar14.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = (pCVar1->m_translate).super_RwV3d.z - CVar14.super_RwV3d.z;
    fVar11 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
    pCVar5 = FindPlayerVehicle(-1,false);
    if (pCVar5 == (CVehicle *)0x0) {
      if (20.0 <= fVar11) {
        UVar7 = '\"';
        UVar8 = '\x12';
        goto LAB_004a986c;
      }
      goto LAB_004a9840;
    }
    if (10.0 <= fVar11) {
      UVar7 = '\"';
      bVar3 = NAN(fVar11);
      bVar2 = fVar11 < 20.0;
      UVar8 = '\x1e';
      goto LAB_004a9870;
    }
    UVar8 = '\x1b';
  }
  (pVehicle->AutoPilot).CruiseSpeed = UVar8;
LAB_004a9878:
  pCVar5 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if ((pCVar5 == (CVehicle *)0x0) &&
     (pCVar6 = FindPlayerPed(-1),
     fVar12 = (pCVar6->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
     fVar11 = (pCVar6->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
     fVar13 = (pCVar6->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
     SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13) < 0.07)) {
    CVar14 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = CVar14.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar11 = CVar14.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = CVar14.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    if (SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13) < 30.0) {
      bVar10 = (pVehicle->AutoPilot).CruiseSpeed;
      if (9 < bVar10) {
        bVar10 = 10;
      }
      (pVehicle->AutoPilot).CruiseSpeed = bVar10;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4a9718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4a9718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a971c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x4a9720` | **CBRANCH** | `` | `(ram, 0x4a9788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a9724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4a9724` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a9724` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a9724` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a9724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000355, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a9728` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a9728` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a9728` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a9728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000365, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a9730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a9734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4a9738` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4a9738` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004a5, 8), (unique, 0x100004ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4a9738` | **COPY** | `(unique, 0x100004a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x4a9738` | **COPY** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004c2, 8)` | Direct copy/assignment of a value |
| 20 | `0x4a9738` | **CAST** | `(unique, 0x100004c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x4a973c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x4a973c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4a973c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x4a973c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x4a9740` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 26 | `0x4a9740` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x4a9740` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a9740` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a9740` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a9740` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a9740` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a9740` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000255, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a9744` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4a9744` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a9744` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a9744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a9750` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 38 | `0x4a9754` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 39 | `0x4a9758` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 40 | `0x4a975c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 41 | `0x4a9760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x4a9760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x4a9764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x4a9764` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x4a9768` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 46 | `0x4a976c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 47 | `0x4a9770` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x4a9770` | **CBRANCH** | `` | `(ram, 0x4a9800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4a9778` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 50 | `0x4a977c` | **CBRANCH** | `` | `(ram, 0x4a9820, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4a9780` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 52 | `0x4a9784` | **BRANCH** | `` | `(ram, 0x4a9874, 1)` | Unconditional jump to target address |
| 53 | `0x4a9784` | **COPY** | `(unique, 0x100004b5, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 54 | `0x4a978c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 55 | `0x4a9790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4a9790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a9794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 58 | `0x4a9798` | **CBRANCH** | `` | `(ram, 0x4a9878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4a979c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x4a979c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a979c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a979c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a979c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a97a0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a97a0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a97a0` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a97a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a97a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a97ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x4a97b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4a97b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000495, 8), (unique, 0x1000049d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4a97b0` | **COPY** | `(unique, 0x10000495, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x4a97b0` | **COPY** | `(unique, 0x1000049d, 8)` | `(unique, 0x100004ba, 8)` | Direct copy/assignment of a value |
| 74 | `0x4a97b0` | **CAST** | `(unique, 0x100004ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x4a97b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 76 | `0x4a97b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x4a97b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x4a97b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x4a97b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8)` | Load value from memory address |
| 80 | `0x4a97b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x4a97b8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a97b8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a97b8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a97b8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a97b8` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a97b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a97bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x4a97bc` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a97bc` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a97bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a97c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 92 | `0x4a97cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 93 | `0x4a97d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 94 | `0x4a97d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 95 | `0x4a97d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x4a97d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x4a97dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 98 | `0x4a97dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x4a97e0` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 100 | `0x4a97e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 101 | `0x4a97e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x4a97e8` | **CBRANCH** | `` | `(ram, 0x4a9834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4a97f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 104 | `0x4a97f4` | **CBRANCH** | `` | `(ram, 0x4a9848, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4a97f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1b, 1)` | Direct copy/assignment of a value |
| 106 | `0x4a97fc` | **BRANCH** | `` | `(ram, 0x4a9874, 1)` | Unconditional jump to target address |
| 107 | `0x4a97fc` | **COPY** | `(unique, 0x100004b7, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 108 | `0x4a9804` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41a00000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 109 | `0x4a9808` | **CBRANCH** | `` | `(ram, 0x4a9840, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4a9814` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x19, 1)` | Direct copy/assignment of a value |
| 111 | `0x4a9818` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 112 | `0x4a981c` | **BRANCH** | `` | `(ram, 0x4a986c, 1)` | Unconditional jump to target address |
| 113 | `0x4a9824` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x19, 1)` | Direct copy/assignment of a value |
| 114 | `0x4a9828` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5100, 4)` | Test whether floating-point value is NaN |
| 115 | `0x4a9828` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 116 | `0x4a982c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x16, 1)` | Direct copy/assignment of a value |
| 117 | `0x4a9830` | **BRANCH** | `` | `(ram, 0x4a9870, 1)` | Unconditional jump to target address |
| 118 | `0x4a9838` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41a00000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 119 | `0x4a983c` | **CBRANCH** | `` | `(ram, 0x4a985c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4a9840` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 121 | `0x4a9844` | **BRANCH** | `` | `(ram, 0x4a9874, 1)` | Unconditional jump to target address |
| 122 | `0x4a9844` | **COPY** | `(unique, 0x100004b6, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 123 | `0x4a984c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| 124 | `0x4a9850` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5100, 4)` | Test whether floating-point value is NaN |
| 125 | `0x4a9850` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 126 | `0x4a9854` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1e, 1)` | Direct copy/assignment of a value |
| 127 | `0x4a9858` | **BRANCH** | `` | `(ram, 0x4a9870, 1)` | Unconditional jump to target address |
| 128 | `0x4a9864` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| 129 | `0x4a9868` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 130 | `0x4a986c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x4a986c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x4a986c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5100, 4)` | Test whether floating-point value is NaN |
| 133 | `0x4a986c` | **CBRANCH** | `` | `(ram, 0x4a9870, 1), (unique, 0x100000b8, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4a986c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| 135 | `0x4a986c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x4a986c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4a986c` | **BOOL_NEGATE** | `(unique, 0x100000b8, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 138 | `0x4a986c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4a986c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4a9870` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 141 | `0x4a9870` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4a9870` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4a9870` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(unique, 0x1b500, 1), (register, 0x103, 1), (register, 0x103, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4a9870` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4a9870` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4a9870` | **COPY** | `(unique, 0x100004b8, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 147 | `0x4a9870` | **COPY** | `(unique, 0x100004b9, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 148 | `0x4a9874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 149 | `0x4a9874` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100004b5, 1), (unique, 0x100004b6, 1), (unique, 0x100004b7...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4a9874` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4a9874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4a9880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 153 | `0x4a9884` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 154 | `0x4a9884` | **CBRANCH** | `` | `(ram, 0x4a9918, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x4a988c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 156 | `0x4a9890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 157 | `0x4a9890` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x4a9890` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4a9890` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4a9890` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4a9890` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4a9890` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4a9890` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4a9890` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002cd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4a9890` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100002dd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4a9890` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4a9890` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000445, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4a9894` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x4a9894` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4a9894` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4a9894` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100002ed, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4a9894` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4a9894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4a98a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 175 | `0x4a98a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 176 | `0x4a98a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x4a98a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 178 | `0x4a98a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x4a98ac` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 180 | `0x4a98b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d8f5c29, 4)` | Floating-point less-than |
| 181 | `0x4a98b4` | **CBRANCH** | `` | `(ram, 0x4a9918, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 182 | `0x4a98bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 183 | `0x4a98bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x4a98bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x4a98bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x4a98c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x4a98c0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4a98c0` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4a98c0` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4a98c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4a98c4` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4a98c4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4a98c4` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4a98c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4a98c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4a98cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x4a98d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4a98d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000485, 8), (unique, 0x1000048d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4a98d0` | **COPY** | `(unique, 0x10000485, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 200 | `0x4a98d0` | **COPY** | `(unique, 0x1000048d, 8)` | `(unique, 0x100004ca, 8)` | Direct copy/assignment of a value |
| 201 | `0x4a98d0` | **CAST** | `(unique, 0x100004ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x4a98d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8)` | Load value from memory address |
| 203 | `0x4a98d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 204 | `0x4a98d4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4a98d4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4a98d4` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4a98d4` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4a98d4` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4a98d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000325, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4a98d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x4a98d8` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4a98d8` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4a98d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4a98dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 215 | `0x4a98e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 216 | `0x4a98e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 217 | `0x4a98e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 218 | `0x4a98ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 219 | `0x4a98ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x4a98f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 221 | `0x4a98f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x4a98f4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 223 | `0x4a98fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| 224 | `0x4a9900` | **CBRANCH** | `` | `(ram, 0x4a9918, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 225 | `0x4a9904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 226 | `0x4a9904` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4a9904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4a990c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 229 | `0x4a9910` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4a9910` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 231 | `0x4a9910` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4a9914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 233 | `0x4a9914` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4a9914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4a9924` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 1788 | 1830 | 42 |
| fVar12 | (register, 0x5020, 4) | ? | — | 497 | 507 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 94 | 104 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 164 | 193 | 29 |
| fVar12 | (register, 0x5020, 4) | ? | — | 267 | 277 | 10 |
| fVar13 | (register, 0x5040, 4) | ? | — | 512 | 519 | 7 |
| fVar13 | (register, 0x5040, 4) | ? | — | 109 | 116 | 7 |
| fVar13 | (register, 0x5040, 4) | ? | — | 176 | 195 | 19 |
| fVar13 | (register, 0x5040, 4) | ? | — | 282 | 289 | 7 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 475 | 626 | 151 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 72 | 622 | 550 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 218 | 630 | 412 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 24 | 1787 | 1763 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 427 | 1798 | 1371 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 527 | 528 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 124 | 125 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 157 | 158 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 162 | 1816 | 1654 |
| UVar7 | (register, 0x4040, 1) | ? | — | 1776 | 1918 | 142 |
| UVar7 | (register, 0x4040, 1) | ? | — | 1776 | 1781 | 5 |
| UVar7 | (register, 0x4040, 1) | ? | — | 1776 | 1778 | 2 |
| UVar7 | (register, 0x4040, 1) | ? | — | 1776 | 1777 | 1 |
| UVar7 | (register, 0x4040, 1) | ? | — | 1778 | 1780 | 2 |
| UVar7 | (register, 0x4040, 1) | ? | — | 1778 | 1779 | 1 |
| UVar8 | (unique, 0x100004b5, 1) | ? | — | 1761 | 1914 | 153 |
| UVar8 | (unique, 0x100004b6, 1) | ? | — | 1761 | 1915 | 154 |
| UVar8 | (unique, 0x100004b7, 1) | ? | — | 1761 | 1916 | 155 |
| UVar8 | (unique, 0x100004b8, 1) | ? | — | 1761 | 1917 | 156 |
| UVar8 | (unique, 0x100004b9, 1) | ? | — | 1761 | 1918 | 157 |
| UVar8 | (register, 0x4040, 1) | ? | — | 152 | 1761 | 1609 |
| UVar8 | (register, 0x4048, 1) | ? | — | 1774 | 1917 | 143 |
| UVar8 | (register, 0x4048, 1) | ? | — | 1774 | 1786 | 12 |
| UVar8 | (register, 0x4048, 1) | ? | — | 1774 | 1783 | 9 |
| UVar8 | (register, 0x4048, 1) | ? | — | 1774 | 1782 | 8 |
| UVar8 | (register, 0x4048, 1) | ? | — | 1783 | 1785 | 2 |
| UVar8 | (register, 0x4048, 1) | ? | — | 1783 | 1784 | 1 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 444 | 1803 | 1359 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 41 | 1792 | 1751 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 220 | 1822 | 1602 |
| bVar10 | (unique, 0x3b200, 1) | ? | — | 336 | 1655 | 1319 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 316 | 1655 | 1339 |
| bVar10 | (register, 0x4048, 1) | ? | — | 1654 | 1655 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 502 | 517 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 99 | 114 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 170 | 188 | 18 |
| fVar11 | (register, 0x5000, 4) | ? | — | 272 | 287 | 15 |
| fVar11 | (register, 0x5100, 4) | ? | — | 415 | 1593 | 1178 |
| fVar11 | (register, 0x5100, 4) | ? | — | 118 | 1618 | 1500 |
| fVar11 | (register, 0x5100, 4) | ? | — | 521 | 1632 | 1111 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 745 | 1807 | 1062 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 750 | 1796 | 1046 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 743 | 1826 | 1083 |
| pCVar1 | (unique, 0x10000485, 8) | ? | — | 743 | 1908 | 1165 |
| pCVar1 | (unique, 0x1000048d, 8) | ? | — | 743 | 1909 | 1166 |
| pCVar1 | (unique, 0x10000495, 8) | ? | — | 745 | 1910 | 1165 |
| pCVar1 | (unique, 0x1000049d, 8) | ? | — | 745 | 1911 | 1166 |
| pCVar1 | (unique, 0x100004a5, 8) | ? | — | 750 | 1912 | 1162 |
| pCVar1 | (unique, 0x100004ad, 8) | ? | — | 750 | 1913 | 1163 |
| bVar2 | (register, 0x100, 1) | ? | — | 377 | 803 | 426 |
| bVar2 | (register, 0x100, 1) | ? | — | 803 | 1618 | 815 |
| bVar2 | (register, 0x100, 1) | ? | — | 411 | 803 | 392 |
| bVar2 | (register, 0x100, 1) | ? | — | 419 | 803 | 384 |
| bVar2 | (register, 0x100, 1) | ? | — | 803 | 1632 | 829 |
| bVar3 | (unique, 0x1b500, 1) | ? | — | 367 | 872 | 505 |
| bVar3 | (unique, 0x1b500, 1) | ? | — | 561 | 872 | 311 |
| bVar3 | (register, 0x103, 1) | ? | — | 377 | 872 | 495 |
| bVar3 | (register, 0x103, 1) | ? | — | 414 | 872 | 458 |
| bVar3 | (register, 0x103, 1) | ? | — | 422 | 872 | 450 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar7 | (register, 0x4040, 1) | 0x4a9870 | COPY@0x4a9870 |
| UVar7 | (register, 0x4040, 1) | 0x4a986c | MULTIEQUAL@0x4a9870, MULTIEQUAL@0x4a9870 |
| UVar8 | (register, 0x4040, 1) | 0x4a9874 | STORE@0x4a9874 |
| UVar8 | (register, 0x4048, 1) | 0x4a9870 | COPY@0x4a9870 |
| UVar8 | (register, 0x4048, 1) | 0x4a986c | MULTIEQUAL@0x4a9870, MULTIEQUAL@0x4a9870 |
| bVar10 | (unique, 0x3b200, 1) | 0x4a9910 | STORE@0x4a9914 |
| fVar11 | (register, 0x5100, 4) | 0x4a986c | FLOAT_NAN@0x4a986c, FLOAT_LESS@0x4a986c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a97b0 | PTRSUB@0x4a97b8, PTRSUB@0x4a97b8, PTRSUB@0x4a97bc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a9738 | PTRSUB@0x4a9740, PTRSUB@0x4a9740, PTRSUB@0x4a9744 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a98d0 | PTRSUB@0x4a98d4, PTRSUB@0x4a98d4, PTRSUB@0x4a98d8 |
| bVar2 | (register, 0x100, 1) | 0x4a9870 | INT_EQUAL@0x4a9870 |
| bVar3 | (register, 0x103, 1) | 0x4a9870 | INT_EQUAL@0x4a9870 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 184

## Decompiler AST

Nodes: 506 | Edges: 505

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a96fc | — |
| block_1 | BlockNode | B1 | 0x4a9788 | — |
| block_2 | BlockNode | B2 | 0x4a979c | — |
| block_3 | BlockNode | B3 | 0x4a97b0 | — |
| block_4 | BlockNode | B4 | 0x4a97b0 | — |
| block_5 | BlockNode | B5 | 0x4a9834 | — |
| block_6 | BlockNode | B6 | 0x4a985c | — |
| block_7 | BlockNode | B7 | 0x4a97ec | — |
| block_8 | BlockNode | B8 | 0x4a9848 | — |
| block_9 | BlockNode | B9 | 0x4a97f8 | — |
| block_10 | BlockNode | B10 | 0x4a9724 | — |
| block_11 | BlockNode | B11 | 0x4a9738 | — |
| block_12 | BlockNode | B12 | 0x4a9738 | — |
| block_13 | BlockNode | B13 | 0x4a9800 | — |
| block_14 | BlockNode | B14 | 0x4a980c | — |
| block_15 | BlockNode | B15 | 0x4a986c | — |
| block_16 | BlockNode | B16 | 0x4a986c | — |
| block_17 | BlockNode | B17 | 0x4a9840 | — |
| block_18 | BlockNode | B18 | 0x4a9774 | — |
| block_19 | BlockNode | B19 | 0x4a9820 | — |
| block_20 | BlockNode | B20 | 0x4a9870 | — |
| block_21 | BlockNode | B21 | 0x4a9870 | — |
| block_22 | BlockNode | B22 | 0x4a9780 | — |
| block_23 | BlockNode | B23 | 0x4a9874 | — |
| block_24 | BlockNode | B24 | 0x4a9878 | — |
| block_25 | BlockNode | B25 | 0x4a9888 | — |
| block_26 | BlockNode | B26 | 0x4a98b8 | — |
| block_27 | BlockNode | B27 | 0x4a98d0 | — |
| block_28 | BlockNode | B28 | 0x4a98d0 | — |
| block_29 | BlockNode | B29 | 0x4a9904 | — |
| block_30 | BlockNode | B30 | 0x4a9910 | — |
| block_31 | BlockNode | B31 | 0x4a9910 | — |
| block_32 | BlockNode | B32 | 0x4a9918 | — |
| stmt_0 | StmtNode | call | 0x4a9714 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4a9718 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9718 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a971c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4a9720 | 4 |
| expr_9 | ExprNode | None (ram, 0x4a9788, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4a9724 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a9724 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9724 | 7 |
| expr_15 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a9724 | 8 |
| expr_17 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a9724 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000355, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a9728 | 10 |
| expr_21 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9728 | 11 |
| expr_23 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a9728 | 12 |
| expr_25 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a9728 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000365, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a9730 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9734 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4a9738 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a9738 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004a5, 8), (unique, 0x100004ad, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a9738 | 18 |
| expr_37 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a9738 | 19 |
| expr_39 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100004c2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a9738 | 20 |
| expr_41 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4a973c | 21 |
| expr_43 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a973c | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a973c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a973c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4a9740 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000375, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a9740 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a9740 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a9740 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a9740 | 29 |
| expr_59 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a9740 | 30 |
| expr_61 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a9740 | 31 |
| expr_63 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a9740 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000255, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4a9744 | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a9744 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a9744 | 35 |
| expr_71 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a9744 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000265, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a9750 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a9754 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a9758 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a975c | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a9760 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a9760 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a9764 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a9764 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a9768 | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4a976c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_94 | StmtNode | assignment | 0x4a9770 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4a9770 | 48 |
| expr_97 | ExprNode | None (ram, 0x4a9800, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a9778 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5100, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4a977c | 50 |
| expr_101 | ExprNode | None (ram, 0x4a9820, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a9780 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 1) (const, 0xf, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4a9784 | 52 |
| expr_105 | ExprNode | None (ram, 0x4a9874, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a9784 | 53 |
| expr_107 | ExprNode | (unique, 0x100004b5, 1) (register, 0x4040, 1) | — | — |
| stmt_108 | StmtNode | call | 0x4a978c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4a9790 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a9790 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a9794 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4a9798 | 58 |
| expr_117 | ExprNode | None (ram, 0x4a9878, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x4a979c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a979c | 60 |
| expr_121 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a979c | 61 |
| expr_123 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a979c | 62 |
| expr_125 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a979c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038d, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a97a0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a97a0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a97a0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a97a0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000039d, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a97a8 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a97ac | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4a97b0 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a97b0 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a97b0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000495, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a97b0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x100004ba, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a97b0 | 74 |
| expr_149 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | call | 0x4a97b4 | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a97b4 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a97b4 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a97b4 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | load | 0x4a97b8 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003ad, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4a97b8 | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a97b8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a97b8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000154, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a97b8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a97b8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a97b8 | 85 |
| expr_171 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a97b8 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029d, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4a97bc | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a97bc | 88 |
| expr_177 | ExprNode | (unique, 0x10000164, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a97bc | 89 |
| expr_179 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a97bc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ad, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a97c8 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a97cc | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a97d0 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a97d4 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a97d8 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a97d8 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a97dc | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a97dc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a97e0 | 99 |
| expr_199 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x4a97e4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_202 | StmtNode | assignment | 0x4a97e8 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x4a97e8 | 102 |
| expr_205 | ExprNode | None (ram, 0x4a9834, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a97f0 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5100, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4a97f4 | 104 |
| expr_209 | ExprNode | None (ram, 0x4a9848, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a97f8 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 1) (const, 0x1b, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x4a97fc | 106 |
| expr_213 | ExprNode | None (ram, 0x4a9874, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a97fc | 107 |
| expr_215 | ExprNode | (unique, 0x100004b7, 1) (register, 0x4040, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a9804 | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (const, 0x41a00000, 4), (register, 0x5100, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4a9808 | 109 |
| expr_219 | ExprNode | None (ram, 0x4a9840, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a9814 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 1) (const, 0x19, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a9818 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 1) (const, 0xd, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x4a981c | 112 |
| expr_225 | ExprNode | None (ram, 0x4a986c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a9824 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 1) (const, 0x19, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a9828 | 114 |
| expr_229 | ExprNode | (unique, 0x1b500, 1) (register, 0x5100, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a9828 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x41a00000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a982c | 116 |
| expr_233 | ExprNode | (register, 0x4048, 1) (const, 0x16, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x4a9830 | 117 |
| expr_235 | ExprNode | None (ram, 0x4a9870, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a9838 | 118 |
| expr_237 | ExprNode | (register, 0x100, 1) (const, 0x41a00000, 4), (register, 0x5100, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x4a983c | 119 |
| expr_239 | ExprNode | None (ram, 0x4a985c, 1), (register, 0x100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a9840 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x4a9844 | 121 |
| expr_243 | ExprNode | None (ram, 0x4a9874, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a9844 | 122 |
| expr_245 | ExprNode | (unique, 0x100004b6, 1) (register, 0x4040, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a984c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 1) (const, 0x22, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a9850 | 124 |
| expr_249 | ExprNode | (unique, 0x1b500, 1) (register, 0x5100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a9850 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x41a00000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a9854 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 1) (const, 0x1e, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4a9858 | 127 |
| expr_255 | ExprNode | None (ram, 0x4a9870, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a9864 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 1) (const, 0x22, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a9868 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 1) (const, 0x12, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a986c | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a986c | 131 |
| expr_263 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a986c | 132 |
| expr_265 | ExprNode | (unique, 0x1b500, 1) (register, 0x5100, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4a986c | 133 |
| expr_267 | ExprNode | None (ram, 0x4a9870, 1), (unique, 0x100000b8, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a986c | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x42200000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a986c | 135 |
| expr_271 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a986c | 136 |
| expr_273 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a986c | 137 |
| expr_275 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x1b500, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a986c | 138 |
| expr_277 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a986c | 139 |
| expr_279 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a9870 | 140 |
| expr_281 | ExprNode | (unique, 0x3d00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x4a9870 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a9870 | 142 |
| expr_285 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x4a9870 | 143 |
| expr_287 | ExprNode | (register, 0x103, 1) (unique, 0x1b500, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x4a9870 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_290 | StmtNode | assignment | 0x4a9870 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_292 | StmtNode | assignment | 0x4a9870 | 146 |
| expr_293 | ExprNode | (unique, 0x100004b8, 1) (register, 0x4048, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a9870 | 147 |
| expr_295 | ExprNode | (unique, 0x100004b9, 1) (register, 0x4040, 1) | — | — |
| stmt_296 | StmtNode | store | 0x4a9874 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a9874 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 1) (unique, 0x100004b5, 1), (unique, 0x100004b6, 1), (uniq... | — | — |
| stmt_300 | StmtNode | assignment | 0x4a9874 | 150 |
| expr_301 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a9874 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x40, 8) | — | — |
| stmt_304 | StmtNode | call | 0x4a9880 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_306 | StmtNode | assignment | 0x4a9884 | 153 |
| expr_307 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x4a9884 | 154 |
| expr_309 | ExprNode | None (ram, 0x4a9918, 1), (unique, 0x31400, 1) | — | — |
| stmt_310 | StmtNode | call | 0x4a988c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | load | 0x4a9890 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002c5, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4a9890 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a9890 | 158 |
| expr_317 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a9890 | 159 |
| expr_319 | ExprNode | (unique, 0x10000194, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a9890 | 160 |
| expr_321 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a9890 | 161 |
| expr_323 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a9890 | 162 |
| expr_325 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a9890 | 163 |
| expr_327 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a9890 | 164 |
| expr_329 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002cd, 8), (const, 0x68, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a9890 | 165 |
| expr_331 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100002dd, 8), (const, 0x68, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a9890 | 166 |
| expr_333 | ExprNode | (unique, 0x10000445, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a9890 | 167 |
| expr_335 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000445, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4a9894 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a9894 | 169 |
| expr_339 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a9894 | 170 |
| expr_341 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a9894 | 171 |
| expr_343 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100002ed, 8), (const, 0x68, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a9894 | 172 |
| expr_345 | ExprNode | (unique, 0x10000455, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a9894 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000455, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a98a0 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a98a4 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a98a4 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a98a8 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a98a8 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a98ac | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a98b0 | 180 |
| expr_361 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3d8f5c29, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x4a98b4 | 181 |
| expr_363 | ExprNode | None (ram, 0x4a9918, 1), (register, 0x100, 1) | — | — |
| stmt_364 | StmtNode | call | 0x4a98bc | 182 |
| expr_365 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a98bc | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a98bc | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a98bc | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | load | 0x4a98c0 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a98c0 | 187 |
| expr_375 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a98c0 | 188 |
| expr_377 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a98c0 | 189 |
| expr_379 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a98c0 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ed, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a98c4 | 191 |
| expr_383 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a98c4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a98c4 | 193 |
| expr_387 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a98c4 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003fd, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a98c8 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a98cc | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x4a98d0 | 197 |
| expr_395 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a98d0 | 198 |
| expr_397 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000485, 8), (unique, 0x1000048d, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a98d0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000485, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a98d0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100004ca, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a98d0 | 201 |
| expr_403 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4a98d4 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000040d, 8) | — | — |
| stmt_406 | StmtNode | load | 0x4a98d4 | 203 |
| expr_407 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a98d4 | 204 |
| expr_409 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a98d4 | 205 |
| expr_411 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a98d4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a98d4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4a98d4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a98d4 | 209 |
| expr_419 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000325, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | load | 0x4a98d8 | 210 |
| expr_421 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a98d8 | 211 |
| expr_423 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4a98d8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a98d8 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000335, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a98dc | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a98e0 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4a98e4 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4a98e8 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a98ec | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a98ec | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a98f0 | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a98f0 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4a98f4 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a98fc | 223 |
| expr_447 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x4a9900 | 224 |
| expr_449 | ExprNode | None (ram, 0x4a9918, 1), (register, 0x100, 1) | — | — |
| stmt_450 | StmtNode | load | 0x4a9904 | 225 |
| expr_451 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4a9904 | 226 |
| expr_453 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a9904 | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020c, 8), (const, 0x40, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4a990c | 228 |
| expr_457 | ExprNode | (register, 0x105, 1) (const, 0x9, 1), (unique, 0x4a100, 1) | — | — |
| stmt_458 | StmtNode | branch | 0x4a9910 | 229 |
| expr_459 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x4a9910 | 230 |
| expr_461 | ExprNode | (register, 0x4048, 1) (const, 0xa, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x4a9910 | 231 |
| expr_463 | ExprNode | (unique, 0x3b200, 1) (unique, 0x4a100, 1), (register, 0x4048, 1) | — | — |
| stmt_464 | StmtNode | store | 0x4a9914 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9714 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4a9718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4a9718 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x4a971c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x4a9720 | if ((register, 0x108, 1)) goto (ram, 0x4a9788, 1) |  | (ram, 0x4a9788, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4a9724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4a9724 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a9724 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a9724 | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a9724 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000355, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4a9728 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a9728 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a9728 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a9728 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000365, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4a9730 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x4a9734 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a9738 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4a9738 | (unique, 0x3b500, 8) = phi((unique, 0x100004a5, 8), (unique, 0x100004ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004a5, 8), (unique, 0x100004ad, 8) | inferred |
| 18 | 0x4a9738 | (unique, 0x100004a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004a5, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x4a9738 | (unique, 0x100004ad, 8) = copy((unique, 0x100004c2, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100004c2, 8) | inferred |
| 20 | 0x4a9738 | (unique, 0x100004c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c2, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x4a973c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4a973c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 23 | 0x4a973c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 24 | 0x4a973c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 25 | 0x4a9740 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 26 | 0x4a9740 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x4a9740 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a9740 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a9740 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a9740 | (unique, 0x10000255, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a9740 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a9740 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000255, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4a9744 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4a9744 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a9744 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a9744 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000265, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4a9750 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x4a9754 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4a9758 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x4a975c | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x4a9760 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x4a9760 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x4a9764 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x4a9764 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x4a9768 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x4a976c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 47 | 0x4a9770 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4a9770 | if ((unique, 0x31600, 1)) goto (ram, 0x4a9800, 1) |  | (ram, 0x4a9800, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x4a9778 | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5100, 4) | inferred |
| 50 | 0x4a977c | if ((register, 0x100, 1)) goto (ram, 0x4a9820, 1) |  | (ram, 0x4a9820, 1), (register, 0x100, 1) | inferred |
| 51 | 0x4a9780 | (register, 0x4040, 1) = copy((const, 0xf, 1)) | (register, 0x4040, 1) | (const, 0xf, 1) | inferred |
| 52 | 0x4a9784 | branch((ram, 0x4a9874, 1)) |  | (ram, 0x4a9874, 1) | inferred |
| 53 | 0x4a9784 | (unique, 0x100004b5, 1) = copy((register, 0x4040, 1)) | (unique, 0x100004b5, 1) | (register, 0x4040, 1) | inferred |
| 54 | 0x4a978c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 55 | 0x4a9790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4a9790 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x4a9794 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 58 | 0x4a9798 | if ((register, 0x108, 1)) goto (ram, 0x4a9878, 1) |  | (ram, 0x4a9878, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4a979c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x4a979c | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4a979c | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a979c | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a979c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x18, 8) | inferred |
| 64 | 0x4a97a0 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4a97a0 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a97a0 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4a97a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4a97a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 69 | 0x4a97ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a97b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4a97b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000495, 8), (unique, 0x1000049d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | inferred |
| 72 | 0x4a97b0 | (unique, 0x10000495, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000495, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x4a97b0 | (unique, 0x1000049d, 8) = copy((unique, 0x100004ba, 8)) | (unique, 0x1000049d, 8) | (unique, 0x100004ba, 8) | inferred |
| 74 | 0x4a97b0 | (unique, 0x100004ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ba, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x4a97b4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 76 | 0x4a97b4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 77 | 0x4a97b4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 78 | 0x4a97b4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 79 | 0x4a97b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003ad, 8) | exact |
| 80 | 0x4a97b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x4a97b8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4a97b8 | (unique, 0x10000154, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4a97b8 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4a97b8 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a97b8 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4a97b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029d, 8), (const, 0x4, 8) | inferred |
| 87 | 0x4a97bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x4a97bc | (unique, 0x10000164, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4a97bc | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4a97bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4a97c8 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x4a97cc | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x4a97d0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x4a97d4 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x4a97d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x4a97d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x4a97dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 98 | 0x4a97dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x4a97e0 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x4a97e4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 101 | 0x4a97e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4a97e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a9834, 1) |  | (ram, 0x4a9834, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x4a97f0 | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5100, 4) | inferred |
| 104 | 0x4a97f4 | if ((register, 0x100, 1)) goto (ram, 0x4a9848, 1) |  | (ram, 0x4a9848, 1), (register, 0x100, 1) | inferred |
| 105 | 0x4a97f8 | (register, 0x4040, 1) = copy((const, 0x1b, 1)) | (register, 0x4040, 1) | (const, 0x1b, 1) | inferred |
| 106 | 0x4a97fc | branch((ram, 0x4a9874, 1)) |  | (ram, 0x4a9874, 1) | inferred |
| 107 | 0x4a97fc | (unique, 0x100004b7, 1) = copy((register, 0x4040, 1)) | (unique, 0x100004b7, 1) | (register, 0x4040, 1) | inferred |
| 108 | 0x4a9804 | (register, 0x100, 1) = float_lessequal((const, 0x41a00000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x41a00000, 4), (register, 0x5100, 4) | inferred |
| 109 | 0x4a9808 | if ((register, 0x100, 1)) goto (ram, 0x4a9840, 1) |  | (ram, 0x4a9840, 1), (register, 0x100, 1) | inferred |
| 110 | 0x4a9814 | (register, 0x4040, 1) = copy((const, 0x19, 1)) | (register, 0x4040, 1) | (const, 0x19, 1) | inferred |
| 111 | 0x4a9818 | (register, 0x4048, 1) = copy((const, 0xd, 1)) | (register, 0x4048, 1) | (const, 0xd, 1) | inferred |
| 112 | 0x4a981c | branch((ram, 0x4a986c, 1)) |  | (ram, 0x4a986c, 1) | inferred |
| 113 | 0x4a9824 | (register, 0x4040, 1) = copy((const, 0x19, 1)) | (register, 0x4040, 1) | (const, 0x19, 1) | inferred |
| 114 | 0x4a9828 | (unique, 0x1b500, 1) = float_nan((register, 0x5100, 4)) | (unique, 0x1b500, 1) | (register, 0x5100, 4) | inferred |
| 115 | 0x4a9828 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x41a00000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x41a00000, 4) | inferred |
| 116 | 0x4a982c | (register, 0x4048, 1) = copy((const, 0x16, 1)) | (register, 0x4048, 1) | (const, 0x16, 1) | inferred |
| 117 | 0x4a9830 | branch((ram, 0x4a9870, 1)) |  | (ram, 0x4a9870, 1) | inferred |
| 118 | 0x4a9838 | (register, 0x100, 1) = float_lessequal((const, 0x41a00000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x41a00000, 4), (register, 0x5100, 4) | inferred |
| 119 | 0x4a983c | if ((register, 0x100, 1)) goto (ram, 0x4a985c, 1) |  | (ram, 0x4a985c, 1), (register, 0x100, 1) | inferred |
| 120 | 0x4a9840 | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 121 | 0x4a9844 | branch((ram, 0x4a9874, 1)) |  | (ram, 0x4a9874, 1) | inferred |
| 122 | 0x4a9844 | (unique, 0x100004b6, 1) = copy((register, 0x4040, 1)) | (unique, 0x100004b6, 1) | (register, 0x4040, 1) | inferred |
| 123 | 0x4a984c | (register, 0x4040, 1) = copy((const, 0x22, 1)) | (register, 0x4040, 1) | (const, 0x22, 1) | inferred |
| 124 | 0x4a9850 | (unique, 0x1b500, 1) = float_nan((register, 0x5100, 4)) | (unique, 0x1b500, 1) | (register, 0x5100, 4) | inferred |
| 125 | 0x4a9850 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x41a00000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x41a00000, 4) | inferred |
| 126 | 0x4a9854 | (register, 0x4048, 1) = copy((const, 0x1e, 1)) | (register, 0x4048, 1) | (const, 0x1e, 1) | inferred |
| 127 | 0x4a9858 | branch((ram, 0x4a9870, 1)) |  | (ram, 0x4a9870, 1) | inferred |
| 128 | 0x4a9864 | (register, 0x4040, 1) = copy((const, 0x22, 1)) | (register, 0x4040, 1) | (const, 0x22, 1) | inferred |
| 129 | 0x4a9868 | (register, 0x4048, 1) = copy((const, 0x12, 1)) | (register, 0x4048, 1) | (const, 0x12, 1) | inferred |
| 130 | 0x4a986c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x4a986c | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x4a986c | (unique, 0x1b500, 1) = float_nan((register, 0x5100, 4)) | (unique, 0x1b500, 1) | (register, 0x5100, 4) | inferred |
| 133 | 0x4a986c | if ((unique, 0x100000b8, 1)) goto (ram, 0x4a9870, 1) |  | (ram, 0x4a9870, 1), (unique, 0x100000b8, 1) | inferred |
| 134 | 0x4a986c | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x42200000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x42200000, 4) | inferred |
| 135 | 0x4a986c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x4a986c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 137 | 0x4a986c | (unique, 0x100000b8, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000b8, 1) | (unique, 0x1b500, 1) | inferred |
| 138 | 0x4a986c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 139 | 0x4a986c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 140 | 0x4a9870 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 141 | 0x4a9870 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 142 | 0x4a9870 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1), (... | inferred |
| 143 | 0x4a9870 | (register, 0x103, 1) = phi((unique, 0x1b500, 1), (register, 0x103, 1), (register, 0x103, 1), (unique, 0x1b500, 1)) | (register, 0x103, 1) | (unique, 0x1b500, 1), (register, 0x103, 1), (register, 0x103, 1), (... | inferred |
| 144 | 0x4a9870 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 145 | 0x4a9870 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 146 | 0x4a9870 | (unique, 0x100004b8, 1) = copy((register, 0x4048, 1)) | (unique, 0x100004b8, 1) | (register, 0x4048, 1) | inferred |
| 147 | 0x4a9870 | (unique, 0x100004b9, 1) = copy((register, 0x4040, 1)) | (unique, 0x100004b9, 1) | (register, 0x4040, 1) | inferred |
| 148 | 0x4a9874 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 149 | 0x4a9874 | (register, 0x4040, 1) = phi((unique, 0x100004b5, 1), (unique, 0x100004b6, 1), (unique, 0x100004b7, 1), (unique, 0x100004b8, 1), (unique, 0x100004b9, 1)) | (register, 0x4040, 1) | (unique, 0x100004b5, 1), (unique, 0x100004b6, 1), (unique, 0x100004... | inferred |
| 150 | 0x4a9874 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 151 | 0x4a9874 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x40, 8) | inferred |
| 152 | 0x4a9880 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 153 | 0x4a9884 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4a9884 | if ((unique, 0x31400, 1)) goto (ram, 0x4a9918, 1) |  | (ram, 0x4a9918, 1), (unique, 0x31400, 1) | inferred |
| 155 | 0x4a988c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 156 | 0x4a9890 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 157 | 0x4a9890 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x4a9890 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4a9890 | (unique, 0x10000194, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4a9890 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4a9890 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4a9890 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4a9890 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4a9890 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002cd, 8), (const, 0x68, 8) | inferred |
| 165 | 0x4a9890 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x68, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100002dd, 8), (const, 0x68, 8) | inferred |
| 166 | 0x4a9890 | (unique, 0x10000445, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4a9890 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000445, 8), (const, 0x4, 8) | inferred |
| 168 | 0x4a9894 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x4a9894 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4a9894 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4a9894 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x68, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100002ed, 8), (const, 0x68, 8) | inferred |
| 172 | 0x4a9894 | (unique, 0x10000455, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4a9894 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000455, 8), (const, 0x8, 8) | inferred |
| 174 | 0x4a98a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x4a98a4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x4a98a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x4a98a8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x4a98a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x4a98ac | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 180 | 0x4a98b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3d8f5c29, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3d8f5c29, 4) | inferred |
| 181 | 0x4a98b4 | if ((register, 0x100, 1)) goto (ram, 0x4a9918, 1) |  | (ram, 0x4a9918, 1), (register, 0x100, 1) | inferred |
| 182 | 0x4a98bc | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 183 | 0x4a98bc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 184 | 0x4a98bc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 185 | 0x4a98bc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 186 | 0x4a98c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x4a98c0 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4a98c0 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4a98c0 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4a98c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ed, 8), (const, 0x18, 8) | inferred |
| 191 | 0x4a98c4 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4a98c4 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4a98c4 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4a98c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fd, 8), (const, 0x8, 8) | inferred |
| 195 | 0x4a98c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 196 | 0x4a98cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4a98d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 198 | 0x4a98d0 | (unique, 0x3b500, 8) = phi((unique, 0x10000485, 8), (unique, 0x1000048d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000485, 8), (unique, 0x1000048d, 8) | inferred |
| 199 | 0x4a98d0 | (unique, 0x10000485, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000485, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x4a98d0 | (unique, 0x1000048d, 8) = copy((unique, 0x100004ca, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100004ca, 8) | inferred |
| 201 | 0x4a98d0 | (unique, 0x100004ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ca, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x4a98d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000040d, 8) | exact |
| 203 | 0x4a98d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 204 | 0x4a98d4 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4a98d4 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4a98d4 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4a98d4 | (unique, 0x10000325, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4a98d4 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4a98d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000325, 8), (const, 0x4, 8) | inferred |
| 210 | 0x4a98d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x4a98d8 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4a98d8 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4a98d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 214 | 0x4a98dc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 215 | 0x4a98e0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 216 | 0x4a98e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x4a98e8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 218 | 0x4a98ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x4a98ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x4a98f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 221 | 0x4a98f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x4a98f4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 223 | 0x4a98fc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 224 | 0x4a9900 | if ((register, 0x100, 1)) goto (ram, 0x4a9918, 1) |  | (ram, 0x4a9918, 1), (register, 0x100, 1) | inferred |
| 225 | 0x4a9904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 226 | 0x4a9904 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 227 | 0x4a9904 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020c, 8), (const, 0x40, 8) | inferred |
| 228 | 0x4a990c | (register, 0x105, 1) = int_less((const, 0x9, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x9, 1), (unique, 0x4a100, 1) | inferred |
| 229 | 0x4a9910 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 230 | 0x4a9910 | (register, 0x4048, 1) = copy((const, 0xa, 1)) | (register, 0x4048, 1) | (const, 0xa, 1) | inferred |
| 231 | 0x4a9910 | (unique, 0x3b200, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1)) | (unique, 0x3b200, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | inferred |
| 232 | 0x4a9914 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 233 | 0x4a9914 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 234 | 0x4a9914 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021c, 8), (const, 0x40, 8) | inferred |
| 235 | 0x4a9924 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4a96fc\n0x4a9720"]
    BB1["Block 1\n0x4a9788\n0x4a9798"]
    BB2["Block 2\n0x4a979c\n0x4a97b0"]
    BB3["Block 3\n0x4a97b0\n0x4a97b0"]
    BB4["Block 4\n0x4a97b0\n0x4a97e8"]
    BB5["Block 5\n0x4a9834\n0x4a983c"]
    BB6["Block 6\n0x4a985c\n0x4a9868"]
    BB7["Block 7\n0x4a97ec\n0x4a97f4"]
    BB8["Block 8\n0x4a9848\n0x4a9858"]
    BB9["Block 9\n0x4a97f8\n0x4a97fc"]
    BB10["Block 10\n0x4a9724\n0x4a9738"]
    BB11["Block 11\n0x4a9738\n0x4a9738"]
    BB12["Block 12\n0x4a9738\n0x4a9770"]
    BB13["Block 13\n0x4a9800\n0x4a9808"]
    BB14["Block 14\n0x4a980c\n0x4a981c"]
    BB15["Block 15\n0x4a986c\n0x4a986c"]
    BB16["Block 16\n0x4a986c\n0x4a986c"]
    BB17["Block 17\n0x4a9840\n0x4a9844"]
    BB18["Block 18\n0x4a9774\n0x4a977c"]
    BB19["Block 19\n0x4a9820\n0x4a9830"]
    BB20["Block 20\n0x4a9870\n0x4a9870"]
    BB21["Block 21\n0x4a9870\n0x4a9870"]
    BB22["Block 22\n0x4a9780\n0x4a9784"]
    BB23["Block 23\n0x4a9874\n0x4a9874"]
    BB24["Block 24\n0x4a9878\n0x4a9884"]
    BB25["Block 25\n0x4a9888\n0x4a98b4"]
    BB26["Block 26\n0x4a98b8\n0x4a98d0"]
    BB27["Block 27\n0x4a98d0\n0x4a98d0"]
    BB28["Block 28\n0x4a98d0\n0x4a9900"]
    BB29["Block 29\n0x4a9904\n0x4a9910"]
    BB30["Block 30\n0x4a9910\n0x4a9910"]
    BB31["Block 31\n0x4a9910\n0x4a9914"]
    BB32["Block 32\n0x4a9918\n0x4a9924"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a96fc | 0x4a9720 | 0 | 2 |
| 1 | 0x4a9788 | 0x4a9798 | 1 | 2 |
| 2 | 0x4a979c | 0x4a97b0 | 1 | 2 |
| 3 | 0x4a97b0 | 0x4a97b0 | 1 | 1 |
| 4 | 0x4a97b0 | 0x4a97e8 | 2 | 2 |
| 5 | 0x4a9834 | 0x4a983c | 1 | 2 |
| 6 | 0x4a985c | 0x4a9868 | 1 | 1 |
| 7 | 0x4a97ec | 0x4a97f4 | 1 | 2 |
| 8 | 0x4a9848 | 0x4a9858 | 1 | 1 |
| 9 | 0x4a97f8 | 0x4a97fc | 1 | 1 |
| 10 | 0x4a9724 | 0x4a9738 | 1 | 2 |
| 11 | 0x4a9738 | 0x4a9738 | 1 | 1 |
| 12 | 0x4a9738 | 0x4a9770 | 2 | 2 |
| 13 | 0x4a9800 | 0x4a9808 | 1 | 2 |
| 14 | 0x4a980c | 0x4a981c | 1 | 1 |
| 15 | 0x4a986c | 0x4a986c | 2 | 2 |
| 16 | 0x4a986c | 0x4a986c | 1 | 1 |
| 17 | 0x4a9840 | 0x4a9844 | 2 | 1 |
| 18 | 0x4a9774 | 0x4a977c | 1 | 2 |
| 19 | 0x4a9820 | 0x4a9830 | 1 | 1 |
| 20 | 0x4a9870 | 0x4a9870 | 4 | 2 |
| 21 | 0x4a9870 | 0x4a9870 | 1 | 1 |
| 22 | 0x4a9780 | 0x4a9784 | 1 | 1 |
| 23 | 0x4a9874 | 0x4a9874 | 5 | 1 |
| 24 | 0x4a9878 | 0x4a9884 | 2 | 2 |
| 25 | 0x4a9888 | 0x4a98b4 | 1 | 2 |
| 26 | 0x4a98b8 | 0x4a98d0 | 1 | 2 |
| 27 | 0x4a98d0 | 0x4a98d0 | 1 | 1 |
| 28 | 0x4a98d0 | 0x4a9900 | 2 | 2 |
| 29 | 0x4a9904 | 0x4a9910 | 1 | 2 |
| 30 | 0x4a9910 | 0x4a9910 | 1 | 1 |
| 31 | 0x4a9910 | 0x4a9914 | 2 | 1 |
| 32 | 0x4a9918 | 0x4a9924 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4a96fc\n0x4a9723"]
    BB1["Block 1\n0x4a9724\n0x4a9773"]
    BB2["Block 2\n0x4a9774\n0x4a977f"]
    BB3["Block 3\n0x4a9780\n0x4a9787"]
    BB4["Block 4\n0x4a9788\n0x4a979b"]
    BB5["Block 5\n0x4a979c\n0x4a97eb"]
    BB6["Block 6\n0x4a97ec\n0x4a97f7"]
    BB7["Block 7\n0x4a97f8\n0x4a97ff"]
    BB8["Block 8\n0x4a9800\n0x4a980b"]
    BB9["Block 9\n0x4a980c\n0x4a981f"]
    BB10["Block 10\n0x4a9820\n0x4a9833"]
    BB11["Block 11\n0x4a9834\n0x4a983f"]
    BB12["Block 12\n0x4a9840\n0x4a9847"]
    BB13["Block 13\n0x4a9848\n0x4a985b"]
    BB14["Block 14\n0x4a985c\n0x4a986b"]
    BB15["Block 15\n0x4a986c\n0x4a986f"]
    BB16["Block 16\n0x4a9870\n0x4a9873"]
    BB17["Block 17\n0x4a9874\n0x4a9877"]
    BB18["Block 18\n0x4a9878\n0x4a9887"]
    BB19["Block 19\n0x4a9888\n0x4a98b7"]
    BB20["Block 20\n0x4a98b8\n0x4a9903"]
    BB21["Block 21\n0x4a9904\n0x4a9917"]
    BB22["Block 22\n0x4a9918\n0x4a9927"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a96fc | 0x4a9723 | 10 |
| 1 | 0x4a9724 | 0x4a9773 | 20 |
| 2 | 0x4a9774 | 0x4a977f | 3 |
| 3 | 0x4a9780 | 0x4a9787 | 2 |
| 4 | 0x4a9788 | 0x4a979b | 5 |
| 5 | 0x4a979c | 0x4a97eb | 20 |
| 6 | 0x4a97ec | 0x4a97f7 | 3 |
| 7 | 0x4a97f8 | 0x4a97ff | 2 |
| 8 | 0x4a9800 | 0x4a980b | 3 |
| 9 | 0x4a980c | 0x4a981f | 5 |
| 10 | 0x4a9820 | 0x4a9833 | 5 |
| 11 | 0x4a9834 | 0x4a983f | 3 |
| 12 | 0x4a9840 | 0x4a9847 | 2 |
| 13 | 0x4a9848 | 0x4a985b | 5 |
| 14 | 0x4a985c | 0x4a986b | 4 |
| 15 | 0x4a986c | 0x4a986f | 1 |
| 16 | 0x4a9870 | 0x4a9873 | 1 |
| 17 | 0x4a9874 | 0x4a9877 | 1 |
| 18 | 0x4a9878 | 0x4a9887 | 4 |
| 19 | 0x4a9888 | 0x4a98b7 | 12 |
| 20 | 0x4a98b8 | 0x4a9903 | 19 |
| 21 | 0x4a9904 | 0x4a9917 | 5 |
| 22 | 0x4a9918 | 0x4a9927 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 12 | 13 |
| 13 | 14 |
| 12 | 18 |
| 18 | 19 |
| 18 | 22 |
| 24 | 25 |
| 25 | 26 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MellowOutChaseSpeed["MellowOutChaseSpeed"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> MellowOutChaseSpeed
    FindPlayerWanted_callee["FindPlayerWanted"]
    MellowOutChaseSpeed -->|"call"| FindPlayerWanted_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    MellowOutChaseSpeed -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    MellowOutChaseSpeed -->|"call"| FindPlayerVehicle_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    MellowOutChaseSpeed -->|"call"| FindPlayerWanted_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    MellowOutChaseSpeed -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    MellowOutChaseSpeed -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    MellowOutChaseSpeed -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MellowOutChaseSpeed -->|"call"| FindPlayerPed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    MellowOutChaseSpeed -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4a9714` | No | Yes | FindPlayerWanted |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4a973c` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4a976c` | No | Yes | FindPlayerVehicle |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4a978c` | No | Yes | FindPlayerWanted |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4a97b4` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4a97e4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4a9880` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a988c` | No | Yes | FindPlayerPed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4a98bc` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8711b8` | — | — | INDIRECTION | No | Yes |
| `0x8b2038` | — | — | DATA | No | Yes |
| `0x4a86bc` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarAI::MellowOutChaseSpeed | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

