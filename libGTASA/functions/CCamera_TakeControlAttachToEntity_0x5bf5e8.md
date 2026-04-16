# Function: `TakeControlAttachToEntity`

> **Qualified Name:** `CCamera::TakeControlAttachToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf5e8` |
| **Signature** | `void TakeControlAttachToEntity(CCamera * this, CEntity * NewTarget, CEntity * AttachEntity, CVector * vecOffset, CVector * vecLookAt, float fTilt, Int16 CamSwitchStyle, int WhoIsTakingControl)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x5bf5e8` .. `0x5bf7c7` |

## Function Metadata

**Comment:**

Camera.cpp:15241
DWARF DIE: 98418f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TakeControlAttachToEntity(CCamera * this, CEntity * NewTarget, CEntity * AttachEntity, CVector * vecOffset, CVector * vecLookAt, float fTilt, Int16 CamSwitchStyle, int WhoIsTakingControl)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf5e8
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void TakeControlAttachToEntity(CCamera * this, CEntity * NewTarget, CEntity * AttachEntity, CVector * vecOffset, CVector * vecLookAt, float fTilt, Int16 CamSwitchStyle, int WhoIsTakingControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CCamera * | CCamera
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:15241
   DWARF DIE: 98418f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TakeControlAttachToEntity(CCamera * this, CEntity * NewTarget,
   CEntity * AttachEntity, CVector * vecOffset, CVector * vecLookAt, float fTilt, Int16
   CamSwitchStyle, int WhoIsTakingControl) */

void __thiscall
CCamera::TakeControlAttachToEntity
          (CCamera *this,CEntity *NewTarget,CEntity *AttachEntity,CVector *vecOffset,
          CVector *vecLookAt,float fTilt,Int16 CamSwitchStyle,int WhoIsTakingControl)

{
  RwReal RVar1;
  CVehicle *pCVar2;
  
                    /* Unresolved local var: bool SafeToTakeControl@[???] */
  if ((WhoIsTakingControl == 2) && (this->WhoIsInControlOfTheCamera == 1)) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  this->WhoIsInControlOfTheCamera = WhoIsTakingControl;
  if (AttachEntity == (CEntity *)0x0) {
    pCVar2 = FindPlayerVehicle(-1,false);
    if (pCVar2 == (CVehicle *)0x0) {
      AttachEntity = (CEntity *)CWorld::Players[CWorld::PlayerInFocus].pPed;
    }
    else {
      AttachEntity = (CEntity *)FindPlayerVehicle(-1,false);
    }
  }
  if (NewTarget == (CEntity *)0x0) {
    this->m_bLookingAtVector = true;
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    if ((((vecLookAt->super_RwV3d).x == (vecOffset->super_RwV3d).x) &&
        ((vecLookAt->super_RwV3d).y == (vecOffset->super_RwV3d).y)) &&
       ((vecLookAt->super_RwV3d).z == (vecOffset->super_RwV3d).z)) {
      (this->m_vecAttachedCamLookAt).super_RwV3d.x = 0.0;
      (this->m_vecAttachedCamLookAt).super_RwV3d.y = 0.0;
      (this->m_vecAttachedCamLookAt).super_RwV3d.z = 0.0;
    }
    else {
      (this->m_vecAttachedCamLookAt).super_RwV3d.z = (vecLookAt->super_RwV3d).z;
      RVar1 = (vecLookAt->super_RwV3d).y;
      (this->m_vecAttachedCamLookAt).super_RwV3d.x = (vecLookAt->super_RwV3d).x;
      (this->m_vecAttachedCamLookAt).super_RwV3d.y = RVar1;
    }
  }
  else {
    if (this->pTargetEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->pTargetEntity,&this->pTargetEntity);
    }
    this->pTargetEntity = NewTarget;
    CEntity::RegisterReference(NewTarget,&this->pTargetEntity);
    this->m_bLookingAtVector = false;
  }
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if ((((vecOffset->super_RwV3d).x == 0.0) && ((vecOffset->super_RwV3d).y == 0.0)) &&
     ((vecOffset->super_RwV3d).z == 0.0)) {
    (this->m_vecAttachedCamOffset).super_RwV3d.x = 0.0;
    (this->m_vecAttachedCamOffset).super_RwV3d.y = 0.0;
    (this->m_vecAttachedCamOffset).super_RwV3d.z = 2.0;
  }
  else {
    (this->m_vecAttachedCamOffset).super_RwV3d.z = (vecOffset->super_RwV3d).z;
    RVar1 = (vecOffset->super_RwV3d).y;
    (this->m_vecAttachedCamOffset).super_RwV3d.x = (vecOffset->super_RwV3d).x;
    (this->m_vecAttachedCamOffset).super_RwV3d.y = RVar1;
  }
  this->m_fAttachedCamAngle = fTilt;
  if (this->pAttachedEntity != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->pAttachedEntity,&this->pAttachedEntity);
  }
  this->pAttachedEntity = AttachEntity;
  CEntity::RegisterReference(AttachEntity,&this->pAttachedEntity);
  this->m_iTypeOfSwitch = CamSwitchStyle;
  this->m_bLookingAtPlayer = false;
  this->m_iModeToGoTo = 0x2f;
  this->m_bStartInterScript = true;
  FindPlayerPed(-1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x5bf620` | **CBRANCH** | `` | `(ram, 0x5bf648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5bf624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5bf624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bf628` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x5bf62c` | **CBRANCH** | `` | `(ram, 0x5bf648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5bf644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x5bf644` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8 | `0x5bf648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4)` | Store value to memory address |
| 9 | `0x5bf648` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5bf648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf64c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x5bf64c` | **CBRANCH** | `` | `(ram, 0x5bf680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5bf654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5bf654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bf658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bf65c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x5bf65c` | **CBRANCH** | `` | `(ram, 0x5bf668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5bf664` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x5bf664` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000030c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5bf668` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000030c, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5bf670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 22 | `0x5bf670` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5bf670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5bf674` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x5bf674` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5bf678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5bf678` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5bf678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bf67c` | **BRANCH** | `` | `(ram, 0x5bf6ec, 1)` | Unconditional jump to target address |
| 30 | `0x5bf688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 31 | `0x5bf688` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5bf68c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x5bf68c` | **CBRANCH** | `` | `(ram, 0x5bf790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5bf698` | **CALL** | `(unique, 0x1000041e, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 35 | `0x5bf698` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5bf698` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 37 | `0x5bf6a0` | **INT_EQUAL** | `(unique, 0x10000303, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x5bf6a0` | **CBRANCH** | `` | `(ram, 0x5bf654, 1), (unique, 0x10000303, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5bf6a0` | **MULTIEQUAL** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5bf6a0` | **MULTIEQUAL** | `(unique, 0x1000030c, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5bf6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x5bf6a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000030c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5bf6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bf6ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 45 | `0x5bf6ac` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bf6ac` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5bf6b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 48 | `0x5bf6b0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bf6b0` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5bf6b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 51 | `0x5bf6b8` | **CBRANCH** | `` | `(ram, 0x5bf6dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5bf6bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5bf6bc` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5bf6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5bf6c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5bf6c0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bf6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bf6c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 59 | `0x5bf6c8` | **CBRANCH** | `` | `(ram, 0x5bf6dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5bf6cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5bf6cc` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5bf6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5bf6d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x5bf6d0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5bf6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bf6d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 67 | `0x5bf6d8` | **CBRANCH** | `` | `(ram, 0x5bf7b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5bf6dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x5bf6dc` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5bf6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5bf6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 72 | `0x5bf6e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5bf6e0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5bf6e0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5bf6e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5bf6e4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5bf6e4` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5bf6e4` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5bf6e4` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5bf6e4` | **LOAD** | `(unique, 0x1000032e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 81 | `0x5bf6e4` | **LOAD** | `(unique, 0x10000332, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 82 | `0x5bf6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x1000032e, 4)` | Store value to memory address |
| 83 | `0x5bf6e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5bf6e8` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5bf6e8` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5bf6e8` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5bf6e8` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5bf6e8` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5bf6e8` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5bf6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8), (unique, 0x10000332, 4)` | Store value to memory address |
| 91 | `0x5bf6ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 92 | `0x5bf6ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5bf6ec` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5bf6ec` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5bf6f0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 96 | `0x5bf6f4` | **CBRANCH** | `` | `(ram, 0x5bf710, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5bf6f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x5bf6f8` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5bf6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5bf6fc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 101 | `0x5bf700` | **CBRANCH** | `` | `(ram, 0x5bf710, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5bf704` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x5bf704` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5bf704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5bf708` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 106 | `0x5bf70c` | **CBRANCH** | `` | `(ram, 0x5bf780, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5bf710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x5bf710` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5bf710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5bf718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 111 | `0x5bf718` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5bf718` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x914, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5bf718` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5bf718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5bf71c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5bf71c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5bf71c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5bf71c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5bf71c` | **LOAD** | `(unique, 0x10000386, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 120 | `0x5bf71c` | **LOAD** | `(unique, 0x1000038a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 121 | `0x5bf720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000386, 4)` | Store value to memory address |
| 122 | `0x5bf720` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5bf720` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x914, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5bf720` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5bf720` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5bf720` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x914, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5bf720` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5bf720` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5bf720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x1000038a, 4)` | Store value to memory address |
| 130 | `0x5bf724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x5bf724` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5bf724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5bf728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5bf72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 135 | `0x5bf72c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5bf72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5bf730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x5bf730` | **CBRANCH** | `` | `(ram, 0x5bf73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5bf738` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 140 | `0x5bf738` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5bf73c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5bf744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000304, 8)` | Store value to memory address |
| 143 | `0x5bf744` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5bf744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5bf748` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000304, 8), (unique, 0x23700, 8)` | Direct function call |
| 146 | `0x5bf748` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5bf754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2)` | Store value to memory address |
| 148 | `0x5bf754` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5bf754` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc68, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5bf758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x5bf758` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5bf758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5bf75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2f, 2)` | Store value to memory address |
| 154 | `0x5bf75c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5bf75c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5bf760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 157 | `0x5bf760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5bf760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5bf77c` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 160 | `0x5bf77c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 161 | `0x5bf77c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5bf77c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 163 | `0x5bf784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x5bf784` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5bf784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x914, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5bf784` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5bf784` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5bf788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x5bf788` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5bf788` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x914, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5bf788` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5bf788` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5bf788` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x914, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5bf788` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5bf788` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5bf788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 177 | `0x5bf78c` | **BRANCH** | `` | `(ram, 0x5bf724, 1)` | Unconditional jump to target address |
| 178 | `0x5bf79c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 179 | `0x5bf7ac` | **LOAD** | `(unique, 0x10000426, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8)` | Load value from memory address |
| 180 | `0x5bf7ac` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5bf7ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x5bf7ac` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5bf7ac` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 184 | `0x5bf7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x5bf7bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5bf7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5bf7bc` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5bf7bc` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5bf7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x5bf7c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5bf7c0` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5bf7c0` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5bf7c0` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5bf7c0` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5bf7c0` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5bf7c0` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5bf7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000416, 8), (const, 0x0, 4)` | Store value to memory address |
| 198 | `0x5bf7c4` | **BRANCH** | `` | `(ram, 0x5bf6ec, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AttachEntity | (unique, 0x10000304, 8) | ? | — | 229 | 1287 | 1058 |
| AttachEntity | (register, 0x4000, 8) | ? | — | 1287 | 1330 | 43 |
| AttachEntity | (register, 0x4010, 8) | ? | — | 103 | 1287 | 1184 |
| AttachEntity | (register, 0x40b0, 8) | ? | — | 1287 | 1331 | 44 |
| NewTarget | (register, 0x4008, 8) | ? | — | 124 | 405 | 281 |
| vecLookAt | (register, 0x4020, 8) | ? | — | 1207 | 1292 | 85 |
| this | (register, 0x4000, 8) | ? | — | 1200 | 1326 | 126 |
| vecOffset | (register, 0x4018, 8) | ? | — | 1208 | 1305 | 97 |
| CamSwitchStyle | (register, 0x4028, 2) | ? | — | 236 | 236 | 0 |
| fTilt | (register, 0x5000, 4) | ? | — | 220 | 220 | 0 |
| WhoIsTakingControl | (register, 0x4030, 4) | ? | — | 46 | 102 | 56 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 396 | 397 | 1 |
| RVar1 | (unique, 0x10000332, 4) | ? | — | 1295 | 1302 | 7 |
| RVar1 | (unique, 0x1000038a, 4) | ? | — | 1308 | 1315 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AttachEntity | CEntity * | 4 |
| NewTarget | CEntity * | 1 |
| vecLookAt | CVector * | 1 |
| this | CCamera * | 1 |
| vecOffset | CVector * | 1 |
| CamSwitchStyle | typedef Int16 sword | 1 |
| fTilt | float | 1 |
| WhoIsTakingControl | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AttachEntity | (unique, 0x10000304, 8) | 0x5bf6a0 | STORE@0x5bf744, CALL@0x5bf748 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 64

## Decompiler AST

Nodes: 423 | Edges: 422

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf5e8 | — |
| block_1 | BlockNode | B1 | 0x5bf624 | — |
| block_2 | BlockNode | B2 | 0x5bf630 | — |
| block_3 | BlockNode | B3 | 0x5bf648 | — |
| block_4 | BlockNode | B4 | 0x5bf680 | — |
| block_5 | BlockNode | B5 | 0x5bf690 | — |
| block_6 | BlockNode | B6 | 0x5bf790 | — |
| block_7 | BlockNode | B7 | 0x5bf6a0 | — |
| block_8 | BlockNode | B8 | 0x5bf6a4 | — |
| block_9 | BlockNode | B9 | 0x5bf6bc | — |
| block_10 | BlockNode | B10 | 0x5bf6cc | — |
| block_11 | BlockNode | B11 | 0x5bf6dc | — |
| block_12 | BlockNode | B12 | 0x5bf7b8 | — |
| block_13 | BlockNode | B13 | 0x5bf654 | — |
| block_14 | BlockNode | B14 | 0x5bf660 | — |
| block_15 | BlockNode | B15 | 0x5bf668 | — |
| block_16 | BlockNode | B16 | 0x5bf6ec | — |
| block_17 | BlockNode | B17 | 0x5bf6f8 | — |
| block_18 | BlockNode | B18 | 0x5bf704 | — |
| block_19 | BlockNode | B19 | 0x5bf710 | — |
| block_20 | BlockNode | B20 | 0x5bf780 | — |
| block_21 | BlockNode | B21 | 0x5bf724 | — |
| block_22 | BlockNode | B22 | 0x5bf734 | — |
| block_23 | BlockNode | B23 | 0x5bf73c | — |
| stmt_0 | StmtNode | assignment | 0x5bf618 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5bf620 | 1 |
| expr_3 | ExprNode | None (ram, 0x5bf648, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5bf624 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf624 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf628 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5bf62c | 5 |
| expr_11 | ExprNode | None (ram, 0x5bf648, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5bf644 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf644 | 7 |
| expr_15 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_16 | StmtNode | store | 0x5bf648 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf648 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x66, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf648 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf64c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5bf64c | 12 |
| expr_25 | ExprNode | None (ram, 0x5bf680, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5bf654 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf654 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf658 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf65c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5bf65c | 17 |
| expr_35 | ExprNode | None (ram, 0x5bf668, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5bf664 | 18 |
| expr_37 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bf664 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x1000030c, 1), (const, 0x78, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf668 | 20 |
| expr_41 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x1000030c, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_42 | StmtNode | store | 0x5bf670 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bf670 | 22 |
| expr_45 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bf670 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5bf674 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bf674 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | store | 0x5bf678 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bf678 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x82, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bf678 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5bf67c | 29 |
| expr_59 | ExprNode | None (ram, 0x5bf6ec, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5bf688 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_62 | StmtNode | assignment | 0x5bf688 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x18c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bf68c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x5bf68c | 33 |
| expr_67 | ExprNode | None (ram, 0x5bf790, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x5bf698 | 34 |
| expr_69 | ExprNode | (unique, 0x1000041e, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x5bf698 | 35 |
| expr_71 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x193, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bf698 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x1000041e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bf6a0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000303, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5bf6a0 | 38 |
| expr_77 | ExprNode | None (ram, 0x5bf654, 1), (unique, 0x10000303, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bf6a0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_80 | StmtNode | assignment | 0x5bf6a0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000030c, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae... | — | — |
| stmt_82 | StmtNode | store | 0x5bf6a8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bf6a8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x1000030c, 1), (const, 0x123, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bf6a8 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5bf6ac | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bf6ac | 45 |
| expr_91 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bf6ac | 46 |
| expr_93 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5bf6b0 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bf6b0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bf6b0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bf6b4 | 50 |
| expr_101 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5bf6b8 | 51 |
| expr_103 | ExprNode | None (ram, 0x5bf6dc, 1), (register, 0x101, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5bf6bc | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bf6bc | 53 |
| expr_107 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bf6bc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5bf6c0 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bf6c0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bf6c0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bf6c4 | 58 |
| expr_117 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5bf6c8 | 59 |
| expr_119 | ExprNode | None (ram, 0x5bf6dc, 1), (register, 0x101, 1) | — | — |
| stmt_120 | StmtNode | load | 0x5bf6cc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bf6cc | 61 |
| expr_123 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bf6cc | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5bf6d0 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bf6d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bf6d0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bf6d4 | 66 |
| expr_133 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x5bf6d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x5bf7b8, 1), (register, 0x101, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5bf6dc | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bf6dc | 69 |
| expr_139 | ExprNode | (unique, 0x10000105, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bf6dc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5bf6e0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bf6e0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x175, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bf6e0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bf6e0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bf6e0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bf6e4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bf6e4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bf6e4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bf6e4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5bf6e4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000032e, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5bf6e4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000332, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_164 | StmtNode | store | 0x5bf6e8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x1000032e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bf6e8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x179, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bf6e8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bf6e8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bf6e8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bf6e8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bf6e8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bf6e8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | store | 0x5bf6e8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035e, 8), (unique, 0x10000332, 4) | — | — |
| stmt_182 | StmtNode | load | 0x5bf6ec | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bf6ec | 92 |
| expr_185 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bf6ec | 93 |
| expr_187 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bf6ec | 94 |
| expr_189 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bf6f0 | 95 |
| expr_191 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5bf6f4 | 96 |
| expr_193 | ExprNode | None (ram, 0x5bf710, 1), (register, 0x101, 1) | — | — |
| stmt_194 | StmtNode | load | 0x5bf6f8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bf6f8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000145, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bf6f8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bf6fc | 100 |
| expr_201 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5bf700 | 101 |
| expr_203 | ExprNode | None (ram, 0x5bf710, 1), (register, 0x101, 1) | — | — |
| stmt_204 | StmtNode | load | 0x5bf704 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bf704 | 103 |
| expr_207 | ExprNode | (unique, 0x10000155, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bf704 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bf708 | 105 |
| expr_211 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x5bf70c | 106 |
| expr_213 | ExprNode | None (ram, 0x5bf780, 1), (register, 0x101, 1) | — | — |
| stmt_214 | StmtNode | load | 0x5bf710 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5bf710 | 108 |
| expr_217 | ExprNode | (unique, 0x10000165, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bf710 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x5bf718 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5bf718 | 111 |
| expr_223 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5bf718 | 112 |
| expr_225 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x914, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bf718 | 113 |
| expr_227 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5bf718 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5bf71c | 115 |
| expr_231 | ExprNode | (unique, 0x10000366, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5bf71c | 116 |
| expr_233 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5bf71c | 117 |
| expr_235 | ExprNode | (unique, 0x10000376, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bf71c | 118 |
| expr_237 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5bf71c | 119 |
| expr_239 | ExprNode | (unique, 0x10000386, 4) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_240 | StmtNode | load | 0x5bf71c | 120 |
| expr_241 | ExprNode | (unique, 0x1000038a, 4) (const, 0x1b1, 4), (unique, 0x1000037e, 8) | — | — |
| stmt_242 | StmtNode | store | 0x5bf720 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000386, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bf720 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5bf720 | 123 |
| expr_247 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0x914, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bf720 | 124 |
| expr_249 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5bf720 | 125 |
| expr_251 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5bf720 | 126 |
| expr_253 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x914, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5bf720 | 127 |
| expr_255 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5bf720 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5bf720 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x1000038a, 4) | — | — |
| stmt_260 | StmtNode | load | 0x5bf724 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5bf724 | 131 |
| expr_263 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5bf724 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5bf728 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_268 | StmtNode | store | 0x5bf72c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5bf72c | 135 |
| expr_271 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5bf72c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x92c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5bf730 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x5bf730 | 138 |
| expr_277 | ExprNode | None (ram, 0x5bf73c, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | call | 0x5bf738 | 139 |
| expr_279 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5bf738 | 140 |
| expr_281 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5bf73c | 141 |
| expr_283 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_284 | StmtNode | store | 0x5bf744 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000304, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5bf744 | 143 |
| expr_287 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5bf744 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_290 | StmtNode | call | 0x5bf748 | 145 |
| expr_291 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000304, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5bf748 | 146 |
| expr_293 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe7, 4) | — | — |
| stmt_294 | StmtNode | store | 0x5bf754 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bf754 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xec, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5bf754 | 149 |
| expr_299 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc68, 8) | — | — |
| stmt_300 | StmtNode | store | 0x5bf758 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5bf758 | 151 |
| expr_303 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5bf758 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_306 | StmtNode | store | 0x5bf75c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2f, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x5bf75c | 154 |
| expr_309 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5bf75c | 155 |
| expr_311 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_312 | StmtNode | store | 0x5bf760 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5bf760 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5bf760 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_318 | StmtNode | call | 0x5bf77c | 159 |
| expr_319 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_320 | StmtNode | return | 0x5bf77c | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5bf77c | 161 |
| expr_323 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x116, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5bf77c | 162 |
| expr_325 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_326 | StmtNode | store | 0x5bf784 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5bf784 | 164 |
| expr_329 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5bf784 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x914, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5bf784 | 166 |
| expr_333 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5bf784 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x5bf788 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5bf788 | 169 |
| expr_339 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5bf788 | 170 |
| expr_341 | ExprNode | (unique, 0x100003be, 8) (register, 0x4000, 8), (const, 0x914, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5bf788 | 171 |
| expr_343 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5bf788 | 172 |
| expr_345 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5bf788 | 173 |
| expr_347 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x914, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5bf788 | 174 |
| expr_349 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5bf788 | 175 |
| expr_351 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | store | 0x5bf788 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e6, 8), (const, 0x40000000, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x5bf78c | 177 |
| expr_355 | ExprNode | None (ram, 0x5bf724, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5bf79c | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_358 | StmtNode | load | 0x5bf7ac | 179 |
| expr_359 | ExprNode | (unique, 0x10000426, 8) (const, 0x1b1, 4), (unique, 0x100002bf, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5bf7ac | 180 |
| expr_361 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5bf7ac | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x5bf7ac | 182 |
| expr_365 | ExprNode | (unique, 0x100002bf, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5bf7ac | 183 |
| expr_367 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000426, 8) | — | — |
| stmt_368 | StmtNode | store | 0x5bf7bc | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5bf7bc | 185 |
| expr_371 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x183, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5bf7bc | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5bf7bc | 187 |
| expr_375 | ExprNode | (unique, 0x1000021d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5bf7bc | 188 |
| expr_377 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | store | 0x5bf7c0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5bf7c0 | 190 |
| expr_381 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x186, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5bf7c0 | 191 |
| expr_383 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5bf7c0 | 192 |
| expr_385 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5bf7c0 | 193 |
| expr_387 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5bf7c0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5bf7c0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5bf7c0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | store | 0x5bf7c0 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000416, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x5bf7c4 | 198 |
| expr_397 | ExprNode | None (ram, 0x5bf6ec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf618 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0x2, 4) | inferred |
| 1 | 0x5bf620 | if ((register, 0x108, 1)) goto (ram, 0x5bf648, 1) |  | (ram, 0x5bf648, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5bf624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5bf624 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 4 | 0x5bf628 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x5bf62c | if ((register, 0x108, 1)) goto (ram, 0x5bf648, 1) |  | (ram, 0x5bf648, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5bf644 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x5bf644 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 8 | 0x5bf648 | *((unique, 0xc000, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | exact |
| 9 | 0x5bf648 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x66, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x66, 4) | inferred |
| 10 | 0x5bf648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 11 | 0x5bf64c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5bf64c | if ((unique, 0x31600, 1)) goto (ram, 0x5bf680, 1) |  | (ram, 0x5bf680, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5bf654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5bf654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 15 | 0x5bf658 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 16 | 0x5bf65c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5bf65c | if ((unique, 0x31600, 1)) goto (ram, 0x5bf668, 1) |  | (ram, 0x5bf668, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x5bf664 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x5bf664 | (ram, 0xcdcae8, 1) = indirect((unique, 0x1000030c, 1), (const, 0x78, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x1000030c, 1), (const, 0x78, 4) | inferred |
| 20 | 0x5bf668 | (ram, 0xcdcae8, 1) = phi((unique, 0x1000030c, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x1000030c, 1), (ram, 0xcdcae8, 1) | inferred |
| 21 | 0x5bf670 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 22 | 0x5bf670 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7c, 4) | inferred |
| 23 | 0x5bf670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 24 | 0x5bf674 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x5bf674 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7e, 4) | inferred |
| 26 | 0x5bf678 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 27 | 0x5bf678 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x82, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x82, 4) | inferred |
| 28 | 0x5bf678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 29 | 0x5bf67c | branch((ram, 0x5bf6ec, 1)) |  | (ram, 0x5bf6ec, 1) | inferred |
| 30 | 0x5bf688 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 31 | 0x5bf688 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18c, 4) | inferred |
| 32 | 0x5bf68c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5bf68c | if ((unique, 0x31600, 1)) goto (ram, 0x5bf790, 1) |  | (ram, 0x5bf790, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x5bf698 | (unique, 0x1000041e, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x1000041e, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 35 | 0x5bf698 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x193, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x193, 4) | inferred |
| 36 | 0x5bf698 | (register, 0x4000, 8) = cast((unique, 0x1000041e, 8)) | (register, 0x4000, 8) | (unique, 0x1000041e, 8) | inferred |
| 37 | 0x5bf6a0 | (unique, 0x10000303, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000303, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5bf6a0 | if ((unique, 0x10000303, 1)) goto (ram, 0x5bf654, 1) |  | (ram, 0x5bf654, 1), (unique, 0x10000303, 1) | inferred |
| 39 | 0x5bf6a0 | (unique, 0x10000304, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8) | inferred |
| 40 | 0x5bf6a0 | (unique, 0x1000030c, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x1000030c, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 41 | 0x5bf6a8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 42 | 0x5bf6a8 | (ram, 0xcdcae8, 1) = indirect((unique, 0x1000030c, 1), (const, 0x123, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x1000030c, 1), (const, 0x123, 4) | inferred |
| 43 | 0x5bf6a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 44 | 0x5bf6ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 45 | 0x5bf6ac | (unique, 0x100000b5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5bf6ac | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5bf6b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 48 | 0x5bf6b0 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5bf6b0 | (unique, 0x10000237, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5bf6b4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x5bf6b8 | if ((register, 0x101, 1)) goto (ram, 0x5bf6dc, 1) |  | (ram, 0x5bf6dc, 1), (register, 0x101, 1) | inferred |
| 52 | 0x5bf6bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5bf6bc | (unique, 0x100000c5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5bf6bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5bf6c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x5bf6c0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5bf6c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8) | inferred |
| 58 | 0x5bf6c4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x5bf6c8 | if ((register, 0x101, 1)) goto (ram, 0x5bf6dc, 1) |  | (ram, 0x5bf6dc, 1), (register, 0x101, 1) | inferred |
| 60 | 0x5bf6cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5bf6cc | (unique, 0x100000e5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5bf6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5bf6d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x5bf6d0 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5bf6d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5bf6d4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x5bf6d8 | if ((register, 0x101, 1)) goto (ram, 0x5bf7b8, 1) |  | (ram, 0x5bf7b8, 1), (register, 0x101, 1) | inferred |
| 68 | 0x5bf6dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x5bf6dc | (unique, 0x10000105, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5bf6dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 71 | 0x5bf6e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 72 | 0x5bf6e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x175, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x175, 4) | inferred |
| 73 | 0x5bf6e0 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 74 | 0x5bf6e0 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5bf6e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5bf6e4 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5bf6e4 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5bf6e4 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5bf6e4 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x4, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x4, 8) | inferred |
| 80 | 0x5bf6e4 | (unique, 0x1000032e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000032e, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 81 | 0x5bf6e4 | (unique, 0x10000332, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000332, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 82 | 0x5bf6e8 | *((unique, 0x10000346, 8)) = (unique, 0x1000032e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x1000032e, 4) | exact |
| 83 | 0x5bf6e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x179, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x179, 4) | inferred |
| 84 | 0x5bf6e8 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 85 | 0x5bf6e8 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5bf6e8 | (unique, 0x10000346, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5bf6e8 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 88 | 0x5bf6e8 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5bf6e8 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x4, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x4, 8) | inferred |
| 90 | 0x5bf6e8 | *((unique, 0x1000035e, 8)) = (unique, 0x10000332, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035e, 8), (unique, 0x10000332, 4) | exact |
| 91 | 0x5bf6ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 92 | 0x5bf6ec | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 93 | 0x5bf6ec | (unique, 0x1000013d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5bf6ec | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5bf6f0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x5bf6f4 | if ((register, 0x101, 1)) goto (ram, 0x5bf710, 1) |  | (ram, 0x5bf710, 1), (register, 0x101, 1) | inferred |
| 97 | 0x5bf6f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x5bf6f8 | (unique, 0x10000145, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5bf6f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 100 | 0x5bf6fc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 101 | 0x5bf700 | if ((register, 0x101, 1)) goto (ram, 0x5bf710, 1) |  | (ram, 0x5bf710, 1), (register, 0x101, 1) | inferred |
| 102 | 0x5bf704 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x5bf704 | (unique, 0x10000155, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5bf704 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5bf708 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x5bf70c | if ((register, 0x101, 1)) goto (ram, 0x5bf780, 1) |  | (ram, 0x5bf780, 1), (register, 0x101, 1) | inferred |
| 107 | 0x5bf710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x5bf710 | (unique, 0x10000165, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5bf710 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 110 | 0x5bf718 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 111 | 0x5bf718 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcd, 4) | inferred |
| 112 | 0x5bf718 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x914, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x914, 8) | inferred |
| 113 | 0x5bf718 | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5bf718 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 115 | 0x5bf71c | (unique, 0x10000366, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5bf71c | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5bf71c | (unique, 0x10000376, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5bf71c | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x4, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x4, 8) | inferred |
| 119 | 0x5bf71c | (unique, 0x10000386, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000386, 4) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 120 | 0x5bf71c | (unique, 0x1000038a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000038a, 4) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 121 | 0x5bf720 | *((unique, 0x1000039e, 8)) = (unique, 0x10000386, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000386, 4) | exact |
| 122 | 0x5bf720 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd1, 4) | inferred |
| 123 | 0x5bf720 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x914, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x914, 8) | inferred |
| 124 | 0x5bf720 | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5bf720 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5bf720 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x914, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x914, 8) | inferred |
| 127 | 0x5bf720 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5bf720 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x4, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x4, 8) | inferred |
| 129 | 0x5bf720 | *((unique, 0x100003b6, 8)) = (unique, 0x1000038a, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x1000038a, 4) | exact |
| 130 | 0x5bf724 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x5bf724 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 132 | 0x5bf724 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 133 | 0x5bf728 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 134 | 0x5bf72c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 135 | 0x5bf72c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdc, 4) | inferred |
| 136 | 0x5bf72c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 137 | 0x5bf730 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5bf730 | if ((unique, 0x31600, 1)) goto (ram, 0x5bf73c, 1) |  | (ram, 0x5bf73c, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x5bf738 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x5bf738 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 141 | 0x5bf73c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 142 | 0x5bf744 | *((unique, 0xc200, 8)) = (unique, 0x10000304, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000304, 8) | exact |
| 143 | 0x5bf744 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe5, 4) | inferred |
| 144 | 0x5bf744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 145 | 0x5bf748 | (ram, 0x325aa0, 8)((unique, 0x10000304, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000304, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x5bf748 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe7, 4) | inferred |
| 147 | 0x5bf754 | *((unique, 0xbe00, 8)) = (register, 0x4028, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | exact |
| 148 | 0x5bf754 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xec, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xec, 4) | inferred |
| 149 | 0x5bf754 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc68, 8) | inferred |
| 150 | 0x5bf758 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 151 | 0x5bf758 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf0, 4) | inferred |
| 152 | 0x5bf758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 153 | 0x5bf75c | *((unique, 0xbe00, 8)) = (const, 0x2f, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2f, 2) | exact |
| 154 | 0x5bf75c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf3, 4) | inferred |
| 155 | 0x5bf75c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 156 | 0x5bf760 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 157 | 0x5bf760 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf6, 4) | inferred |
| 158 | 0x5bf760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 159 | 0x5bf77c | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 160 | 0x5bf77c | return  |  | (const, 0x0, 8) | inferred |
| 161 | 0x5bf77c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x116, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x116, 4) | inferred |
| 162 | 0x5bf77c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 163 | 0x5bf784 | *((unique, 0x100002a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0x0, 4) | exact |
| 164 | 0x5bf784 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11c, 4) | inferred |
| 165 | 0x5bf784 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x914, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x914, 8) | inferred |
| 166 | 0x5bf784 | (unique, 0x100001e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5bf784 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5bf788 | *((unique, 0x100003ce, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 4) | exact |
| 169 | 0x5bf788 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11e, 4) | inferred |
| 170 | 0x5bf788 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x914, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x914, 8) | inferred |
| 171 | 0x5bf788 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5bf788 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x4, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x4, 8) | inferred |
| 173 | 0x5bf788 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x914, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x914, 8) | inferred |
| 174 | 0x5bf788 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5bf788 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 176 | 0x5bf788 | *((unique, 0x100003e6, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e6, 8), (const, 0x40000000, 4) | exact |
| 177 | 0x5bf78c | branch((ram, 0x5bf724, 1)) |  | (ram, 0x5bf724, 1) | inferred |
| 178 | 0x5bf79c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 179 | 0x5bf7ac | (unique, 0x10000426, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000426, 8) | (const, 0x1b1, 4), (unique, 0x100002bf, 8) | exact |
| 180 | 0x5bf7ac | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 181 | 0x5bf7ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 182 | 0x5bf7ac | (unique, 0x100002bf, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5bf7ac | (register, 0x40b0, 8) = cast((unique, 0x10000426, 8)) | (register, 0x40b0, 8) | (unique, 0x10000426, 8) | inferred |
| 184 | 0x5bf7bc | *((unique, 0x100002d7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 4) | exact |
| 185 | 0x5bf7bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x183, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x183, 4) | inferred |
| 186 | 0x5bf7bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 187 | 0x5bf7bc | (unique, 0x1000021d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5bf7bc | (unique, 0x100002d7, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5bf7c0 | *((unique, 0x100003fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | exact |
| 190 | 0x5bf7c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x186, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x186, 4) | inferred |
| 191 | 0x5bf7c0 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 192 | 0x5bf7c0 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5bf7c0 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x4, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x4, 8) | inferred |
| 194 | 0x5bf7c0 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 195 | 0x5bf7c0 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5bf7c0 | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 197 | 0x5bf7c0 | *((unique, 0x10000416, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000416, 8), (const, 0x0, 4) | exact |
| 198 | 0x5bf7c4 | branch((ram, 0x5bf6ec, 1)) |  | (ram, 0x5bf6ec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf5e8\n0x5bf620"]
    BB1["Block 1\n0x5bf624\n0x5bf62c"]
    BB2["Block 2\n0x5bf630\n0x5bf644"]
    BB3["Block 3\n0x5bf648\n0x5bf64c"]
    BB4["Block 4\n0x5bf680\n0x5bf68c"]
    BB5["Block 5\n0x5bf690\n0x5bf6a0"]
    BB6["Block 6\n0x5bf790\n0x5bf7b0"]
    BB7["Block 7\n0x5bf6a0\n0x5bf6a0"]
    BB8["Block 8\n0x5bf6a4\n0x5bf6b8"]
    BB9["Block 9\n0x5bf6bc\n0x5bf6c8"]
    BB10["Block 10\n0x5bf6cc\n0x5bf6d8"]
    BB11["Block 11\n0x5bf6dc\n0x5bf6e8"]
    BB12["Block 12\n0x5bf7b8\n0x5bf7c4"]
    BB13["Block 13\n0x5bf654\n0x5bf65c"]
    BB14["Block 14\n0x5bf660\n0x5bf664"]
    BB15["Block 15\n0x5bf668\n0x5bf67c"]
    BB16["Block 16\n0x5bf6ec\n0x5bf6f4"]
    BB17["Block 17\n0x5bf6f8\n0x5bf700"]
    BB18["Block 18\n0x5bf704\n0x5bf70c"]
    BB19["Block 19\n0x5bf710\n0x5bf720"]
    BB20["Block 20\n0x5bf780\n0x5bf78c"]
    BB21["Block 21\n0x5bf724\n0x5bf730"]
    BB22["Block 22\n0x5bf734\n0x5bf738"]
    BB23["Block 23\n0x5bf73c\n0x5bf77c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf5e8 | 0x5bf620 | 0 | 2 |
| 1 | 0x5bf624 | 0x5bf62c | 1 | 2 |
| 2 | 0x5bf630 | 0x5bf644 | 1 | 0 |
| 3 | 0x5bf648 | 0x5bf64c | 2 | 2 |
| 4 | 0x5bf680 | 0x5bf68c | 1 | 2 |
| 5 | 0x5bf690 | 0x5bf6a0 | 1 | 1 |
| 6 | 0x5bf790 | 0x5bf7b0 | 1 | 1 |
| 7 | 0x5bf6a0 | 0x5bf6a0 | 3 | 2 |
| 8 | 0x5bf6a4 | 0x5bf6b8 | 1 | 2 |
| 9 | 0x5bf6bc | 0x5bf6c8 | 1 | 2 |
| 10 | 0x5bf6cc | 0x5bf6d8 | 1 | 2 |
| 11 | 0x5bf6dc | 0x5bf6e8 | 3 | 1 |
| 12 | 0x5bf7b8 | 0x5bf7c4 | 1 | 1 |
| 13 | 0x5bf654 | 0x5bf65c | 1 | 2 |
| 14 | 0x5bf660 | 0x5bf664 | 1 | 1 |
| 15 | 0x5bf668 | 0x5bf67c | 2 | 1 |
| 16 | 0x5bf6ec | 0x5bf6f4 | 3 | 2 |
| 17 | 0x5bf6f8 | 0x5bf700 | 1 | 2 |
| 18 | 0x5bf704 | 0x5bf70c | 1 | 2 |
| 19 | 0x5bf710 | 0x5bf720 | 3 | 1 |
| 20 | 0x5bf780 | 0x5bf78c | 1 | 1 |
| 21 | 0x5bf724 | 0x5bf730 | 2 | 2 |
| 22 | 0x5bf734 | 0x5bf738 | 1 | 1 |
| 23 | 0x5bf73c | 0x5bf77c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf5e8\n0x5bf623"]
    BB1["Block 1\n0x5bf624\n0x5bf62f"]
    BB2["Block 2\n0x5bf630\n0x5bf647"]
    BB3["Block 3\n0x5bf648\n0x5bf64f"]
    BB4["Block 4\n0x5bf650\n0x5bf653"]
    BB5["Block 5\n0x5bf654\n0x5bf65f"]
    BB6["Block 6\n0x5bf660\n0x5bf667"]
    BB7["Block 7\n0x5bf668\n0x5bf67f"]
    BB8["Block 8\n0x5bf680\n0x5bf68f"]
    BB9["Block 9\n0x5bf690\n0x5bf6a3"]
    BB10["Block 10\n0x5bf6a4\n0x5bf6bb"]
    BB11["Block 11\n0x5bf6bc\n0x5bf6cb"]
    BB12["Block 12\n0x5bf6cc\n0x5bf6db"]
    BB13["Block 13\n0x5bf6dc\n0x5bf6eb"]
    BB14["Block 14\n0x5bf6ec\n0x5bf6f7"]
    BB15["Block 15\n0x5bf6f8\n0x5bf703"]
    BB16["Block 16\n0x5bf704\n0x5bf70f"]
    BB17["Block 17\n0x5bf710\n0x5bf723"]
    BB18["Block 18\n0x5bf724\n0x5bf733"]
    BB19["Block 19\n0x5bf734\n0x5bf73b"]
    BB20["Block 20\n0x5bf73c\n0x5bf77f"]
    BB21["Block 21\n0x5bf780\n0x5bf78f"]
    BB22["Block 22\n0x5bf790\n0x5bf7b3"]
    BB23["Block 23\n0x5bf7b4\n0x5bf7b7"]
    BB24["Block 24\n0x5bf7b8\n0x5bf7c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"UNCONDITIONAL JUMP"| BB18
    BB22 -->|"CONDITIONAL JUMP"| BB5
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB10
    BB24 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf5e8 | 0x5bf623 | 15 |
| 1 | 0x5bf624 | 0x5bf62f | 3 |
| 2 | 0x5bf630 | 0x5bf647 | 6 |
| 3 | 0x5bf648 | 0x5bf64f | 2 |
| 4 | 0x5bf650 | 0x5bf653 | 1 |
| 5 | 0x5bf654 | 0x5bf65f | 3 |
| 6 | 0x5bf660 | 0x5bf667 | 2 |
| 7 | 0x5bf668 | 0x5bf67f | 6 |
| 8 | 0x5bf680 | 0x5bf68f | 4 |
| 9 | 0x5bf690 | 0x5bf6a3 | 5 |
| 10 | 0x5bf6a4 | 0x5bf6bb | 6 |
| 11 | 0x5bf6bc | 0x5bf6cb | 4 |
| 12 | 0x5bf6cc | 0x5bf6db | 4 |
| 13 | 0x5bf6dc | 0x5bf6eb | 4 |
| 14 | 0x5bf6ec | 0x5bf6f7 | 3 |
| 15 | 0x5bf6f8 | 0x5bf703 | 3 |
| 16 | 0x5bf704 | 0x5bf70f | 3 |
| 17 | 0x5bf710 | 0x5bf723 | 5 |
| 18 | 0x5bf724 | 0x5bf733 | 4 |
| 19 | 0x5bf734 | 0x5bf73b | 2 |
| 20 | 0x5bf73c | 0x5bf77f | 17 |
| 21 | 0x5bf780 | 0x5bf78f | 4 |
| 22 | 0x5bf790 | 0x5bf7b3 | 9 |
| 23 | 0x5bf7b4 | 0x5bf7b7 | 1 |
| 24 | 0x5bf7b8 | 0x5bf7c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 10 | 12 |
| 7 | 13 |
| 13 | 14 |
| 13 | 15 |
| 7 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 18 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AttachEntity | CEntity * |
| parameter | NewTarget | CEntity * |
| parameter | vecLookAt | CVector * |
| parameter | this | CCamera * |
| parameter | vecOffset | CVector * |
| parameter | CamSwitchStyle | typedef Int16 sword |
| parameter | fTilt | float |
| parameter | WhoIsTakingControl | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000346, 8) |
| global_write | addr: (unique, 0x1000035e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000039e, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100002a7, 8) |
| global_write | addr: (unique, 0x100003ce, 8) |
| global_write | addr: (unique, 0x100003e6, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |

## Call Graph

```mermaid
flowchart LR
    TakeControlAttachToEntity["TakeControlAttachToEntity"]
    TakeControlAttachToEntity_caller["TakeControlAttachToEntity"]
    TakeControlAttachToEntity_caller --> TakeControlAttachToEntity
    CleanUpOldReference_callee["CleanUpOldReference"]
    TakeControlAttachToEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    TakeControlAttachToEntity -->|"call"| RegisterReference_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TakeControlAttachToEntity -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TakeControlAttachToEntity -->|"call"| FindPlayerVehicle_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    TakeControlAttachToEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    TakeControlAttachToEntity -->|"call"| RegisterReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TakeControlAttachToEntity -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TakeControlAttachToEntity` | `CCamera` | `0x31a1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bf664` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bf674` | No | Yes | RegisterReference |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bf688` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bf698` | No | Yes | FindPlayerVehicle |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bf738` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bf748` | No | Yes | RegisterReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bf77c` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e180` | — | — | DATA | No | Yes |
| `0x31a1ac` | CCamera::TakeControlAttachToEntity | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e60` | — | — | INDIRECTION | No | Yes |
| `0x8cda70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCamera::TakeControlAttachToEntity | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
