# Function: `UpdateLookAtInfo`

> **Qualified Name:** `CTaskSimpleIKLookAt::UpdateLookAtInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7854` |
| **Signature** | `void UpdateLookAtInfo(CTaskSimpleIKLookAt * this, char * idString, CPed * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6f7854` .. `0x6f7973` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5383
DWARF DIE: ee2783
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateLookAtInfo(CTaskSimpleIKLookAt * this, char * idString, CPed * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7854
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: void UpdateLookAtInfo(CTaskSimpleIKLookAt * this, char * idString, CPed * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: UpdateEntity @ 0x32f7c0 | IKChain_c
 * CALLEE: UpdateOffset @ 0x330cc0 | IKChain_c
 * CALLEE: UpdateTarget @ 0x327710 | IKChain_c
 * TYPE: CEntity * * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: char * | char
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5383
   DWARF DIE: ee2783
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateLookAtInfo(CTaskSimpleIKLookAt * this, char * idString, CPed
   * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso,
   float speed, int32 blendTime, int32 priority) */

void __thiscall
CTaskSimpleIKLookAt::UpdateLookAtInfo
          (CTaskSimpleIKLookAt *this,char *idString,CPed *pPed,CEntity *pEntity,int32 time,
          int32 offsetBoneTag,RwV3d offsetPos,bool8 useTorso,float speed,int32 blendTime,
          int32 priority)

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
  (this->super_CTaskSimpleIKChain).field_0x6c = useTorso;
  (this->super_CTaskSimpleIKChain).m_time = time;
  (this->super_CTaskSimpleIKChain).m_blendTime = blendTime;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this_00 = (this->super_CTaskSimpleIKChain).m_pIKChain;
  iVar1 = CTimer::m_snTimeInMilliseconds + blendTime;
  (this->super_CTaskSimpleIKChain).m_endTime = CTimer::m_snTimeInMilliseconds + time;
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
| 0 | `0x6f7854` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6f7854` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6f7854` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6f787c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 4 | `0x6f787c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f787c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000007c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f78a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6f78a4` | **CBRANCH** | `` | `(ram, 0x6f78b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f78ac` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Direct function call |
| 9 | `0x6f78ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6f78b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4018, 8)` | Store value to memory address |
| 11 | `0x6f78b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f78b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6f78b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6f78b4` | **CBRANCH** | `` | `(ram, 0x6f78cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f78c0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x40c0, 8)` | Direct function call |
| 16 | `0x6f78c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6f78c8` | **BRANCH** | `` | `(ram, 0x6f78d0, 1)` | Unconditional jump to target address |
| 18 | `0x6f78d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 19 | `0x6f78d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6f78d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6f78d0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f78d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f78d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 24 | `0x6f78d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6f78d4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f78d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f78d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x6f78d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 29 | `0x6f78d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6f78d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f78d8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f78d8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f78d8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f78d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ac, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f78d8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000c4, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f78d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f78dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 38 | `0x6f78dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 39 | `0x6f78dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6f78dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6f78dc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f78dc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f78dc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100000d4, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f78dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e4, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f78dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f78e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 47 | `0x6f78e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6f78e0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f78e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f4, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f78e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 51 | `0x6f78e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4)` | Store value to memory address |
| 52 | `0x6f78e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6f78e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6f78e4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f78e4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f78e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f78e4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000114, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f78f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6f78f0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f78f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000124, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f78fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4020, 4)` | Integer addition |
| 62 | `0x6f7900` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4038, 4)` | Integer addition |
| 63 | `0x6f7904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 64 | `0x6f7904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 65 | `0x6f7904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6f7904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6f7904` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f7904` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f7904` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000134, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f7904` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000144, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f7908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 72 | `0x6f7908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x6f7908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6f7908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6f7908` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f7908` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6f7908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000154, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f7908` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000164, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f790c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x6f790c` | **CBRANCH** | `` | `(ram, 0x6f7954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6f7910` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6f7910` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f7910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f7914` | **CALL** | `` | `(ram, 0x32f7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 85 | `0x6f7914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6f7918` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6f7918` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f7918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f791c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x6f791c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f791c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f7920` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f7920` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a4, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6f7924` | **LOAD** | `(unique, 0x1000006e, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 95 | `0x6f7928` | **CALL** | `` | `(ram, 0x330cc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 96 | `0x6f7928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6f792c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6f792c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f792c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f7950` | **CALL** | `` | `(ram, 0x327710, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 101 | `0x6f7950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x6f7950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6f7950` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x6f7970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x6f7970` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| ppAddress | (register, 0x40c0, 8) | ? | — | 44 | 849 | 805 |
| pPed | (register, 0x4010, 8) | ? | — | — | — | — |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 806 | 845 | 39 |
| time | (register, 0x4020, 4) | ? | — | 96 | 113 | 17 |
| pEntity | (register, 0x4018, 8) | ? | — | 68 | 74 | 6 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 285 | 288 | 3 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 81 | 81 | 0 |
| speed | (register, 0x5060, 4) | ? | — | 89 | 89 | 0 |
| useTorso | (register, 0x4030, 1) | ? | — | 92 | 92 | 0 |
| priority | (stack, 0x0, 4) | ? | — | — | — | — |
| blendTime | (register, 0x4038, 4) | ? | — | 98 | 120 | 22 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 120 | 134 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 103 | 142 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| idString | char * | 1 |
| this | CTaskSimpleIKLookAt * | 1 |
| time | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| speed | float | 1 |
| useTorso | typedef bool8 uchar | 1 |
| priority | typedef int32 sdword | 1 |
| blendTime | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7854 | — |
| block_1 | BlockNode | B1 | 0x6f78a8 | — |
| block_2 | BlockNode | B2 | 0x6f78b0 | — |
| block_3 | BlockNode | B3 | 0x6f78b8 | — |
| block_4 | BlockNode | B4 | 0x6f78d0 | — |
| block_5 | BlockNode | B5 | 0x6f7910 | — |
| block_6 | BlockNode | B6 | 0x6f7954 | — |
| stmt_0 | StmtNode | assignment | 0x6f7854 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7854 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7854 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6f787c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f787c | 4 |
| expr_9 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f787c | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000007c, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f78a4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f78a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f78b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6f78ac | 8 |
| expr_17 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f78ac | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6f78b0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f78b0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f78b0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f78b4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f78b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f78cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6f78c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x40c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f78c0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6f78c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f78d0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6f78d0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f78d0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f78d0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f78d0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f78d0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x54, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f78d4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f78d4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f78d4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f78d4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6f78d8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6f78d8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f78d8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f78d8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f78d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f78d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f78d8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f78d8 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ac, 8), (const, 0x44, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f78d8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000c4, 8), (const, 0x44, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f78d8 | 36 |
| expr_73 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001e6, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f78dc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | store | 0x6f78dc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f78dc | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f78dc | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f78dc | 41 |
| expr_83 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f78dc | 42 |
| expr_85 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f78dc | 43 |
| expr_87 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100000d4, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f78dc | 44 |
| expr_89 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e4, 8), (const, 0x50, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f78dc | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6f78e0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f78e0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f78e0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f78e0 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f4, 8), (const, 0x6c, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6f78e4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_102 | StmtNode | store | 0x6f78e4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f78e4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f78e4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f78e4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f78e4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f78e4 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f78e4 | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000114, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6f78f0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f78f0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f78f0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000124, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f78fc | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f7900 | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4038, 4) | — | — |
| stmt_126 | StmtNode | store | 0x6f7904 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | store | 0x6f7904 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f7904 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f7904 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f7904 | 67 |
| expr_135 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f7904 | 68 |
| expr_137 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f7904 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000134, 8), (const, 0x5c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f7904 | 70 |
| expr_141 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000144, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6f7908 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_144 | StmtNode | store | 0x6f7908 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f7908 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f7908 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f7908 | 75 |
| expr_151 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f7908 | 76 |
| expr_153 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f7908 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000154, 8), (const, 0x64, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f7908 | 78 |
| expr_157 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000164, 8), (const, 0x68, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f790c | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6f790c | 80 |
| expr_161 | ExprNode | None (ram, 0x6f7954, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6f7910 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f7910 | 82 |
| expr_165 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f7910 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | call | 0x6f7914 | 84 |
| expr_169 | ExprNode | None (ram, 0x32f7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f7914 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | load | 0x6f7918 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f7918 | 87 |
| expr_175 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f7918 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6f791c | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f791c | 90 |
| expr_181 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f791c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x40, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f7920 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f7920 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a4, 8), (const, 0x44, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6f7924 | 94 |
| expr_189 | ExprNode | (unique, 0x1000006e, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_190 | StmtNode | call | 0x6f7928 | 95 |
| expr_191 | ExprNode | None (ram, 0x330cc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_192 | StmtNode | assignment | 0x6f7928 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_194 | StmtNode | load | 0x6f792c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f792c | 98 |
| expr_197 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f792c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6f7950 | 100 |
| expr_201 | ExprNode | None (ram, 0x327710, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | return | 0x6f7950 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f7950 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f7950 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | return | 0x6f7970 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f7970 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7854 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6f7854 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6f7854 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6f787c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 4 | 0x6f787c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f787c | (register, 0x40c0, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x38, 8)) | (register, 0x40c0, 8) | (unique, 0x1000007c, 8), (const, 0x38, 8) | inferred |
| 6 | 0x6f78a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f78a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f78b0, 1) |  | (ram, 0x6f78b0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6f78ac | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40c0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 9 | 0x6f78ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 10 | 0x6f78b0 | *((register, 0x40c0, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4018, 8) | exact |
| 11 | 0x6f78b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 12 | 0x6f78b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 13 | 0x6f78b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f78b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f78cc, 1) |  | (ram, 0x6f78cc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6f78c0 | (ram, 0x325aa0, 8)((register, 0x4018, 8), (register, 0x40c0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x40c0, 8) | inferred |
| 16 | 0x6f78c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 17 | 0x6f78c8 | branch((ram, 0x6f78d0, 1)) |  | (ram, 0x6f78d0, 1) | inferred |
| 18 | 0x6f78d0 | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 19 | 0x6f78d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 20 | 0x6f78d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x6f78d0 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f78d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x54, 8) | inferred |
| 23 | 0x6f78d4 | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 24 | 0x6f78d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 25 | 0x6f78d4 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f78d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x40, 8) | inferred |
| 27 | 0x6f78d8 | *((unique, 0x100000bc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x5000, 4) | exact |
| 28 | 0x6f78d8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 29 | 0x6f78d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 30 | 0x6f78d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 31 | 0x6f78d8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f78d8 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f78d8 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f78d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ac, 8), (const, 0x44, 8) | inferred |
| 35 | 0x6f78d8 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x44, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000c4, 8), (const, 0x44, 8) | inferred |
| 36 | 0x6f78d8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001e6, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6f78dc | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 38 | 0x6f78dc | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 39 | 0x6f78dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 40 | 0x6f78dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 41 | 0x6f78dc | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f78dc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f78dc | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x44, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100000d4, 8), (const, 0x44, 8) | inferred |
| 44 | 0x6f78dc | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x50, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e4, 8), (const, 0x50, 8) | inferred |
| 45 | 0x6f78dc | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6f78e0 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 47 | 0x6f78e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 48 | 0x6f78e0 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f78e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f4, 8), (const, 0x6c, 8) | inferred |
| 50 | 0x6f78e4 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 51 | 0x6f78e4 | *((unique, 0x73e00, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4) | exact |
| 52 | 0x6f78e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 53 | 0x6f78e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 54 | 0x6f78e4 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6f78e4 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f78e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6f78e4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000114, 8), (const, 0x14, 8) | inferred |
| 58 | 0x6f78f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6f78f0 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f78f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000124, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6f78fc | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4020, 4) | exact |
| 62 | 0x6f7900 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4038, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4038, 4) | exact |
| 63 | 0x6f7904 | *((unique, 0xef00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | exact |
| 64 | 0x6f7904 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 65 | 0x6f7904 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 66 | 0x6f7904 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 67 | 0x6f7904 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6f7904 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6f7904 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000134, 8), (const, 0x5c, 8) | inferred |
| 70 | 0x6f7904 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x60, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000144, 8), (const, 0x60, 8) | inferred |
| 71 | 0x6f7908 | *((unique, 0xef00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | exact |
| 72 | 0x6f7908 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 73 | 0x6f7908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 74 | 0x6f7908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 75 | 0x6f7908 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f7908 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6f7908 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x64, 8)) | (unique, 0xef00, 8) | (unique, 0x10000154, 8), (const, 0x64, 8) | inferred |
| 78 | 0x6f7908 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x68, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000164, 8), (const, 0x68, 8) | inferred |
| 79 | 0x6f790c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6f790c | if ((unique, 0x31600, 1)) goto (ram, 0x6f7954, 1) |  | (ram, 0x6f7954, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x6f7910 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6f7910 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6f7910 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8), (const, 0x38, 8) | inferred |
| 84 | 0x6f7914 | (ram, 0x32f7c0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32f7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 85 | 0x6f7914 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 86 | 0x6f7918 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6f7918 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6f7918 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8), (const, 0x18, 8) | inferred |
| 89 | 0x6f791c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x6f791c | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6f791c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x40, 8) | inferred |
| 92 | 0x6f7920 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6f7920 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a4, 8), (const, 0x44, 8) | inferred |
| 94 | 0x6f7924 | (unique, 0x1000006e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 95 | 0x6f7928 | (ram, 0x330cc0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x1000006e, 12)) |  | (ram, 0x330cc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 96 | 0x6f7928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 97 | 0x6f792c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6f792c | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6f792c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6f7950 | (ram, 0x327710, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x327710, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 101 | 0x6f7950 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x6f7950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 103 | 0x6f7950 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x6f7970 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x6f7970 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | priority | typedef int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7854\n0x6f78a4"]
    BB1["Block 1\n0x6f78a8\n0x6f78ac"]
    BB2["Block 2\n0x6f78b0\n0x6f78b4"]
    BB3["Block 3\n0x6f78b8\n0x6f78c8"]
    BB4["Block 4\n0x6f78d0\n0x6f790c"]
    BB5["Block 5\n0x6f7910\n0x6f7950"]
    BB6["Block 6\n0x6f7954\n0x6f7970"]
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
| 0 | 0x6f7854 | 0x6f78a4 | 0 | 2 |
| 1 | 0x6f78a8 | 0x6f78ac | 1 | 1 |
| 2 | 0x6f78b0 | 0x6f78b4 | 2 | 2 |
| 3 | 0x6f78b8 | 0x6f78c8 | 1 | 1 |
| 4 | 0x6f78d0 | 0x6f790c | 2 | 2 |
| 5 | 0x6f7910 | 0x6f7950 | 1 | 0 |
| 6 | 0x6f7954 | 0x6f7970 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7854\n0x6f78a7"]
    BB1["Block 1\n0x6f78a8\n0x6f78af"]
    BB2["Block 2\n0x6f78b0\n0x6f78b7"]
    BB3["Block 3\n0x6f78b8\n0x6f78cb"]
    BB4["Block 4\n0x6f78cc\n0x6f78cf"]
    BB5["Block 5\n0x6f78d0\n0x6f790f"]
    BB6["Block 6\n0x6f7910\n0x6f7953"]
    BB7["Block 7\n0x6f7954\n0x6f7973"]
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
| 0 | 0x6f7854 | 0x6f78a7 | 21 |
| 1 | 0x6f78a8 | 0x6f78af | 2 |
| 2 | 0x6f78b0 | 0x6f78b7 | 2 |
| 3 | 0x6f78b8 | 0x6f78cb | 5 |
| 4 | 0x6f78cc | 0x6f78cf | 1 |
| 5 | 0x6f78d0 | 0x6f790f | 16 |
| 6 | 0x6f7910 | 0x6f7953 | 17 |
| 7 | 0x6f7954 | 0x6f7973 | 8 |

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
| parameter | pPed | CPed * |
| parameter | idString | char * |
| parameter | this | CTaskSimpleIKLookAt * |
| parameter | time | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | speed | float |
| parameter | useTorso | typedef bool8 uchar |
| parameter | priority | typedef int32 sdword |
| parameter | blendTime | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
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
    UpdateLookAtInfo["UpdateLookAtInfo"]
    UpdateLookAtInfo_caller["UpdateLookAtInfo"]
    UpdateLookAtInfo_caller --> UpdateLookAtInfo
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateLookAtInfo -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    UpdateLookAtInfo -->|"call"| RegisterReference_callee
    UpdateEntity_callee["UpdateEntity"]
    UpdateLookAtInfo -->|"call"| UpdateEntity_callee
    UpdateOffset_callee["UpdateOffset"]
    UpdateLookAtInfo -->|"call"| UpdateOffset_callee
    UpdateTarget_callee["UpdateTarget"]
    UpdateLookAtInfo -->|"call"| UpdateTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateLookAtInfo` | `CTaskSimpleIKLookAt` | `0x3303c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f78ac` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f78c0` | No | Yes | RegisterReference |
| `UpdateEntity` | `IKChain_c` | `0x32f7c0` | `0x6f7914` | No | Yes | UpdateEntity |
| `UpdateOffset` | `IKChain_c` | `0x330cc0` | `0x6f7928` | No | Yes | UpdateOffset |
| `UpdateTarget` | `IKChain_c` | `0x327710` | `0x6f7950` | No | Yes | UpdateTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949290` | — | — | DATA | No | Yes |
| `0x3303cc` | CTaskSimpleIKLookAt::UpdateLookAtInfo | CTaskSimpleIKLookAt | COMPUTED_CALL | Yes | Yes |
| `0x87fd88` | — | — | INDIRECTION | No | Yes |
| `0x8ef100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTaskSimpleIKLookAt::UpdateLookAtInfo | CTaskSimpleIKLookAt | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKLookAt`

```mermaid
classDiagram
    class CTaskSimpleIKLookAt {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        bool8 m_useTorso
        int8 m_priority
        undefined ?
        undefined ?
        GetLookAtEntity()
        CTaskSimpleIKLookAt()
        UpdateLookAtInfo()
        GetLookAtOffset()
        CTaskSimpleIKLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935590`
