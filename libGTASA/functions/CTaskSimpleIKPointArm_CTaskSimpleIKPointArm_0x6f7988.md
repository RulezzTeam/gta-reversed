# Function: `CTaskSimpleIKPointArm`

> **Qualified Name:** `CTaskSimpleIKPointArm::CTaskSimpleIKPointArm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7988` |
| **Signature** | `void CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this, char * idString, int32 armId, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKPointArm` |
| **Class** | `CTaskSimpleIKPointArm` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6f7988` .. `0x6f7a73` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5468
DWARF DIE: ee2a12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this, char * idString, int32 armId, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7988
 * Qualified namespace: CTaskSimpleIKPointArm
 * Class / struct (namespace): CTaskSimpleIKPointArm
 * Signature: void CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this, char * idString, int32 armId, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: char * | char
 * TYPE: CEntity * | CEntity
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
 * TYPE: CTaskSimpleIKPointArm * | CTaskSimpleIKPointArm
 * TYPE: float | float
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKPointArm": ignoring overlapping field "m_armId" */
/* TaskBasic.cpp:5468
   DWARF DIE: ee2a12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this, char *
   idString, int32 armId, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed,
   int32 blendTime) */

void __thiscall
CTaskSimpleIKPointArm::CTaskSimpleIKPointArm
          (CTaskSimpleIKPointArm *this,char *idString,int32 armId,CEntity *pEntity,
          int32 offsetBoneTag,RwV3d offsetPos,float speed,int32 blendTime)

{
  CEntity **ppAddress;
  int16 iVar1;
  
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwV3d dir@[???] */
  iVar1 = 0x18;
  if (armId != 0) {
    iVar1 = 0x22;
  }
  *(int32 *)&(this->super_CTaskSimpleIKChain).field_0x6c = armId;
  (this->super_CTaskSimpleIKChain).m_pIKChain = (IKChain_c *)0x0;
  (this->super_CTaskSimpleIKChain).m_blendTime = blendTime;
  (this->super_CTaskSimpleIKChain).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleIKChain_00935610;
  (this->super_CTaskSimpleIKChain).m_effectorBoneTag = iVar1;
  ppAddress = &(this->super_CTaskSimpleIKChain).m_pEntity;
  *ppAddress = pEntity;
  (this->super_CTaskSimpleIKChain).m_offsetBoneTag = offsetBoneTag;
  (this->super_CTaskSimpleIKChain).m_offsetPos.x = offsetPos.x;
  (this->super_CTaskSimpleIKChain).m_offsetPos.y = offsetPos.y;
  (this->super_CTaskSimpleIKChain).m_offsetPos.z = offsetPos.z;
  (this->super_CTaskSimpleIKChain).m_speed = speed;
  (this->super_CTaskSimpleIKChain).m_blend = 0.0;
  (this->super_CTaskSimpleIKChain).m_time = 999999;
  (this->super_CTaskSimpleIKChain).m_effectorVec.z = 0.0;
  (this->super_CTaskSimpleIKChain).m_effectorVec.x = 0.05;
  (this->super_CTaskSimpleIKChain).m_effectorVec.y = 0.0;
  (this->super_CTaskSimpleIKChain).m_isBlendingOut = 0;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,ppAddress);
  }
  (this->super_CTaskSimpleIKChain).m_nonNullEntity = pEntity != (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7988` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6f7988` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6f7988` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6f79c8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000251, 8)` | Direct function call |
| 4 | `0x6f79c8` | **CAST** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x6f79d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6f79dc` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 7 | `0x6f79e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f79e0` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x22, 2)` | Direct copy/assignment of a value |
| 9 | `0x6f79e0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4050, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6f79ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x6f79ec` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f79ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f79ec` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x6f79f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6f79f0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f79f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f79f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 18 | `0x6f79f4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f79f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f79fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x10000261, 8)` | Store value to memory address |
| 21 | `0x6f79fc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x935610, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f79fc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f79fc` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f79fc` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f79fc` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f79fc` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 27 | `0x6f7a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 28 | `0x6f7a00` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f7a00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000080, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f7a04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8)` | Store value to memory address |
| 31 | `0x6f7a04` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f7a04` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000090, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f7a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 34 | `0x6f7a0c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f7a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f7a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x6f7a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x6f7a20` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f7a20` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f7a20` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f7a20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b0, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f7a20` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000c8, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f7a20` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f7a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 45 | `0x6f7a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 46 | `0x6f7a24` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f7a24` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f7a24` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000d8, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f7a24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f7a24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f7a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x6f7a28` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f7a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f7a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xf423f, 4)` | Store value to memory address |
| 55 | `0x6f7a2c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f7a2c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000108, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f7a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x6f7a30` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f7a30` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000118, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f7a30` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f7a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 62 | `0x6f7a34` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f7a34` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f7a34` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f7a34` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f7a34` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f7a34` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f7a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x6f7a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x6f7a38` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f7a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f7a3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6f7a3c` | **CBRANCH** | `` | `(ram, 0x6f7a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6f7a44` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x6f7a4c` | **BRANCH** | `` | `(ram, 0x6f7a54, 1)` | Unconditional jump to target address |
| 76 | `0x6f7a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 77 | `0x6f7a54` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f7a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f7a70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |
| pEntity | (register, 0x4018, 8) | ? | — | 98 | 144 | 46 |
| armId | (register, 0x4010, 4) | ? | — | 62 | 84 | 22 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 202 | 205 | 3 |
| offsetBoneTag | (register, 0x4020, 4) | ? | — | 107 | 107 | 0 |
| blendTime | (register, 0x4028, 4) | ? | — | 89 | 89 | 0 |
| this | (register, 0x4000, 8) | ? | — | 422 | 489 | 67 |
| speed | (register, 0x5060, 4) | ? | — | 124 | 124 | 0 |
| ppAddress | (register, 0x4008, 8) | ? | — | 98 | 462 | 364 |
| iVar1 | (unique, 0x3b200, 2) | ? | — | 95 | 420 | 325 |
| iVar1 | (register, 0x4048, 2) | ? | — | 419 | 420 | 1 |
| iVar1 | (register, 0x4050, 2) | ? | — | 418 | 420 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idString | char * | 1 |
| pEntity | CEntity * | 1 |
| armId | typedef int32 sdword | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| blendTime | typedef int32 sdword | 1 |
| this | CTaskSimpleIKPointArm * | 1 |
| speed | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 2) | 0x6f79e0 | STORE@0x6f7a00 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 39

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7988 | — |
| block_1 | BlockNode | B1 | 0x6f79e0 | — |
| block_2 | BlockNode | B2 | 0x6f79e0 | — |
| block_3 | BlockNode | B3 | 0x6f7a40 | — |
| block_4 | BlockNode | B4 | 0x6f7a54 | — |
| stmt_0 | StmtNode | assignment | 0x6f7988 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7988 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7988 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6f79c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000251, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f79c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f79d4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f79dc | 6 |
| expr_13 | ExprNode | (register, 0x4050, 2) (const, 0x18, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x6f79e0 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f79e0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 2) (const, 0x22, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f79e0 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 2) (register, 0x4050, 2), (register, 0x4048, 2) | — | — |
| stmt_20 | StmtNode | store | 0x6f79ec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f79ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f79ec | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x6c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f79ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000259, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f79f0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f79f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f79f0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f79f4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f79f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f79f4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6f79fc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x10000261, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f79fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x935610, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f79fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f79fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f79fc | 24 |
| expr_49 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f79fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f79fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000040, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6f7a00 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f7a00 | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7a00 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000080, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f7a04 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f7a04 | 31 |
| expr_63 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f7a04 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (unique, 0x10000090, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6f7a0c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f7a0c | 34 |
| expr_69 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f7a0c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6f7a20 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x6f7a20 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f7a20 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f7a20 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f7a20 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f7a20 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b0, 8), (const, 0x44, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f7a20 | 42 |
| expr_85 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000c8, 8), (const, 0x44, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f7a20 | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6f7a24 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | store | 0x6f7a24 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f7a24 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f7a24 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f7a24 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000d8, 8), (const, 0x44, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f7a24 | 49 |
| expr_99 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e8, 8), (const, 0x50, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f7a24 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6f7a28 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f7a28 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f7a28 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x58, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6f7a2c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xf423f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f7a2c | 55 |
| expr_111 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f7a2c | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000108, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6f7a30 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f7a30 | 58 |
| expr_117 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f7a30 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000118, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f7a30 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6f7a34 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x3d4ccccd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f7a34 | 62 |
| expr_125 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f7a34 | 63 |
| expr_127 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f7a34 | 64 |
| expr_129 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f7a34 | 65 |
| expr_131 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f7a34 | 66 |
| expr_133 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f7a34 | 67 |
| expr_135 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6f7a34 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | store | 0x6f7a38 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f7a38 | 70 |
| expr_141 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f7a38 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x68, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f7a3c | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6f7a3c | 73 |
| expr_147 | ExprNode | None (ram, 0x6f7a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x6f7a44 | 74 |
| expr_149 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6f7a4c | 75 |
| expr_151 | ExprNode | None (ram, 0x6f7a54, 1) | — | — |
| stmt_152 | StmtNode | store | 0x6f7a54 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f7a54 | 77 |
| expr_155 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f7a54 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x54, 8) | — | — |
| stmt_158 | StmtNode | return | 0x6f7a70 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7988 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6f7988 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6f7988 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6f79c8 | (ram, 0x32b7f0, 8)((unique, 0x10000251, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000251, 8) | inferred |
| 4 | 0x6f79c8 | (unique, 0x10000251, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6f79d4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6f79dc | (register, 0x4050, 2) = copy((const, 0x18, 2)) | (register, 0x4050, 2) | (const, 0x18, 2) | inferred |
| 7 | 0x6f79e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6f79e0 | (register, 0x4048, 2) = copy((const, 0x22, 2)) | (register, 0x4048, 2) | (const, 0x22, 2) | inferred |
| 9 | 0x6f79e0 | (unique, 0x3b200, 2) = phi((register, 0x4050, 2), (register, 0x4048, 2)) | (unique, 0x3b200, 2) | (register, 0x4050, 2), (register, 0x4048, 2) | inferred |
| 10 | 0x6f79ec | *((unique, 0x10000259, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (register, 0x4010, 4) | exact |
| 11 | 0x6f79ec | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f79ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x6c, 8) | inferred |
| 13 | 0x6f79ec | (unique, 0x10000259, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000259, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x6f79f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x6f79f0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f79f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6f79f4 | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 18 | 0x6f79f4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f79f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x14, 8) | inferred |
| 20 | 0x6f79fc | *((unique, 0x10000219, 8)) = (unique, 0x10000261, 8) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x10000261, 8) | exact |
| 21 | 0x6f79fc | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x935610, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x935610, 8) | inferred |
| 22 | 0x6f79fc | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f79fc | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f79fc | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f79fc | (unique, 0x10000219, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f79fc | (unique, 0x10000261, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000040, 8) | inferred |
| 27 | 0x6f7a00 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 28 | 0x6f7a00 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f7a00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000080, 8), (const, 0x24, 8) | inferred |
| 30 | 0x6f7a04 | *((register, 0x4008, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4018, 8) | exact |
| 31 | 0x6f7a04 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f7a04 | (register, 0x4008, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (unique, 0x10000090, 8), (const, 0x38, 8) | inferred |
| 33 | 0x6f7a0c | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 34 | 0x6f7a0c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f7a0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x40, 8) | inferred |
| 36 | 0x6f7a20 | *((unique, 0x100000c0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5000, 4) | exact |
| 37 | 0x6f7a20 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 38 | 0x6f7a20 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f7a20 | (unique, 0x100000c0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f7a20 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6f7a20 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b0, 8), (const, 0x44, 8) | inferred |
| 42 | 0x6f7a20 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x44, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000c8, 8), (const, 0x44, 8) | inferred |
| 43 | 0x6f7a20 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6f7a24 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 45 | 0x6f7a24 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 46 | 0x6f7a24 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f7a24 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f7a24 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x44, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000d8, 8), (const, 0x44, 8) | inferred |
| 49 | 0x6f7a24 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x50, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e8, 8), (const, 0x50, 8) | inferred |
| 50 | 0x6f7a24 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6f7a28 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 52 | 0x6f7a28 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6f7a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x58, 8) | inferred |
| 54 | 0x6f7a2c | *((unique, 0xcb00, 8)) = (const, 0xf423f, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xf423f, 4) | exact |
| 55 | 0x6f7a2c | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f7a2c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000108, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6f7a30 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 58 | 0x6f7a30 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6f7a30 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x28, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000118, 8), (const, 0x28, 8) | inferred |
| 60 | 0x6f7a30 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6f7a34 | *((unique, 0x10000231, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x3d4ccccd, 4) | exact |
| 62 | 0x6f7a34 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6f7a34 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x28, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x28, 8) | inferred |
| 64 | 0x6f7a34 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6f7a34 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6f7a34 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x28, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x28, 8) | inferred |
| 67 | 0x6f7a34 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x4, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x4, 8) | inferred |
| 68 | 0x6f7a34 | *((unique, 0x10000249, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 4) | exact |
| 69 | 0x6f7a38 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 70 | 0x6f7a38 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6f7a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x68, 8) | inferred |
| 72 | 0x6f7a3c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6f7a3c | if ((unique, 0x31600, 1)) goto (ram, 0x6f7a50, 1) |  | (ram, 0x6f7a50, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x6f7a44 | (ram, 0x325aa0, 8)((register, 0x4018, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x6f7a4c | branch((ram, 0x6f7a54, 1)) |  | (ram, 0x6f7a54, 1) | inferred |
| 76 | 0x6f7a54 | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 77 | 0x6f7a54 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6f7a54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x54, 8) | inferred |
| 79 | 0x6f7a70 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7988\n0x6f79e0"]
    BB1["Block 1\n0x6f79e0\n0x6f79e0"]
    BB2["Block 2\n0x6f79e0\n0x6f7a3c"]
    BB3["Block 3\n0x6f7a40\n0x6f7a4c"]
    BB4["Block 4\n0x6f7a54\n0x6f7a70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7988 | 0x6f79e0 | 0 | 2 |
| 1 | 0x6f79e0 | 0x6f79e0 | 1 | 1 |
| 2 | 0x6f79e0 | 0x6f7a3c | 2 | 2 |
| 3 | 0x6f7a40 | 0x6f7a4c | 1 | 1 |
| 4 | 0x6f7a54 | 0x6f7a70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7988\n0x6f7a3f"]
    BB1["Block 1\n0x6f7a40\n0x6f7a4f"]
    BB2["Block 2\n0x6f7a50\n0x6f7a53"]
    BB3["Block 3\n0x6f7a54\n0x6f7a73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7988 | 0x6f7a3f | 46 |
| 1 | 0x6f7a40 | 0x6f7a4f | 4 |
| 2 | 0x6f7a50 | 0x6f7a53 | 1 |
| 3 | 0x6f7a54 | 0x6f7a73 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idString | char * |
| parameter | pEntity | CEntity * |
| parameter | armId | typedef int32 sdword |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | blendTime | typedef int32 sdword |
| parameter | this | CTaskSimpleIKPointArm * |
| parameter | speed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleIKPointArm["CTaskSimpleIKPointArm"]
    CTaskSimpleIKPointArm_caller["CTaskSimpleIKPointArm"]
    CTaskSimpleIKPointArm_caller --> CTaskSimpleIKPointArm
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleIKPointArm -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleIKPointArm -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleIKPointArm` | `CTaskSimpleIKPointArm` | `0x31a030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f79c8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f7a44` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0c8` | — | — | DATA | No | Yes |
| `0x31a03c` | CTaskSimpleIKPointArm::CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | COMPUTED_CALL | Yes | Yes |
| `0x87fda0` | — | — | INDIRECTION | No | Yes |
| `0x8ef168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleIKPointArm::CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | WRITE | Yes | Yes |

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
