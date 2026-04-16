# Function: `IsVehicleStealable`

> **Qualified Name:** `CCarEnterExit::IsVehicleStealable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718e04` |
| **Signature** | `bool IsVehicleStealable(CVehicle * vehicleToSteal, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x718e04` .. `0x718fdf` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1257
DWARF DIE: f3f98d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718e04
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsVehicleStealable(CVehicle * vehicleToSteal, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCarUpsideDown @ 0x31a260 | CUpsideDownCarCheck
 * CALLEE: CanBeDriven @ 0x323920 | CVehicle
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsFriendlyWith @ 0x326fb0 | CPedIntelligence
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsAnyoneUsingCar @ 0x32f0e0 | CPedGroup
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: IsOnItsSide @ 0x32dba0 | CVehicle
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1257
   DWARF DIE: f3f98d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::IsVehicleStealable(CVehicle *vehicleToSteal,CPed *ped)

{
  CSimpleTransform *vecEnd;
  Bool8 BVar1;
  bool bVar2;
  CPed *this;
  CPedGroup *this_00;
  CMatrix *pCVar3;
  float fVar4;
  CUpsideDownCarCheck CStack_98;
  CVector local_68;
  CVehicle *local_58;
  CColPoint CStack_50;
  
                    /* Unresolved local var: CVehicle * vehicle@[???] */
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
                    /* Begin: lexical_block_2
                       Unresolved local var: CUpsideDownCarCheck upsideDownCarChecker@[???] */
                    /* Begin: lexical_block_2_2
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
  if ((((((1 < vehicleToSteal->m_vehicleType - 3U) &&
         ((vehicleToSteal->m_baseVehicleType == 9 || (vehicleToSteal->m_baseVehicleType == 0)))) &&
        (((vehicleToSteal->VehicleCreatedBy | 2) == 3 || (ped->m_pMyVehicle == vehicleToSteal)))) &&
       (((BVar1 = CUpsideDownCarCheck::IsCarUpsideDown(&CStack_98,vehicleToSteal), BVar1 == '\0' &&
         (bVar2 = CVehicle::CanBeDriven(vehicleToSteal), bVar2)) &&
        (BVar1 = CVehicle::IsLawEnforcementVehicle(vehicleToSteal), BVar1 == '\0')))) &&
      ((this = vehicleToSteal->pDriver, this == (CPed *)0x0 ||
       (((this->CharCreatedBy != '\x02' && (bVar2 = CPed::IsPlayer(this), !bVar2)) &&
        ((bVar2 = CPedIntelligence::IsFriendlyWith(ped->m_pPedIntelligence,vehicleToSteal->pDriver),
         !bVar2 && (bVar2 = CPedGroups::AreInSameGroup(ped,vehicleToSteal->pDriver), !bVar2))))))))
     && (((this_00 = CPedGroups::GetPedsGroup(ped), this_00 == (CPedGroup *)0x0 ||
          (bVar2 = CPedGroup::IsAnyoneUsingCar(this_00,vehicleToSteal), !bVar2)) &&
         ((vehicleToSteal->m_pFire == (CFire *)0x0 &&
          (((600.0 < vehicleToSteal->m_nHealth &&
            (BVar1 = CVehicle::IsUpsideDown(vehicleToSteal), BVar1 == '\0')) &&
           (BVar1 = CVehicle::IsOnItsSide(vehicleToSteal), BVar1 == '\0')))))))) {
                    /* Begin: inline bool IsClearToDriveAway(CVehicle * vehicle)
                       Unresolved local var: CBox * colBox@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector * vCentre@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: CEntity * pColEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (vehicleToSteal->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    vecEnd = &(vehicleToSteal->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      vecEnd = (CSimpleTransform *)&pCVar3->tx;
    }
    local_58 = (CVehicle *)0x0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar4 = ((CModelInfo::ms_modelInfoPtrs
              [(vehicleToSteal->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
             super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
            (CModelInfo::ms_modelInfoPtrs
             [(vehicleToSteal->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
            super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) * 0.5 + 1.5;
    local_68.super_RwV3d.x = (vecEnd->m_translate).super_RwV3d.x + fVar4 * pCVar3->xy;
    local_68.super_RwV3d.y = (vecEnd->m_translate).super_RwV3d.y + pCVar3->yy * fVar4;
    local_68.super_RwV3d.z = (vecEnd->m_translate).super_RwV3d.z + pCVar3->zy * fVar4;
    bVar2 = CWorld::ProcessLineOfSight
                      (&local_68,&vecEnd->m_translate,&CStack_50,(CEntity **)&local_58,true,true,
                       false,false,false,true,true,false);
    if ((local_58 == vehicleToSteal) || (!bVar2)) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x718e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x718e20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 3 | `0x718e24` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x718e28` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x718e2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x718e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x718e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 8 | `0x718e34` | **CBRANCH** | `` | `(ram, 0x718e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x718e38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x718e38` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x718e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x718e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x718e40` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 14 | `0x718e44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 15 | `0x718e48` | **CBRANCH** | `` | `(ram, 0x718fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x718e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x718e54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a260, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x718e5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x718e5c` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x718e64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323920, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x718e68` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x718e70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x718e78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x718e78` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x718e7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x718e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x718e80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x718e80` | **CBRANCH** | `` | `(ram, 0x718eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x718e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x718e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x718e88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 32 | `0x718e8c` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x718e90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x718e94` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 35 | `0x718e94` | **BOOL_NEGATE** | `(unique, 0x100000cb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 36 | `0x718e98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x718e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x718e9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x718e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x718ea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x718ea4` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 42 | `0x718ea4` | **BOOL_NEGATE** | `(unique, 0x100000cc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 43 | `0x718ea8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x718ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x718eb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x718eb4` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 47 | `0x718eb4` | **BOOL_NEGATE** | `(unique, 0x100000cd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 48 | `0x718ebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 49 | `0x718ec0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x718ec0` | **CBRANCH** | `` | `(ram, 0x718ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x718ec8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f0e0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x718ecc` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 53 | `0x718ecc` | **BOOL_NEGATE** | `(unique, 0x100000ce, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 54 | `0x718ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x718ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x718ed4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x718ed4` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x718edc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x718edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x718ee8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44160000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 61 | `0x718ee8` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x718ef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x718ef8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x718ef8` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x718f00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dba0, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x718f08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x718f08` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x718f10` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x718f10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x718f10` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x718f10` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x718f10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x718f18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x718f18` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x718f18` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x718f18` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x718f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000250, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x718f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x718f24` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x718f24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x718f28` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x718f28` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x718f28` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x718f28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x718f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x718f30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 87 | `0x718f30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x718f30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x718f30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x718f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x718f34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x718f38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x718f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x718f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x718f40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x718f40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100002f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x718f40` | **COPY** | `(unique, 0x100002f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x718f40` | **COPY** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000300, 8)` | Direct copy/assignment of a value |
| 99 | `0x718f40` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x718f44` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x718f44` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x718f44` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x718f44` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000270, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x718f44` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x718f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x718f48` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x718f48` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x718f48` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x718f48` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x718f48` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x718f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x718f4c` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x718f50` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 114 | `0x718f50` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x718f50` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x718f50` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x718f50` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x718f50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x718f50` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x718f50` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x718f58` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 122 | `0x718f5c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x718f5c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x718f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x718f5c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x718f60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 127 | `0x718f60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 128 | `0x718f64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 129 | `0x718f64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x718f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 131 | `0x718f68` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x718f6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x718f6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x718f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x718f74` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x718f78` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x718fa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10000320, 8), (r...` | Direct function call |
| 138 | `0x718fa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x718fa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5040, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x718fa4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x718fa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x718fa4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x718fa4` | **CAST** | `(unique, 0x10000328, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 144 | `0x718fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 145 | `0x718fb0` | **CBRANCH** | `` | `(ram, 0x718fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x718fb4` | **CBRANCH** | `` | `(ram, 0x718fcc, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 147 | `0x718fb4` | **BOOL_NEGATE** | `(unique, 0x100000d7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 148 | `0x718fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x718fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x718fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 151 | `0x718fc8` | **CBRANCH** | `` | `(ram, 0x718e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x718fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 153 | `0x718fdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x718fdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 155 | `0x718fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 102 | 1869 | 1767 |
| bVar2 | (register, 0x4000, 1) | ? | — | 88 | 93 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 120 | 1847 | 1727 |
| bVar2 | (register, 0x4000, 1) | ? | — | 131 | 1848 | 1717 |
| bVar2 | (register, 0x4000, 1) | ? | — | 141 | 1849 | 1708 |
| bVar2 | (register, 0x4000, 1) | ? | — | 154 | 1850 | 1696 |
| bVar2 | (register, 0x4000, 1) | ? | — | 361 | 1859 | 1498 |
| BVar1 | (register, 0x4000, 1) | ? | — | 81 | 84 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 96 | 99 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 194 | 197 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 201 | 204 | 3 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 538 | 1939 | 1401 |
| vecEnd | (unique, 0x100002f0, 8) | ? | — | 538 | 1933 | 1395 |
| vecEnd | (unique, 0x100002f8, 8) | ? | — | 538 | 1934 | 1396 |
| local_68 | (register, 0x5000, 4) | ? | — | 324 | 1758 | 1434 |
| local_68 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1758 | 1758 | 0 |
| vehicleToSteal | (register, 0x4000, 8) | ? | — | 81 | 1880 | 1799 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 292 | 1773 | 1481 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 368 | 1773 | 1405 |
| ped | (register, 0x4008, 8) | ? | — | 141 | 1894 | 1753 |
| fVar4 | (register, 0x5000, 4) | ? | — | 318 | 323 | 5 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 213 | 1885 | 1672 |
| this_00 | (register, 0x4000, 8) | ? | — | 149 | 154 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicleToSteal | CVehicle * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecEnd | (unique, 0x3b500, 8) | 0x718f40 | PTRSUB@0x718f50, PTRSUB@0x718f50, PTRSUB@0x718f5c, PTRSUB@0x718fa4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 76

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718e04 | — |
| block_1 | BlockNode | B1 | 0x718e2c | — |
| block_2 | BlockNode | B2 | 0x718e38 | — |
| block_3 | BlockNode | B3 | 0x718e3c | — |
| block_4 | BlockNode | B4 | 0x718fc0 | — |
| block_5 | BlockNode | B5 | 0x718e4c | — |
| block_6 | BlockNode | B6 | 0x718e60 | — |
| block_7 | BlockNode | B7 | 0x718e6c | — |
| block_8 | BlockNode | B8 | 0x718e7c | — |
| block_9 | BlockNode | B9 | 0x718e84 | — |
| block_10 | BlockNode | B10 | 0x718e90 | — |
| block_11 | BlockNode | B11 | 0x718e98 | — |
| block_12 | BlockNode | B12 | 0x718ea8 | — |
| block_13 | BlockNode | B13 | 0x718eb8 | — |
| block_14 | BlockNode | B14 | 0x718ec4 | — |
| block_15 | BlockNode | B15 | 0x718ed0 | — |
| block_16 | BlockNode | B16 | 0x718ed8 | — |
| block_17 | BlockNode | B17 | 0x718eec | — |
| block_18 | BlockNode | B18 | 0x718efc | — |
| block_19 | BlockNode | B19 | 0x718f0c | — |
| block_20 | BlockNode | B20 | 0x718f40 | — |
| block_21 | BlockNode | B21 | 0x718f40 | — |
| block_22 | BlockNode | B22 | 0x718fb4 | — |
| block_23 | BlockNode | B23 | 0x718fb8 | — |
| block_24 | BlockNode | B24 | 0x718fcc | — |
| stmt_0 | StmtNode | load | 0x718e18 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x718e18 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x718e20 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x718e24 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x718e28 | 4 |
| expr_9 | ExprNode | None (ram, 0x718fcc, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x718e2c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x718e2c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x718e30 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x718e34 | 8 |
| expr_17 | ExprNode | None (ram, 0x718e3c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x718e38 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x718e38 | 10 |
| expr_21 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | load | 0x718e3c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x718e3c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x718e40 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x718e44 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x3, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x718e48 | 15 |
| expr_31 | ExprNode | None (ram, 0x718fc0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x718e4c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_34 | StmtNode | call | 0x718e54 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31a260, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x718e5c | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x718e5c | 19 |
| expr_39 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | call | 0x718e64 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x323920, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x718e68 | 21 |
| expr_43 | ExprNode | None (ram, 0x718fcc, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | call | 0x718e70 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x718e78 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x718e78 | 24 |
| expr_49 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | load | 0x718e7c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x718e7c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x718e80 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x718e80 | 28 |
| expr_57 | ExprNode | None (ram, 0x718eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x718e84 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x718e84 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x718e88 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x718e8c | 32 |
| expr_65 | ExprNode | None (ram, 0x718fcc, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x718e90 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x718e94 | 34 |
| expr_69 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x718e94 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cb, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | load | 0x718e98 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x718e98 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_76 | StmtNode | load | 0x718e9c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x718e9c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x718ea0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_82 | StmtNode | branch | 0x718ea4 | 41 |
| expr_83 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x718ea4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cc, 1) (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x718ea8 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x718ea8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x718eb0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_92 | StmtNode | branch | 0x718eb4 | 46 |
| expr_93 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x718eb4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cd, 1) (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | call | 0x718ebc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x718ec0 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x718ec0 | 50 |
| expr_101 | ExprNode | None (ram, 0x718ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x718ec8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x32f0e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_104 | StmtNode | branch | 0x718ecc | 52 |
| expr_105 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x718ecc | 53 |
| expr_107 | ExprNode | (unique, 0x100000ce, 1) (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | load | 0x718ed0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x718ed0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5f8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x718ed4 | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x718ed4 | 57 |
| expr_115 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x718edc | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x718edc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x718ee8 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (const, 0x44160000, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x718ee8 | 61 |
| expr_123 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | call | 0x718ef0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x32d260, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x718ef8 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x718ef8 | 64 |
| expr_129 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | call | 0x718f00 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x32dba0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x718f08 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x718f08 | 67 |
| expr_135 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | load | 0x718f10 | 68 |
| expr_137 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x718f10 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x718f10 | 70 |
| expr_141 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x718f10 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x718f10 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d8, 8), (const, 0x32, 8) | — | — |
| stmt_146 | StmtNode | load | 0x718f18 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x718f18 | 74 |
| expr_149 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x718f18 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x718f18 | 76 |
| expr_153 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x718f18 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000250, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | load | 0x718f24 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x718f24 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x718f24 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x718f28 | 81 |
| expr_163 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x718f28 | 82 |
| expr_165 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x718f28 | 83 |
| expr_167 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x718f28 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x718f2c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x718f30 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x718f30 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x718f30 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x718f30 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | load | 0x718f34 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x718f34 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | load | 0x718f38 | 92 |
| expr_185 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x718f38 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x718f3c | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x718f40 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x718f40 | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x718f40 | 97 |
| expr_195 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x718f40 | 98 |
| expr_197 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x718f40 | 99 |
| expr_199 | ExprNode | (unique, 0x10000300, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | load | 0x718f44 | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x718f44 | 101 |
| expr_203 | ExprNode | (unique, 0x10000210, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x718f44 | 102 |
| expr_205 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x718f44 | 103 |
| expr_207 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000270, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x718f44 | 104 |
| expr_209 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x718f44 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c0, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x718f48 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x718f48 | 107 |
| expr_215 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x718f48 | 108 |
| expr_217 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x718f48 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x718f48 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x718f48 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d0, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x718f4c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x718f50 | 113 |
| expr_227 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_228 | StmtNode | load | 0x718f50 | 114 |
| expr_229 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x718f50 | 115 |
| expr_231 | ExprNode | (unique, 0x10000308, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x718f50 | 116 |
| expr_233 | ExprNode | (unique, 0x10000310, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x718f50 | 117 |
| expr_235 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x718f50 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000198, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x718f50 | 119 |
| expr_239 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000308, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x718f50 | 120 |
| expr_241 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000310, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x718f58 | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x718f5c | 122 |
| expr_245 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x718f5c | 123 |
| expr_247 | ExprNode | (unique, 0x10000318, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x718f5c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x718f5c | 125 |
| expr_251 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000318, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x718f60 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x718f60 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x718f64 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x718f64 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x718f68 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x718f68 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x718f6c | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x718f6c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x718f70 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x718f74 | 135 |
| expr_271 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x718f78 | 136 |
| expr_273 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x718fa4 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_276 | StmtNode | assignment | 0x718fa4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5020, 4), (const, 0x169, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x718fa4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5040, 4), (const, 0x169, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x718fa4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x169, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x718fa4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x169, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x718fa4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000320, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x718fa4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000328, 8) (register, 0x4018, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x718fac | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa8, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x718fb0 | 145 |
| expr_291 | ExprNode | None (ram, 0x718fb8, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x718fb4 | 146 |
| expr_293 | ExprNode | None (ram, 0x718fcc, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x718fb4 | 147 |
| expr_295 | ExprNode | (unique, 0x100000d7, 1) (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | load | 0x718fc0 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x718fc0 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x718fc4 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x718fc8 | 151 |
| expr_303 | ExprNode | None (ram, 0x718e4c, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | return | 0x718fdc | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x718fdc | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x718fdc | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | return | 0x718fdc | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718e18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x718e18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 2 | 0x718e20 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 3 | 0x718e24 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 4 | 0x718e28 | if ((register, 0x105, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (register, 0x105, 1) | inferred |
| 5 | 0x718e2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x718e2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 7 | 0x718e30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 8 | 0x718e34 | if ((register, 0x108, 1)) goto (ram, 0x718e3c, 1) |  | (ram, 0x718e3c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x718e38 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x718e38 | if ((unique, 0x31300, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x718e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x718e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 13 | 0x718e40 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 14 | 0x718e44 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x3, 1) | inferred |
| 15 | 0x718e48 | if ((register, 0x108, 1)) goto (ram, 0x718fc0, 1) |  | (ram, 0x718fc0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x718e4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 17 | 0x718e54 | (register, 0x4000, 1) = (ram, 0x31a260, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31a260, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x718e5c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 19 | 0x718e5c | if ((unique, 0x31300, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x718e64 | (register, 0x4000, 1) = (ram, 0x323920, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x323920, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x718e68 | if ((register, 0x4000, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x718e70 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x718e78 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 24 | 0x718e78 | if ((unique, 0x31300, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x718e7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x718e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 27 | 0x718e80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x718e80 | if ((unique, 0x31600, 1)) goto (ram, 0x718eb8, 1) |  | (ram, 0x718eb8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x718e84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x718e84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 31 | 0x718e88 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 32 | 0x718e8c | if ((register, 0x108, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (register, 0x108, 1) | inferred |
| 33 | 0x718e90 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x718e94 | if ((unique, 0x100000cb, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x100000cb, 1) | inferred |
| 35 | 0x718e94 | (unique, 0x100000cb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cb, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x718e98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x718e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 38 | 0x718e9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x718e9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 40 | 0x718ea0 | (register, 0x4000, 1) = (ram, 0x326fb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x718ea4 | if ((unique, 0x100000cc, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x100000cc, 1) | inferred |
| 42 | 0x718ea4 | (unique, 0x100000cc, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cc, 1) | (register, 0x4000, 1) | inferred |
| 43 | 0x718ea8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x718ea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 45 | 0x718eb0 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x718eb4 | if ((unique, 0x100000cd, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x100000cd, 1) | inferred |
| 47 | 0x718eb4 | (unique, 0x100000cd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cd, 1) | (register, 0x4000, 1) | inferred |
| 48 | 0x718ebc | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x718ec0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x718ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x718ed0, 1) |  | (ram, 0x718ed0, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x718ec8 | (register, 0x4000, 1) = (ram, 0x32f0e0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32f0e0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x718ecc | if ((unique, 0x100000ce, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x100000ce, 1) | inferred |
| 53 | 0x718ecc | (unique, 0x100000ce, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ce, 1) | (register, 0x4000, 1) | inferred |
| 54 | 0x718ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x718ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 56 | 0x718ed4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x718ed4 | if ((unique, 0x31400, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x718edc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x718edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 60 | 0x718ee8 | (unique, 0x2b00, 1) = float_less((const, 0x44160000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x44160000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x718ee8 | if ((unique, 0x2b00, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x718ef0 | (register, 0x4000, 1) = (ram, 0x32d260, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d260, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x718ef8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 64 | 0x718ef8 | if ((unique, 0x31300, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x718f00 | (register, 0x4000, 1) = (ram, 0x32dba0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32dba0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x718f08 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 67 | 0x718f08 | if ((unique, 0x31300, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x718f10 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x718f10 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 70 | 0x718f10 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x718f10 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 72 | 0x718f10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d8, 8), (const, 0x32, 8) | inferred |
| 73 | 0x718f18 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x718f18 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x718f18 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 76 | 0x718f18 | (unique, 0x10000250, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x718f18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000250, 8), (const, 0x18, 8) | inferred |
| 78 | 0x718f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x718f24 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 80 | 0x718f24 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 81 | 0x718f28 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x718f28 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 83 | 0x718f28 | (unique, 0x10000260, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 84 | 0x718f28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 85 | 0x718f2c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x718f30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 87 | 0x718f30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x718f30 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 89 | 0x718f30 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 90 | 0x718f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x718f34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 92 | 0x718f38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x718f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 94 | 0x718f3c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 95 | 0x718f40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x718f40 | (unique, 0x3b500, 8) = phi((unique, 0x100002f0, 8), (unique, 0x100002f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | inferred |
| 97 | 0x718f40 | (unique, 0x100002f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f0, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x718f40 | (unique, 0x100002f8, 8) = copy((unique, 0x10000300, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000300, 8) | inferred |
| 99 | 0x718f40 | (unique, 0x10000300, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000300, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x718f44 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x718f44 | (unique, 0x10000210, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x718f44 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 103 | 0x718f44 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0xc, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000270, 8), (const, 0xc, 8) | inferred |
| 104 | 0x718f44 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x718f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c0, 8), (const, 0x4, 8) | inferred |
| 106 | 0x718f48 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x718f48 | (unique, 0x10000220, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x718f48 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 109 | 0x718f48 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 110 | 0x718f48 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x718f48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 112 | 0x718f4c | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x718f50 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 114 | 0x718f50 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x718f50 | (unique, 0x10000308, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x718f50 | (unique, 0x10000310, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x718f50 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 118 | 0x718f50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000198, 8), (const, 0x4, 8) | inferred |
| 119 | 0x718f50 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 4)) | (unique, 0x10000190, 8) | (unique, 0x10000308, 8), (const, 0x0, 4) | inferred |
| 120 | 0x718f50 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 4)) | (unique, 0x10000198, 8) | (unique, 0x10000310, 8), (const, 0x0, 4) | inferred |
| 121 | 0x718f58 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 122 | 0x718f5c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x718f5c | (unique, 0x10000318, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x718f5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 125 | 0x718f5c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 4)) | (unique, 0x100001a8, 8) | (unique, 0x10000318, 8), (const, 0x0, 4) | inferred |
| 126 | 0x718f60 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 127 | 0x718f60 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3fc00000, 4) | inferred |
| 128 | 0x718f64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x718f64 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x718f68 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x718f68 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x718f6c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x718f6c | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x718f70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 135 | 0x718f74 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 136 | 0x718f78 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 137 | 0x718fa4 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x10000320, 8), (register, 0x4010, 8), (unique, 0x10000328, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10000320, 8), ... | inferred |
| 138 | 0x718fa4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0x169, 4) | inferred |
| 139 | 0x718fa4 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5040, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5040, 4), (const, 0x169, 4) | inferred |
| 140 | 0x718fa4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x169, 4) | inferred |
| 141 | 0x718fa4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x169, 4) | inferred |
| 142 | 0x718fa4 | (unique, 0x10000320, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000320, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 143 | 0x718fa4 | (unique, 0x10000328, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000328, 8) | (register, 0x4018, 8) | inferred |
| 144 | 0x718fac | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffa8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x718fb0 | if ((register, 0x108, 1)) goto (ram, 0x718fb8, 1) |  | (ram, 0x718fb8, 1), (register, 0x108, 1) | inferred |
| 146 | 0x718fb4 | if ((unique, 0x100000d7, 1)) goto (ram, 0x718fcc, 1) |  | (ram, 0x718fcc, 1), (unique, 0x100000d7, 1) | inferred |
| 147 | 0x718fb4 | (unique, 0x100000d7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d7, 1) | (register, 0x4000, 1) | inferred |
| 148 | 0x718fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x718fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 150 | 0x718fc4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x718fc8 | if ((register, 0x108, 1)) goto (ram, 0x718e4c, 1) |  | (ram, 0x718e4c, 1), (register, 0x108, 1) | inferred |
| 152 | 0x718fdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 153 | 0x718fdc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x718fdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 155 | 0x718fdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x718e04\n0x718e28"]
    BB1["Block 1\n0x718e2c\n0x718e34"]
    BB2["Block 2\n0x718e38\n0x718e38"]
    BB3["Block 3\n0x718e3c\n0x718e48"]
    BB4["Block 4\n0x718fc0\n0x718fc8"]
    BB5["Block 5\n0x718e4c\n0x718e5c"]
    BB6["Block 6\n0x718e60\n0x718e68"]
    BB7["Block 7\n0x718e6c\n0x718e78"]
    BB8["Block 8\n0x718e7c\n0x718e80"]
    BB9["Block 9\n0x718e84\n0x718e8c"]
    BB10["Block 10\n0x718e90\n0x718e94"]
    BB11["Block 11\n0x718e98\n0x718ea4"]
    BB12["Block 12\n0x718ea8\n0x718eb4"]
    BB13["Block 13\n0x718eb8\n0x718ec0"]
    BB14["Block 14\n0x718ec4\n0x718ecc"]
    BB15["Block 15\n0x718ed0\n0x718ed4"]
    BB16["Block 16\n0x718ed8\n0x718ee8"]
    BB17["Block 17\n0x718eec\n0x718ef8"]
    BB18["Block 18\n0x718efc\n0x718f08"]
    BB19["Block 19\n0x718f0c\n0x718f40"]
    BB20["Block 20\n0x718f40\n0x718f40"]
    BB21["Block 21\n0x718f40\n0x718fb0"]
    BB22["Block 22\n0x718fb4\n0x718fb4"]
    BB23["Block 23\n0x718fb8\n0x718fdc"]
    BB24["Block 24\n0x718fcc\n0x718fdc"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718e04 | 0x718e28 | 0 | 2 |
| 1 | 0x718e2c | 0x718e34 | 1 | 2 |
| 2 | 0x718e38 | 0x718e38 | 1 | 2 |
| 3 | 0x718e3c | 0x718e48 | 2 | 2 |
| 4 | 0x718fc0 | 0x718fc8 | 1 | 2 |
| 5 | 0x718e4c | 0x718e5c | 2 | 2 |
| 6 | 0x718e60 | 0x718e68 | 1 | 2 |
| 7 | 0x718e6c | 0x718e78 | 1 | 2 |
| 8 | 0x718e7c | 0x718e80 | 1 | 2 |
| 9 | 0x718e84 | 0x718e8c | 1 | 2 |
| 10 | 0x718e90 | 0x718e94 | 1 | 2 |
| 11 | 0x718e98 | 0x718ea4 | 1 | 2 |
| 12 | 0x718ea8 | 0x718eb4 | 1 | 2 |
| 13 | 0x718eb8 | 0x718ec0 | 2 | 2 |
| 14 | 0x718ec4 | 0x718ecc | 1 | 2 |
| 15 | 0x718ed0 | 0x718ed4 | 2 | 2 |
| 16 | 0x718ed8 | 0x718ee8 | 1 | 2 |
| 17 | 0x718eec | 0x718ef8 | 1 | 2 |
| 18 | 0x718efc | 0x718f08 | 1 | 2 |
| 19 | 0x718f0c | 0x718f40 | 1 | 2 |
| 20 | 0x718f40 | 0x718f40 | 1 | 1 |
| 21 | 0x718f40 | 0x718fb0 | 2 | 2 |
| 22 | 0x718fb4 | 0x718fb4 | 1 | 2 |
| 23 | 0x718fb8 | 0x718fdc | 2 | 0 |
| 24 | 0x718fcc | 0x718fdc | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x718e04\n0x718e2b"]
    BB1["Block 1\n0x718e2c\n0x718e37"]
    BB2["Block 2\n0x718e38\n0x718e3b"]
    BB3["Block 3\n0x718e3c\n0x718e4b"]
    BB4["Block 4\n0x718e4c\n0x718e5f"]
    BB5["Block 5\n0x718e60\n0x718e6b"]
    BB6["Block 6\n0x718e6c\n0x718e7b"]
    BB7["Block 7\n0x718e7c\n0x718e83"]
    BB8["Block 8\n0x718e84\n0x718e8f"]
    BB9["Block 9\n0x718e90\n0x718e97"]
    BB10["Block 10\n0x718e98\n0x718ea7"]
    BB11["Block 11\n0x718ea8\n0x718eb7"]
    BB12["Block 12\n0x718eb8\n0x718ec3"]
    BB13["Block 13\n0x718ec4\n0x718ecf"]
    BB14["Block 14\n0x718ed0\n0x718ed7"]
    BB15["Block 15\n0x718ed8\n0x718eeb"]
    BB16["Block 16\n0x718eec\n0x718efb"]
    BB17["Block 17\n0x718efc\n0x718f0b"]
    BB18["Block 18\n0x718f0c\n0x718fb3"]
    BB19["Block 19\n0x718fb4\n0x718fb7"]
    BB20["Block 20\n0x718fb8\n0x718fbf"]
    BB21["Block 21\n0x718fc0\n0x718fcb"]
    BB22["Block 22\n0x718fcc\n0x718fcf"]
    BB23["Block 23\n0x718fd0\n0x718fdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718e04 | 0x718e2b | 10 |
| 1 | 0x718e2c | 0x718e37 | 3 |
| 2 | 0x718e38 | 0x718e3b | 1 |
| 3 | 0x718e3c | 0x718e4b | 4 |
| 4 | 0x718e4c | 0x718e5f | 5 |
| 5 | 0x718e60 | 0x718e6b | 3 |
| 6 | 0x718e6c | 0x718e7b | 4 |
| 7 | 0x718e7c | 0x718e83 | 2 |
| 8 | 0x718e84 | 0x718e8f | 3 |
| 9 | 0x718e90 | 0x718e97 | 2 |
| 10 | 0x718e98 | 0x718ea7 | 4 |
| 11 | 0x718ea8 | 0x718eb7 | 4 |
| 12 | 0x718eb8 | 0x718ec3 | 3 |
| 13 | 0x718ec4 | 0x718ecf | 3 |
| 14 | 0x718ed0 | 0x718ed7 | 2 |
| 15 | 0x718ed8 | 0x718eeb | 5 |
| 16 | 0x718eec | 0x718efb | 4 |
| 17 | 0x718efc | 0x718f0b | 4 |
| 18 | 0x718f0c | 0x718fb3 | 42 |
| 19 | 0x718fb4 | 0x718fb7 | 1 |
| 20 | 0x718fb8 | 0x718fbf | 2 |
| 21 | 0x718fc0 | 0x718fcb | 3 |
| 22 | 0x718fcc | 0x718fcf | 1 |
| 23 | 0x718fd0 | 0x718fdf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicleToSteal | CVehicle * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a260, 8) |
| call_arg | callee: (ram, 0x323920, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326fb0, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32f0e0, 8) |
| call_arg | callee: (ram, 0x32d260, 8) |
| call_arg | callee: (ram, 0x32dba0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVehicleStealable["IsVehicleStealable"]
    IsVehicleStealable_caller["IsVehicleStealable"]
    IsVehicleStealable_caller --> IsVehicleStealable
    IsCarUpsideDown_callee["IsCarUpsideDown"]
    IsVehicleStealable -->|"call"| IsCarUpsideDown_callee
    CanBeDriven_callee["CanBeDriven"]
    IsVehicleStealable -->|"call"| CanBeDriven_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    IsVehicleStealable -->|"call"| IsLawEnforcementVehicle_callee
    IsPlayer_callee["IsPlayer"]
    IsVehicleStealable -->|"call"| IsPlayer_callee
    IsFriendlyWith_callee["IsFriendlyWith"]
    IsVehicleStealable -->|"call"| IsFriendlyWith_callee
    AreInSameGroup_callee["AreInSameGroup"]
    IsVehicleStealable -->|"call"| AreInSameGroup_callee
    GetPedsGroup_callee["GetPedsGroup"]
    IsVehicleStealable -->|"call"| GetPedsGroup_callee
    IsAnyoneUsingCar_callee["IsAnyoneUsingCar"]
    IsVehicleStealable -->|"call"| IsAnyoneUsingCar_callee
    IsUpsideDown_callee["IsUpsideDown"]
    IsVehicleStealable -->|"call"| IsUpsideDown_callee
    IsOnItsSide_callee["IsOnItsSide"]
    IsVehicleStealable -->|"call"| IsOnItsSide_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    IsVehicleStealable -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVehicleStealable` | `CCarEnterExit` | `0x326b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCarUpsideDown` | `CUpsideDownCarCheck` | `0x31a260` | `0x718e54` | No | Yes | IsCarUpsideDown |
| `CanBeDriven` | `CVehicle` | `0x323920` | `0x718e64` | No | Yes | CanBeDriven |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x718e70` | No | Yes | IsLawEnforcementVehicle |
| `IsPlayer` | `CPed` | `0x328750` | `0x718e90` | No | Yes | IsPlayer |
| `IsFriendlyWith` | `CPedIntelligence` | `0x326fb0` | `0x718ea0` | No | Yes | IsFriendlyWith |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x718eb0` | No | Yes | AreInSameGroup |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x718ebc` | No | Yes | GetPedsGroup |
| `IsAnyoneUsingCar` | `CPedGroup` | `0x32f0e0` | `0x718ec8` | No | Yes | IsAnyoneUsingCar |
| `IsUpsideDown` | `CVehicle` | `0x32d260` | `0x718ef0` | No | Yes | IsUpsideDown |
| `IsOnItsSide` | `CVehicle` | `0x32dba0` | `0x718f00` | No | Yes | IsOnItsSide |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x718fa4` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944638` | — | — | DATA | No | Yes |
| `0x326b1c` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881828` | — | — | INDIRECTION | No | Yes |
| `0x8f5b88` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

