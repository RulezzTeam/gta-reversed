# Function: `ProcessControl`

> **Qualified Name:** `CPlane::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7993b8` |
| **Signature** | `void ProcessControl(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x7993b8` .. `0x799627` |

## Function Metadata

**Comment:**

Planes.cpp:241
DWARF DIE: 1163161
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7993b8
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void ProcessControl(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: SetWheelStatus @ 0x3193c0 | CDamageManager
 * CALLEE: ProcessControl @ 0x31ff20 | CAutomobile
 * CALLEE: ProcessWeapons @ 0x32eda0 | CVehicle
 * CALLEE: GetCompositeMatrix @ 0x322750 | FxSystem_c
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * TYPE: CPed * | CPed
 * TYPE: CPlane * | CPlane
 * TYPE: bool | bool
 * TYPE: uint | uint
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
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:241
   DWARF DIE: 1163161
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CPlane * this) */

void __thiscall CPlane::ProcessControl(CPlane *this)

{
  CDamageManager *this_00;
  uint32 uVar1;
  bool bVar2;
  uint nPadNumber;
  CPed *pCVar3;
  FxPrtMult_c FStack_b0;
  RwV3d local_90;
  RwMatrix RStack_80;
  
  if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8) &&
     (((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex &
      0xfffeU) == 0x200)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 playerId@[???]
                       Unresolved local var: CPad * pPad@[???] */
    pCVar3 = (this->super_CAutomobile).super_CVehicle.pDriver;
    if (pCVar3 == (CPed *)0x0) {
      nPadNumber = 0;
    }
    else {
      nPadNumber = (uint)(pCVar3->m_nPedType == 1);
    }
    CPad::GetPad(nPadNumber);
    bVar2 = CHID::IsReleased(HID_MAPPING_TOGGLE_LANDING_GEAR);
    if (bVar2) {
      this->m_fxActive = this->m_fxActive == '\0';
    }
  }
  if ((this->m_fxActive != '\0') &&
     ((((ulong)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0x40000010) != 0x10 ||
      ((this->super_CAutomobile).super_CVehicle.pDriver == (CPed *)0x0)))) {
    this->m_fxActive = '\0';
  }
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex == 0x1cc)
  {
    this_00 = &(this->super_CAutomobile).Damage;
                    /* Begin: lexical_block_4
                       Unresolved local var: int i@[???] */
    CDamageManager::SetWheelStatus(this_00,0,2);
    CDamageManager::SetWheelStatus(this_00,1,2);
    CDamageManager::SetWheelStatus(this_00,2,2);
    CDamageManager::SetWheelStatus(this_00,3,2);
  }
  CAutomobile::ProcessControl(&this->super_CAutomobile);
  uVar1 = this->m_nStallCounter;
  (this->super_CAutomobile).super_CVehicle.m_VehicleAudioEntity.m_nStallCounter = (Int16)uVar1;
  if (uVar1 != 0) {
    this->m_nStallCounter = 0;
  }
  CVehicle::ProcessWeapons((CVehicle *)this);
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex == 0x21b)
  {
                    /* Begin: lexical_block_6
                       Unresolved local var: int i@[???] */
    (this->super_CAutomobile).m_aWheelState[2] = WS_ROLLING;
    (this->super_CAutomobile).m_aWheelState[3] = WS_ROLLING;
    (this->super_CAutomobile).m_aWheelState[0] = WS_ROLLING;
    (this->super_CAutomobile).m_aWheelState[1] = WS_ROLLING;
  }
  if (this->m_fxSysFire != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_7
                       Unresolved local var: RwMatrix fireMat@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: RwV3d * pFirePos@[???]
                       Unresolved local var: CVector vel@[???]
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    this->m_fireTime = this->m_fireTime - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    FxSystem_c::GetCompositeMatrix(this->m_fxSysFire,&RStack_80);
                    /* Begin: inline CVector operator-(CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_90.x = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d
                 .x * -5.0;
    local_90.y = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d
                 .y * -5.0;
    local_90.z = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d
                 .z * -5.0;
    FxPrtMult_c::FxPrtMult_c(&FStack_b0,0.0,0.0,0.0,0.2,1.0,1.0,0.1);
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmokeHuge,&RStack_80.pos,&local_90,0.0,&FStack_b0,-1.0,1.2,0.6,'\0');
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmokeHuge,&RStack_80.pos,&local_90,0.05,&FStack_b0,-1.0,1.2,0.6,'\0');
    if ((this->m_fireTime < 1) ||
       (((byte)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3 >> 6 & 1) != 0)) {
      FxSystem_c::Kill(this->m_fxSysFire);
      this->m_fxSysFire = (FxSystem_c *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7993b8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7993b8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7993b8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7993d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x7993d8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7993d8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7993d8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7993d8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7993d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000439, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7993e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000561, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 10 | `0x7993e0` | **CBRANCH** | `` | `(ram, 0x799430, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7993e0` | **CAST** | `(unique, 0x10000561, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x7993e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x7993e4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7993e4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7993e4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7993e4` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7993e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000449, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7993e8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 19 | `0x7993ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x200, 2)` | Integer equality comparison (==) |
| 20 | `0x7993f0` | **CBRANCH** | `` | `(ram, 0x799430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7993f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7993f4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7993f4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7993f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a9, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7993f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x7993f8` | **CBRANCH** | `` | `(ram, 0x79940c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7993fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7993fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x799400` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 30 | `0x799404` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x799408` | **BRANCH** | `` | `(ram, 0x799410, 1)` | Unconditional jump to target address |
| 32 | `0x79940c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x799410` | **CALL** | `` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 34 | `0x799410` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x799410` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x799410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x799418` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x66, 4)` | Direct function call |
| 38 | `0x799418` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x799418` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x79941c` | **CBRANCH** | `` | `(ram, 0x799430, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x799420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x799420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x799424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x79942c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 45 | `0x79942c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x79942c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x79942c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x799430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x799430` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x799430` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x799430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x799434` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x799434` | **CBRANCH** | `` | `(ram, 0x79945c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x799438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x799438` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x799438` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x799438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x799444` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000562, 8), (const, 0x40000010, 8)` | Bitwise AND |
| 59 | `0x799444` | **CAST** | `(unique, 0x10000562, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 60 | `0x799448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 61 | `0x79944c` | **CBRANCH** | `` | `(ram, 0x799458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x799450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x799450` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x799450` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x799450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x799454` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x799454` | **CBRANCH** | `` | `(ram, 0x79945c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x799458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x799458` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x799458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x799458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79945c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x79945c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x79945c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x79945c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x79945c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x79945c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79945c` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x79945c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000459, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x799460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 81 | `0x799464` | **CBRANCH** | `` | `(ram, 0x7994ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x799468` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x799468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000191, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x799478` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 85 | `0x799478` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x799478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x799488` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 88 | `0x799488` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x799488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x799498` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 91 | `0x799498` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x799498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7994a8` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 94 | `0x7994a8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7994a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7994ac` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7994ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7994b0` | **CALL** | `` | `(ram, 0x31ff20, 8), (unique, 0x1000056a, 8)` | Direct function call |
| 99 | `0x7994b0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7994b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7994b0` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x7994b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x7994b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7994b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 105 | `0x7994b8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x7994b8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7994b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7994b8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7994b8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7994b8` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100002f1, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7994b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c9, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7994bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x7994bc` | **CBRANCH** | `` | `(ram, 0x7994c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7994c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x7994c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7994c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7994c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7994c4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7994c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7994c8` | **CALL** | `` | `(ram, 0x32eda0, 8), (unique, 0x10000572, 8)` | Direct function call |
| 121 | `0x7994c8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7994c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7994c8` | **CAST** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x7994cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x7994cc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7994cc` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7994cc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7994cc` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7994cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000471, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7994d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 131 | `0x7994d4` | **CBRANCH** | `` | `(ram, 0x7994e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7994e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x7994e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000541, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x7994e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7994e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7994e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7994e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7994e0` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7994e0` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000501, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7994e0` | **PTRADD** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7994e0` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7994e0` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7994e0` | **PTRADD** | `(unique, 0x10000529, 8)` | `(unique, 0x10000521, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7994e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000529, 8), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x7994e0` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7994e0` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000531, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7994e0` | **PTRADD** | `(unique, 0x10000541, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7994e0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7994e0` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7994e0` | **PTRADD** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7994e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000559, 8), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x7994e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x7994e4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7994e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7994e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7994e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x7994e8` | **CBRANCH** | `` | `(ram, 0x79960c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7994fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x79950c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x79950c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x799510` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 162 | `0x799518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 163 | `0x79951c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 164 | `0x799520` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 165 | `0x799524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 166 | `0x799524` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x799524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x799524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x799528` | **CALL** | `` | `(ram, 0x322750, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 170 | `0x799528` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x799528` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x79952c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 173 | `0x79952c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x79952c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x79952c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x79952c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x79952c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x79952c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x79952c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79952c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x79952c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x79952c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003f1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x79952c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000401, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x79952c` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x79952c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x799530` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x799530` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x799530` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x799530` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x799530` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000411, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x799530` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x799530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x799540` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 194 | `0x799544` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 195 | `0x799548` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 196 | `0x799574` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x799574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000361, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x799578` | **CALL** | `` | `(ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 199 | `0x799578` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x799578` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x799578` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x799578` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x799578` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x79959c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7995bc` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 206 | `0x7995bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7995bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7995bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7995bc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7995bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7995cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7995e8` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 213 | `0x7995e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7995e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7995e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7995e8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7995e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7995ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x7995ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7995f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 221 | `0x7995f4` | **CBRANCH** | `` | `(ram, 0x799600, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7995f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x7995f8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7995f8` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7995f8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000371, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7995f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000429, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7995fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 228 | `0x7995fc` | **CBRANCH** | `` | `(ram, 0x79960c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7995fc` | **INT_RIGHT** | `(unique, 0x100000e5, 1)` | `(unique, 0x1000057a, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 230 | `0x7995fc` | **INT_AND** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000e5, 1), (const, 0x1, 1)` | Bitwise AND |
| 231 | `0x7995fc` | **CAST** | `(unique, 0x1000057a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 232 | `0x799600` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x799600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x799604` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x799604` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x799604` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x799604` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x799604` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x799604` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x799608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 241 | `0x799608` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x799608` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x799608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x79960c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x79960c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x799624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x799624` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 248 | `0x799624` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 63 | 2081 | 2018 |
| this | (register, 0x4000, 8) | ? | — | 2075 | 2219 | 144 |
| bVar2 | (register, 0x4000, 1) | ? | — | 85 | 90 | 5 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 82 | 1750 | 1668 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 79 | 1750 | 1671 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1749 | 1750 | 1 |
| local_90 | (register, 0x5000, 4) | ? | — | 318 | 1836 | 1518 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1836 | 1837 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1837 | 1838 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1838 | 1839 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1839 | 1839 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 167 | 2135 | 1968 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 189 | 652 | 463 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nPadNumber | (register, 0x4000, 4) | 0x799410 | CALL@0x799410 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 59

## Decompiler AST

Nodes: 521 | Edges: 520

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7993b8 | — |
| block_1 | BlockNode | B1 | 0x7993e4 | — |
| block_2 | BlockNode | B2 | 0x7993f4 | — |
| block_3 | BlockNode | B3 | 0x79940c | — |
| block_4 | BlockNode | B4 | 0x7993fc | — |
| block_5 | BlockNode | B5 | 0x799410 | — |
| block_6 | BlockNode | B6 | 0x799420 | — |
| block_7 | BlockNode | B7 | 0x799430 | — |
| block_8 | BlockNode | B8 | 0x799438 | — |
| block_9 | BlockNode | B9 | 0x799450 | — |
| block_10 | BlockNode | B10 | 0x799458 | — |
| block_11 | BlockNode | B11 | 0x79945c | — |
| block_12 | BlockNode | B12 | 0x799468 | — |
| block_13 | BlockNode | B13 | 0x7994ac | — |
| block_14 | BlockNode | B14 | 0x7994c0 | — |
| block_15 | BlockNode | B15 | 0x7994c4 | — |
| block_16 | BlockNode | B16 | 0x7994d8 | — |
| block_17 | BlockNode | B17 | 0x7994e4 | — |
| block_18 | BlockNode | B18 | 0x7994ec | — |
| block_19 | BlockNode | B19 | 0x7995f8 | — |
| block_20 | BlockNode | B20 | 0x799600 | — |
| block_21 | BlockNode | B21 | 0x79960c | — |
| stmt_0 | StmtNode | assignment | 0x7993b8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7993b8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7993b8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7993d8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7993d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7993d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7993d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7993d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7993d8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000439, 8), (const, 0x5a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7993e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000561, 1), (const, 0x8, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7993e0 | 10 |
| expr_21 | ExprNode | None (ram, 0x799430, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7993e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000561, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7993e4 | 12 |
| expr_25 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7993e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7993e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7993e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7993e4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7993e4 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000449, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7993e8 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 2) (unique, 0x4bb00, 2), (const, 0xfffe, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7993ec | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x200, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x7993f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x799430, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7993f4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7993f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7993f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7993f4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a9, 8), (const, 0x5a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7993f8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7993f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x79940c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7993fc | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7993fc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x799400 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x799404 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x799408 | 31 |
| expr_63 | ExprNode | None (ram, 0x799410, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x79940c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x799410 | 33 |
| expr_67 | ExprNode | None (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x799410 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x799410 | 35 |
| expr_71 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x799410 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | call | 0x799418 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x66, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x799418 | 38 |
| expr_77 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x799418 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x79941c | 40 |
| expr_81 | ExprNode | None (ram, 0x799430, 1), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | load | 0x799420 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x799420 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x799424 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x79942c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x79942c | 45 |
| expr_91 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x6b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x79942c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x79942c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_96 | StmtNode | load | 0x799430 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x799430 | 49 |
| expr_99 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)... | — | — |
| stmt_100 | StmtNode | assignment | 0x799430 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x799430 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x799434 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x799434 | 53 |
| expr_107 | ExprNode | None (ram, 0x79945c, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | load | 0x799438 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x799438 | 55 |
| expr_111 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x799438 | 56 |
| expr_113 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x799438 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b9, 8), (const, 0x568, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x799444 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x10000562, 8), (const, 0x40000010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x799444 | 59 |
| expr_119 | ExprNode | (unique, 0x10000562, 8) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x799448 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x79944c | 61 |
| expr_123 | ExprNode | None (ram, 0x799458, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x799450 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x799450 | 63 |
| expr_127 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x799450 | 64 |
| expr_129 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x799450 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x5a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x799454 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x799454 | 67 |
| expr_135 | ExprNode | None (ram, 0x79945c, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | store | 0x799458 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x799458 | 69 |
| expr_139 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x8b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x799458 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x799458 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_144 | StmtNode | load | 0x79945c | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x79945c | 73 |
| expr_147 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79945c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x79945c | 75 |
| expr_151 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x79945c | 76 |
| expr_153 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79945c | 77 |
| expr_155 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x79945c | 78 |
| expr_157 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79945c | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000459, 8), (const, 0x32, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x799460 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1cc, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x799464 | 81 |
| expr_163 | ExprNode | None (ram, 0x7994ac, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x799468 | 82 |
| expr_165 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x799468 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000191, 8), (const, 0x758, 8) | — | — |
| stmt_168 | StmtNode | call | 0x799478 | 84 |
| expr_169 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x799478 | 85 |
| expr_171 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xa7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x799478 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_174 | StmtNode | call | 0x799488 | 87 |
| expr_175 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x799488 | 88 |
| expr_177 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xac, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x799488 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_180 | StmtNode | call | 0x799498 | 90 |
| expr_181 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x799498 | 91 |
| expr_183 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xb1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x799498 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb1, 4) | — | — |
| stmt_186 | StmtNode | call | 0x7994a8 | 93 |
| expr_187 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7994a8 | 94 |
| expr_189 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xb8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7994a8 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7994ac | 96 |
| expr_193 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7994ac | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_196 | StmtNode | call | 0x7994b0 | 98 |
| expr_197 | ExprNode | None (ram, 0x31ff20, 8), (unique, 0x1000056a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7994b0 | 99 |
| expr_199 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xbb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7994b0 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7994b0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000056a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | load | 0x7994b4 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7994b4 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbe0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7994b8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x7994b8 | 105 |
| expr_211 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7994b8 | 106 |
| expr_213 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xc1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7994b8 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7994b8 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7994b8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7994b8 | 110 |
| expr_221 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100002f1, 8), (const, 0x198, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7994b8 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c9, 8), (const, 0x90, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7994bc | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7994bc | 113 |
| expr_227 | ExprNode | None (ram, 0x7994c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | store | 0x7994c0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7994c0 | 115 |
| expr_231 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xc6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7994c0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7994c0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbe0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7994c4 | 118 |
| expr_237 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7994c4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_240 | StmtNode | call | 0x7994c8 | 120 |
| expr_241 | ExprNode | None (ram, 0x32eda0, 8), (unique, 0x10000572, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7994c8 | 121 |
| expr_243 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xc9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7994c8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7994c8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000572, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7994cc | 124 |
| expr_249 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7994cc | 125 |
| expr_251 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7994cc | 126 |
| expr_253 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7994cc | 127 |
| expr_255 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7994cc | 128 |
| expr_257 | ExprNode | (unique, 0x10000471, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7994cc | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000471, 8), (const, 0x32, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7994d0 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x7994d4 | 131 |
| expr_263 | ExprNode | None (ram, 0x7994e4, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | store | 0x7994e0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | store | 0x7994e0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000541, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7994e0 | 134 |
| expr_269 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x237, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7994e0 | 135 |
| expr_271 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x238, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7994e0 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x237, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7994e0 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x238, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7994e0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000501, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7994e0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000501, 8), (const, 0xb9c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7994e0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000509, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_282 | StmtNode | assignment | 0x7994e0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000519, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7994e0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000519, 8), (const, 0xb9c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7994e0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000521, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_288 | StmtNode | store | 0x7994e0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000529, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7994e0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000531, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7994e0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000531, 8), (const, 0xb9c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7994e0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000539, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_296 | StmtNode | assignment | 0x7994e0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000549, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7994e0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000549, 8), (const, 0xb9c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7994e0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000551, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_302 | StmtNode | store | 0x7994e0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000559, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | load | 0x7994e4 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7994e4 | 153 |
| expr_307 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7994e4 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7994e4 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc58, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7994e8 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x7994e8 | 157 |
| expr_315 | ExprNode | None (ram, 0x79960c, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7994fc | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_318 | StmtNode | load | 0x79950c | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x79950c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x799510 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x799518 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x79951c | 163 |
| expr_327 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x799520 | 164 |
| expr_329 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_330 | StmtNode | store | 0x799524 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x799524 | 166 |
| expr_333 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x122, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x799524 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x122, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x799524 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_338 | StmtNode | call | 0x799528 | 169 |
| expr_339 | ExprNode | None (ram, 0x322750, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x799528 | 170 |
| expr_341 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x124, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x799528 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x124, 4) | — | — |
| stmt_344 | StmtNode | load | 0x79952c | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_346 | StmtNode | load | 0x79952c | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x79952c | 174 |
| expr_349 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x79952c | 175 |
| expr_351 | ExprNode | (unique, 0x10000221, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x79952c | 176 |
| expr_353 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x79952c | 177 |
| expr_355 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x79952c | 178 |
| expr_357 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x79952c | 179 |
| expr_359 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x79952c | 180 |
| expr_361 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x79952c | 181 |
| expr_363 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x79952c | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003f1, 8), (const, 0x68, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x79952c | 183 |
| expr_367 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000401, 8), (const, 0x68, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x79952c | 184 |
| expr_369 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x10000489, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x79952c | 185 |
| expr_371 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004d1, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x799530 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x799530 | 187 |
| expr_375 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x799530 | 188 |
| expr_377 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x799530 | 189 |
| expr_379 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x799530 | 190 |
| expr_381 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000411, 8), (const, 0x68, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x799530 | 191 |
| expr_383 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x799530 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e1, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x799540 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x799544 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x799548 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x799574 | 196 |
| expr_393 | ExprNode | (unique, 0x10000361, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x799574 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000361, 8), (const, 0x30, 8) | — | — |
| stmt_396 | StmtNode | call | 0x799578 | 198 |
| expr_397 | ExprNode | None (ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4)... | — | — |
| stmt_398 | StmtNode | assignment | 0x799578 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x182, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x799578 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x182, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x799578 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x182, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x799578 | 202 |
| expr_405 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x182, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x799578 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x182, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x79959c | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_410 | StmtNode | call | 0x7995bc | 205 |
| expr_411 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_412 | StmtNode | assignment | 0x7995bc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1b6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7995bc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1b6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7995bc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7995bc | 209 |
| expr_419 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x1b6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7995bc | 210 |
| expr_421 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7995cc | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_424 | StmtNode | call | 0x7995e8 | 212 |
| expr_425 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x7995e8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1d5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7995e8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1d5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7995e8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1d5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7995e8 | 216 |
| expr_433 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x1d5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7995e8 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1d5, 4) | — | — |
| stmt_436 | StmtNode | load | 0x7995ec | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7995ec | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7995f4 | 220 |
| expr_441 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x7995f4 | 221 |
| expr_443 | ExprNode | None (ram, 0x799600, 1), (unique, 0x2400, 1) | — | — |
| stmt_444 | StmtNode | load | 0x7995f8 | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7995f8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7995f8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7995f8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000371, 8), (const, 0x568, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7995f8 | 226 |
| expr_453 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000429, 8), (const, 0x3, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7995fc | 227 |
| expr_455 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e6, 1), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x7995fc | 228 |
| expr_457 | ExprNode | None (ram, 0x79960c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7995fc | 229 |
| expr_459 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x1000057a, 1), (const, 0x6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7995fc | 230 |
| expr_461 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x100000e5, 1), (const, 0x1, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7995fc | 231 |
| expr_463 | ExprNode | (unique, 0x1000057a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_464 | StmtNode | load | 0x799600 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x799600 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc58, 8) | — | — |
| stmt_468 | StmtNode | call | 0x799604 | 234 |
| expr_469 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x799604 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1f0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x799604 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1f0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x799604 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x799604 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7993b8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7993b8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x7993b8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x7993d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x7993d8 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7993d8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7993d8 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7993d8 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7993d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000439, 8), (const, 0x5a, 8) | inferred |
| 9 | 0x7993e0 | (unique, 0x1d00, 1) = int_less((unique, 0x10000561, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000561, 1), (const, 0x8, 1) | inferred |
| 10 | 0x7993e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x799430, 1) |  | (ram, 0x799430, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x7993e0 | (unique, 0x10000561, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000561, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x7993e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x7993e4 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7993e4 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7993e4 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7993e4 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7993e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000449, 8), (const, 0x32, 8) | inferred |
| 18 | 0x7993e8 | (unique, 0x24300, 2) = int_and((unique, 0x4bb00, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4bb00, 2), (const, 0xfffe, 2) | inferred |
| 19 | 0x7993ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x200, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x200, 2) | inferred |
| 20 | 0x7993f0 | if ((register, 0x108, 1)) goto (ram, 0x799430, 1) |  | (ram, 0x799430, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7993f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7993f4 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7993f4 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7993f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a9, 8), (const, 0x5a0, 8) | inferred |
| 25 | 0x7993f8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7993f8 | if ((unique, 0x31600, 1)) goto (ram, 0x79940c, 1) |  | (ram, 0x79940c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x7993fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7993fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 29 | 0x799400 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 30 | 0x799404 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 31 | 0x799408 | branch((ram, 0x799410, 1)) |  | (ram, 0x799410, 1) | inferred |
| 32 | 0x79940c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x799410 | (ram, 0x32fa20, 8)((register, 0x4000, 4)) |  | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x799410 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x799410 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x52, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x52, 4) | inferred |
| 36 | 0x799410 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52, 4) | inferred |
| 37 | 0x799418 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x66, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x66, 4) | inferred |
| 38 | 0x799418 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x55, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x55, 4) | inferred |
| 39 | 0x799418 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x55, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x55, 4) | inferred |
| 40 | 0x79941c | if ((register, 0x4000, 1)) goto (ram, 0x799430, 1) |  | (ram, 0x799430, 1), (register, 0x4000, 1) | inferred |
| 41 | 0x799420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x799420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 43 | 0x799424 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x79942c | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 45 | 0x79942c | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x6b, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x6b, 4) | inferred |
| 46 | 0x79942c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b, 4) | inferred |
| 47 | 0x79942c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 48 | 0x799430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x799430 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0... | inferred |
| 50 | 0x799430 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 51 | 0x799430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 52 | 0x799434 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x799434 | if ((unique, 0x31500, 1)) goto (ram, 0x79945c, 1) |  | (ram, 0x79945c, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x799438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x799438 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x799438 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 57 | 0x799438 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b9, 8), (const, 0x568, 8) | inferred |
| 58 | 0x799444 | (register, 0x4040, 8) = int_and((unique, 0x10000562, 8), (const, 0x40000010, 8)) | (register, 0x4040, 8) | (unique, 0x10000562, 8), (const, 0x40000010, 8) | inferred |
| 59 | 0x799444 | (unique, 0x10000562, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000562, 8) | (register, 0x4040, 8) | inferred |
| 60 | 0x799448 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 61 | 0x79944c | if ((register, 0x108, 1)) goto (ram, 0x799458, 1) |  | (ram, 0x799458, 1), (register, 0x108, 1) | inferred |
| 62 | 0x799450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x799450 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x799450 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 65 | 0x799450 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x5a0, 8) | inferred |
| 66 | 0x799454 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x799454 | if ((unique, 0x31400, 1)) goto (ram, 0x79945c, 1) |  | (ram, 0x79945c, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x799458 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x799458 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x8b, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x8b, 4) | inferred |
| 70 | 0x799458 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8b, 4) | inferred |
| 71 | 0x799458 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 72 | 0x79945c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x79945c | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 74 | 0x79945c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 75 | 0x79945c | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x79945c | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 77 | 0x79945c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 78 | 0x79945c | (unique, 0x10000459, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 79 | 0x79945c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000459, 8), (const, 0x32, 8) | inferred |
| 80 | 0x799460 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 81 | 0x799464 | if ((register, 0x108, 1)) goto (ram, 0x7994ac, 1) |  | (ram, 0x7994ac, 1), (register, 0x108, 1) | inferred |
| 82 | 0x799468 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x799468 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x10000191, 8), (const, 0x758, 8) | inferred |
| 84 | 0x799478 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 85 | 0x799478 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xa7, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xa7, 4) | inferred |
| 86 | 0x799478 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 87 | 0x799488 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x1, 4), (const, 0x2, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, ... | inferred |
| 88 | 0x799488 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xac, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xac, 4) | inferred |
| 89 | 0x799488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 90 | 0x799498 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x2, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 91 | 0x799498 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xb1, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xb1, 4) | inferred |
| 92 | 0x799498 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb1, 4) | inferred |
| 93 | 0x7994a8 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x2, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 94 | 0x7994a8 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xb8, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xb8, 4) | inferred |
| 95 | 0x7994a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb8, 4) | inferred |
| 96 | 0x7994ac | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 97 | 0x7994ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 98 | 0x7994b0 | (ram, 0x31ff20, 8)((unique, 0x1000056a, 8)) |  | (ram, 0x31ff20, 8), (unique, 0x1000056a, 8) | inferred |
| 99 | 0x7994b0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xbb, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xbb, 4) | inferred |
| 100 | 0x7994b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 101 | 0x7994b0 | (unique, 0x1000056a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x7994b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x7994b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 104 | 0x7994b8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 105 | 0x7994b8 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x7994b8 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xc1, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xc1, 4) | inferred |
| 107 | 0x7994b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc1, 4) | inferred |
| 108 | 0x7994b8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7994b8 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7994b8 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x198, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100002f1, 8), (const, 0x198, 8) | inferred |
| 111 | 0x7994b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x90, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c9, 8), (const, 0x90, 8) | inferred |
| 112 | 0x7994bc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x7994bc | if ((unique, 0x31500, 1)) goto (ram, 0x7994c4, 1) |  | (ram, 0x7994c4, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x7994c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 115 | 0x7994c0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xc6, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xc6, 4) | inferred |
| 116 | 0x7994c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc6, 4) | inferred |
| 117 | 0x7994c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 118 | 0x7994c4 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 119 | 0x7994c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 120 | 0x7994c8 | (ram, 0x32eda0, 8)((unique, 0x10000572, 8)) |  | (ram, 0x32eda0, 8), (unique, 0x10000572, 8) | inferred |
| 121 | 0x7994c8 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xc9, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xc9, 4) | inferred |
| 122 | 0x7994c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc9, 4) | inferred |
| 123 | 0x7994c8 | (unique, 0x10000572, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x7994cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x7994cc | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7994cc | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7994cc | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7994cc | (unique, 0x10000471, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7994cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000471, 8), (const, 0x32, 8) | inferred |
| 130 | 0x7994d0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 131 | 0x7994d4 | if ((register, 0x108, 1)) goto (ram, 0x7994e4, 1) |  | (ram, 0x7994e4, 1), (register, 0x108, 1) | inferred |
| 132 | 0x7994e0 | *((unique, 0x10000511, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 4) | exact |
| 133 | 0x7994e0 | *((unique, 0x10000541, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000541, 8), (const, 0x0, 4) | exact |
| 134 | 0x7994e0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x237, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x237, 4) | inferred |
| 135 | 0x7994e0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x238, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x238, 4) | inferred |
| 136 | 0x7994e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x237, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x237, 4) | inferred |
| 137 | 0x7994e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x238, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x238, 4) | inferred |
| 138 | 0x7994e0 | (unique, 0x10000501, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7994e0 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000501, 8), (const, 0xb9c, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000501, 8), (const, 0xb9c, 8) | inferred |
| 140 | 0x7994e0 | (unique, 0x10000511, 8) = ptradd((unique, 0x10000509, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7994e0 | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7994e0 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000519, 8), (const, 0xb9c, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0xb9c, 8) | inferred |
| 143 | 0x7994e0 | (unique, 0x10000529, 8) = ptradd((unique, 0x10000521, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000521, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 144 | 0x7994e0 | *((unique, 0x10000529, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000529, 8), (const, 0x0, 4) | exact |
| 145 | 0x7994e0 | (unique, 0x10000531, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7994e0 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000531, 8), (const, 0xb9c, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000531, 8), (const, 0xb9c, 8) | inferred |
| 147 | 0x7994e0 | (unique, 0x10000541, 8) = ptradd((unique, 0x10000539, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000539, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 148 | 0x7994e0 | (unique, 0x10000549, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7994e0 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000549, 8), (const, 0xb9c, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (const, 0xb9c, 8) | inferred |
| 150 | 0x7994e0 | (unique, 0x10000559, 8) = ptradd((unique, 0x10000551, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 151 | 0x7994e0 | *((unique, 0x10000559, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000559, 8), (const, 0x0, 4) | exact |
| 152 | 0x7994e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x7994e4 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 154 | 0x7994e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 155 | 0x7994e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 156 | 0x7994e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7994e8 | if ((unique, 0x31600, 1)) goto (ram, 0x79960c, 1) |  | (ram, 0x79960c, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x7994fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 159 | 0x79950c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x79950c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 161 | 0x799510 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 162 | 0x799518 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 163 | 0x79951c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 164 | 0x799520 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 165 | 0x799524 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 166 | 0x799524 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x122, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x122, 4) | inferred |
| 167 | 0x799524 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x122, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x122, 4) | inferred |
| 168 | 0x799524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 169 | 0x799528 | (ram, 0x322750, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x322750, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x799528 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x124, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x124, 4) | inferred |
| 171 | 0x799528 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x124, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x124, 4) | inferred |
| 172 | 0x79952c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 173 | 0x79952c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x79952c | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x79952c | (unique, 0x10000221, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 176 | 0x79952c | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x79952c | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 178 | 0x79952c | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 179 | 0x79952c | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 180 | 0x79952c | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 181 | 0x79952c | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 182 | 0x79952c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f1, 8), (const, 0x68, 8) | inferred |
| 183 | 0x79952c | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x68, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000401, 8), (const, 0x68, 8) | inferred |
| 184 | 0x79952c | (unique, 0x100004d1, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 185 | 0x79952c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d1, 8), (const, 0x4, 8) | inferred |
| 186 | 0x799530 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x799530 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x799530 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 189 | 0x799530 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 190 | 0x799530 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x68, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000411, 8), (const, 0x68, 8) | inferred |
| 191 | 0x799530 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 192 | 0x799530 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e1, 8), (const, 0x8, 8) | inferred |
| 193 | 0x799540 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0a00000, 4) | inferred |
| 194 | 0x799544 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xc0a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0a00000, 4) | inferred |
| 195 | 0x799548 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0xc0a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc0a00000, 4) | inferred |
| 196 | 0x799574 | (unique, 0x10000361, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000361, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 197 | 0x799574 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x10000361, 8), (const, 0x30, 8) | inferred |
| 198 | 0x799578 | (ram, 0x3304e0, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3e4ccccd, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3dcccccd, 4)) |  | (ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 199 | 0x799578 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x182, 4) | inferred |
| 200 | 0x799578 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x182, 4) | inferred |
| 201 | 0x799578 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x182, 4) | inferred |
| 202 | 0x799578 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x182, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x182, 4) | inferred |
| 203 | 0x799578 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x182, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x182, 4) | inferred |
| 204 | 0x79959c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 205 | 0x7995bc | (ram, 0x329450, 8)((ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 206 | 0x7995bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b6, 4) | inferred |
| 207 | 0x7995bc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b6, 4) | inferred |
| 208 | 0x7995bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4) | inferred |
| 209 | 0x7995bc | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x1b6, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x1b6, 4) | inferred |
| 210 | 0x7995bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b6, 4) | inferred |
| 211 | 0x7995cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 212 | 0x7995e8 | (ram, 0x329450, 8)((ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x3d4ccccd, 4), (register, 0x8, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 213 | 0x7995e8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1d5, 4) | inferred |
| 214 | 0x7995e8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1d5, 4) | inferred |
| 215 | 0x7995e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d5, 4) | inferred |
| 216 | 0x7995e8 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x1d5, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x1d5, 4) | inferred |
| 217 | 0x7995e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d5, 4) | inferred |
| 218 | 0x7995ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x7995ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 220 | 0x7995f4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 221 | 0x7995f4 | if ((unique, 0x2400, 1)) goto (ram, 0x799600, 1) |  | (ram, 0x799600, 1), (unique, 0x2400, 1) | inferred |
| 222 | 0x7995f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x7995f8 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7995f8 | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7995f8 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x568, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000371, 8), (const, 0x568, 8) | inferred |
| 226 | 0x7995f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000429, 8), (const, 0x3, 8) | inferred |
| 227 | 0x7995fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e6, 1), (const, 0x0, 1) | inferred |
| 228 | 0x7995fc | if ((unique, 0x30c00, 1)) goto (ram, 0x79960c, 1) |  | (ram, 0x79960c, 1), (unique, 0x30c00, 1) | inferred |
| 229 | 0x7995fc | (unique, 0x100000e5, 1) = int_right((unique, 0x1000057a, 1), (const, 0x6, 4)) | (unique, 0x100000e5, 1) | (unique, 0x1000057a, 1), (const, 0x6, 4) | inferred |
| 230 | 0x7995fc | (unique, 0x100000e6, 1) = int_and((unique, 0x100000e5, 1), (const, 0x1, 1)) | (unique, 0x100000e6, 1) | (unique, 0x100000e5, 1), (const, 0x1, 1) | inferred |
| 231 | 0x7995fc | (unique, 0x1000057a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000057a, 1) | (unique, 0x4a100, 1) | inferred |
| 232 | 0x799600 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x799600 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 234 | 0x799604 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x799604 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f0, 4) | inferred |
| 236 | 0x799604 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f0, 4) | inferred |
| 237 | 0x799604 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4) | inferred |
| 238 | 0x799604 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x1f0, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x1f0, 4) | inferred |
| 239 | 0x799604 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f0, 4) | inferred |
| 240 | 0x799608 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 241 | 0x799608 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x1f3, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x1f3, 4) | inferred |
| 242 | 0x799608 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f3, 4) | inferred |
| 243 | 0x799608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 244 | 0x79960c | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 245 | 0x79960c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 246 | 0x799624 | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x799624 | (ram, 0xb062e8, 8) = copy((ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8) | inferred |
| 248 | 0x799624 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7993b8\n0x7993e0"]
    BB1["Block 1\n0x7993e4\n0x7993f0"]
    BB2["Block 2\n0x7993f4\n0x7993f8"]
    BB3["Block 3\n0x79940c\n0x79940c"]
    BB4["Block 4\n0x7993fc\n0x799408"]
    BB5["Block 5\n0x799410\n0x79941c"]
    BB6["Block 6\n0x799420\n0x79942c"]
    BB7["Block 7\n0x799430\n0x799434"]
    BB8["Block 8\n0x799438\n0x79944c"]
    BB9["Block 9\n0x799450\n0x799454"]
    BB10["Block 10\n0x799458\n0x799458"]
    BB11["Block 11\n0x79945c\n0x799464"]
    BB12["Block 12\n0x799468\n0x7994a8"]
    BB13["Block 13\n0x7994ac\n0x7994bc"]
    BB14["Block 14\n0x7994c0\n0x7994c0"]
    BB15["Block 15\n0x7994c4\n0x7994d4"]
    BB16["Block 16\n0x7994d8\n0x7994e0"]
    BB17["Block 17\n0x7994e4\n0x7994e8"]
    BB18["Block 18\n0x7994ec\n0x7995f4"]
    BB19["Block 19\n0x7995f8\n0x7995fc"]
    BB20["Block 20\n0x799600\n0x799608"]
    BB21["Block 21\n0x79960c\n0x799624"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7993b8 | 0x7993e0 | 0 | 2 |
| 1 | 0x7993e4 | 0x7993f0 | 1 | 2 |
| 2 | 0x7993f4 | 0x7993f8 | 1 | 2 |
| 3 | 0x79940c | 0x79940c | 1 | 1 |
| 4 | 0x7993fc | 0x799408 | 1 | 1 |
| 5 | 0x799410 | 0x79941c | 2 | 2 |
| 6 | 0x799420 | 0x79942c | 1 | 1 |
| 7 | 0x799430 | 0x799434 | 4 | 2 |
| 8 | 0x799438 | 0x79944c | 1 | 2 |
| 9 | 0x799450 | 0x799454 | 1 | 2 |
| 10 | 0x799458 | 0x799458 | 2 | 1 |
| 11 | 0x79945c | 0x799464 | 3 | 2 |
| 12 | 0x799468 | 0x7994a8 | 1 | 1 |
| 13 | 0x7994ac | 0x7994bc | 2 | 2 |
| 14 | 0x7994c0 | 0x7994c0 | 1 | 1 |
| 15 | 0x7994c4 | 0x7994d4 | 2 | 2 |
| 16 | 0x7994d8 | 0x7994e0 | 1 | 1 |
| 17 | 0x7994e4 | 0x7994e8 | 2 | 2 |
| 18 | 0x7994ec | 0x7995f4 | 1 | 2 |
| 19 | 0x7995f8 | 0x7995fc | 1 | 2 |
| 20 | 0x799600 | 0x799608 | 2 | 1 |
| 21 | 0x79960c | 0x799624 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7993b8\n0x7993e3"]
    BB1["Block 1\n0x7993e4\n0x7993f3"]
    BB2["Block 2\n0x7993f4\n0x7993fb"]
    BB3["Block 3\n0x7993fc\n0x79940b"]
    BB4["Block 4\n0x79940c\n0x79940f"]
    BB5["Block 5\n0x799410\n0x79941f"]
    BB6["Block 6\n0x799420\n0x79942f"]
    BB7["Block 7\n0x799430\n0x799437"]
    BB8["Block 8\n0x799438\n0x79944f"]
    BB9["Block 9\n0x799450\n0x799457"]
    BB10["Block 10\n0x799458\n0x79945b"]
    BB11["Block 11\n0x79945c\n0x799467"]
    BB12["Block 12\n0x799468\n0x7994ab"]
    BB13["Block 13\n0x7994ac\n0x7994bf"]
    BB14["Block 14\n0x7994c0\n0x7994c3"]
    BB15["Block 15\n0x7994c4\n0x7994d7"]
    BB16["Block 16\n0x7994d8\n0x7994e3"]
    BB17["Block 17\n0x7994e4\n0x7994eb"]
    BB18["Block 18\n0x7994ec\n0x7995f7"]
    BB19["Block 19\n0x7995f8\n0x7995ff"]
    BB20["Block 20\n0x799600\n0x79960b"]
    BB21["Block 21\n0x79960c\n0x799627"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7993b8 | 0x7993e3 | 11 |
| 1 | 0x7993e4 | 0x7993f3 | 4 |
| 2 | 0x7993f4 | 0x7993fb | 2 |
| 3 | 0x7993fc | 0x79940b | 4 |
| 4 | 0x79940c | 0x79940f | 1 |
| 5 | 0x799410 | 0x79941f | 4 |
| 6 | 0x799420 | 0x79942f | 4 |
| 7 | 0x799430 | 0x799437 | 2 |
| 8 | 0x799438 | 0x79944f | 6 |
| 9 | 0x799450 | 0x799457 | 2 |
| 10 | 0x799458 | 0x79945b | 1 |
| 11 | 0x79945c | 0x799467 | 3 |
| 12 | 0x799468 | 0x7994ab | 17 |
| 13 | 0x7994ac | 0x7994bf | 5 |
| 14 | 0x7994c0 | 0x7994c3 | 1 |
| 15 | 0x7994c4 | 0x7994d7 | 5 |
| 16 | 0x7994d8 | 0x7994e3 | 3 |
| 17 | 0x7994e4 | 0x7994eb | 2 |
| 18 | 0x7994ec | 0x7995f7 | 67 |
| 19 | 0x7995f8 | 0x7995ff | 2 |
| 20 | 0x799600 | 0x79960b | 3 |
| 21 | 0x79960c | 0x799627 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x31ff20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32eda0, 8) |
| global_write | addr: (unique, 0x10000511, 8) |
| global_write | addr: (unique, 0x10000541, 8) |
| global_write | addr: (unique, 0x10000529, 8) |
| global_write | addr: (unique, 0x10000559, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322750, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    GetPad_callee["GetPad"]
    ProcessControl -->|"call"| GetPad_callee
    IsReleased_callee["IsReleased"]
    ProcessControl -->|"call"| IsReleased_callee
    SetWheelStatus_callee["SetWheelStatus"]
    ProcessControl -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    ProcessControl -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    ProcessControl -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    ProcessControl -->|"call"| SetWheelStatus_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    ProcessWeapons_callee["ProcessWeapons"]
    ProcessControl -->|"call"| ProcessWeapons_callee
    GetCompositeMatrix_callee["GetCompositeMatrix"]
    ProcessControl -->|"call"| GetCompositeMatrix_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    ProcessControl -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    ProcessControl -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    ProcessControl -->|"call"| AddParticle_callee
    Kill_callee["Kill"]
    ProcessControl -->|"call"| Kill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x799410` | No | Yes | GetPad |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x799418` | No | Yes | IsReleased |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x799478` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x799488` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x799498` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x7994a8` | No | Yes | SetWheelStatus |
| `ProcessControl` | `CAutomobile` | `0x31ff20` | `0x7994b0` | No | Yes | ProcessControl |
| `ProcessWeapons` | `CVehicle` | `0x32eda0` | `0x7994c8` | No | Yes | ProcessWeapons |
| `GetCompositeMatrix` | `FxSystem_c` | `0x322750` | `0x799528` | No | Yes | GetCompositeMatrix |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x799578` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7995bc` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7995e8` | No | Yes | AddParticle |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x799604` | No | Yes | Kill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8853d0` | — | — | INDIRECTION | No | Yes |
| `0x9056f8` | — | — | DATA | No | Yes |
| `0x93c9c0` | — | — | DATA | No | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
