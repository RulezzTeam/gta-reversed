# Function: `GetSpecialColModel`

> **Qualified Name:** `CVehicle::GetSpecialColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7af9a4` |
| **Signature** | `bool GetSpecialColModel(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7af9a4` .. `0x7afacb` |

## Function Metadata

**Comment:**

Vehicle.cpp:7242
DWARF DIE: 11cbad9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetSpecialColModel(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7af9a4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool GetSpecialColModel(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: RemoveTrianglePlanes @ 0x327de0 | CCollision
 * CALLEE: AllocateData @ 0x31e0b0 | CColModel
 * CALLEE: operator= @ 0x32d770 | CColModel
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: CVehicle * * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7242
   DWARF DIE: 11cbad9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetSpecialColModel(CVehicle * this) */

bool __thiscall CVehicle::GetSpecialColModel(CVehicle *this)

{
  CPhysicalFlags CVar1;
  CVehicle **ppAddress;
  int8 iVar2;
  CColModel *pModel;
  long lVar3;
  
                    /* Unresolved local var: int32 i@[???] */
  if (((long)this->m_nSpecialColModel < 0) ||
     (m_aSpecialColVehicle[this->m_nSpecialColModel] != this)) {
    ppAddress = m_aSpecialColVehicle;
    if (m_aSpecialColVehicle[0] == (CVehicle *)0x0) {
      lVar3 = 0;
      iVar2 = '\0';
    }
    else {
      ppAddress = m_aSpecialColVehicle + 1;
      if (m_aSpecialColVehicle[1] == (CVehicle *)0x0) {
        iVar2 = '\x01';
        lVar3 = 1;
      }
      else {
        ppAddress = m_aSpecialColVehicle + 2;
        if (m_aSpecialColVehicle[2] == (CVehicle *)0x0) {
          iVar2 = '\x02';
          lVar3 = 2;
        }
        else {
          ppAddress = m_aSpecialColVehicle + 3;
          if (m_aSpecialColVehicle[3] != (CVehicle *)0x0) {
            return false;
          }
          iVar2 = '\x03';
          lVar3 = 3;
        }
      }
    }
    CVar1 = (this->super_CPhysical).m_nPhysicalFlags;
    this->m_nSpecialColModel = iVar2;
    (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar1 | 0x4000000);
    *ppAddress = this;
    CEntity::RegisterReference((CEntity *)this,(CEntity **)ppAddress);
    pModel = m_aSpecialColModel + lVar3;
    CCollision::RemoveTrianglePlanes(pModel);
    if (m_aSpecialColModel[lVar3].m_pColData == (CCollisionData *)0x0) {
      CColModel::AllocateData(pModel);
    }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CColModel::operator=
              (pModel,CModelInfo::ms_modelInfoPtrs
                      [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel);
    m_aSpecialHydraulicData[lVar3].fJackedUpper = 100.0;
    m_aSpecialHydraulicData[lVar3].aScriptControl[0] = 0.0;
    m_aSpecialHydraulicData[lVar3].aScriptControl[1] = 0.0;
    m_aSpecialHydraulicData[lVar3].aScriptControl[2] = 0.0;
    m_aSpecialHydraulicData[lVar3].aScriptControl[3] = 0.0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7af9b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7af9b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7af9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7af9bc` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 4 | `0x7af9bc` | **CBRANCH** | `` | `(ram, 0x7af9d4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7af9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7af9c8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xdb3178, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7af9c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7af9cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7af9d0` | **CBRANCH** | `` | `(ram, 0x7afab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7af9d8` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xdb3178, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7af9e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3178, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x7af9e0` | **CBRANCH** | `` | `(ram, 0x7afa0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7af9e8` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xdb3178, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7af9e8` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7af9ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3180, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7af9ec` | **CBRANCH** | `` | `(ram, 0x7afa14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7af9f4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xdb3178, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7af9f4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000006f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7af9f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3188, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x7af9f8` | **CBRANCH** | `` | `(ram, 0x7afa24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7af9fc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xdb3178, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7af9fc` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7afa00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3190, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7afa00` | **CBRANCH** | `` | `(ram, 0x7afa34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7afa0c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x7afa10` | **BRANCH** | `` | `(ram, 0x7afa3c, 1)` | Unconditional jump to target address |
| 27 | `0x7afa10` | **COPY** | `(unique, 0x10000037, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x7afa14` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x7afa18` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 30 | `0x7afa20` | **BRANCH** | `` | `(ram, 0x7afa3c, 1)` | Unconditional jump to target address |
| 31 | `0x7afa24` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 32 | `0x7afa28` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 33 | `0x7afa30` | **BRANCH** | `` | `(ram, 0x7afa3c, 1)` | Unconditional jump to target address |
| 34 | `0x7afa34` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 35 | `0x7afa38` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 36 | `0x7afa3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x7afa3c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7afa3c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7afa3c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7afa3c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7afa3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7afa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 43 | `0x7afa40` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7afa40` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7afa40` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7afa40` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7afa40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7afa48` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100001ff, 4), (const, 0x4000000, 4)` | Bitwise OR |
| 49 | `0x7afa48` | **CAST** | `(unique, 0x100001ff, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 50 | `0x7afa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000203, 4)` | Store value to memory address |
| 51 | `0x7afa4c` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7afa4c` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7afa4c` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7afa4c` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7afa4c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7afa4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7afa4c` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 58 | `0x7afa50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x7afa50` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7afa50` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7afa50` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7afa50` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7afa54` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000207, 8), (unique, 0x1000020f, 8)` | Direct function call |
| 64 | `0x7afa54` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7afa54` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7afa54` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7afa54` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7afa54` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x7afa54` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 70 | `0x7afa64` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7afa64` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000047, 8), (register, 0x40a8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7afa6c` | **CALL** | `` | `(ram, 0x327de0, 8), (register, 0x40a0, 8)` | Direct function call |
| 73 | `0x7afa6c` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7afa6c` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7afa6c` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7afa6c` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7afa70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x7afa70` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7afa70` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000004f, 8), (register, 0x40a8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7afa70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7afa74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x7afa74` | **CBRANCH** | `` | `(ram, 0x7afa80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7afa7c` | **CALL** | `` | `(ram, 0x31e0b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 84 | `0x7afa7c` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7afa7c` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7afa7c` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7afa7c` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7afa80` | **MULTIEQUAL** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (ram, 0xdb3178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7afa80` | **MULTIEQUAL** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (ram, 0xdb3180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7afa80` | **MULTIEQUAL** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (ram, 0xdb3188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7afa80` | **MULTIEQUAL** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (ram, 0xdb3190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7afa84` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x7afa84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x7afa84` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7afa84` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7afa84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000197, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7afa90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x7afa90` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7afa90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7afa94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x7afa94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7afa98` | **CALL** | `` | `(ram, 0x32d770, 8), (register, 0x40a0, 8), (register, 0x4008, 8)` | Direct function call |
| 103 | `0x7afa98` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7afa98` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7afa98` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7afa98` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7afab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 108 | `0x7afab0` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7afab0` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7afab0` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7afab0` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7afab0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7afab0` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000007f, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7afab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7afab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x7afab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x7afab4` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7afab4` | **INDIRECT** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7afab4` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7afab4` | **INDIRECT** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7afab4` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7afab4` | **INDIRECT** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7afab4` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7afab4` | **INDIRECT** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7afab4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7afab4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7afab4` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000008f, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7afab4` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000009f, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7afab4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000015f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7afab4` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7afab4` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000015f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7afab4` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7afab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x7afab4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x1000016f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7afab4` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7afab4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000016f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7afab4` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7afab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x7afab8` | **MULTIEQUAL** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8), (ram, 0xdb3178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7afab8` | **MULTIEQUAL** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8), (ram, 0xdb3180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7afab8` | **MULTIEQUAL** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8), (ram, 0xdb3188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7afab8` | **MULTIEQUAL** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8), (ram, 0xdb3190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7afabc` | **COPY** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8)` | Direct copy/assignment of a value |
| 144 | `0x7afabc` | **COPY** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8)` | Direct copy/assignment of a value |
| 145 | `0x7afabc` | **COPY** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8)` | Direct copy/assignment of a value |
| 146 | `0x7afabc` | **COPY** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8)` | Direct copy/assignment of a value |
| 147 | `0x7afac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x7afac8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 149 | `0x7afac8` | **COPY** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8)` | Direct copy/assignment of a value |
| 150 | `0x7afac8` | **COPY** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8)` | Direct copy/assignment of a value |
| 151 | `0x7afac8` | **COPY** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8)` | Direct copy/assignment of a value |
| 152 | `0x7afac8` | **COPY** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8)` | Direct copy/assignment of a value |
| 153 | `0x7afac8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x7afac8` | **COPY** | `(ram, 0xdb3178, 8)` | `(ram, 0xdb3178, 8)` | Direct copy/assignment of a value |
| 155 | `0x7afac8` | **COPY** | `(ram, 0xdb3180, 8)` | `(ram, 0xdb3180, 8)` | Direct copy/assignment of a value |
| 156 | `0x7afac8` | **COPY** | `(ram, 0xdb3188, 8)` | `(ram, 0xdb3188, 8)` | Direct copy/assignment of a value |
| 157 | `0x7afac8` | **COPY** | `(ram, 0xdb3190, 8)` | `(ram, 0xdb3190, 8)` | Direct copy/assignment of a value |
| 158 | `0x7afac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x10000037, 1) | ? | — | 468 | 469 | 1 |
| iVar2 | (register, 0x4040, 1) | ? | — | 101 | 469 | 368 |
| iVar2 | (register, 0x4040, 1) | ? | — | 465 | 469 | 4 |
| iVar2 | (register, 0x4040, 1) | ? | — | 466 | 469 | 3 |
| iVar2 | (register, 0x4040, 1) | ? | — | 467 | 469 | 2 |
| pModel | (register, 0x40a0, 8) | ? | — | 121 | 505 | 384 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 354 | 519 | 165 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 95 | 354 | 259 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 164 | 354 | 190 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 168 | 354 | 186 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 171 | 354 | 183 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 97 | 539 | 442 |
| ppAddress | (register, 0x4008, 8) | ? | — | 108 | 542 | 434 |
| ppAddress | (register, 0x4008, 8) | ? | — | 319 | 499 | 180 |
| ppAddress | (register, 0x4008, 8) | ? | — | 51 | 319 | 268 |
| ppAddress | (register, 0x4048, 8) | ? | — | 319 | 498 | 179 |
| ppAddress | (register, 0x4048, 8) | ? | — | 319 | 497 | 178 |
| this | (register, 0x4000, 8) | ? | — | 43 | 541 | 498 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 1) | 0x7afa3c | STORE@0x7afa40 |
| lVar3 | (register, 0x40a8, 8) | 0x7afa3c | PTRADD@0x7afa64, PTRADD@0x7afa70, PTRADD@0x7afab0, PTRADD@0x7afab4, PTRADD@0x7afab4 |
| ppAddress | (register, 0x4008, 8) | 0x7afa3c | STORE@0x7afa50, CAST@0x7afa54 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 334 | Edges: 333

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7af9a4 | — |
| block_1 | BlockNode | B1 | 0x7af9c0 | — |
| block_2 | BlockNode | B2 | 0x7af9d4 | — |
| block_3 | BlockNode | B3 | 0x7afa0c | — |
| block_4 | BlockNode | B4 | 0x7af9e4 | — |
| block_5 | BlockNode | B5 | 0x7afa14 | — |
| block_6 | BlockNode | B6 | 0x7af9f0 | — |
| block_7 | BlockNode | B7 | 0x7afa24 | — |
| block_8 | BlockNode | B8 | 0x7af9fc | — |
| block_9 | BlockNode | B9 | 0x7afa04 | — |
| block_10 | BlockNode | B10 | 0x7afa34 | — |
| block_11 | BlockNode | B11 | 0x7afa3c | — |
| block_12 | BlockNode | B12 | 0x7afa78 | — |
| block_13 | BlockNode | B13 | 0x7afa80 | — |
| block_14 | BlockNode | B14 | 0x7afab8 | — |
| stmt_0 | StmtNode | load | 0x7af9b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7af9b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7af9b8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ef, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7af9bc | 3 |
| expr_7 | ExprNode | (unique, 0x30800, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7af9bc | 4 |
| expr_9 | ExprNode | None (ram, 0x7af9d4, 1), (unique, 0x30800, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7af9c8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7af9c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xdb3178, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7af9c8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7af9cc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7af9d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x7afab8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7af9d8 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xdb3178, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7af9e0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3178, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7af9e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7afa0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7af9e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xdb3178, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7af9e8 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7af9ec | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3180, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7af9ec | 16 |
| expr_33 | ExprNode | None (ram, 0x7afa14, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7af9f4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xdb3178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7af9f4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7af9f8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3188, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7af9f8 | 20 |
| expr_41 | ExprNode | None (ram, 0x7afa24, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7af9fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xdb3178, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7af9fc | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7afa00 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3190, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7afa00 | 24 |
| expr_49 | ExprNode | None (ram, 0x7afa34, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7afa0c | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7afa10 | 26 |
| expr_53 | ExprNode | None (ram, 0x7afa3c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7afa10 | 27 |
| expr_55 | ExprNode | (unique, 0x10000037, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7afa14 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7afa18 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7afa20 | 30 |
| expr_61 | ExprNode | None (ram, 0x7afa3c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7afa24 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7afa28 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7afa30 | 33 |
| expr_67 | ExprNode | None (ram, 0x7afa3c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7afa34 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7afa38 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7afa3c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7afa3c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x7afa3c | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x7afa3c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x7afa3c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7afa3c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x64, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7afa40 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7afa40 | 43 |
| expr_87 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7afa40 | 44 |
| expr_89 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7afa40 | 45 |
| expr_91 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7afa40 | 46 |
| expr_93 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7afa40 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ef, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7afa48 | 48 |
| expr_97 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100001ff, 4), (const, 0x4000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7afa48 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ff, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | store | 0x7afa4c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000203, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7afa4c | 51 |
| expr_103 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7afa4c | 52 |
| expr_105 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7afa4c | 53 |
| expr_107 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7afa4c | 54 |
| expr_109 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7afa4c | 55 |
| expr_111 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7afa4c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x64, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7afa4c | 57 |
| expr_115 | ExprNode | (unique, 0x10000203, 4) (unique, 0x59b00, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7afa50 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7afa50 | 59 |
| expr_119 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x6c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7afa50 | 60 |
| expr_121 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x6c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7afa50 | 61 |
| expr_123 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x6c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7afa50 | 62 |
| expr_125 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x6c, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7afa54 | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7afa54 | 64 |
| expr_129 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7afa54 | 65 |
| expr_131 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7afa54 | 66 |
| expr_133 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7afa54 | 67 |
| expr_135 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7afa54 | 68 |
| expr_137 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7afa54 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7afa64 | 70 |
| expr_141 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7afa64 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000047, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_144 | StmtNode | call | 0x7afa6c | 72 |
| expr_145 | ExprNode | None (ram, 0x327de0, 8), (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7afa6c | 73 |
| expr_147 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7afa6c | 74 |
| expr_149 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7afa6c | 75 |
| expr_151 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x79, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7afa6c | 76 |
| expr_153 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x79, 4) | — | — |
| stmt_154 | StmtNode | load | 0x7afa70 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7afa70 | 78 |
| expr_157 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7afa70 | 79 |
| expr_159 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000004f, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_160 | StmtNode | assignment | 0x7afa70 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7afa74 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7afa74 | 82 |
| expr_165 | ExprNode | None (ram, 0x7afa80, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | call | 0x7afa7c | 83 |
| expr_167 | ExprNode | None (ram, 0x31e0b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7afa7c | 84 |
| expr_169 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x80, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7afa7c | 85 |
| expr_171 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x80, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7afa7c | 86 |
| expr_173 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x80, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7afa7c | 87 |
| expr_175 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x80, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7afa80 | 88 |
| expr_177 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (ram, 0xdb3178, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7afa80 | 89 |
| expr_179 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (ram, 0xdb3180, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7afa80 | 90 |
| expr_181 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (ram, 0xdb3188, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7afa80 | 91 |
| expr_183 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (ram, 0xdb3190, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7afa84 | 92 |
| expr_185 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7afa84 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x7afa84 | 94 |
| expr_189 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7afa84 | 95 |
| expr_191 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7afa84 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000197, 8), (const, 0x32, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7afa90 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7afa90 | 98 |
| expr_197 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7afa90 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | load | 0x7afa94 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7afa94 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | call | 0x7afa98 | 102 |
| expr_205 | ExprNode | None (ram, 0x32d770, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7afa98 | 103 |
| expr_207 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x90, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7afa98 | 104 |
| expr_209 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x90, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7afa98 | 105 |
| expr_211 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x90, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7afa98 | 106 |
| expr_213 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x90, 4) | — | — |
| stmt_214 | StmtNode | store | 0x7afab0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7afab0 | 108 |
| expr_217 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x99, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7afab0 | 109 |
| expr_219 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x99, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7afab0 | 110 |
| expr_221 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x99, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7afab0 | 111 |
| expr_223 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x99, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7afab0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xdb3198, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7afab0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000007f, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_228 | StmtNode | assignment | 0x7afab0 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x7afab4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | store | 0x7afab4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7afab4 | 117 |
| expr_235 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0x9f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7afab4 | 118 |
| expr_237 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (const, 0xa1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7afab4 | 119 |
| expr_239 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0x9f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7afab4 | 120 |
| expr_241 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (const, 0xa1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7afab4 | 121 |
| expr_243 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0x9f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7afab4 | 122 |
| expr_245 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (const, 0xa1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7afab4 | 123 |
| expr_247 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0x9f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7afab4 | 124 |
| expr_249 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (const, 0xa1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7afab4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xdb3198, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7afab4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0xdb3198, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7afab4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000008f, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_256 | StmtNode | assignment | 0x7afab4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000009f, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x7afab4 | 129 |
| expr_259 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000015f, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7afab4 | 130 |
| expr_261 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_262 | StmtNode | assignment | 0x7afab4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000015f, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7afab4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_266 | StmtNode | store | 0x7afab4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7afab4 | 134 |
| expr_269 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000016f, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7afab4 | 135 |
| expr_271 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_272 | StmtNode | assignment | 0x7afab4 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000016f, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7afab4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_276 | StmtNode | store | 0x7afab4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7afab8 | 139 |
| expr_279 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8), (ram, 0xdb3178, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7afab8 | 140 |
| expr_281 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8), (ram, 0xdb3180, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7afab8 | 141 |
| expr_283 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8), (ram, 0xdb3188, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7afab8 | 142 |
| expr_285 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8), (ram, 0xdb3190, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7afabc | 143 |
| expr_287 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7afabc | 144 |
| expr_289 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7afabc | 145 |
| expr_291 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7afabc | 146 |
| expr_293 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8) | — | — |
| stmt_294 | StmtNode | return | 0x7afac8 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7afac8 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7afac8 | 149 |
| expr_299 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7afac8 | 150 |
| expr_301 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7afac8 | 151 |
| expr_303 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7afac8 | 152 |
| expr_305 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7afac8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7afac8 | 154 |
| expr_309 | ExprNode | (ram, 0xdb3178, 8) (ram, 0xdb3178, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7afac8 | 155 |
| expr_311 | ExprNode | (ram, 0xdb3180, 8) (ram, 0xdb3180, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7afac8 | 156 |
| expr_313 | ExprNode | (ram, 0xdb3188, 8) (ram, 0xdb3188, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7afac8 | 157 |
| expr_315 | ExprNode | (ram, 0xdb3190, 8) (ram, 0xdb3190, 8) | — | — |
| stmt_316 | StmtNode | return | 0x7afac8 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7af9b8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7af9b8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x7af9b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ef, 8) | inferred |
| 3 | 0x7af9bc | (unique, 0x30800, 1) = int_sless((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7af9bc | if ((unique, 0x30800, 1)) goto (ram, 0x7af9d4, 1) |  | (ram, 0x7af9d4, 1), (unique, 0x30800, 1) | inferred |
| 5 | 0x7af9c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7af9c8 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3178, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xdb3178, 8) | inferred |
| 7 | 0x7af9c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7af9cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7af9d0 | if ((register, 0x108, 1)) goto (ram, 0x7afab8, 1) |  | (ram, 0x7afab8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7af9d8 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3178, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xdb3178, 8) | inferred |
| 11 | 0x7af9e0 | (unique, 0x31600, 1) = int_equal((ram, 0xdb3178, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3178, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7af9e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7afa0c, 1) |  | (ram, 0x7afa0c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x7af9e8 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3178, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xdb3178, 8) | inferred |
| 14 | 0x7af9e8 | (register, 0x4048, 8) = ptradd((unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7af9ec | (unique, 0x31600, 1) = int_equal((ram, 0xdb3180, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3180, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7af9ec | if ((unique, 0x31600, 1)) goto (ram, 0x7afa14, 1) |  | (ram, 0x7afa14, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7af9f4 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3178, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xdb3178, 8) | inferred |
| 18 | 0x7af9f4 | (register, 0x4048, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x1000006f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7af9f8 | (unique, 0x31600, 1) = int_equal((ram, 0xdb3188, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3188, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7af9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x7afa24, 1) |  | (ram, 0x7afa24, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x7af9fc | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3178, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xdb3178, 8) | inferred |
| 22 | 0x7af9fc | (register, 0x4008, 8) = ptradd((unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7afa00 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb3190, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3190, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7afa00 | if ((unique, 0x31600, 1)) goto (ram, 0x7afa34, 1) |  | (ram, 0x7afa34, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7afa0c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x7afa10 | branch((ram, 0x7afa3c, 1)) |  | (ram, 0x7afa3c, 1) | inferred |
| 27 | 0x7afa10 | (unique, 0x10000037, 1) = copy((const, 0x0, 1)) | (unique, 0x10000037, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x7afa14 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x7afa18 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 30 | 0x7afa20 | branch((ram, 0x7afa3c, 1)) |  | (ram, 0x7afa3c, 1) | inferred |
| 31 | 0x7afa24 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 32 | 0x7afa28 | (register, 0x40a8, 8) = copy((const, 0x2, 8)) | (register, 0x40a8, 8) | (const, 0x2, 8) | inferred |
| 33 | 0x7afa30 | branch((ram, 0x7afa3c, 1)) |  | (ram, 0x7afa3c, 1) | inferred |
| 34 | 0x7afa34 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 35 | 0x7afa38 | (register, 0x40a8, 8) = copy((const, 0x3, 8)) | (register, 0x40a8, 8) | (const, 0x3, 8) | inferred |
| 36 | 0x7afa3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x7afa3c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 38 | 0x7afa3c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 39 | 0x7afa3c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x10000037, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 40 | 0x7afa3c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7afa3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x64, 8) | inferred |
| 42 | 0x7afa40 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 43 | 0x7afa40 | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x65, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x65, 4) | inferred |
| 44 | 0x7afa40 | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x65, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x65, 4) | inferred |
| 45 | 0x7afa40 | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x65, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x65, 4) | inferred |
| 46 | 0x7afa40 | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x65, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x65, 4) | inferred |
| 47 | 0x7afa40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ef, 8) | inferred |
| 48 | 0x7afa48 | (unique, 0x59b00, 4) = int_or((unique, 0x100001ff, 4), (const, 0x4000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100001ff, 4), (const, 0x4000000, 4) | inferred |
| 49 | 0x7afa48 | (unique, 0x100001ff, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001ff, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x7afa4c | *((unique, 0xc000, 8)) = (unique, 0x10000203, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000203, 4) | exact |
| 51 | 0x7afa4c | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x6a, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x6a, 4) | inferred |
| 52 | 0x7afa4c | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x6a, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x6a, 4) | inferred |
| 53 | 0x7afa4c | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x6a, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x6a, 4) | inferred |
| 54 | 0x7afa4c | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x6a, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x6a, 4) | inferred |
| 55 | 0x7afa4c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7afa4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x64, 8) | inferred |
| 57 | 0x7afa4c | (unique, 0x10000203, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000203, 4) | (unique, 0x59b00, 4) | inferred |
| 58 | 0x7afa50 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 59 | 0x7afa50 | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x6c, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x6c, 4) | inferred |
| 60 | 0x7afa50 | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x6c, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x6c, 4) | inferred |
| 61 | 0x7afa50 | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x6c, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x6c, 4) | inferred |
| 62 | 0x7afa50 | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x6c, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x6c, 4) | inferred |
| 63 | 0x7afa54 | (ram, 0x325aa0, 8)((unique, 0x10000207, 8), (unique, 0x1000020f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | inferred |
| 64 | 0x7afa54 | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x6e, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x6e, 4) | inferred |
| 65 | 0x7afa54 | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x6e, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x6e, 4) | inferred |
| 66 | 0x7afa54 | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x6e, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x6e, 4) | inferred |
| 67 | 0x7afa54 | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x6e, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x6e, 4) | inferred |
| 68 | 0x7afa54 | (unique, 0x10000207, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x7afa54 | (unique, 0x1000020f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000020f, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x7afa64 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 71 | 0x7afa64 | (register, 0x40a0, 8) = ptradd((unique, 0x10000047, 8), (register, 0x40a8, 8), (const, 0x38, 8)) | (register, 0x40a0, 8) | (unique, 0x10000047, 8), (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 72 | 0x7afa6c | (ram, 0x327de0, 8)((register, 0x40a0, 8)) |  | (ram, 0x327de0, 8), (register, 0x40a0, 8) | inferred |
| 73 | 0x7afa6c | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x79, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x79, 4) | inferred |
| 74 | 0x7afa6c | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x79, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x79, 4) | inferred |
| 75 | 0x7afa6c | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x79, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x79, 4) | inferred |
| 76 | 0x7afa6c | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x79, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x79, 4) | inferred |
| 77 | 0x7afa70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x7afa70 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 79 | 0x7afa70 | (unique, 0x1000013f, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000004f, 8), (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 80 | 0x7afa70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x30, 8) | inferred |
| 81 | 0x7afa74 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7afa74 | if ((unique, 0x31400, 1)) goto (ram, 0x7afa80, 1) |  | (ram, 0x7afa80, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x7afa7c | (ram, 0x31e0b0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31e0b0, 8), (register, 0x40a0, 8) | inferred |
| 84 | 0x7afa7c | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x80, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x80, 4) | inferred |
| 85 | 0x7afa7c | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x80, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x80, 4) | inferred |
| 86 | 0x7afa7c | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x80, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x80, 4) | inferred |
| 87 | 0x7afa7c | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x80, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x80, 4) | inferred |
| 88 | 0x7afa80 | (ram, 0xdb3178, 8) = phi((ram, 0xdb3178, 8), (ram, 0xdb3178, 8)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (ram, 0xdb3178, 8) | inferred |
| 89 | 0x7afa80 | (ram, 0xdb3180, 8) = phi((ram, 0xdb3180, 8), (ram, 0xdb3180, 8)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (ram, 0xdb3180, 8) | inferred |
| 90 | 0x7afa80 | (ram, 0xdb3188, 8) = phi((ram, 0xdb3188, 8), (ram, 0xdb3188, 8)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (ram, 0xdb3188, 8) | inferred |
| 91 | 0x7afa80 | (ram, 0xdb3190, 8) = phi((ram, 0xdb3190, 8), (ram, 0xdb3190, 8)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (ram, 0xdb3190, 8) | inferred |
| 92 | 0x7afa84 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x7afa84 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 94 | 0x7afa84 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7afa84 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7afa84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000197, 8), (const, 0x32, 8) | inferred |
| 97 | 0x7afa90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x7afa90 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 99 | 0x7afa90 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7afa94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x7afa94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 102 | 0x7afa98 | (ram, 0x32d770, 8)((register, 0x40a0, 8), (register, 0x4008, 8)) |  | (ram, 0x32d770, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | inferred |
| 103 | 0x7afa98 | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x90, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x90, 4) | inferred |
| 104 | 0x7afa98 | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x90, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x90, 4) | inferred |
| 105 | 0x7afa98 | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x90, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x90, 4) | inferred |
| 106 | 0x7afa98 | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x90, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x90, 4) | inferred |
| 107 | 0x7afab0 | *((unique, 0xc000, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4) | exact |
| 108 | 0x7afab0 | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x99, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x99, 4) | inferred |
| 109 | 0x7afab0 | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x99, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x99, 4) | inferred |
| 110 | 0x7afab0 | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x99, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x99, 4) | inferred |
| 111 | 0x7afab0 | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x99, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x99, 4) | inferred |
| 112 | 0x7afab0 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 113 | 0x7afab0 | (unique, 0x1000014f, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000007f, 8), (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 114 | 0x7afab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7afab4 | *((unique, 0x100001c7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x0, 4) | exact |
| 116 | 0x7afab4 | *((unique, 0x100001e7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 4) | exact |
| 117 | 0x7afab4 | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0x9f, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0x9f, 4) | inferred |
| 118 | 0x7afab4 | (ram, 0xdb3178, 8) = indirect((ram, 0xdb3178, 8), (const, 0xa1, 4)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (const, 0xa1, 4) | inferred |
| 119 | 0x7afab4 | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0x9f, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0x9f, 4) | inferred |
| 120 | 0x7afab4 | (ram, 0xdb3180, 8) = indirect((ram, 0xdb3180, 8), (const, 0xa1, 4)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (const, 0xa1, 4) | inferred |
| 121 | 0x7afab4 | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0x9f, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0x9f, 4) | inferred |
| 122 | 0x7afab4 | (ram, 0xdb3188, 8) = indirect((ram, 0xdb3188, 8), (const, 0xa1, 4)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (const, 0xa1, 4) | inferred |
| 123 | 0x7afab4 | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0x9f, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0x9f, 4) | inferred |
| 124 | 0x7afab4 | (ram, 0xdb3190, 8) = indirect((ram, 0xdb3190, 8), (const, 0xa1, 4)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (const, 0xa1, 4) | inferred |
| 125 | 0x7afab4 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 126 | 0x7afab4 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 127 | 0x7afab4 | (unique, 0x1000015f, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000008f, 8), (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 128 | 0x7afab4 | (unique, 0x1000016f, 8) = ptradd((unique, 0x1000009f, 8), (register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000009f, 8), (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 129 | 0x7afab4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x18, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000015f, 8), (const, 0x18, 8) | inferred |
| 130 | 0x7afab4 | (unique, 0x100001c7, 8) = ptradd((unique, 0x100001bf, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 131 | 0x7afab4 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x18, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000015f, 8), (const, 0x18, 8) | inferred |
| 132 | 0x7afab4 | (unique, 0x100001d7, 8) = ptradd((unique, 0x100001cf, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7afab4 | *((unique, 0x100001d7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 4) | exact |
| 134 | 0x7afab4 | (unique, 0x100001df, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x18, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000016f, 8), (const, 0x18, 8) | inferred |
| 135 | 0x7afab4 | (unique, 0x100001e7, 8) = ptradd((unique, 0x100001df, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 136 | 0x7afab4 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x18, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000016f, 8), (const, 0x18, 8) | inferred |
| 137 | 0x7afab4 | (unique, 0x100001f7, 8) = ptradd((unique, 0x100001ef, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 138 | 0x7afab4 | *((unique, 0x100001f7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x0, 4) | exact |
| 139 | 0x7afab8 | (ram, 0xdb3178, 8) = phi((ram, 0xdb3178, 8), (ram, 0xdb3178, 8)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8), (ram, 0xdb3178, 8) | inferred |
| 140 | 0x7afab8 | (ram, 0xdb3180, 8) = phi((ram, 0xdb3180, 8), (ram, 0xdb3180, 8)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8), (ram, 0xdb3180, 8) | inferred |
| 141 | 0x7afab8 | (ram, 0xdb3188, 8) = phi((ram, 0xdb3188, 8), (ram, 0xdb3188, 8)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8), (ram, 0xdb3188, 8) | inferred |
| 142 | 0x7afab8 | (ram, 0xdb3190, 8) = phi((ram, 0xdb3190, 8), (ram, 0xdb3190, 8)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8), (ram, 0xdb3190, 8) | inferred |
| 143 | 0x7afabc | (ram, 0xdb3178, 8) = copy((ram, 0xdb3178, 8)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8) | inferred |
| 144 | 0x7afabc | (ram, 0xdb3180, 8) = copy((ram, 0xdb3180, 8)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8) | inferred |
| 145 | 0x7afabc | (ram, 0xdb3188, 8) = copy((ram, 0xdb3188, 8)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8) | inferred |
| 146 | 0x7afabc | (ram, 0xdb3190, 8) = copy((ram, 0xdb3190, 8)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8) | inferred |
| 147 | 0x7afac8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x7afac8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 149 | 0x7afac8 | (ram, 0xdb3178, 8) = copy((ram, 0xdb3178, 8)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8) | inferred |
| 150 | 0x7afac8 | (ram, 0xdb3180, 8) = copy((ram, 0xdb3180, 8)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8) | inferred |
| 151 | 0x7afac8 | (ram, 0xdb3188, 8) = copy((ram, 0xdb3188, 8)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8) | inferred |
| 152 | 0x7afac8 | (ram, 0xdb3190, 8) = copy((ram, 0xdb3190, 8)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8) | inferred |
| 153 | 0x7afac8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x7afac8 | (ram, 0xdb3178, 8) = copy((ram, 0xdb3178, 8)) | (ram, 0xdb3178, 8) | (ram, 0xdb3178, 8) | inferred |
| 155 | 0x7afac8 | (ram, 0xdb3180, 8) = copy((ram, 0xdb3180, 8)) | (ram, 0xdb3180, 8) | (ram, 0xdb3180, 8) | inferred |
| 156 | 0x7afac8 | (ram, 0xdb3188, 8) = copy((ram, 0xdb3188, 8)) | (ram, 0xdb3188, 8) | (ram, 0xdb3188, 8) | inferred |
| 157 | 0x7afac8 | (ram, 0xdb3190, 8) = copy((ram, 0xdb3190, 8)) | (ram, 0xdb3190, 8) | (ram, 0xdb3190, 8) | inferred |
| 158 | 0x7afac8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7af9a4\n0x7af9bc"]
    BB1["Block 1\n0x7af9c0\n0x7af9d0"]
    BB2["Block 2\n0x7af9d4\n0x7af9e0"]
    BB3["Block 3\n0x7afa0c\n0x7afa10"]
    BB4["Block 4\n0x7af9e4\n0x7af9ec"]
    BB5["Block 5\n0x7afa14\n0x7afa20"]
    BB6["Block 6\n0x7af9f0\n0x7af9f8"]
    BB7["Block 7\n0x7afa24\n0x7afa30"]
    BB8["Block 8\n0x7af9fc\n0x7afa00"]
    BB9["Block 9\n0x7afa04\n0x7afac8"]
    BB10["Block 10\n0x7afa34\n0x7afa38"]
    BB11["Block 11\n0x7afa3c\n0x7afa74"]
    BB12["Block 12\n0x7afa78\n0x7afa7c"]
    BB13["Block 13\n0x7afa80\n0x7afab4"]
    BB14["Block 14\n0x7afab8\n0x7afac8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7af9a4 | 0x7af9bc | 0 | 2 |
| 1 | 0x7af9c0 | 0x7af9d0 | 1 | 2 |
| 2 | 0x7af9d4 | 0x7af9e0 | 2 | 2 |
| 3 | 0x7afa0c | 0x7afa10 | 1 | 1 |
| 4 | 0x7af9e4 | 0x7af9ec | 1 | 2 |
| 5 | 0x7afa14 | 0x7afa20 | 1 | 1 |
| 6 | 0x7af9f0 | 0x7af9f8 | 1 | 2 |
| 7 | 0x7afa24 | 0x7afa30 | 1 | 1 |
| 8 | 0x7af9fc | 0x7afa00 | 1 | 2 |
| 9 | 0x7afa04 | 0x7afac8 | 1 | 0 |
| 10 | 0x7afa34 | 0x7afa38 | 1 | 1 |
| 11 | 0x7afa3c | 0x7afa74 | 4 | 2 |
| 12 | 0x7afa78 | 0x7afa7c | 1 | 1 |
| 13 | 0x7afa80 | 0x7afab4 | 2 | 1 |
| 14 | 0x7afab8 | 0x7afac8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7af9a4\n0x7af9bf"]
    BB1["Block 1\n0x7af9c0\n0x7af9d3"]
    BB2["Block 2\n0x7af9d4\n0x7af9e3"]
    BB3["Block 3\n0x7af9e4\n0x7af9ef"]
    BB4["Block 4\n0x7af9f0\n0x7af9fb"]
    BB5["Block 5\n0x7af9fc\n0x7afa03"]
    BB6["Block 6\n0x7afa04\n0x7afa0b"]
    BB7["Block 7\n0x7afa0c\n0x7afa13"]
    BB8["Block 8\n0x7afa14\n0x7afa23"]
    BB9["Block 9\n0x7afa24\n0x7afa33"]
    BB10["Block 10\n0x7afa34\n0x7afa3b"]
    BB11["Block 11\n0x7afa3c\n0x7afa77"]
    BB12["Block 12\n0x7afa78\n0x7afa7f"]
    BB13["Block 13\n0x7afa80\n0x7afab7"]
    BB14["Block 14\n0x7afab8\n0x7afabb"]
    BB15["Block 15\n0x7afabc\n0x7afacb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7af9a4 | 0x7af9bf | 7 |
| 1 | 0x7af9c0 | 0x7af9d3 | 5 |
| 2 | 0x7af9d4 | 0x7af9e3 | 4 |
| 3 | 0x7af9e4 | 0x7af9ef | 3 |
| 4 | 0x7af9f0 | 0x7af9fb | 3 |
| 5 | 0x7af9fc | 0x7afa03 | 2 |
| 6 | 0x7afa04 | 0x7afa0b | 2 |
| 7 | 0x7afa0c | 0x7afa13 | 2 |
| 8 | 0x7afa14 | 0x7afa23 | 4 |
| 9 | 0x7afa24 | 0x7afa33 | 4 |
| 10 | 0x7afa34 | 0x7afa3b | 2 |
| 11 | 0x7afa3c | 0x7afa77 | 15 |
| 12 | 0x7afa78 | 0x7afa7f | 2 |
| 13 | 0x7afa80 | 0x7afab7 | 14 |
| 14 | 0x7afab8 | 0x7afabb | 1 |
| 15 | 0x7afabc | 0x7afacb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x327de0, 8) |
| call_arg | callee: (ram, 0x31e0b0, 8) |
| call_arg | callee: (ram, 0x32d770, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSpecialColModel["GetSpecialColModel"]
    GetSpecialColModel_caller["GetSpecialColModel"]
    GetSpecialColModel_caller --> GetSpecialColModel
    RegisterReference_callee["RegisterReference"]
    GetSpecialColModel -->|"call"| RegisterReference_callee
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    GetSpecialColModel -->|"call"| RemoveTrianglePlanes_callee
    AllocateData_callee["AllocateData"]
    GetSpecialColModel -->|"call"| AllocateData_callee
    operator__callee["operator="]
    GetSpecialColModel -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSpecialColModel` | `CVehicle` | `0x3227e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7afa54` | No | Yes | RegisterReference |
| `RemoveTrianglePlanes` | `CCollision` | `0x327de0` | `0x7afa6c` | No | Yes | RemoveTrianglePlanes |
| `AllocateData` | `CColModel` | `0x31e0b0` | `0x7afa7c` | No | Yes | AllocateData |
| `operator=` | `CColModel` | `0x32d770` | `0x7afa98` | No | Yes | operator= |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9424a0` | — | — | DATA | No | Yes |
| `0x3227ec` | CVehicle::GetSpecialColModel | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a58` | — | — | INDIRECTION | No | Yes |
| `0x9072f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::GetSpecialColModel | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
