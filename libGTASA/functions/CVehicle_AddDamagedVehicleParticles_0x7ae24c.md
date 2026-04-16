# Function: `AddDamagedVehicleParticles`

> **Qualified Name:** `CVehicle::AddDamagedVehicleParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae24c` |
| **Signature** | `void AddDamagedVehicleParticles(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x7ae24c` .. `0x7ae39b` |

## Function Metadata

**Comment:**

Vehicle.cpp:6120
DWARF DIE: 11ca85e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddDamagedVehicleParticles(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ae24c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void AddDamagedVehicleParticles(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: SetConstTime @ 0x32b990 | FxSystem_c
 * CALLEE: SetVelAdd @ 0x322c40 | FxSystem_c
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * TYPE: char * | char
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwObject * | RwObject
 * TYPE: CVehicle * | CVehicle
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:6120
   DWARF DIE: 11ca85e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddDamagedVehicleParticles(CVehicle * this) */

void __thiscall CVehicle::AddDamagedVehicleParticles(CVehicle *this)

{
  char *bpName;
  FxSystem_c *pFVar1;
  RwObject *pRVar2;
  RwV3d local_30;
  
  if (this->m_vehicleType == 4) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: bool bElectric@[???] */
  if (((650.0 <= this->m_nHealth) || (this->m_nHealth < 250.0)) ||
     (((this->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0)) {
    if (this->m_fxSysEngOverheat == (FxSystem_c *)0x0) {
      return;
    }
    FxSystem_c::Kill(this->m_fxSysEngOverheat);
    this->m_fxSysEngOverheat = (FxSystem_c *)0x0;
    return;
  }
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  pRVar2 = (this->super_CPhysical).super_CEntity.m_pRwObject;
  if (pRVar2 != (RwObject *)0x0) {
    pFVar1 = this->m_fxSysEngOverheat;
    if (pFVar1 != (FxSystem_c *)0x0) goto LAB_007ae31c;
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector engineOffset@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    local_30.z = *(RwReal *)
                  ((long)CModelInfo::ms_modelInfoPtrs
                         [(this->super_CPhysical).super_CEntity.m_nModelIndex][2].
                         _vptr_CBaseModelInfo + 0x5c);
    local_30._0_8_ =
         *(undefined8 *)
          ((long)CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]
                 [2]._vptr_CBaseModelInfo + 0x54);
    bpName = "overheat_car_electric";
    if ((this->pHandling->Transmission).m_nEngineType != 'E') {
      bpName = "overheat_car";
    }
    pFVar1 = FxManager_c::CreateFxSystem
                       (&g_fxMan,bpName,&local_30,(RwMatrix *)((long)pRVar2->parent + 0x20),'\0');
    this->m_fxSysEngOverheat = pFVar1;
    if (pFVar1 != (FxSystem_c *)0x0) {
      FxSystem_c::Play(pFVar1);
    }
  }
  pFVar1 = this->m_fxSysEngOverheat;
  if (pFVar1 == (FxSystem_c *)0x0) {
    return;
  }
LAB_007ae31c:
                    /* Begin: lexical_block_1_0_2
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: RwV3d velAdd@[???] */
  FxSystem_c::SetConstTime(pFVar1,'\x01',(this->m_nHealth + -250.0) / -400.0 + 1.0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_30.z = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * 50.0;
  local_30.y = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * 50.0;
  local_30.x = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 50.0;
  FxSystem_c::SetVelAdd(this->m_fxSysEngOverheat,&local_30);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ae24c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7ae24c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ae260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7ae260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ae264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x7ae268` | **CBRANCH** | `` | `(ram, 0x7ae38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7ae270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7ae270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ae278` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44228000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 9 | `0x7ae27c` | **CBRANCH** | `` | `(ram, 0x7ae37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7ae288` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 11 | `0x7ae28c` | **CBRANCH** | `` | `(ram, 0x7ae37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7ae290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7ae290` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ae290` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000008d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ae290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000155, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ae294` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x7ae294` | **CBRANCH** | `` | `(ram, 0x7ae37c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7ae294` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x7ae298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7ae298` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ae298` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ae298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ae29c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7ae29c` | **CBRANCH** | `` | `(ram, 0x7ae314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7ae2a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7ae2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ae2a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7ae2a4` | **CBRANCH** | `` | `(ram, 0x7ae31c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7ae2ac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x7ae2ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x7ae2ac` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ae2ac` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ae2ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000175, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ae2b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x7ae2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ae2c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x7ae2c0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ae2c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000065, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7ae2c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7ae2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ae2c8` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x20, 8)` | Integer addition |
| 42 | `0x7ae2c8` | **CAST** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x7ae2c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 44 | `0x7ae2d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 45 | `0x7ae2d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7ae2d0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ae2d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x7ae2d4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ae2d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ae2d8` | **INT_ADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x5c, 8)` | Integer addition |
| 51 | `0x7ae2d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x7ae2d8` | **CAST** | `(unique, 0x1000023b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 53 | `0x7ae2d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 54 | `0x7ae2dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x45, 1)` | Integer inequality comparison (!=) |
| 55 | `0x7ae2e4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x862b30, 8)` | Direct copy/assignment of a value |
| 56 | `0x7ae2ec` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x54, 8)` | Integer addition |
| 57 | `0x7ae2ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 58 | `0x7ae2ec` | **CAST** | `(unique, 0x1000024b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 59 | `0x7ae2ec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 60 | `0x7ae2f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x862b46, 8)` | Direct copy/assignment of a value |
| 61 | `0x7ae2f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7ae2f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021b, 8), (unique, 0x10000223, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7ae2f8` | **COPY** | `(unique, 0x1000021b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x7ae2f8` | **COPY** | `(unique, 0x10000223, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x7ae304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000005d, 8), (unique, 0x3b500, 8), (r...` | Direct function call |
| 66 | `0x7ae304` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ae304` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ae304` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ae308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x7ae308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ae30c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x7ae30c` | **CBRANCH** | `` | `(ram, 0x7ae314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7ae310` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x7ae310` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ae310` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ae314` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7ae314` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7ae314` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7ae314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ae318` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x7ae318` | **CBRANCH** | `` | `(ram, 0x7ae38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7ae31c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7ae31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7ae31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7ae320` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x7ae320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ae334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc37a0000, 4)` | Floating-point addition |
| 88 | `0x7ae338` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3c80000, 4)` | Floating-point division |
| 89 | `0x7ae340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 90 | `0x7ae344` | **CALL** | `` | `(ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 91 | `0x7ae344` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ae344` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ae350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 94 | `0x7ae350` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x7ae350` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ae350` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ae350` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ae350` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ae350` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000105, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ae350` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000011d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ae350` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ae350` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ae354` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x7ae354` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7ae354` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000012d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ae354` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ae354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ae35c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 109 | `0x7ae360` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 110 | `0x7ae364` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 111 | `0x7ae368` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 112 | `0x7ae368` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 113 | `0x7ae368` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 114 | `0x7ae370` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x7ae370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ae374` | **CALL** | `` | `(ram, 0x322c40, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 117 | `0x7ae374` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ae374` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ae37c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x7ae37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ae380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x7ae380` | **CBRANCH** | `` | `(ram, 0x7ae38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7ae384` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x7ae388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x7ae388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ae398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x7ae398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x7ae398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x7ae398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x7ae398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bpName | (unique, 0x3b500, 8) | ? | — | 168 | 378 | 210 |
| bpName | (unique, 0x1000021b, 8) | ? | — | 378 | 873 | 495 |
| bpName | (unique, 0x10000223, 8) | ? | — | 378 | 874 | 496 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 221 | 486 | 265 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 92 | 486 | 394 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 176 | 486 | 310 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 168 | 174 | 6 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 88 | 819 | 731 |
| this | (register, 0x4000, 8) | ? | — | 810 | 836 | 26 |
| local_30 | (register, 0x4048, 8) | ? | — | 150 | 751 | 601 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 755 | 757 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 751 | 755 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 752 | 755 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 755 | 757 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 753 | 757 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 753 | 753 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 749 | 754 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 754 | 754 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bpName | (unique, 0x3b500, 8) | 0x7ae2f8 | CALL@0x7ae304 |
| pFVar1 | (register, 0x4000, 8) | 0x7ae31c | CALL@0x7ae344 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x7ae314 | MULTIEQUAL@0x7ae31c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x7ae31c | INDIRECT@0x7ae344 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ae24c | — |
| block_1 | BlockNode | B1 | 0x7ae38c | — |
| block_2 | BlockNode | B2 | 0x7ae26c | — |
| block_3 | BlockNode | B3 | 0x7ae280 | — |
| block_4 | BlockNode | B4 | 0x7ae290 | — |
| block_5 | BlockNode | B5 | 0x7ae37c | — |
| block_6 | BlockNode | B6 | 0x7ae384 | — |
| block_7 | BlockNode | B7 | 0x7ae38c | — |
| block_8 | BlockNode | B8 | 0x7ae298 | — |
| block_9 | BlockNode | B9 | 0x7ae2a0 | — |
| block_10 | BlockNode | B10 | 0x7ae2a8 | — |
| block_11 | BlockNode | B11 | 0x7ae2f8 | — |
| block_12 | BlockNode | B12 | 0x7ae2f8 | — |
| block_13 | BlockNode | B13 | 0x7ae310 | — |
| block_14 | BlockNode | B14 | 0x7ae314 | — |
| block_15 | BlockNode | B15 | 0x7ae38c | — |
| block_16 | BlockNode | B16 | 0x7ae31c | — |
| stmt_0 | StmtNode | assignment | 0x7ae24c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ae24c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7ae260 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ae260 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ae264 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7ae268 | 5 |
| expr_11 | ExprNode | None (ram, 0x7ae38c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7ae270 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ae270 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ae278 | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (const, 0x44228000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7ae27c | 9 |
| expr_19 | ExprNode | None (ram, 0x7ae37c, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ae288 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x437a0000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7ae28c | 11 |
| expr_23 | ExprNode | None (ram, 0x7ae37c, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7ae290 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ae290 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ae290 | 14 |
| expr_29 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000008d, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ae290 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000155, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ae294 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004b, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7ae294 | 17 |
| expr_35 | ExprNode | None (ram, 0x7ae37c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ae294 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7ae298 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ae298 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ae298 | 21 |
| expr_43 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ae298 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ae29c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7ae29c | 24 |
| expr_49 | ExprNode | None (ram, 0x7ae314, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7ae2a0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ae2a0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ae2a4 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7ae2a4 | 28 |
| expr_57 | ExprNode | None (ram, 0x7ae31c, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7ae2ac | 29 |
| expr_59 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ae2ac | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ae2ac | 31 |
| expr_63 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ae2ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ae2ac | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000175, 8), (const, 0x32, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7ae2b4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ae2b4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7ae2c0 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ae2c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ae2c0 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000065, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x7ae2c4 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ae2c4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ae2c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ae2c8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ae2c8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000233, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7ae2d0 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ae2d0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ae2d0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000018d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7ae2d4 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ae2d4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4050, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ae2d4 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8), (const, 0x49, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ae2d8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x5c, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7ae2d8 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ae2d8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ae2d8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ae2dc | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x45, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ae2e4 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (const, 0x862b30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ae2ec | 56 |
| expr_113 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x54, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7ae2ec | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ae2ec | 58 |
| expr_117 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ae2ec | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000253, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ae2f4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (const, 0x862b46, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7ae2f8 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ae2f8 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ae2f8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ae2f8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000223, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | call | 0x7ae304 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x1000005d, 8), (unique, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x7ae304 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0xa8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ae304 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0xa8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ae304 | 68 |
| expr_137 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7ae308 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ae308 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ae30c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7ae30c | 72 |
| expr_145 | ExprNode | None (ram, 0x7ae314, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x7ae310 | 73 |
| expr_147 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ae310 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xae, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ae310 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xae, 4) | — | — |
| stmt_152 | StmtNode | load | 0x7ae314 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ae314 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x7ae314 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7ae314 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ae318 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x7ae318 | 81 |
| expr_163 | ExprNode | None (ram, 0x7ae38c, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ae31c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ae31c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x7ae31c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | load | 0x7ae320 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ae320 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ae334 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc37a0000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ae338 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3c80000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ae340 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_180 | StmtNode | call | 0x7ae344 | 90 |
| expr_181 | ExprNode | None (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (register, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x7ae344 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xdd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ae344 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7ae350 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7ae350 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ae350 | 95 |
| expr_191 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ae350 | 96 |
| expr_193 | ExprNode | (unique, 0x10000115, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ae350 | 97 |
| expr_195 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ae350 | 98 |
| expr_197 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ae350 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000105, 8), (const, 0x68, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ae350 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000011d, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ae350 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ae350 | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x7ae354 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ae354 | 104 |
| expr_209 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ae354 | 105 |
| expr_211 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000012d, 8), (const, 0x68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ae354 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ae354 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ae35c | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ae360 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ae364 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ae368 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x7ae368 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ae368 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7ae370 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ae370 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_232 | StmtNode | call | 0x7ae374 | 116 |
| expr_233 | ExprNode | None (ram, 0x322c40, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ae374 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x110, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ae374 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x110, 4) | — | — |
| stmt_238 | StmtNode | load | 0x7ae37c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ae37c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ae380 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x7ae380 | 122 |
| expr_245 | ExprNode | None (ram, 0x7ae38c, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | call | 0x7ae384 | 123 |
| expr_247 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | store | 0x7ae388 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ae388 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_252 | StmtNode | return | 0x7ae398 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | return | 0x7ae398 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | return | 0x7ae398 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | return | 0x7ae398 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | return | 0x7ae398 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ae24c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7ae24c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x7ae260 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7ae260 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 4 | 0x7ae264 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 5 | 0x7ae268 | if ((register, 0x108, 1)) goto (ram, 0x7ae38c, 1) |  | (ram, 0x7ae38c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7ae270 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7ae270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 8 | 0x7ae278 | (register, 0x100, 1) = float_lessequal((const, 0x44228000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x44228000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x7ae27c | if ((register, 0x100, 1)) goto (ram, 0x7ae37c, 1) |  | (ram, 0x7ae37c, 1), (register, 0x100, 1) | inferred |
| 10 | 0x7ae288 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 11 | 0x7ae28c | if ((register, 0x100, 1)) goto (ram, 0x7ae37c, 1) |  | (ram, 0x7ae37c, 1), (register, 0x100, 1) | inferred |
| 12 | 0x7ae290 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7ae290 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ae290 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x64, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000008d, 8), (const, 0x64, 8) | inferred |
| 15 | 0x7ae290 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000155, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7ae294 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004b, 1), (const, 0x0, 1) | inferred |
| 17 | 0x7ae294 | if ((unique, 0x30c00, 1)) goto (ram, 0x7ae37c, 1) |  | (ram, 0x7ae37c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x7ae294 | (unique, 0x1000004b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000004b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 19 | 0x7ae298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7ae298 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ae298 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7ae298 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x20, 8) | inferred |
| 23 | 0x7ae29c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ae29c | if ((unique, 0x31600, 1)) goto (ram, 0x7ae314, 1) |  | (ram, 0x7ae314, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7ae2a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7ae2a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 27 | 0x7ae2a4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ae2a4 | if ((unique, 0x31400, 1)) goto (ram, 0x7ae31c, 1) |  | (ram, 0x7ae31c, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x7ae2ac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x7ae2ac | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 31 | 0x7ae2ac | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7ae2ac | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7ae2ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000175, 8), (const, 0x32, 8) | inferred |
| 34 | 0x7ae2b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x7ae2b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7ae2c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x7ae2c0 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 38 | 0x7ae2c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000065, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000065, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7ae2c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7ae2c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 41 | 0x7ae2c8 | (unique, 0x10000233, 8) = (unique, 0x1000022b, 8) + (const, 0x20, 8) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x20, 8) | exact |
| 42 | 0x7ae2c8 | (unique, 0x1000022b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x7ae2c8 | (unique, 0x23700, 8) = cast((unique, 0x10000233, 8)) | (unique, 0x23700, 8) | (unique, 0x10000233, 8) | inferred |
| 44 | 0x7ae2d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 45 | 0x7ae2d0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 46 | 0x7ae2d0 | (unique, 0x1000018d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7ae2d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x7ae2d4 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x100000dd, 8) | (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x7ae2d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8), (const, 0x49, 8) | inferred |
| 50 | 0x7ae2d8 | (unique, 0x10000243, 8) = (unique, 0x1000023b, 8) + (const, 0x5c, 8) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x5c, 8) | exact |
| 51 | 0x7ae2d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x7ae2d8 | (unique, 0x1000023b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000023b, 8) | (register, 0x4048, 8) | inferred |
| 53 | 0x7ae2d8 | (unique, 0xc000, 8) = cast((unique, 0x10000243, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8) | inferred |
| 54 | 0x7ae2dc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x45, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x45, 1) | inferred |
| 55 | 0x7ae2e4 | (unique, 0x23700, 8) = copy((const, 0x862b30, 8)) | (unique, 0x23700, 8) | (const, 0x862b30, 8) | inferred |
| 56 | 0x7ae2ec | (unique, 0x10000253, 8) = (unique, 0x1000024b, 8) + (const, 0x54, 8) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x54, 8) | exact |
| 57 | 0x7ae2ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 58 | 0x7ae2ec | (unique, 0x1000024b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000024b, 8) | (register, 0x4048, 8) | inferred |
| 59 | 0x7ae2ec | (unique, 0xcb00, 8) = cast((unique, 0x10000253, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000253, 8) | inferred |
| 60 | 0x7ae2f4 | (unique, 0x23700, 8) = copy((const, 0x862b46, 8)) | (unique, 0x23700, 8) | (const, 0x862b46, 8) | inferred |
| 61 | 0x7ae2f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7ae2f8 | (unique, 0x3b500, 8) = phi((unique, 0x1000021b, 8), (unique, 0x10000223, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | inferred |
| 63 | 0x7ae2f8 | (unique, 0x1000021b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021b, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x7ae2f8 | (unique, 0x10000223, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000223, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x7ae304 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x1000005d, 8), (unique, 0x3b500, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x1000005d, 8), (unique, 0x3b500, 8), ... | inferred |
| 66 | 0x7ae304 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0xa8, 4) | inferred |
| 67 | 0x7ae304 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0xa8, 4) | inferred |
| 68 | 0x7ae304 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 69 | 0x7ae308 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 70 | 0x7ae308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 71 | 0x7ae30c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7ae30c | if ((unique, 0x31600, 1)) goto (ram, 0x7ae314, 1) |  | (ram, 0x7ae314, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x7ae310 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x7ae310 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xae, 4) | inferred |
| 75 | 0x7ae310 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xae, 4) | inferred |
| 76 | 0x7ae314 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7ae314 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 78 | 0x7ae314 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 79 | 0x7ae314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 80 | 0x7ae318 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ae318 | if ((unique, 0x31600, 1)) goto (ram, 0x7ae38c, 1) |  | (ram, 0x7ae38c, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x7ae31c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x7ae31c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 84 | 0x7ae31c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 85 | 0x7ae320 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x7ae320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 87 | 0x7ae334 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc37a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc37a0000, 4) | inferred |
| 88 | 0x7ae338 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc3c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3c80000, 4) | inferred |
| 89 | 0x7ae340 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 90 | 0x7ae344 | (ram, 0x32b990, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x5000, 4)) |  | (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 91 | 0x7ae344 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xdd, 4) | inferred |
| 92 | 0x7ae344 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4) | inferred |
| 93 | 0x7ae350 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 94 | 0x7ae350 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x7ae350 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7ae350 | (unique, 0x10000115, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ae350 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7ae350 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7ae350 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000105, 8), (const, 0x68, 8) | inferred |
| 100 | 0x7ae350 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x68, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000011d, 8), (const, 0x68, 8) | inferred |
| 101 | 0x7ae350 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7ae350 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7ae354 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x7ae354 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7ae354 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x68, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000012d, 8), (const, 0x68, 8) | inferred |
| 106 | 0x7ae354 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7ae354 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7ae35c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 109 | 0x7ae360 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 110 | 0x7ae364 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 111 | 0x7ae368 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 112 | 0x7ae368 | (stack, 0xffffffffffffffd4, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5040, 4) | inferred |
| 113 | 0x7ae368 | (stack, 0xffffffffffffffd0, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5020, 4) | inferred |
| 114 | 0x7ae370 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x7ae370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 116 | 0x7ae374 | (ram, 0x322c40, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x322c40, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 117 | 0x7ae374 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x110, 4) | inferred |
| 118 | 0x7ae374 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x110, 4) | inferred |
| 119 | 0x7ae37c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x7ae37c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 121 | 0x7ae380 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7ae380 | if ((unique, 0x31600, 1)) goto (ram, 0x7ae38c, 1) |  | (ram, 0x7ae38c, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x7ae384 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x7ae388 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 125 | 0x7ae388 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 126 | 0x7ae398 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x7ae398 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x7ae398 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x7ae398 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x7ae398 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae24c\n0x7ae268"]
    BB1["Block 1\n0x7ae38c\n0x7ae398"]
    BB2["Block 2\n0x7ae26c\n0x7ae27c"]
    BB3["Block 3\n0x7ae280\n0x7ae28c"]
    BB4["Block 4\n0x7ae290\n0x7ae294"]
    BB5["Block 5\n0x7ae37c\n0x7ae380"]
    BB6["Block 6\n0x7ae384\n0x7ae398"]
    BB7["Block 7\n0x7ae38c\n0x7ae398"]
    BB8["Block 8\n0x7ae298\n0x7ae29c"]
    BB9["Block 9\n0x7ae2a0\n0x7ae2a4"]
    BB10["Block 10\n0x7ae2a8\n0x7ae2f8"]
    BB11["Block 11\n0x7ae2f8\n0x7ae2f8"]
    BB12["Block 12\n0x7ae2f8\n0x7ae30c"]
    BB13["Block 13\n0x7ae310\n0x7ae310"]
    BB14["Block 14\n0x7ae314\n0x7ae318"]
    BB15["Block 15\n0x7ae38c\n0x7ae398"]
    BB16["Block 16\n0x7ae31c\n0x7ae398"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae24c | 0x7ae268 | 0 | 2 |
| 1 | 0x7ae38c | 0x7ae398 | 1 | 0 |
| 2 | 0x7ae26c | 0x7ae27c | 1 | 2 |
| 3 | 0x7ae280 | 0x7ae28c | 1 | 2 |
| 4 | 0x7ae290 | 0x7ae294 | 1 | 2 |
| 5 | 0x7ae37c | 0x7ae380 | 3 | 2 |
| 6 | 0x7ae384 | 0x7ae398 | 1 | 0 |
| 7 | 0x7ae38c | 0x7ae398 | 1 | 0 |
| 8 | 0x7ae298 | 0x7ae29c | 1 | 2 |
| 9 | 0x7ae2a0 | 0x7ae2a4 | 1 | 2 |
| 10 | 0x7ae2a8 | 0x7ae2f8 | 1 | 2 |
| 11 | 0x7ae2f8 | 0x7ae2f8 | 1 | 1 |
| 12 | 0x7ae2f8 | 0x7ae30c | 2 | 2 |
| 13 | 0x7ae310 | 0x7ae310 | 1 | 1 |
| 14 | 0x7ae314 | 0x7ae318 | 3 | 2 |
| 15 | 0x7ae38c | 0x7ae398 | 1 | 0 |
| 16 | 0x7ae31c | 0x7ae398 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae24c\n0x7ae26b"]
    BB1["Block 1\n0x7ae26c\n0x7ae27f"]
    BB2["Block 2\n0x7ae280\n0x7ae28f"]
    BB3["Block 3\n0x7ae290\n0x7ae297"]
    BB4["Block 4\n0x7ae298\n0x7ae29f"]
    BB5["Block 5\n0x7ae2a0\n0x7ae2a7"]
    BB6["Block 6\n0x7ae2a8\n0x7ae30f"]
    BB7["Block 7\n0x7ae310\n0x7ae313"]
    BB8["Block 8\n0x7ae314\n0x7ae31b"]
    BB9["Block 9\n0x7ae31c\n0x7ae37b"]
    BB10["Block 10\n0x7ae37c\n0x7ae383"]
    BB11["Block 11\n0x7ae384\n0x7ae38b"]
    BB12["Block 12\n0x7ae38c\n0x7ae39b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ae24c | 0x7ae26b | 8 |
| 1 | 0x7ae26c | 0x7ae27f | 5 |
| 2 | 0x7ae280 | 0x7ae28f | 4 |
| 3 | 0x7ae290 | 0x7ae297 | 2 |
| 4 | 0x7ae298 | 0x7ae29f | 2 |
| 5 | 0x7ae2a0 | 0x7ae2a7 | 2 |
| 6 | 0x7ae2a8 | 0x7ae30f | 26 |
| 7 | 0x7ae310 | 0x7ae313 | 1 |
| 8 | 0x7ae314 | 0x7ae31b | 2 |
| 9 | 0x7ae31c | 0x7ae37b | 24 |
| 10 | 0x7ae37c | 0x7ae383 | 2 |
| 11 | 0x7ae384 | 0x7ae38b | 2 |
| 12 | 0x7ae38c | 0x7ae39b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x32b990, 8) |
| call_arg | callee: (ram, 0x322c40, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddDamagedVehicleParticles["AddDamagedVehicleParticles"]
    AddDamagedVehicleParticles_caller["AddDamagedVehicleParticles"]
    AddDamagedVehicleParticles_caller --> AddDamagedVehicleParticles
    CreateFxSystem_callee["CreateFxSystem"]
    AddDamagedVehicleParticles -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    AddDamagedVehicleParticles -->|"call"| Play_callee
    SetConstTime_callee["SetConstTime"]
    AddDamagedVehicleParticles -->|"call"| SetConstTime_callee
    SetVelAdd_callee["SetVelAdd"]
    AddDamagedVehicleParticles -->|"call"| SetVelAdd_callee
    Kill_callee["Kill"]
    AddDamagedVehicleParticles -->|"call"| Kill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddDamagedVehicleParticles` | `CVehicle` | `0x321200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7ae304` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x7ae310` | No | Yes | Play |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x7ae344` | No | Yes | SetConstTime |
| `SetVelAdd` | `FxSystem_c` | `0x322c40` | `0x7ae374` | No | Yes | SetVelAdd |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7ae384` | No | Yes | Kill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419b0` | — | — | DATA | No | Yes |
| `0x32120c` | CVehicle::AddDamagedVehicleParticles | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a20` | — | — | INDIRECTION | No | Yes |
| `0x9071b0` | — | — | DATA | No | Yes |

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
