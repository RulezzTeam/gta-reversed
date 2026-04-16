# Function: `UpdatePointArmInfo`

> **Qualified Name:** `CTaskSimpleIKPointArm::UpdatePointArmInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7c74` |
| **Signature** | `void UpdatePointArmInfo(CTaskSimpleIKPointArm * this, char * idString, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKPointArm` |
| **Class** | `CTaskSimpleIKPointArm` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x6f7c74` .. `0x6f7d83` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5574
DWARF DIE: ee2c4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdatePointArmInfo(CTaskSimpleIKPointArm * this, char * idString, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7c74
 * Qualified namespace: CTaskSimpleIKPointArm
 * Class / struct (namespace): CTaskSimpleIKPointArm
 * Signature: void UpdatePointArmInfo(CTaskSimpleIKPointArm * this, char * idString, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: UpdateEntity @ 0x32f7c0 | IKChain_c
 * CALLEE: UpdateOffset @ 0x330cc0 | IKChain_c
 * CALLEE: UpdateTarget @ 0x327710 | IKChain_c
 * TYPE: char * | char
 * TYPE: CTaskSimpleIKPointArm * | CTaskSimpleIKPointArm
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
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
 * TYPE: int | int
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKPointArm": ignoring overlapping field "m_armId" */
/* TaskBasic.cpp:5574
   DWARF DIE: ee2c4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdatePointArmInfo(CTaskSimpleIKPointArm * this, char * idString,
   CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime) */

void __thiscall
CTaskSimpleIKPointArm::UpdatePointArmInfo
          (CTaskSimpleIKPointArm *this,char *idString,CEntity *pEntity,int32 offsetBoneTag,
          RwV3d offsetPos,float speed,int32 blendTime)

{
  int iVar1;
  IKChain_c *this_00;
  CEntity **ppAddress;
  
                    /* Unresolved local var: int32 currTime@[???] */
  ppAddress = &(this->super_CTaskSimpleIKChain).m_pEntity;
  if (*ppAddress != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppAddress,ppAddress);
  }
  *ppAddress = pEntity;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,ppAddress);
  }
  (this->super_CTaskSimpleIKChain).m_nonNullEntity = pEntity != (CEntity *)0x0;
  (this->super_CTaskSimpleIKChain).m_offsetBoneTag = offsetBoneTag;
  (this->super_CTaskSimpleIKChain).m_offsetPos.x = offsetPos.x;
  (this->super_CTaskSimpleIKChain).m_offsetPos.y = offsetPos.y;
  (this->super_CTaskSimpleIKChain).m_offsetPos.z = offsetPos.z;
  (this->super_CTaskSimpleIKChain).m_speed = speed;
  (this->super_CTaskSimpleIKChain).m_blendTime = blendTime;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this_00 = (this->super_CTaskSimpleIKChain).m_pIKChain;
  iVar1 = CTimer::m_snTimeInMilliseconds + blendTime;
  (this->super_CTaskSimpleIKChain).m_endTime = CTimer::m_snTimeInMilliseconds + 999999;
  (this->super_CTaskSimpleIKChain).m_targetBlend = 1.0;
  (this->super_CTaskSimpleIKChain).m_targetTime = iVar1;
  (this->super_CTaskSimpleIKChain).m_isBlendingOut = 0;
  if (this_00 == (IKChain_c *)0x0) {
    return;
  }
  IKChain_c::UpdateEntity(this_00,(this->super_CTaskSimpleIKChain).m_pEntity);
  IKChain_c::UpdateOffset
            ((this->super_CTaskSimpleIKChain).m_pIKChain,
             (this->super_CTaskSimpleIKChain).m_offsetBoneTag,
             (this->super_CTaskSimpleIKChain).m_offsetPos);
  IKChain_c::UpdateTarget((this->super_CTaskSimpleIKChain).m_pIKChain,'\x01');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7c74` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6f7c74` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6f7c74` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6f7c98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 4 | `0x6f7c98` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f7c98` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000007c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f7cb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6f7cb8` | **CBRANCH** | `` | `(ram, 0x6f7cc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f7cc0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 9 | `0x6f7cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6f7cc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x6f7cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f7cc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6f7cc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6f7cc8` | **CBRANCH** | `` | `(ram, 0x6f7ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f7cd4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8)` | Direct function call |
| 16 | `0x6f7cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6f7cdc` | **BRANCH** | `` | `(ram, 0x6f7ce4, 1)` | Unconditional jump to target address |
| 18 | `0x6f7ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 19 | `0x6f7ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6f7ce4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6f7ce4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f7ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f7ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 24 | `0x6f7ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6f7ce8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f7ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f7cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x6f7cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 29 | `0x6f7cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6f7cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f7cec` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f7cec` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f7cec` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f7cec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ac, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f7cec` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000c4, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f7cec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f7cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 38 | `0x6f7cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 39 | `0x6f7cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6f7cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6f7cf0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f7cf0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f7cf0` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000d4, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f7cf0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e4, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f7cf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f7cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 47 | `0x6f7cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6f7cf4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f7cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f7d00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6f7d00` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f7d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f7d14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0xf423f, 4)` | Integer addition |
| 54 | `0x6f7d18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4020, 4)` | Integer addition |
| 55 | `0x6f7d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 56 | `0x6f7d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 57 | `0x6f7d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6f7d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6f7d1c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f7d1c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f7d1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000114, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f7d1c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000124, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f7d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 64 | `0x6f7d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x6f7d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6f7d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6f7d20` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f7d20` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f7d20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000134, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f7d20` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000144, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f7d24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x6f7d24` | **CBRANCH** | `` | `(ram, 0x6f7d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6f7d28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6f7d28` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f7d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f7d2c` | **CALL** | `` | `(ram, 0x32f7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 77 | `0x6f7d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6f7d30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6f7d30` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f7d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f7d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6f7d34` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f7d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f7d38` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f7d38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000184, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f7d3c` | **LOAD** | `(unique, 0x1000006e, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 87 | `0x6f7d40` | **CALL** | `` | `(ram, 0x330cc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 88 | `0x6f7d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6f7d44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6f7d44` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f7d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f7d64` | **CALL** | `` | `(ram, 0x327710, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 93 | `0x6f7d64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x6f7d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6f7d64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 96 | `0x6f7d80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x6f7d80` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 726 | 761 | 35 |
| offsetBoneTag | (register, 0x4018, 4) | ? | — | 73 | 73 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 60 | 66 | 6 |
| speed | (register, 0x5060, 4) | ? | — | 81 | 81 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 260 | 263 | 3 |
| blendTime | (register, 0x4020, 4) | ? | — | 83 | 109 | 26 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 109 | 123 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 88 | 131 | 43 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 38 | 765 | 727 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idString | char * | 1 |
| this | CTaskSimpleIKPointArm * | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| speed | float | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| blendTime | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 38

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7c74 | — |
| block_1 | BlockNode | B1 | 0x6f7cbc | — |
| block_2 | BlockNode | B2 | 0x6f7cc4 | — |
| block_3 | BlockNode | B3 | 0x6f7ccc | — |
| block_4 | BlockNode | B4 | 0x6f7ce4 | — |
| block_5 | BlockNode | B5 | 0x6f7d28 | — |
| block_6 | BlockNode | B6 | 0x6f7d68 | — |
| stmt_0 | StmtNode | assignment | 0x6f7c74 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7c74 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7c74 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6f7c98 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7c98 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7c98 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000007c, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7cb8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f7cb8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f7cc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6f7cc0 | 8 |
| expr_17 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f7cc0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6f7cc4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f7cc4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f7cc4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f7cc8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f7cc8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f7ce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6f7cd4 | 15 |
| expr_31 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f7cd4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6f7cdc | 17 |
| expr_35 | ExprNode | None (ram, 0x6f7ce4, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6f7ce4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f7ce4 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f7ce4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f7ce4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f7ce4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x54, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f7ce8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f7ce8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f7ce8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f7ce8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6f7cec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6f7cec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7cec | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f7cec | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f7cec | 31 |
| expr_63 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f7cec | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f7cec | 33 |
| expr_67 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f7cec | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ac, 8), (const, 0x44, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f7cec | 35 |
| expr_71 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000c4, 8), (const, 0x44, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f7cec | 36 |
| expr_73 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001c6, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f7cf0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | store | 0x6f7cf0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f7cf0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f7cf0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f7cf0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f7cf0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f7cf0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000d4, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f7cf0 | 44 |
| expr_89 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e4, 8), (const, 0x50, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f7cf0 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6f7cf4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f7cf4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f7cf4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f7cf4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6f7d00 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f7d00 | 51 |
| expr_103 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f7d00 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f7d14 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0xf423f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f7d18 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4020, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6f7d1c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | store | 0x6f7d1c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f7d1c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f7d1c | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f7d1c | 59 |
| expr_119 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f7d1c | 60 |
| expr_121 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f7d1c | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000114, 8), (const, 0x5c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f7d1c | 62 |
| expr_125 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000124, 8), (const, 0x60, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6f7d20 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | store | 0x6f7d20 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f7d20 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f7d20 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f7d20 | 67 |
| expr_135 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f7d20 | 68 |
| expr_137 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f7d20 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000134, 8), (const, 0x64, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f7d20 | 70 |
| expr_141 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000144, 8), (const, 0x68, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f7d24 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6f7d24 | 72 |
| expr_145 | ExprNode | None (ram, 0x6f7d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6f7d28 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f7d28 | 74 |
| expr_149 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f7d28 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6f7d2c | 76 |
| expr_153 | ExprNode | None (ram, 0x32f7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f7d2c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | load | 0x6f7d30 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f7d30 | 79 |
| expr_159 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f7d30 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6f7d34 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f7d34 | 82 |
| expr_165 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f7d34 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x40, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f7d38 | 84 |
| expr_169 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f7d38 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000184, 8), (const, 0x44, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6f7d3c | 86 |
| expr_173 | ExprNode | (unique, 0x1000006e, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6f7d40 | 87 |
| expr_175 | ExprNode | None (ram, 0x330cc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_176 | StmtNode | assignment | 0x6f7d40 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_178 | StmtNode | load | 0x6f7d44 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f7d44 | 90 |
| expr_181 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f7d44 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6f7d64 | 92 |
| expr_185 | ExprNode | None (ram, 0x327710, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | return | 0x6f7d64 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f7d64 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f7d64 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | return | 0x6f7d80 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f7d80 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7c74 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6f7c74 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6f7c74 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6f7c98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 4 | 0x6f7c98 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f7c98 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x38, 8)) | (register, 0x40b0, 8) | (unique, 0x1000007c, 8), (const, 0x38, 8) | inferred |
| 6 | 0x6f7cb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f7cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7cc4, 1) |  | (ram, 0x6f7cc4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6f7cc0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 9 | 0x6f7cc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 10 | 0x6f7cc4 | *((register, 0x40b0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | exact |
| 11 | 0x6f7cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x6f7cc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 13 | 0x6f7cc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f7cc8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7ce0, 1) |  | (ram, 0x6f7ce0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6f7cd4 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | inferred |
| 16 | 0x6f7cd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 17 | 0x6f7cdc | branch((ram, 0x6f7ce4, 1)) |  | (ram, 0x6f7ce4, 1) | inferred |
| 18 | 0x6f7ce4 | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 19 | 0x6f7ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 20 | 0x6f7ce4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x6f7ce4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f7ce4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x54, 8) | inferred |
| 23 | 0x6f7ce8 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 24 | 0x6f7ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 25 | 0x6f7ce8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f7ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x40, 8) | inferred |
| 27 | 0x6f7cec | *((unique, 0x100000bc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5000, 4) | exact |
| 28 | 0x6f7cec | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 29 | 0x6f7cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x6f7cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 31 | 0x6f7cec | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f7cec | (unique, 0x100000bc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f7cec | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f7cec | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ac, 8), (const, 0x44, 8) | inferred |
| 35 | 0x6f7cec | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x44, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000c4, 8), (const, 0x44, 8) | inferred |
| 36 | 0x6f7cec | (unique, 0x282500, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001c6, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6f7cf0 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 38 | 0x6f7cf0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 39 | 0x6f7cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 40 | 0x6f7cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 41 | 0x6f7cf0 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f7cf0 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f7cf0 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x44, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000d4, 8), (const, 0x44, 8) | inferred |
| 44 | 0x6f7cf0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x50, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e4, 8), (const, 0x50, 8) | inferred |
| 45 | 0x6f7cf0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6f7cf4 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 47 | 0x6f7cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 48 | 0x6f7cf4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f7cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x14, 8) | inferred |
| 50 | 0x6f7d00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6f7d00 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6f7d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6f7d14 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0xf423f, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0xf423f, 4) | exact |
| 54 | 0x6f7d18 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4020, 4) | exact |
| 55 | 0x6f7d1c | *((unique, 0xef00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | exact |
| 56 | 0x6f7d1c | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 57 | 0x6f7d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 58 | 0x6f7d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 59 | 0x6f7d1c | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f7d1c | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f7d1c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000114, 8), (const, 0x5c, 8) | inferred |
| 62 | 0x6f7d1c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x60, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000124, 8), (const, 0x60, 8) | inferred |
| 63 | 0x6f7d20 | *((unique, 0xef00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | exact |
| 64 | 0x6f7d20 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 65 | 0x6f7d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 66 | 0x6f7d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 67 | 0x6f7d20 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6f7d20 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6f7d20 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x64, 8)) | (unique, 0xef00, 8) | (unique, 0x10000134, 8), (const, 0x64, 8) | inferred |
| 70 | 0x6f7d20 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x68, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000144, 8), (const, 0x68, 8) | inferred |
| 71 | 0x6f7d24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6f7d24 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7d68, 1) |  | (ram, 0x6f7d68, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x6f7d28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6f7d28 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6f7d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x38, 8) | inferred |
| 76 | 0x6f7d2c | (ram, 0x32f7c0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32f7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x6f7d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 78 | 0x6f7d30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6f7d30 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6f7d30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6f7d34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6f7d34 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6f7d34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x40, 8) | inferred |
| 84 | 0x6f7d38 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6f7d38 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x10000184, 8), (const, 0x44, 8) | inferred |
| 86 | 0x6f7d3c | (unique, 0x1000006e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 87 | 0x6f7d40 | (ram, 0x330cc0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x1000006e, 12)) |  | (ram, 0x330cc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 88 | 0x6f7d40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 89 | 0x6f7d44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6f7d44 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6f7d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6f7d64 | (ram, 0x327710, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x327710, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 93 | 0x6f7d64 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x6f7d64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 95 | 0x6f7d64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 96 | 0x6f7d80 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x6f7d80 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7c74\n0x6f7cb8"]
    BB1["Block 1\n0x6f7cbc\n0x6f7cc0"]
    BB2["Block 2\n0x6f7cc4\n0x6f7cc8"]
    BB3["Block 3\n0x6f7ccc\n0x6f7cdc"]
    BB4["Block 4\n0x6f7ce4\n0x6f7d24"]
    BB5["Block 5\n0x6f7d28\n0x6f7d64"]
    BB6["Block 6\n0x6f7d68\n0x6f7d80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7c74 | 0x6f7cb8 | 0 | 2 |
| 1 | 0x6f7cbc | 0x6f7cc0 | 1 | 1 |
| 2 | 0x6f7cc4 | 0x6f7cc8 | 2 | 2 |
| 3 | 0x6f7ccc | 0x6f7cdc | 1 | 1 |
| 4 | 0x6f7ce4 | 0x6f7d24 | 2 | 2 |
| 5 | 0x6f7d28 | 0x6f7d64 | 1 | 0 |
| 6 | 0x6f7d68 | 0x6f7d80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7c74\n0x6f7cbb"]
    BB1["Block 1\n0x6f7cbc\n0x6f7cc3"]
    BB2["Block 2\n0x6f7cc4\n0x6f7ccb"]
    BB3["Block 3\n0x6f7ccc\n0x6f7cdf"]
    BB4["Block 4\n0x6f7ce0\n0x6f7ce3"]
    BB5["Block 5\n0x6f7ce4\n0x6f7d27"]
    BB6["Block 6\n0x6f7d28\n0x6f7d67"]
    BB7["Block 7\n0x6f7d68\n0x6f7d83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7c74 | 0x6f7cbb | 18 |
| 1 | 0x6f7cbc | 0x6f7cc3 | 2 |
| 2 | 0x6f7cc4 | 0x6f7ccb | 2 |
| 3 | 0x6f7ccc | 0x6f7cdf | 5 |
| 4 | 0x6f7ce0 | 0x6f7ce3 | 1 |
| 5 | 0x6f7ce4 | 0x6f7d27 | 17 |
| 6 | 0x6f7d28 | 0x6f7d67 | 16 |
| 7 | 0x6f7d68 | 0x6f7d83 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idString | char * |
| parameter | this | CTaskSimpleIKPointArm * |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | speed | float |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | blendTime | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32f7c0, 8) |
| call_arg | callee: (ram, 0x330cc0, 8) |
| call_arg | callee: (ram, 0x327710, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePointArmInfo["UpdatePointArmInfo"]
    UpdatePointArmInfo_caller["UpdatePointArmInfo"]
    UpdatePointArmInfo_caller --> UpdatePointArmInfo
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdatePointArmInfo -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    UpdatePointArmInfo -->|"call"| RegisterReference_callee
    UpdateEntity_callee["UpdateEntity"]
    UpdatePointArmInfo -->|"call"| UpdateEntity_callee
    UpdateOffset_callee["UpdateOffset"]
    UpdatePointArmInfo -->|"call"| UpdateOffset_callee
    UpdateTarget_callee["UpdateTarget"]
    UpdatePointArmInfo -->|"call"| UpdateTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePointArmInfo` | `CTaskSimpleIKPointArm` | `0x323230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f7cc0` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f7cd4` | No | Yes | RegisterReference |
| `UpdateEntity` | `IKChain_c` | `0x32f7c0` | `0x6f7d2c` | No | Yes | UpdateEntity |
| `UpdateOffset` | `IKChain_c` | `0x330cc0` | `0x6f7d40` | No | Yes | UpdateOffset |
| `UpdateTarget` | `IKChain_c` | `0x327710` | `0x6f7d64` | No | Yes | UpdateTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429c8` | — | — | DATA | No | Yes |
| `0x32323c` | CTaskSimpleIKPointArm::UpdatePointArmInfo | CTaskSimpleIKPointArm | COMPUTED_CALL | Yes | Yes |
| `0x87fdc0` | — | — | INDIRECTION | No | Yes |
| `0x8ef200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleIKPointArm::UpdatePointArmInfo | CTaskSimpleIKPointArm | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKPointArm`

```mermaid
classDiagram
    class CTaskSimpleIKPointArm {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        int32 m_armId
        CTaskSimpleIKPointArm()
        UpdatePointArmInfo()
        CTaskSimpleIKPointArm()
        virtual ~CTaskSimpleIKPointArm()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935600`
